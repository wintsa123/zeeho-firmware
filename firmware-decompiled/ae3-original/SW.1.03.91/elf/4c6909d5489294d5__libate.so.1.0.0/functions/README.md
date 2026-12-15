<!-- index_readmes.py -->

# libate.so.1.0.0 · AArch64 · 4c6909d54892 函数索引

[上级组件](../README.md)

正文 3936 · 未确认 611 · 截断正文 82 · 无正文 1 · 外部符号 160 · 控制流预警 757

地址分段：[0x15ccd0–0x160b60](#range-0) · [0x160b70–0x1661bc](#range-1) · [0x1661e0–0x17776c](#range-2) · [0x177794–0x184c9c](#range-3) · [0x184ce4–0x1b32b8](#range-4)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15ccd0](0x15ccd0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x15ccf0](0x15ccf0.c) | \`FUN\_0015ccf0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x15cd10](0x15cd10.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x15cd20](0x15cd20.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15cd30](0x15cd30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15cd40](0x15cd40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15cd50](0x15cd50.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15cd60](0x15cd60.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x15cd70](0x15cd70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15cd80](0x15cd80.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15cd90](0x15cd90.c) | \`mmi::ate::AteInputEventListener::AteInputEventListener\` | 构造 AteInputEventListener 对象。 | 已注释 | — |
| [0x15cda0](0x15cda0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x15cdb0](0x15cdb0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15cdc0](0x15cdc0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::cp::ICpManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15cdd0](0x15cdd0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15cde0](0x15cde0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15cdf0](0x15cdf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15ce00](0x15ce00.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15ce10](0x15ce10.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15ce20](0x15ce20.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x15ce30](0x15ce30.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ce40](0x15ce40.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x15ce50](0x15ce50.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15ce60](0x15ce60.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x15ce70](0x15ce70.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x15ce80](0x15ce80.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15ce90](0x15ce90.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15cea0](0x15cea0.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15ceb0](0x15ceb0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15cec0](0x15cec0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15ced0](0x15ced0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15cee0](0x15cee0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15cef0](0x15cef0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15cf00](0x15cf00.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15cf10](0x15cf10.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::BtMacListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15cf20](0x15cf20.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15cf30](0x15cf30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15cf40](0x15cf40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15cf50](0x15cf50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15cf60](0x15cf60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::BtMacListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15cf70](0x15cf70.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x15cf80](0x15cf80.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15cf90](0x15cf90.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x15cfa0](0x15cfa0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15cfb0](0x15cfb0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15cfc0](0x15cfc0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15cfd0](0x15cfd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteListenHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15cfe0](0x15cfe0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15cff0](0x15cff0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x15d000](0x15d000.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d010](0x15d010.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d020](0x15d020.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d030](0x15d030.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15d040](0x15d040.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_init\_functor\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x15d050](0x15d050.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d060](0x15d060.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d070](0x15d070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x15d080](0x15d080.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteInputEventListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15d090](0x15d090.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d0a0](0x15d0a0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15d0b0](0x15d0b0.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15d0c0](0x15d0c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x15d0d0](0x15d0d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15d0e0](0x15d0e0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x15d0f0](0x15d0f0.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15d100](0x15d100.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d110](0x15d110.c) | \`std::forward&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15d120](0x15d120.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15d130](0x15d130.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15d140](0x15d140.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d150](0x15d150.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15d160](0x15d160.c) | \`std::enable\_shared\_from\_this&lt;mmi::ate::AteManager&gt;::\_M\_weak\_assign&lt;mmi::ate::AteManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d170](0x15d170.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x15d180](0x15d180.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d190](0x15d190.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x15d1a0](0x15d1a0.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x15d1b0](0x15d1b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d1c0](0x15d1c0.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15d1d0](0x15d1d0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x15d1e0](0x15d1e0.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15d1f0](0x15d1f0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15d200](0x15d200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::construct&lt;mmi::ate::AteCPListener,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15d210](0x15d210.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x15d220](0x15d220.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15d230](0x15d230.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x15d240](0x15d240.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x15d250](0x15d250.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15d260](0x15d260.c) | \`std::allocator&lt;bool&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15d270](0x15d270.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15d280](0x15d280.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d290](0x15d290.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d2a0](0x15d2a0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15d2b0](0x15d2b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15d2c0](0x15d2c0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15d2d0](0x15d2d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15d2e0](0x15d2e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x15d2f0](0x15d2f0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d300](0x15d300.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d310](0x15d310.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15d320](0x15d320.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d330](0x15d330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d340](0x15d340.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d350](0x15d350.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15d360](0x15d360.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15d370](0x15d370.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 将调用转发给外部函数 mmi::utils::Message::findString。 | 外部符号 | 调用约定未知 |
| [0x15d380](0x15d380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d390](0x15d390.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d3a0](0x15d3a0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d3b0](0x15d3b0.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15d3c0](0x15d3c0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15d3d0](0x15d3d0.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15d3e0](0x15d3e0.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15d3f0](0x15d3f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15d400](0x15d400.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15d410](0x15d410.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15d420](0x15d420.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d430](0x15d430.c) | \`std::optional&lt;bool&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x15d440](0x15d440.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteInputEventListener,mmi::ate::AteInputEventListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d450](0x15d450.c) | \`std::\_\_addressof&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15d460](0x15d460.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15d470](0x15d470.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x15d480](0x15d480.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15d490](0x15d490.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15d4a0](0x15d4a0.c) | \`std::weak\_ptr&lt;mmi::ate::AteManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x15d4b0](0x15d4b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15d4c0](0x15d4c0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15d4d0](0x15d4d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x15d4e0](0x15d4e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x15d4f0](0x15d4f0.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;\` | 功能未能确认；可见对 mmi::ate::AteHandler::onMessageReceived、\_lambda 的调用。 | 未确认 | — |
| [0x15d500](0x15d500.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15d510](0x15d510.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15d520](0x15d520.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15d530](0x15d530.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x15d540](0x15d540.c) | \`std::\_\_addressof&lt;mmi::wifi::P2pGoProfile&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15d550](0x15d550.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x15d560](0x15d560.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d570](0x15d570.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x15d580](0x15d580.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x15d590](0x15d590.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15d5a0](0x15d5a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15d5b0](0x15d5b0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d5c0](0x15d5c0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d5d0](0x15d5d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15d5e0](0x15d5e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;&gt;::destroy&lt;mmi::ate::AteRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15d5f0](0x15d5f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x15d600](0x15d600.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15d610](0x15d610.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15d620](0x15d620.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d630](0x15d630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d640](0x15d640.c) | \`std::\_Bit\_iterator::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x15d650](0x15d650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d660](0x15d660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d670](0x15d670.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d680](0x15d680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::destroy&lt;mmi::ate::AteManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15d690](0x15d690.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15d6a0](0x15d6a0.c) | \`std::allocate\_shared&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d6b0](0x15d6b0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::ate::AteHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d6c0](0x15d6c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x15d6d0](0x15d6d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15d6e0](0x15d6e0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15d6f0](0x15d6f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d700](0x15d700.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15d710](0x15d710.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15d720](0x15d720.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15d730](0x15d730.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15d740](0x15d740.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x15d750](0x15d750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::destroy&lt;mmi::ate::AteRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15d760](0x15d760.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15d770](0x15d770.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d780](0x15d780.c) | \`mmi::ate::AteManagerService::\~AteManagerService\` | 析构 AteManagerService 对象。 | 已注释 | — |
| [0x15d790](0x15d790.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x15d7a0](0x15d7a0.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d7b0](0x15d7b0.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x15d7c0](0x15d7c0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x15d7d0](0x15d7d0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15d7e0](0x15d7e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15d7f0](0x15d7f0.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x15d800](0x15d800.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15d810](0x15d810.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15d820](0x15d820.c) | \`mmi::wifi::P2pGoProfile::P2pGoProfile\` | 构造 P2pGoProfile 对象。 | 已注释 | — |
| [0x15d830](0x15d830.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x15d840](0x15d840.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15d850](0x15d850.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15d860](0x15d860.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15d870](0x15d870.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15d880](0x15d880.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2},void,void&gt;\` | 构造 function 对象。 | 已注释 | — |
| [0x15d890](0x15d890.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x15d8a0](0x15d8a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15d8b0](0x15d8b0.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15d8c0](0x15d8c0.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x15d8d0](0x15d8d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15d8e0](0x15d8e0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15d8f0](0x15d8f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d900](0x15d900.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15d910](0x15d910.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15d920](0x15d920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;bool&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d930](0x15d930.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15d940](0x15d940.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteCPListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15d950](0x15d950.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15d960](0x15d960.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d970](0x15d970.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::destroy&lt;mmi::ate::AteCPListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15d980](0x15d980.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d990](0x15d990.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15d9a0](0x15d9a0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d9b0](0x15d9b0.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d9c0](0x15d9c0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15d9d0](0x15d9d0.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15d9e0](0x15d9e0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x15d9f0](0x15d9f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15da00](0x15da00.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x15da10](0x15da10.c) | \`mmi::ate::AteRpcRequestHandler::AteRpcRequestHandler\` | 构造 AteRpcRequestHandler 对象。 | 已注释 | — |
| [0x15da20](0x15da20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15da30](0x15da30.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15da40](0x15da40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15da50](0x15da50.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x15da60](0x15da60.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15da70](0x15da70.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15da80](0x15da80.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15da90](0x15da90.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x15daa0](0x15daa0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15dab0](0x15dab0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15dac0](0x15dac0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15dad0](0x15dad0.c) | \`mmi::utils::IRpcListenHandler::IRpcListenHandler\` | 构造 IRpcListenHandler 对象。 | 已注释 | — |
| [0x15dae0](0x15dae0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15daf0](0x15daf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15db00](0x15db00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15db10](0x15db10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::destroy&lt;mmi::ate::AteInputEventListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15db20](0x15db20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15db30](0x15db30.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;,std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15db40](0x15db40.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15db50](0x15db50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15db60](0x15db60.c) | \`mmi::ate::BtMacListener::\~BtMacListener\` | 析构 BtMacListener 对象。 | 已注释 | — |
| [0x15db70](0x15db70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15db80](0x15db80.c) | \`mmi::wifi::P2pGoProfile::\~P2pGoProfile\` | 析构 P2pGoProfile 对象。 | 已注释 | — |
| [0x15db90](0x15db90.c) | \`std::allocator&lt;unsigned\_long&gt;::allocator&lt;bool&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15dba0](0x15dba0.c) | \`std::allocator&lt;unsigned\_long&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15dbb0](0x15dbb0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15dbc0](0x15dbc0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15dbd0](0x15dbd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15dbe0](0x15dbe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15dbf0](0x15dbf0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15dc00](0x15dc00.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15dc10](0x15dc10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15dc20](0x15dc20.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15dc30](0x15dc30.c) | \`std::shared\_ptr&lt;mmi::ate::AteManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15dc40](0x15dc40.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15dc50](0x15dc50.c) | \`executeFactoryReset\` | 将调用转交给 executeFactoryReset，不传入参数。 | 已注释 | 调用约定未知 |
| [0x15dc60](0x15dc60.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x15dc70](0x15dc70.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15dc80](0x15dc80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15dc90](0x15dc90.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x15dca0](0x15dca0.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x15dcb0](0x15dcb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15dcc0](0x15dcc0.c) | \`std::allocate\_shared&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15dcd0](0x15dcd0.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\_M\_end\_addr\` | 将调用转交给 \_M\_end\_addr。 | 已注释 | — |
| [0x15dce0](0x15dce0.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15dcf0](0x15dcf0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;,std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15dd00](0x15dd00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15dd10](0x15dd10.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15dd20](0x15dd20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15dd30](0x15dd30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x15dd40](0x15dd40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15dd50](0x15dd50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15dd60](0x15dd60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15dd70](0x15dd70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15dd80](0x15dd80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15dd90](0x15dd90.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15dda0](0x15dda0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15ddb0](0x15ddb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15ddc0](0x15ddc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ddd0](0x15ddd0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15dde0](0x15dde0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15ddf0](0x15ddf0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15de00](0x15de00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteCPListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15de10](0x15de10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15de20](0x15de20.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15de30](0x15de30.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15de40](0x15de40.c) | \`std::shared\_ptr&lt;mmi::bt::IBtStatetObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15de50](0x15de50.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_get\_pointer\` | \_Base\_manager：取得内部指针。 | 已注释 | — |
| [0x15de60](0x15de60.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15de70](0x15de70.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15de80](0x15de80.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15de90](0x15de90.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15dea0](0x15dea0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteCPListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15deb0](0x15deb0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x15dec0](0x15dec0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ded0](0x15ded0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15dee0](0x15dee0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x15def0](0x15def0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15df00](0x15df00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15df10](0x15df10.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15df20](0x15df20.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x15df30](0x15df30.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15df40](0x15df40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15df50](0x15df50.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15df60](0x15df60.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15df70](0x15df70.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15df80](0x15df80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15df90](0x15df90.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15dfa0](0x15dfa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15dfb0](0x15dfb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15dfc0](0x15dfc0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15dfd0](0x15dfd0.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x15dfe0](0x15dfe0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15dff0](0x15dff0.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x15e000](0x15e000.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x15e010](0x15e010.c) | \`std::weak\_ptr&lt;mmi::ate::AteManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x15e020](0x15e020.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15e030](0x15e030.c) | \`std::shared\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15e040](0x15e040.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x15e050](0x15e050.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e060](0x15e060.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15e070](0x15e070.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x15e080](0x15e080.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15e090](0x15e090.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e0a0](0x15e0a0.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15e0b0](0x15e0b0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e0c0](0x15e0c0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x15e0d0](0x15e0d0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x15e0e0](0x15e0e0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x15e0f0](0x15e0f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15e100](0x15e100.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15e110](0x15e110.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15e120](0x15e120.c) | \`std::\_Bit\_iterator::operator\*\` | 解引用 \_Bit\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15e130](0x15e130.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x15e140](0x15e140.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15e150](0x15e150.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x15e160](0x15e160.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteHandler&gt;&gt;::construct&lt;mmi::ate::AteHandler,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15e170](0x15e170.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e180](0x15e180.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15e190](0x15e190.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15e1a0](0x15e1a0.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e1b0](0x15e1b0.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x15e1c0](0x15e1c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 将调用转发给外部函数 mmi::utils::Message::post。 | 外部符号 | 调用约定未知 |
| [0x15e1d0](0x15e1d0.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15e1e0](0x15e1e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15e1f0](0x15e1f0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x15e200](0x15e200.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e210](0x15e210.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e220](0x15e220.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x15e230](0x15e230.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x15e240](0x15e240.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15e250](0x15e250.c) | \`std::make\_shared&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15e260](0x15e260.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15e270](0x15e270.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e280](0x15e280.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15e290](0x15e290.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x15e2a0](0x15e2a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15e2b0](0x15e2b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e2c0](0x15e2c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15e2d0](0x15e2d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15e2e0](0x15e2e0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e2f0](0x15e2f0.c) | \`std::allocate\_shared&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e300](0x15e300.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15e310](0x15e310.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x15e320](0x15e320.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15e330](0x15e330.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_init\_functor\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x15e340](0x15e340.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteInputEventListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e350](0x15e350.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x15e360](0x15e360.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e370](0x15e370.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15e380](0x15e380.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15e390](0x15e390.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15e3a0](0x15e3a0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x15e3b0](0x15e3b0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x15e3c0](0x15e3c0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e3d0](0x15e3d0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e3e0](0x15e3e0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x15e3f0](0x15e3f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15e400](0x15e400.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e410](0x15e410.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e420](0x15e420.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15e430](0x15e430.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_not\_empty\_function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;\` | 功能未能确认；可见对 lambda、mmi::ate::AteHandler::onMessageReceived 的调用。 | 未确认 | — |
| [0x15e440](0x15e440.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15e450](0x15e450.c) | \`std::swap&lt;mmi::input::IInputManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15e460](0x15e460.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15e470](0x15e470.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x15e480](0x15e480.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15e490](0x15e490.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e4a0](0x15e4a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15e4b0](0x15e4b0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e4c0](0x15e4c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x15e4d0](0x15e4d0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15e4e0](0x15e4e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15e4f0](0x15e4f0.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e500](0x15e500.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15e510](0x15e510.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15e520](0x15e520.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15e530](0x15e530.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x15e540](0x15e540.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15e550](0x15e550.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15e560](0x15e560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15e570](0x15e570.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15e580](0x15e580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15e590](0x15e590.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e5a0](0x15e5a0.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e5b0](0x15e5b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15e5c0](0x15e5c0.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x15e5d0](0x15e5d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15e5e0](0x15e5e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15e5f0](0x15e5f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15e600](0x15e600.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e610](0x15e610.c) | \`mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x15e620](0x15e620.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x15e630](0x15e630.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_long&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15e640](0x15e640.c) | \`mmi::ate::AteCPListener::\~AteCPListener\` | 析构 AteCPListener 对象。 | 已注释 | — |
| [0x15e650](0x15e650.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15e660](0x15e660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15e670](0x15e670.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x15e680](0x15e680.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x15e690](0x15e690.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15e6a0](0x15e6a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15e6b0](0x15e6b0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15e6c0](0x15e6c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15e6d0](0x15e6d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x15e6e0](0x15e6e0.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x15e6f0](0x15e6f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15e700](0x15e700.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x15e710](0x15e710.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e720](0x15e720.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15e730](0x15e730.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x15e740](0x15e740.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e750](0x15e750.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15e760](0x15e760.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_clone\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x15e770](0x15e770.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15e780](0x15e780.c) | \`std::allocate\_shared&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e790](0x15e790.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x15e7a0](0x15e7a0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x15e7b0](0x15e7b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15e7c0](0x15e7c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15e7d0](0x15e7d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e7e0](0x15e7e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15e7f0](0x15e7f0.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x15e800](0x15e800.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15e810](0x15e810.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x15e820](0x15e820.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15e830](0x15e830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15e840](0x15e840.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x15e850](0x15e850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15e860](0x15e860.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15e870](0x15e870.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x15e880](0x15e880.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::wait()::{lambda()#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x15e890](0x15e890.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15e8a0](0x15e8a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15e8b0](0x15e8b0.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15e8c0](0x15e8c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15e8d0](0x15e8d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x15e8e0](0x15e8e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteCPListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15e8f0](0x15e8f0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x15e900](0x15e900.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;bool&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、\_lambda 的调用。 | 未确认 | — |
| [0x15e910](0x15e910.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x15e920](0x15e920.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15e930](0x15e930.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15e940](0x15e940.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15e950](0x15e950.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::BtMacListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e960](0x15e960.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x15e970](0x15e970.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15e980](0x15e980.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15e990](0x15e990.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15e9a0](0x15e9a0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15e9b0](0x15e9b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e9c0](0x15e9c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15e9d0](0x15e9d0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15e9e0](0x15e9e0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e9f0](0x15e9f0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x15ea00](0x15ea00.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x15ea10](0x15ea10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15ea20](0x15ea20.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15ea30](0x15ea30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15ea40](0x15ea40.c) | \`std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15ea50](0x15ea50.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x15ea60](0x15ea60.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x15ea70](0x15ea70.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15ea80](0x15ea80.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x15ea90](0x15ea90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15eaa0](0x15eaa0.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x15eab0](0x15eab0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15eac0](0x15eac0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15ead0](0x15ead0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15eae0](0x15eae0.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15eaf0](0x15eaf0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15eb00](0x15eb00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15eb10](0x15eb10.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x15eb20](0x15eb20.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::weak\_ptr&lt;mmi::ate::IScreenColorObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x15eb30](0x15eb30.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;\` | 功能未能确认；可见对 mmi::ate::AteHandler::onMessageReceived、\_lambda 的调用。 | 未确认 | — |
| [0x15eb40](0x15eb40.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x15eb50](0x15eb50.c) | \`std::optional&lt;mmi::wifi::P2pGoProfile&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x15eb60](0x15eb60.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_M\_allocate\` | \_Bvector\_base：分配内部存储。 | 已注释 | — |
| [0x15eb70](0x15eb70.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x15eb80](0x15eb80.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15eb90](0x15eb90.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15eba0](0x15eba0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ebb0](0x15ebb0.c) | \`std::shared\_ptr&lt;mmi::bt::IClassicBtManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15ebc0](0x15ebc0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x15ebd0](0x15ebd0.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15ebe0](0x15ebe0.c) | \`std::allocate\_shared&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ebf0](0x15ebf0.c) | \`std::shared\_ptr&lt;mmi::bt::IClassicBtManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15ec00](0x15ec00.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x15ec10](0x15ec10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x15ec20](0x15ec20.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x15ec30](0x15ec30.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ec40](0x15ec40.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15ec50](0x15ec50.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x15ec60](0x15ec60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15ec70](0x15ec70.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;&gt;::destroy&lt;mmi::ate::AteCPListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15ec80](0x15ec80.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x15ec90](0x15ec90.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15eca0](0x15eca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15ecb0](0x15ecb0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x15ecc0](0x15ecc0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15ecd0](0x15ecd0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x15ece0](0x15ece0.c) | \`std::forward&lt;bool\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15ecf0](0x15ecf0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x15ed00](0x15ed00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15ed10](0x15ed10.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ed20](0x15ed20.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15ed30](0x15ed30.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x15ed40](0x15ed40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15ed50](0x15ed50.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x15ed60](0x15ed60.c) | \`std::swap&lt;mmi::cp::ICpManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15ed70](0x15ed70.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;&gt;::construct&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15ed80](0x15ed80.c) | \`std::\_Bit\_iterator::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x15ed90](0x15ed90.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}\*&gt;\` | 功能未能确认；可见对 mmi::ate::AteHandler::onMessageReceived、\_lambda 的调用。 | 未确认 | — |
| [0x15eda0](0x15eda0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15edb0](0x15edb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15edc0](0x15edc0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15edd0](0x15edd0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteListenHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ede0](0x15ede0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15edf0](0x15edf0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x15ee00](0x15ee00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ee10](0x15ee10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15ee20](0x15ee20.c) | \`mmi::ate::AteManagerService::onRpcRequest\` | AteManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x15ee30](0x15ee30.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15ee40](0x15ee40.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15ee50](0x15ee50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ee60](0x15ee60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ee70](0x15ee70.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x15ee80](0x15ee80.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x15ee90](0x15ee90.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15eea0](0x15eea0.c) | \`std::\_Bit\_reference::\_Bit\_reference\` | 构造 \_Bit\_reference 对象。 | 已注释 | — |
| [0x15eeb0](0x15eeb0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15eec0](0x15eec0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15eed0](0x15eed0.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15eee0](0x15eee0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15eef0](0x15eef0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15ef00](0x15ef00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15ef10](0x15ef10.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ef20](0x15ef20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15ef30](0x15ef30.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15ef40](0x15ef40.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ef50](0x15ef50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15ef60](0x15ef60.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15ef70](0x15ef70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ef80](0x15ef80.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x15ef90](0x15ef90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15efa0](0x15efa0.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15efb0](0x15efb0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15efc0](0x15efc0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15efd0](0x15efd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15efe0](0x15efe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::destroy&lt;mmi::ate::AteListenHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15eff0](0x15eff0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x15f000](0x15f000.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f010](0x15f010.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x15f020](0x15f020.c) | \`&lt;EXTERNAL&gt;::mmi::wifi::IWiFiManager::getDefault\` | 将调用转发给外部函数 mmi::wifi::IWiFiManager::getDefault。 | 外部符号 | 调用约定未知 |
| [0x15f030](0x15f030.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f040](0x15f040.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15f050](0x15f050.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15f060](0x15f060.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15f070](0x15f070.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x15f080](0x15f080.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f090](0x15f090.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x15f0a0](0x15f0a0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x15f0b0](0x15f0b0.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x15f0c0](0x15f0c0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f0d0](0x15f0d0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x15f0e0](0x15f0e0.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_destroy\` | \_Base\_manager：销毁受管理的对象或存储。 | 已注释 | — |
| [0x15f0f0](0x15f0f0.c) | \`std::swap&lt;mmi::cp::ICPPropertyListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15f100](0x15f100.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15f110](0x15f110.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15f120](0x15f120.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15f130](0x15f130.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15f140](0x15f140.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15f150](0x15f150.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x15f160](0x15f160.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f170](0x15f170.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15f180](0x15f180.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f190](0x15f190.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15f1a0](0x15f1a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15f1b0](0x15f1b0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x15f1c0](0x15f1c0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f1d0](0x15f1d0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f1e0](0x15f1e0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x15f1f0](0x15f1f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x15f200](0x15f200.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x15f210](0x15f210.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x15f220](0x15f220.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_M\_deallocate\` | \_Bvector\_base：释放内部存储。 | 已注释 | — |
| [0x15f230](0x15f230.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15f240](0x15f240.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x15f250](0x15f250.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f260](0x15f260.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f270](0x15f270.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15f280](0x15f280.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f290](0x15f290.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f2a0](0x15f2a0.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x15f2b0](0x15f2b0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f2c0](0x15f2c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f2d0](0x15f2d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f2e0](0x15f2e0.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x15f2f0](0x15f2f0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x15f300](0x15f300.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15f310](0x15f310.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f320](0x15f320.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x15f330](0x15f330.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15f340](0x15f340.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15f350](0x15f350.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x15f360](0x15f360.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15f370](0x15f370.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15f380](0x15f380.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15f390](0x15f390.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15f3a0](0x15f3a0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f3b0](0x15f3b0.c) | \`std::\_\_niter\_base&lt;unsigned\_long\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f3c0](0x15f3c0.c) | \`mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x15f3d0](0x15f3d0.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x15f3e0](0x15f3e0.c) | \`std::forward&lt;mmi::ate::AteManagerService\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15f3f0](0x15f3f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15f400](0x15f400.c) | \`mmi::input::IInputEventListener::IInputEventListener\` | 构造 IInputEventListener 对象。 | 已注释 | — |
| [0x15f410](0x15f410.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f420](0x15f420.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x15f430](0x15f430.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f440](0x15f440.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15f450](0x15f450.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x15f460](0x15f460.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::BtMacListener,mmi::ate::BtMacListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f470](0x15f470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15f480](0x15f480.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x15f490](0x15f490.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f4a0](0x15f4a0.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f4b0](0x15f4b0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f4c0](0x15f4c0.c) | \`std::optional&lt;bool&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x15f4d0](0x15f4d0.c) | \`std::\_\_fill\_a&lt;unsigned\_long\*,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f4e0](0x15f4e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15f4f0](0x15f4f0.c) | \`std::move&lt;std::function&lt;void(bool\_const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f500](0x15f500.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x15f510](0x15f510.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x15f520](0x15f520.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15f530](0x15f530.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x15f540](0x15f540.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15f550](0x15f550.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15f560](0x15f560.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x15f570](0x15f570.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15f580](0x15f580.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15f590](0x15f590.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x15f5a0](0x15f5a0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15f5b0](0x15f5b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15f5c0](0x15f5c0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::wifi::P2pGoProfile\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f5d0](0x15f5d0.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f5e0](0x15f5e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15f5f0](0x15f5f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f600](0x15f600.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,bool\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f610](0x15f610.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x15f620](0x15f620.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f630](0x15f630.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x15f640](0x15f640.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x15f650](0x15f650.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15f660](0x15f660.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x15f670](0x15f670.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15f680](0x15f680.c) | \`std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15f690](0x15f690.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x15f6a0](0x15f6a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15f6b0](0x15f6b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15f6c0](0x15f6c0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x15f6d0](0x15f6d0.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_init\_functor\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x15f6e0](0x15f6e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15f6f0](0x15f6f0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15f700](0x15f700.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f710](0x15f710.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15f720](0x15f720.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f730](0x15f730.c) | \`mmi::input::IInputEventListener::\~IInputEventListener\` | 析构 IInputEventListener 对象。 | 已注释 | — |
| [0x15f740](0x15f740.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15f750](0x15f750.c) | \`mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x15f760](0x15f760.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15f770](0x15f770.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x15f780](0x15f780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15f790](0x15f790.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15f7a0](0x15f7a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15f7b0](0x15f7b0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f7c0](0x15f7c0.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x15f7d0](0x15f7d0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x15f7e0](0x15f7e0.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x15f7f0](0x15f7f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f800](0x15f800.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x15f810](0x15f810.c) | \`&lt;EXTERNAL&gt;::mmi::bt::getClassicBtManagerInstance\` | 将调用转发给外部函数 mmi::bt::getClassicBtManagerInstance。 | 外部符号 | 调用约定未知 |
| [0x15f820](0x15f820.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15f830](0x15f830.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15f840](0x15f840.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;&gt;::destroy&lt;mmi::ate::AteRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15f850](0x15f850.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;::construct&lt;mmi::ate::AteManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15f860](0x15f860.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x15f870](0x15f870.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15f880](0x15f880.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f890](0x15f890.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;&gt;::construct&lt;mmi::ate::AteCPListener,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15f8a0](0x15f8a0.c) | \`std::move&lt;mmi::input::IInputManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f8b0](0x15f8b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f8c0](0x15f8c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f8d0](0x15f8d0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15f8e0](0x15f8e0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x15f8f0](0x15f8f0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x15f900](0x15f900.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x15f910](0x15f910.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15f920](0x15f920.c) | \`std::move&lt;mmi::cp::ICPPropertyListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f930](0x15f930.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f940](0x15f940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15f950](0x15f950.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15f960](0x15f960.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x15f970](0x15f970.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15f980](0x15f980.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15f990](0x15f990.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x15f9a0](0x15f9a0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x15f9b0](0x15f9b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15f9c0](0x15f9c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15f9d0](0x15f9d0.c) | \`mmi::ate::AteInputEventListener::\~AteInputEventListener\` | 析构 AteInputEventListener 对象。 | 已注释 | — |
| [0x15f9e0](0x15f9e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15f9f0](0x15f9f0.c) | \`std::move&lt;mmi::wifi::IWiFiManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fa00](0x15fa00.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15fa10](0x15fa10.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15fa20](0x15fa20.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x15fa30](0x15fa30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15fa40](0x15fa40.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x15fa50](0x15fa50.c) | \`&lt;EXTERNAL&gt;::mmi::theme::defaultThemeManager\` | 将调用转发给外部函数 mmi::theme::defaultThemeManager。 | 外部符号 | 调用约定未知 |
| [0x15fa60](0x15fa60.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x15fa70](0x15fa70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15fa80](0x15fa80.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x15fa90](0x15fa90.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15faa0](0x15faa0.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\~\_Bvector\_base\` | 析构 \_Bvector\_base 对象。 | 已注释 | — |
| [0x15fab0](0x15fab0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x15fac0](0x15fac0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15fad0](0x15fad0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x15fae0](0x15fae0.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_not\_empty\_function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;\` | 功能未能确认；可见对 lambda、mmi::ate::AteHandler::onMessageReceived 的调用。 | 未确认 | — |
| [0x15faf0](0x15faf0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15fb00](0x15fb00.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15fb10](0x15fb10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15fb20](0x15fb20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15fb30](0x15fb30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15fb40](0x15fb40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15fb50](0x15fb50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fb60](0x15fb60.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fb70](0x15fb70.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x15fb80](0x15fb80.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x15fb90](0x15fb90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15fba0](0x15fba0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15fbb0](0x15fbb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15fbc0](0x15fbc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x15fbd0](0x15fbd0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x15fbe0](0x15fbe0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteListenHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15fbf0](0x15fbf0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15fc00](0x15fc00.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fc10](0x15fc10.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15fc20](0x15fc20.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fc30](0x15fc30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15fc40](0x15fc40.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x15fc50](0x15fc50.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x15fc60](0x15fc60.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15fc70](0x15fc70.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x15fc80](0x15fc80.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x15fc90](0x15fc90.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15fca0](0x15fca0.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15fcb0](0x15fcb0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fcc0](0x15fcc0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x15fcd0](0x15fcd0.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fce0](0x15fce0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fcf0](0x15fcf0.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15fd00](0x15fd00.c) | \`std::move&lt;std::allocator&lt;unsigned\_long&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fd10](0x15fd10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15fd20](0x15fd20.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15fd30](0x15fd30.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x15fd40](0x15fd40.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15fd50](0x15fd50.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x15fd60](0x15fd60.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fd70](0x15fd70.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15fd80](0x15fd80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15fd90](0x15fd90.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fda0](0x15fda0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15fdb0](0x15fdb0.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fdc0](0x15fdc0.c) | \`std::optional&lt;mmi::wifi::P2pGoProfile&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x15fdd0](0x15fdd0.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x15fde0](0x15fde0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fdf0](0x15fdf0.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fe00](0x15fe00.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15fe10](0x15fe10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15fe20](0x15fe20.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15fe30](0x15fe30.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x15fe40](0x15fe40.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fe50](0x15fe50.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fe60](0x15fe60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::BtMacListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15fe70](0x15fe70.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fe80](0x15fe80.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fe90](0x15fe90.c) | \`std::swap&lt;mmi::theme::IThemeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15fea0](0x15fea0.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15feb0](0x15feb0.c) | \`std::\_Bit\_reference::operator=\` | \_Bit\_reference：执行赋值操作。 | 已注释 | — |
| [0x15fec0](0x15fec0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15fed0](0x15fed0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fee0](0x15fee0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x15fef0](0x15fef0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x15ff00](0x15ff00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15ff10](0x15ff10.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x15ff20](0x15ff20.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15ff30](0x15ff30.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x15ff40](0x15ff40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15ff50](0x15ff50.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15ff60](0x15ff60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15ff70](0x15ff70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ff80](0x15ff80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15ff90](0x15ff90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15ffa0](0x15ffa0.c) | \`std::swap&lt;mmi::settings::ISettingsManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15ffb0](0x15ffb0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x15ffc0](0x15ffc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::construct&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15ffd0](0x15ffd0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15ffe0](0x15ffe0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fff0](0x15fff0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160000](0x160000.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x160010](0x160010.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x160020](0x160020.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x160030](0x160030.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteCPListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160040](0x160040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x160050](0x160050.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x160060](0x160060.c) | \`std::\_Bit\_iterator\_base::\_Bit\_iterator\_base\` | 构造 \_Bit\_iterator\_base 对象。 | 已注释 | — |
| [0x160070](0x160070.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x160080](0x160080.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x160090](0x160090.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1600a0](0x1600a0.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1600b0](0x1600b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1600c0](0x1600c0.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x1600d0](0x1600d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::construct&lt;mmi::ate::AteHandler,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1600e0](0x1600e0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1600f0](0x1600f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160100](0x160100.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160110](0x160110.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160120](0x160120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::construct&lt;mmi::ate::AteListenHandler,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x160130](0x160130.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160140](0x160140.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160150](0x160150.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160160](0x160160.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x160170](0x160170.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160180](0x160180.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160190](0x160190.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1601a0](0x1601a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1601b0](0x1601b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1601c0](0x1601c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x1601d0](0x1601d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1601e0](0x1601e0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1601f0](0x1601f0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x160200](0x160200.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160210](0x160210.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x160220](0x160220.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::bt::IClassicBtManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160230](0x160230.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160240](0x160240.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x160250](0x160250.c) | \`std::swap&lt;mmi::bt::IBtStatetObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160260](0x160260.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x160270](0x160270.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160280](0x160280.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160290](0x160290.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1602a0](0x1602a0.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1602b0](0x1602b0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1602c0](0x1602c0.c) | \`std::allocate\_shared&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1602d0](0x1602d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1602e0](0x1602e0.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1602f0](0x1602f0.c) | \`std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160300](0x160300.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160310](0x160310.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x160320](0x160320.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_destroy\` | \_Base\_manager：销毁受管理的对象或存储。 | 已注释 | — |
| [0x160330](0x160330.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x160340](0x160340.c) | \`mmi::bt::IBtStatetObserver::IBtStatetObserver\` | 构造 IBtStatetObserver 对象。 | 已注释 | — |
| [0x160350](0x160350.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x160360](0x160360.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x160370](0x160370.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160380](0x160380.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteCPListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160390](0x160390.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1603a0](0x1603a0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1603b0](0x1603b0.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1603c0](0x1603c0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x1603d0](0x1603d0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x1603e0](0x1603e0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1603f0](0x1603f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x160400](0x160400.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x160410](0x160410.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160420](0x160420.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160430](0x160430.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160440](0x160440.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x160450](0x160450.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160460](0x160460.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x160470](0x160470.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160480](0x160480.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x160490](0x160490.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteHandler,mmi::ate::AteHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1604a0](0x1604a0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1604b0](0x1604b0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x1604c0](0x1604c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1604d0](0x1604d0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1604e0](0x1604e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteListenHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1604f0](0x1604f0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x160500](0x160500.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcListenHandler&gt;::shared\_ptr&lt;mmi::ate::AteListenHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160510](0x160510.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x160520](0x160520.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x160530](0x160530.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x160540](0x160540.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x160550](0x160550.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x160560](0x160560.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x160570](0x160570.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160580](0x160580.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x160590](0x160590.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x1605a0](0x1605a0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1605b0](0x1605b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1605c0](0x1605c0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1605d0](0x1605d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1605e0](0x1605e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x1605f0](0x1605f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x160600](0x160600.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x160610](0x160610.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x160620](0x160620.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x160630](0x160630.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x160640](0x160640.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x160650](0x160650.c) | \`mmi::ate::AteManager::onRpcNotify\` | AteManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x160660](0x160660.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x160670](0x160670.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x160680](0x160680.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160690](0x160690.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1606a0](0x1606a0.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1606b0](0x1606b0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1606c0](0x1606c0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1606d0](0x1606d0.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1606e0](0x1606e0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x1606f0](0x1606f0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160700](0x160700.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x160710](0x160710.c) | \`mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x160720](0x160720.c) | \`mmi::ate::AteCPListener::AteCPListener\` | 构造 AteCPListener 对象。 | 已注释 | — |
| [0x160730](0x160730.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x160740](0x160740.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x160750](0x160750.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160760](0x160760.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x160770](0x160770.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160780](0x160780.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160790](0x160790.c) | \`std::make\_shared&lt;mmi::ate::AteManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1607a0](0x1607a0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 将调用转交给 \_M\_range\_check。 | 已注释 | — |
| [0x1607b0](0x1607b0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1607c0](0x1607c0.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x1607d0](0x1607d0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1607e0](0x1607e0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1607f0](0x1607f0.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160800](0x160800.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x160810](0x160810.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x160820](0x160820.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160830](0x160830.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x160840](0x160840.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160850](0x160850.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160860](0x160860.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160870](0x160870.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160880](0x160880.c) | \`std::shared\_ptr&lt;mmi::bt::IBtStatetObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160890](0x160890.c) | \`std::shared\_ptr&lt;mmi::ate::IAteManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1608a0](0x1608a0.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1608b0](0x1608b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1608c0](0x1608c0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1608d0](0x1608d0.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1608e0](0x1608e0.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\_M\_construct&lt;mmi::wifi::P2pGoProfile\_const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x1608f0](0x1608f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160900](0x160900.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x160910](0x160910.c) | \`mmi::utils::CFFuture&lt;bool&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x160920](0x160920.c) | \`std::\_Bit\_iterator::\_Bit\_iterator\` | 构造 \_Bit\_iterator 对象。 | 已注释 | — |
| [0x160930](0x160930.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160940](0x160940.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160950](0x160950.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x160960](0x160960.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x160970](0x160970.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x160980](0x160980.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160990](0x160990.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1609a0](0x1609a0.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1609b0](0x1609b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1609c0](0x1609c0.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1609d0](0x1609d0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1609e0](0x1609e0.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1609f0](0x1609f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x160a00](0x160a00.c) | \`std::swap&lt;mmi::bt::IClassicBtManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160a10](0x160a10.c) | \`std::allocator&lt;bool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160a20](0x160a20.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x160a30](0x160a30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160a40](0x160a40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160a50](0x160a50.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160a60](0x160a60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x160a70](0x160a70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160a80](0x160a80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x160a90](0x160a90.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160aa0](0x160aa0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160ab0](0x160ab0.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x160ac0](0x160ac0.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_clone\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x160ad0](0x160ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160ae0](0x160ae0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x160af0](0x160af0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x160b00](0x160b00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::destroy&lt;mmi::ate::AteHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x160b10](0x160b10.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\~\_Bvector\_impl\` | 析构 \_Bvector\_impl 对象。 | 已注释 | — |
| [0x160b20](0x160b20.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;&gt;::construct&lt;mmi::ate::AteInputEventListener,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160b30](0x160b30.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x160b40](0x160b40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160b50](0x160b50.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160b60](0x160b60.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x160b70](0x160b70.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x160b80](0x160b80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160b90](0x160b90.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160ba0](0x160ba0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160bb0](0x160bb0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x160bc0](0x160bc0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x160bd0](0x160bd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160be0](0x160be0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x160bf0](0x160bf0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteInputEventListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x160c00](0x160c00.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x160c10](0x160c10.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x160c20](0x160c20.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160c30](0x160c30.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160c40](0x160c40.c) | \`std::enable\_shared\_from\_this&lt;mmi::ate::AteManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x160c50](0x160c50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160c60](0x160c60.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x160c70](0x160c70.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160c80](0x160c80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160c90](0x160c90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x160ca0](0x160ca0.c) | \`std::make\_shared&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x160cb0](0x160cb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160cc0](0x160cc0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x160cd0](0x160cd0.c) | \`std::optional&lt;mmi::wifi::P2pGoProfile&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x160ce0](0x160ce0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x160cf0](0x160cf0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160d00](0x160d00.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160d10](0x160d10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160d20](0x160d20.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x160d30](0x160d30.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x160d40](0x160d40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160d50](0x160d50.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x160d60](0x160d60.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160d70](0x160d70.c) | \`std::swap&lt;mmi::input::IInputEventListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160d80](0x160d80.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x160d90](0x160d90.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160da0](0x160da0.c) | \`std::make\_shared&lt;mmi::ate::AteCPListener,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x160db0](0x160db0.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x160dc0](0x160dc0.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x160dd0](0x160dd0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x160de0](0x160de0.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x160df0](0x160df0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160e00](0x160e00.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160e10](0x160e10.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160e20](0x160e20.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x160e30](0x160e30.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x160e40](0x160e40.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x160e50](0x160e50.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160e60](0x160e60.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x160e70](0x160e70.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x160e80](0x160e80.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160e90](0x160e90.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160ea0](0x160ea0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x160eb0](0x160eb0.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;\` | 功能未能确认；可见对 mmi::ate::AteHandler::onMessageReceived、\_lambda 的调用。 | 未确认 | — |
| [0x160ec0](0x160ec0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x160ed0](0x160ed0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x160ee0](0x160ee0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160ef0](0x160ef0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x160f00](0x160f00.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160f10](0x160f10.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160f20](0x160f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160f30](0x160f30.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x160f40](0x160f40.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160f50](0x160f50.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160f60](0x160f60.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x160f70](0x160f70.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x160f80](0x160f80.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160f90](0x160f90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x160fa0](0x160fa0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x160fb0](0x160fb0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x160fc0](0x160fc0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x160fd0](0x160fd0.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160fe0](0x160fe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x160ff0](0x160ff0.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x161000](0x161000.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x161010](0x161010.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161020](0x161020.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x161030](0x161030.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161040](0x161040.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161050](0x161050.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x161060](0x161060.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161070](0x161070.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x161080](0x161080.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161090](0x161090.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1610a0](0x1610a0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x1610b0](0x1610b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1610c0](0x1610c0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1610d0](0x1610d0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteListenHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1610e0](0x1610e0.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x1610f0](0x1610f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161100](0x161100.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x161110](0x161110.c) | \`std::shared\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161120](0x161120.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x161130](0x161130.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x161140](0x161140.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x161150](0x161150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;bool&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161160](0x161160.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161170](0x161170.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161180](0x161180.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161190](0x161190.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1611a0](0x1611a0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1611b0](0x1611b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1611c0](0x1611c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1611d0](0x1611d0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1611e0](0x1611e0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1611f0](0x1611f0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 将调用转交给 \_M\_remove\_bucket\_begin。 | 已注释 | — |
| [0x161200](0x161200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161210](0x161210.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161220](0x161220.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x161230](0x161230.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161240](0x161240.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161250](0x161250.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x161260](0x161260.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x161270](0x161270.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161280](0x161280.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x161290](0x161290.c) | \`std::move&lt;mmi::input::IInputEventListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1612a0](0x1612a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x1612b0](0x1612b0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1612c0](0x1612c0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x1612d0](0x1612d0.c) | \`std::make\_shared&lt;mmi::ate::AteListenHandler,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1612e0](0x1612e0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1612f0](0x1612f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x161300](0x161300.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x161310](0x161310.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161320](0x161320.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x161330](0x161330.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x161340](0x161340.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161350](0x161350.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x161360](0x161360.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x161370](0x161370.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x161380](0x161380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161390](0x161390.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1613a0](0x1613a0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,bool\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1613b0](0x1613b0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1613c0](0x1613c0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1613d0](0x1613d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1613e0](0x1613e0.c) | \`std::weak\_ptr&lt;mmi::ate::IAteManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1613f0](0x1613f0.c) | \`std::shared\_ptr&lt;mmi::ate::AteListenHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161400](0x161400.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161410](0x161410.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161420](0x161420.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x161430](0x161430.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161440](0x161440.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161450](0x161450.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161460](0x161460.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x161470](0x161470.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x161480](0x161480.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161490](0x161490.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1614a0](0x1614a0.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1614b0](0x1614b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1614c0](0x1614c0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1614d0](0x1614d0.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1614e0](0x1614e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1614f0](0x1614f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161500](0x161500.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161510](0x161510.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x161520](0x161520.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161530](0x161530.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteHandler&gt;&gt;::destroy&lt;mmi::ate::AteHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x161540](0x161540.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161550](0x161550.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x161560](0x161560.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161570](0x161570.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161580](0x161580.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161590](0x161590.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x1615a0](0x1615a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x1615b0](0x1615b0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1615c0](0x1615c0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1615d0](0x1615d0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1615e0](0x1615e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1615f0](0x1615f0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161600](0x161600.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161610](0x161610.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x161620](0x161620.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x161630](0x161630.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x161640](0x161640.c) | \`std::shared\_ptr&lt;mmi::ate::AteInputEventListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161650](0x161650.c) | \`std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161660](0x161660.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161670](0x161670.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x161680](0x161680.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x161690](0x161690.c) | \`std::move&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1616a0](0x1616a0.c) | \`std::move&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1616b0](0x1616b0.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x1616c0](0x1616c0.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1616d0](0x1616d0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1616e0](0x1616e0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x1616f0](0x1616f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x161700](0x161700.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x161710](0x161710.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x161720](0x161720.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x161730](0x161730.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_get\_pointer\` | \_Base\_manager：取得内部指针。 | 已注释 | — |
| [0x161740](0x161740.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x161750](0x161750.c) | \`mmi::ate::AteListenHandler::AteListenHandler\` | 构造 AteListenHandler 对象。 | 已注释 | — |
| [0x161760](0x161760.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x161770](0x161770.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x161780](0x161780.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x161790](0x161790.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1617a0](0x1617a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1617b0](0x1617b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1617c0](0x1617c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;::destroy&lt;mmi::ate::AteManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1617d0](0x1617d0.c) | \`std::allocate\_shared&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1617e0](0x1617e0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1617f0](0x1617f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161800](0x161800.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x161810](0x161810.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161820](0x161820.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161830](0x161830.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161840](0x161840.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x161850](0x161850.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161860](0x161860.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161870](0x161870.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161880](0x161880.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x161890](0x161890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1618a0](0x1618a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1618b0](0x1618b0.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1618c0](0x1618c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1618d0](0x1618d0.c) | \`std::swap&lt;mmi::ate::IAteManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1618e0](0x1618e0.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1618f0](0x1618f0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x161900](0x161900.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161910](0x161910.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x161920](0x161920.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::input::IInputManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161930](0x161930.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161940](0x161940.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161950](0x161950.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161960](0x161960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161970](0x161970.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161980](0x161980.c) | \`std::make\_shared&lt;mmi::ate::AteInputEventListener,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161990](0x161990.c) | \`std::shared\_ptr&lt;mmi::input::IInputManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1619a0](0x1619a0.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1619b0](0x1619b0.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x1619c0](0x1619c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1619d0](0x1619d0.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1619e0](0x1619e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1619f0](0x1619f0.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x161a00](0x161a00.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x161a10](0x161a10.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x161a20](0x161a20.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161a30](0x161a30.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161a40](0x161a40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161a50](0x161a50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x161a60](0x161a60.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x161a70](0x161a70.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161a80](0x161a80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161a90](0x161a90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteCPListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x161aa0](0x161aa0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161ab0](0x161ab0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x161ac0](0x161ac0.c) | \`std::shared\_ptr&lt;mmi::ate::AteHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161ad0](0x161ad0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161ae0](0x161ae0.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;mmi::wifi::P2pGoProfile&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161af0](0x161af0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x161b00](0x161b00.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161b10](0x161b10.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_S\_nword\` | 将调用转交给 \_S\_nword。 | 已注释 | — |
| [0x161b20](0x161b20.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161b30](0x161b30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161b40](0x161b40.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x161b50](0x161b50.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x161b60](0x161b60.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x161b70](0x161b70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161b80](0x161b80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161b90](0x161b90.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x161ba0](0x161ba0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x161bb0](0x161bb0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteRpcRequestHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161bc0](0x161bc0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x161bd0](0x161bd0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161be0](0x161be0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161bf0](0x161bf0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteCPListener,mmi::ate::AteCPListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161c00](0x161c00.c) | \`std::\_Bit\_iterator\_base::\_M\_incr\` | 将调用转交给 \_M\_incr。 | 已注释 | — |
| [0x161c10](0x161c10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x161c20](0x161c20.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x161c30](0x161c30.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x161c40](0x161c40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x161c50](0x161c50.c) | \`mmi::ate::AteHandler::AteHandler\` | 构造 AteHandler 对象。 | 已注释 | — |
| [0x161c60](0x161c60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161c70](0x161c70.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x161c80](0x161c80.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x161c90](0x161c90.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161ca0](0x161ca0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x161cb0](0x161cb0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161cc0](0x161cc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;&gt;::destroy&lt;mmi::ate::BtMacListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x161cd0](0x161cd0.c) | \`std::\_\_addressof&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161ce0](0x161ce0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161cf0](0x161cf0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161d00](0x161d00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x161d10](0x161d10.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x161d20](0x161d20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161d30](0x161d30.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x161d40](0x161d40.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161d50](0x161d50.c) | \`std::shared\_ptr&lt;mmi::wifi::IWiFiManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161d60](0x161d60.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161d70](0x161d70.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161d80](0x161d80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::BtMacListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161d90](0x161d90.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161da0](0x161da0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161db0](0x161db0.c) | \`mmi::utils::CFFuture&lt;bool&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x161dc0](0x161dc0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x161dd0](0x161dd0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161de0](0x161de0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161df0](0x161df0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x161e00](0x161e00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161e10](0x161e10.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x161e20](0x161e20.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161e30](0x161e30.c) | \`mmi::utils::CFFuture&lt;bool&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x161e40](0x161e40.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x161e50](0x161e50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161e60](0x161e60.c) | \`mmi::ate::AteManager::AteManager\` | 构造 AteManager 对象。 | 已注释 | — |
| [0x161e70](0x161e70.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161e80](0x161e80.c) | \`std::shared\_ptr&lt;mmi::bt::IBtStatetObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161e90](0x161e90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161ea0](0x161ea0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161eb0](0x161eb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161ec0](0x161ec0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161ed0](0x161ed0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161ee0](0x161ee0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161ef0](0x161ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161f00](0x161f00.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x161f10](0x161f10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x161f20](0x161f20.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x161f30](0x161f30.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x161f40](0x161f40.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x161f50](0x161f50.c) | \`std::swap&lt;mmi::wifi::IWiFiManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161f60](0x161f60.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x161f70](0x161f70.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x161f80](0x161f80.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x161f90](0x161f90.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x161fa0](0x161fa0.c) | \`std::move&lt;mmi::bt::IBtStatetObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161fb0](0x161fb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161fc0](0x161fc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161fd0](0x161fd0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x161fe0](0x161fe0.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x161ff0](0x161ff0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteListenHandler,mmi::ate::AteListenHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162000](0x162000.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x162010](0x162010.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::wifi::P2pGoProfile\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x162020](0x162020.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162030](0x162030.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162040](0x162040.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162050](0x162050.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x162060](0x162060.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162070](0x162070.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x162080](0x162080.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162090](0x162090.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1620a0](0x1620a0.c) | \`std::shared\_ptr&lt;mmi::wifi::IWiFiManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1620b0](0x1620b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1620c0](0x1620c0.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1620d0](0x1620d0.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1620e0](0x1620e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1620f0](0x1620f0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162100](0x162100.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162110](0x162110.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x162120](0x162120.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162130](0x162130.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162140](0x162140.c) | \`std::shared\_ptr&lt;mmi::ate::AteCPListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162150](0x162150.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162160](0x162160.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162170](0x162170.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x162180](0x162180.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162190](0x162190.c) | \`mmi::ate::AteRpcClientListener::AteRpcClientListener\` | 构造 AteRpcClientListener 对象。 | 已注释 | — |
| [0x1621a0](0x1621a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1621b0](0x1621b0.c) | \`std::weak\_ptr&lt;mmi::ate::IAteManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1621c0](0x1621c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1621d0](0x1621d0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1621e0](0x1621e0.c) | \`std::forward&lt;mmi::ate::AteManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1621f0](0x1621f0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x162200](0x162200.c) | \`std::make\_shared&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162210](0x162210.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162220](0x162220.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x162230](0x162230.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162240](0x162240.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x162250](0x162250.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioEffectManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162260](0x162260.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x162270](0x162270.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x162280](0x162280.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x162290](0x162290.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1622a0](0x1622a0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1622b0](0x1622b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1622c0](0x1622c0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1622d0](0x1622d0.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x1622e0](0x1622e0.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1622f0](0x1622f0.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162300](0x162300.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162310](0x162310.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x162320](0x162320.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x162330](0x162330.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x162340](0x162340.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162350](0x162350.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x162360](0x162360.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162370](0x162370.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x162380](0x162380.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x162390](0x162390.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 将调用转发给外部函数 mmi::utils::Message::setString。 | 外部符号 | 调用约定未知 |
| [0x1623a0](0x1623a0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1623b0](0x1623b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1623c0](0x1623c0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x1623d0](0x1623d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1623e0](0x1623e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1623f0](0x1623f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162400](0x162400.c) | \`std::shared\_ptr&lt;mmi::ate::IAteManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162410](0x162410.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 将调用转发给外部函数 mmi::cp::defaultCpManager。 | 外部符号 | 调用约定未知 |
| [0x162420](0x162420.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x162430](0x162430.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x162440](0x162440.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162450](0x162450.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162460](0x162460.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162470](0x162470.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x162480](0x162480.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x162490](0x162490.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1624a0](0x1624a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x1624b0](0x1624b0.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x1624c0](0x1624c0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x1624d0](0x1624d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::construct&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1624e0](0x1624e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1624f0](0x1624f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162500](0x162500.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x162510](0x162510.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162520](0x162520.c) | \`std::forward&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162530](0x162530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162540](0x162540.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x162550](0x162550.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x162560](0x162560.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162570](0x162570.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162580](0x162580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162590](0x162590.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1625a0](0x1625a0.c) | \`std::shared\_ptr&lt;mmi::ate::AteInputEventListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1625b0](0x1625b0.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1625c0](0x1625c0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1625d0](0x1625d0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1625e0](0x1625e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1625f0](0x1625f0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x162600](0x162600.c) | \`mmi::input::IInputEventListener::\~IInputEventListener\` | 析构 IInputEventListener 对象。 | 已注释 | — |
| [0x162610](0x162610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::destroy&lt;mmi::ate::BtMacListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x162620](0x162620.c) | \`std::enable\_shared\_from\_this&lt;mmi::ate::AteManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x162630](0x162630.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162640](0x162640.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162650](0x162650.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162660](0x162660.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162670](0x162670.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162680](0x162680.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x162690](0x162690.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1626a0](0x1626a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1626b0](0x1626b0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x1626c0](0x1626c0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1626d0](0x1626d0.c) | \`mmi::ate::AteManagerService::requestKeyTuMcu\` | 将调用转交给 requestKeyTuMcu。 | 已注释 | — |
| [0x1626e0](0x1626e0.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1626f0](0x1626f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162700](0x162700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162710](0x162710.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x162720](0x162720.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x162730](0x162730.c) | \`&lt;EXTERNAL&gt;::mmi::settings::defaultSettingsManager\` | 将调用转发给外部函数 mmi::settings::defaultSettingsManager。 | 外部符号 | 调用约定未知 |
| [0x162740](0x162740.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x162750](0x162750.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x162760](0x162760.c) | \`std::move&lt;mmi::theme::IThemeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162770](0x162770.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162780](0x162780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162790](0x162790.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1627a0](0x1627a0.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1627b0](0x1627b0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1627c0](0x1627c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1627d0](0x1627d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1627e0](0x1627e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1627f0](0x1627f0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162800](0x162800.c) | \`mmi::ate::AteManager::\~AteManager\` | 析构 AteManager 对象。 | 已注释 | — |
| [0x162810](0x162810.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162820](0x162820.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x162830](0x162830.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162840](0x162840.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;&gt;::construct&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x162850](0x162850.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x162860](0x162860.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162870](0x162870.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x162880](0x162880.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x162890](0x162890.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1628a0](0x1628a0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1628b0](0x1628b0.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1628c0](0x1628c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1628d0](0x1628d0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1628e0](0x1628e0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1628f0](0x1628f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162900](0x162900.c) | \`std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162910](0x162910.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162920](0x162920.c) | \`mmi::ate::IAteManager::IAteManager\` | 构造 IAteManager 对象。 | 已注释 | — |
| [0x162930](0x162930.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162940](0x162940.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x162950](0x162950.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162960](0x162960.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162970](0x162970.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x162980](0x162980.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x162990](0x162990.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x1629a0](0x1629a0.c) | \`std::shared\_ptr&lt;mmi::ate::AteManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1629b0](0x1629b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1629c0](0x1629c0.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1629d0](0x1629d0.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1629e0](0x1629e0.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1629f0](0x1629f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x162a00](0x162a00.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;&gt;::destroy&lt;mmi::ate::AteInputEventListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162a10](0x162a10.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x162a20](0x162a20.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162a30](0x162a30.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162a40](0x162a40.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x162a50](0x162a50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162a60](0x162a60.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\_Bvector\_impl\` | 构造 \_Bvector\_impl 对象。 | 已注释 | — |
| [0x162a70](0x162a70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162a80](0x162a80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x162a90](0x162a90.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x162aa0](0x162aa0.c) | \`std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162ab0](0x162ab0.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162ac0](0x162ac0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x162ad0](0x162ad0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x162ae0](0x162ae0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x162af0](0x162af0.c) | \`std::allocate\_shared&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162b00](0x162b00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162b10](0x162b10.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x162b20](0x162b20.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x162b30](0x162b30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162b40](0x162b40.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162b50](0x162b50.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162b60](0x162b60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162b70](0x162b70.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162b80](0x162b80.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162b90](0x162b90.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162ba0](0x162ba0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162bb0](0x162bb0.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162bc0](0x162bc0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162bd0](0x162bd0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x162be0](0x162be0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162bf0](0x162bf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162c00](0x162c00.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x162c10](0x162c10.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x162c20](0x162c20.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x162c30](0x162c30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x162c40](0x162c40.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162c50](0x162c50.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x162c60](0x162c60.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、\_lambda 的调用。 | 未确认 | — |
| [0x162c70](0x162c70.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x162c80](0x162c80.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162c90](0x162c90.c) | \`std::move&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162ca0](0x162ca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_long&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x162cb0](0x162cb0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x162cc0](0x162cc0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteListenHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x162cd0](0x162cd0.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162ce0](0x162ce0.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x162cf0](0x162cf0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162d00](0x162d00.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x162d10](0x162d10.c) | \`mmi::bt::IBtStatetObserver::\~IBtStatetObserver\` | 析构 IBtStatetObserver 对象。 | 已注释 | — |
| [0x162d20](0x162d20.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162d30](0x162d30.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162d40](0x162d40.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162d50](0x162d50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x162d60](0x162d60.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x162d70](0x162d70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162d80](0x162d80.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162d90](0x162d90.c) | \`std::move&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162da0](0x162da0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162db0](0x162db0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162dc0](0x162dc0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162dd0](0x162dd0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x162de0](0x162de0.c) | \`std::allocator&lt;unsigned\_long&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162df0](0x162df0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x162e00](0x162e00.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x162e10](0x162e10.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x162e20](0x162e20.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x162e30](0x162e30.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162e40](0x162e40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162e50](0x162e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162e60](0x162e60.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x162e70](0x162e70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162e80](0x162e80.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162e90](0x162e90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x162ea0](0x162ea0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162eb0](0x162eb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162ec0](0x162ec0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162ed0](0x162ed0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x162ee0](0x162ee0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162ef0](0x162ef0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162f00](0x162f00.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162f10](0x162f10.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x162f20](0x162f20.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x162f30](0x162f30.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x162f40](0x162f40.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162f50](0x162f50.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162f60](0x162f60.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162f70](0x162f70.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162f80](0x162f80.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x162f90](0x162f90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162fa0](0x162fa0.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162fb0](0x162fb0.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait()::{lambda()#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x162fc0](0x162fc0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162fd0](0x162fd0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162fe0](0x162fe0.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x162ff0](0x162ff0.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163000](0x163000.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163010](0x163010.c) | \`std::\_Construct&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163020](0x163020.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163030](0x163030.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x163040](0x163040.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x163050](0x163050.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163060](0x163060.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x163070](0x163070.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163080](0x163080.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;&gt;::destroy&lt;mmi::ate::AteListenHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x163090](0x163090.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1630a0](0x1630a0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1630b0](0x1630b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1630c0](0x1630c0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1630d0](0x1630d0.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}\*&gt;\` | 功能未能确认；可见对 mmi::ate::AteHandler::onMessageReceived、\_lambda 的调用。 | 未确认 | — |
| [0x1630e0](0x1630e0.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1630f0](0x1630f0.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioEffectManager\` | 将调用转发给外部函数 mmi::audio::defaultAudioEffectManager。 | 外部符号 | 调用约定未知 |
| [0x163100](0x163100.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x163110](0x163110.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163120](0x163120.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163130](0x163130.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x163140](0x163140.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163150](0x163150.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163160](0x163160.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163170](0x163170.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163180](0x163180.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x163190](0x163190.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x1631a0](0x1631a0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1631b0](0x1631b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1631c0](0x1631c0.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 hash。 | 已注释 | — |
| [0x1631d0](0x1631d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1631e0](0x1631e0.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;\` | 功能未能确认；可见对 mmi::ate::AteHandler::onMessageReceived、\_lambda 的调用。 | 未确认 | — |
| [0x1631f0](0x1631f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x163200](0x163200.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163210](0x163210.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163220](0x163220.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x163230](0x163230.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x163240](0x163240.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163250](0x163250.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163260](0x163260.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163270](0x163270.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x163280](0x163280.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x163290](0x163290.c) | \`mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x1632a0](0x1632a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1632b0](0x1632b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1632c0](0x1632c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1632d0](0x1632d0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1632e0](0x1632e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1632f0](0x1632f0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163300](0x163300.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163310](0x163310.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x163320](0x163320.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163330](0x163330.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163340](0x163340.c) | \`std::shared\_ptr&lt;mmi::ate::AteListenHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163350](0x163350.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163360](0x163360.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x163370](0x163370.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163380](0x163380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x163390](0x163390.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1633a0](0x1633a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteListenHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1633b0](0x1633b0.c) | \`mmi::ate::AteHandler::\~AteHandler\` | 析构 AteHandler 对象。 | 已注释 | — |
| [0x1633c0](0x1633c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1633d0](0x1633d0.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x1633e0](0x1633e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1633f0](0x1633f0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x163400](0x163400.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163410](0x163410.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x163420](0x163420.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163430](0x163430.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x163440](0x163440.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163450](0x163450.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x163460](0x163460.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x163470](0x163470.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x163480](0x163480.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x163490](0x163490.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1634a0](0x1634a0.c) | \`mmi::ate::BtMacListener::BtMacListener\` | 构造 BtMacListener 对象。 | 已注释 | — |
| [0x1634b0](0x1634b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1634c0](0x1634c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1634d0](0x1634d0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1634e0](0x1634e0.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1634f0](0x1634f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x163500](0x163500.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x163510](0x163510.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163520](0x163520.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163530](0x163530.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::BtMacListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x163540](0x163540.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x163550](0x163550.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x163560](0x163560.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163570](0x163570.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x163580](0x163580.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x163590](0x163590.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1635a0](0x1635a0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1635b0](0x1635b0.c) | \`std::move&lt;mmi::ate::IAteManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1635c0](0x1635c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1635d0](0x1635d0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1635e0](0x1635e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1635f0](0x1635f0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163600](0x163600.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x163610](0x163610.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163620](0x163620.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x163630](0x163630.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x163640](0x163640.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x163650](0x163650.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x163660](0x163660.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163670](0x163670.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x163680](0x163680.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163690](0x163690.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1636a0](0x1636a0.c) | \`mmi::ate::AteManagerService::onCPProperty\` | AteManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x1636b0](0x1636b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1636c0](0x1636c0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x1636d0](0x1636d0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x1636e0](0x1636e0.c) | \`std::fill&lt;unsigned\_long\*,int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x1636f0](0x1636f0.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x163700](0x163700.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x163710](0x163710.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x163720](0x163720.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_base\` | 构造 \_Bvector\_base 对象。 | 已注释 | — |
| [0x163730](0x163730.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163740](0x163740.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163750](0x163750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163760](0x163760.c) | \`std::allocate\_shared&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163770](0x163770.c) | \`std::\_Bit\_iterator::\_Bit\_iterator\` | 构造 \_Bit\_iterator 对象。 | 已注释 | — |
| [0x163780](0x163780.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x163790](0x163790.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1637a0](0x1637a0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x1637b0](0x1637b0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcListenHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1637c0](0x1637c0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1637d0](0x1637d0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x1637e0](0x1637e0.c) | \`std::\_\_addressof&lt;unsigned\_long&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1637f0](0x1637f0.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163800](0x163800.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163810](0x163810.c) | \`mmi::cp::ICPPropertyListener::ICPPropertyListener\` | 构造 ICPPropertyListener 对象。 | 已注释 | — |
| [0x163820](0x163820.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x163830](0x163830.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163840](0x163840.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x163850](0x163850.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x163860](0x163860.c) | \`std::forward&lt;mmi::wifi::P2pGoProfile\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163870](0x163870.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163880](0x163880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163890](0x163890.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1638a0](0x1638a0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1638b0](0x1638b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1638c0](0x1638c0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1638d0](0x1638d0.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1638e0](0x1638e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1638f0](0x1638f0.c) | \`std::make\_shared&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x163900](0x163900.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163910](0x163910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x163920](0x163920.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163930](0x163930.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x163940](0x163940.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163950](0x163950.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163960](0x163960.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x163970](0x163970.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163980](0x163980.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x163990](0x163990.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x1639a0](0x1639a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1639b0](0x1639b0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1639c0](0x1639c0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1639d0](0x1639d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1639e0](0x1639e0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1639f0](0x1639f0.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163a00](0x163a00.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163a10](0x163a10.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x163a20](0x163a20.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163a30](0x163a30.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x163a40](0x163a40.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x163a50](0x163a50.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163a60](0x163a60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x163a70](0x163a70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x163a80](0x163a80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163a90](0x163a90.c) | \`std::move&lt;mmi::bt::IClassicBtManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163aa0](0x163aa0.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x163ab0](0x163ab0.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x163ac0](0x163ac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x163ad0](0x163ad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163ae0](0x163ae0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163af0](0x163af0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163b00](0x163b00.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x163b10](0x163b10.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163b20](0x163b20.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163b30](0x163b30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::construct&lt;mmi::ate::AteManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x163b40](0x163b40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163b50](0x163b50.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x163b60](0x163b60.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163b70](0x163b70.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163b80](0x163b80.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x163b90](0x163b90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163ba0](0x163ba0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163bb0](0x163bb0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x163bc0](0x163bc0.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::\_M\_initialize\` | 将调用转交给 \_M\_initialize。 | 已注释 | — |
| [0x163bd0](0x163bd0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x163be0](0x163be0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163bf0](0x163bf0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteManager&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x163c00](0x163c00.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163c10](0x163c10.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x163c20](0x163c20.c) | \`mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x163c30](0x163c30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163c40](0x163c40.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1},void,void&gt;\` | 构造 function 对象。 | 已注释 | — |
| [0x163c50](0x163c50.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x163c60](0x163c60.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163c70](0x163c70.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x163c80](0x163c80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x163c90](0x163c90.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x163ca0](0x163ca0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;,std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163cb0](0x163cb0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163cc0](0x163cc0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163cd0](0x163cd0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 将调用转发给外部函数 mmi::utils::Looper::unregisterHandler。 | 外部符号 | 调用约定未知 |
| [0x163ce0](0x163ce0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163cf0](0x163cf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;&gt;::construct&lt;mmi::ate::AteListenHandler,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163d00](0x163d00.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_init\_functor\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x163d10](0x163d10.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x163d20](0x163d20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x163d30](0x163d30.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x163d40](0x163d40.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163d50](0x163d50.c) | \`std::make\_shared&lt;mmi::ate::AteHandler,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x163d60](0x163d60.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163d70](0x163d70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 将调用转发给外部函数 mmi::utils::createRpcServer。 | 外部符号 | 调用约定未知 |
| [0x163d80](0x163d80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x163d90](0x163d90.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x163da0](0x163da0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x163db0](0x163db0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163dc0](0x163dc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163dd0](0x163dd0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163de0](0x163de0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x163df0](0x163df0.c) | \`std::shared\_ptr&lt;mmi::ate::AteHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163e00](0x163e00.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x163e10](0x163e10.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x163e20](0x163e20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163e30](0x163e30.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x163e40](0x163e40.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163e50](0x163e50.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x163e60](0x163e60.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163e70](0x163e70.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163e80](0x163e80.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x163e90](0x163e90.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioManager\` | 将调用转发给外部函数 mmi::audio::defaultAudioManager。 | 外部符号 | 调用约定未知 |
| [0x163ea0](0x163ea0.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x163eb0](0x163eb0.c) | \`std::move&lt;mmi::cp::ICpManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163ec0](0x163ec0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x163ed0](0x163ed0.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x163ee0](0x163ee0.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163ef0](0x163ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163f00](0x163f00.c) | \`std::shared\_ptr&lt;mmi::ate::IAteManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163f10](0x163f10.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163f20](0x163f20.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163f30](0x163f30.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163f40](0x163f40.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x163f50](0x163f50.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163f60](0x163f60.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163f70](0x163f70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163f80](0x163f80.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163f90](0x163f90.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x163fa0](0x163fa0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x163fb0](0x163fb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x163fc0](0x163fc0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::wifi::IWiFiManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163fd0](0x163fd0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163fe0](0x163fe0.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163ff0](0x163ff0.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x164000](0x164000.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 将调用转发给外部函数 mmi::utils::Message::setPriority。 | 外部符号 | — |
| [0x164010](0x164010.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x164020](0x164020.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x164030](0x164030.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164040](0x164040.c) | \`&lt;EXTERNAL&gt;::mmi::input::IInputManager::getDefault\` | 将调用转发给外部函数 mmi::input::IInputManager::getDefault。 | 外部符号 | 调用约定未知 |
| [0x164050](0x164050.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164060](0x164060.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x164070](0x164070.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x164080](0x164080.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x164090](0x164090.c) | \`std::shared\_ptr&lt;mmi::ate::AteCPListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1640a0](0x1640a0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1640b0](0x1640b0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1640c0](0x1640c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1640d0](0x1640d0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1640e0](0x1640e0.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x1640f0](0x1640f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164100](0x164100.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x164110](0x164110.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x164120](0x164120.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x164130](0x164130.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164140](0x164140.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164150](0x164150.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164160](0x164160.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164170](0x164170.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x164180](0x164180.c) | \`std::move&lt;mmi::settings::ISettingsManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164190](0x164190.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x1641a0](0x1641a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteInputEventListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1641b0](0x1641b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1641c0](0x1641c0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1641d0](0x1641d0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1641e0](0x1641e0.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1641f0](0x1641f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164200](0x164200.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164210](0x164210.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164220](0x164220.c) | \`std::shared\_ptr&lt;mmi::input::IInputManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164230](0x164230.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x164240](0x164240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::construct&lt;mmi::ate::AteInputEventListener,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x164250](0x164250.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x164260](0x164260.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x164270](0x164270.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164280](0x164280.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164290](0x164290.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1642a0](0x1642a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x1642b0](0x1642b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1642c0](0x1642c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1642d0](0x1642d0.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1642e0](0x1642e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1642f0](0x1642f0.c) | \`std::shared\_ptr&lt;mmi::input::IInputManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164300](0x164300.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164310](0x164310.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x164320](0x164320.c) | \`mmi::bt::IBtStatetObserver::\~IBtStatetObserver\` | 析构 IBtStatetObserver 对象。 | 已注释 | — |
| [0x164330](0x164330.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x164340](0x164340.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164350](0x164350.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164360](0x164360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164370](0x164370.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164380](0x164380.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164390](0x164390.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1643a0](0x1643a0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1643b0](0x1643b0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1643c0](0x1643c0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1643d0](0x1643d0.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1643e0](0x1643e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1643f0](0x1643f0.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x164400](0x164400.c) | \`std::\_\_addressof&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164410](0x164410.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164420](0x164420.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x164430](0x164430.c) | \`std::allocator&lt;unsigned\_long&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164440](0x164440.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::destroy&lt;mmi::ate::AteRpcRequestHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x164450](0x164450.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x164460](0x164460.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164470](0x164470.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164480](0x164480.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164490](0x164490.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteManager,mmi::ate::AteManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1644a0](0x1644a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1644b0](0x1644b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x1644c0](0x1644c0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1644d0](0x1644d0.c) | \`std::forward&lt;mmi::ate::AteManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1644e0](0x1644e0.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1644f0](0x1644f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x164500](0x164500.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164510](0x164510.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x164520](0x164520.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164530](0x164530.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164540](0x164540.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x164550](0x164550.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164560](0x164560.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164570](0x164570.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x164580](0x164580.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164590](0x164590.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1645a0](0x1645a0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1645b0](0x1645b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1645c0](0x1645c0.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1645d0](0x1645d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1645e0](0x1645e0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x1645f0](0x1645f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164600](0x164600.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x164610](0x164610.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164620](0x164620.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164630](0x164630.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x164640](0x164640.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x164650](0x164650.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164660](0x164660.c) | \`mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x164670](0x164670.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x164680](0x164680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164690](0x164690.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1646a0](0x1646a0.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1646b0](0x1646b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1646c0](0x1646c0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1646d0](0x1646d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1646e0](0x1646e0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x1646f0](0x1646f0.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x164700](0x164700.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164710](0x164710.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164720](0x164720.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164730](0x164730.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x164740](0x164740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164750](0x164750.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x164760](0x164760.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x164778](0x164778.c) | \`FUN\_00164778\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1647a8](0x1647a8.c) | \`FUN\_001647a8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1647e0](0x1647e0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00164778。 | 未确认 | — |
| [0x164828](0x164828.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x16482c](0x16482c.c) | \`FUN\_0016482c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x16484c](0x16484c.c) | \`FUN\_0016484c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x164888](0x164888.c) | \`FUN\_00164888\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x1648c4](0x1648c4.c) | \`FUN\_001648c4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1648f4](0x1648f4.c) | \`FUN\_001648f4\` | 功能未能确认。 | 未确认 | — |
| [0x164930](0x164930.c) | \`FUN\_00164930\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x16497c](0x16497c.c) | \`signalHandler\` | 功能未能确认；可见对 lock\_guard 的调用。 | 未确认 | — |
| [0x164a24](0x164a24.c) | \`executeFactoryReset\` | 功能未能确认；可见对 lock\_guard、mmi::settings::defaultSettingsManager 的调用。 | 未确认 | 调用约定未知 |
| [0x16577c](0x16577c.c) | \`main\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x165bdc](0x165bdc.c) | \`FUN\_00165bdc\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x165c3c](0x165c3c.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00165bdc。 | 已注释 | — |
| [0x165c58](0x165c58.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x165c80](0x165c80.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x165ce0](0x165ce0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x165d1c](0x165d1c.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x165d6c](0x165d6c.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x165d8c](0x165d8c.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x165dc4](0x165dc4.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00164888。 | 已注释 | — |
| [0x165de4](0x165de4.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x165e0c](0x165e0c.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x165e44](0x165e44.c) | \`std::\_Bit\_reference::\_Bit\_reference\` | 构造 \_Bit\_reference 对象。 | 已注释 | — |
| [0x165e78](0x165e78.c) | \`std::\_Bit\_reference::operator=\` | \_Bit\_reference：执行赋值操作。 | 已注释 | — |
| [0x165eec](0x165eec.c) | \`std::\_Bit\_iterator\_base::\_Bit\_iterator\_base\` | 构造 \_Bit\_iterator\_base 对象。 | 已注释 | — |
| [0x165f20](0x165f20.c) | \`std::\_Bit\_iterator\_base::\_M\_incr\` | 功能未能确认。 | 未确认 | — |
| [0x165fd0](0x165fd0.c) | \`std::\_Bit\_iterator::\_Bit\_iterator\` | 构造 \_Bit\_iterator 对象。 | 已注释 | — |
| [0x165ff8](0x165ff8.c) | \`std::\_Bit\_iterator::\_Bit\_iterator\` | 构造 \_Bit\_iterator 对象。 | 已注释 | — |
| [0x166028](0x166028.c) | \`std::\_Bit\_iterator::operator\*\` | 解引用 \_Bit\_iterator 以访问所指对象。 | 已注释 | — |
| [0x166068](0x166068.c) | \`std::\_Bit\_iterator::operator+=\` | 功能未能确认；可见对 \_Bit\_iterator\_base::\_M\_incr 的调用。 | 未确认 | — |
| [0x166090](0x166090.c) | \`std::\_Bit\_iterator::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x1660f0](0x1660f0.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166114](0x166114.c) | \`std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166134](0x166134.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166158](0x166158.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166178](0x166178.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16619c](0x16619c.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1661bc](0x1661bc.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1661e0](0x1661e0.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioEffectManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166200](0x166200.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166224](0x166224.c) | \`std::shared\_ptr&lt;mmi::bt::IClassicBtManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166244](0x166244.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166268](0x166268.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166288](0x166288.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x1662b8](0x1662b8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x16636c](0x16636c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x1663c4](0x1663c4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x1663f4](0x1663f4.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x166414](0x166414.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x16643c](0x16643c.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x16648c](0x16648c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1664c0](0x1664c0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x1664f4](0x1664f4.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x166518](0x166518.c) | \`std::fill&lt;unsigned\_long\*,int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x166564](0x166564.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x166588](0x166588.c) | \`std::allocator&lt;bool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1665a8](0x1665a8.c) | \`std::allocator&lt;bool&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1665c8](0x1665c8.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x166664](0x166664.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x166684](0x166684.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1666a0](0x1666a0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1666c4](0x1666c4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1666e0](0x1666e0.c) | \`mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;::get\` | 功能未能确认；可见对 get 的调用。 | 未确认 | — |
| [0x166708](0x166708.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x166750](0x166750.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16676c](0x16676c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x166788](0x166788.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1667ac](0x1667ac.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1667c8](0x1667c8.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1667ec](0x1667ec.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x166808](0x166808.c) | \`mmi::utils::CFFuture&lt;bool&gt;::get\` | 功能未能确认；可见对 get 的调用。 | 未确认 | — |
| [0x166830](0x166830.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1668c4](0x1668c4.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1668f4](0x1668f4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x16690c](0x16690c.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x166954](0x166954.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x166974](0x166974.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1669ac](0x1669ac.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1669dc](0x1669dc.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1669f4](0x1669f4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x166a84](0x166a84.c) | \`std::\_\_niter\_base&lt;unsigned\_long\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x166a98](0x166a98.c) | \`std::\_\_fill\_a&lt;unsigned\_long\*,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166aec](0x166aec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;bool&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166b00](0x166b00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;bool&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166b14](0x166b14.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\~\_Bvector\_impl\` | 析构 \_Bvector\_impl 对象。 | 已注释 | — |
| [0x166b34](0x166b34.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_base\` | 构造 \_Bvector\_base 对象。 | 已注释 | — |
| [0x166b80](0x166b80.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\~\_Bvector\_base\` | 析构 \_Bvector\_base 对象。 | 已注释 | — |
| [0x166ba8](0x166ba8.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::\_M\_initialize\` | 功能未能确认；可见对 \_Bit\_iterator::\_Bit\_iterator、\_M\_allocate 的调用。 | 未确认 | — |
| [0x166c98](0x166c98.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\_M\_end\_addr\` | 功能未能确认。 | 未确认 | — |
| [0x166cd8](0x166cd8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166cf4](0x166cf4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166d10](0x166d10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x166d2c](0x166d2c.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::get\` | 功能未能确认；可见对 wait、lock\_guard 的调用。 | 未确认 | — |
| [0x166db0](0x166db0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166dcc](0x166dcc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166de8](0x166de8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166e04](0x166e04.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166e20](0x166e20.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x166e3c](0x166e3c.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::get\` | 功能未能确认；可见对 wait、lock\_guard 的调用。 | 未确认 | — |
| [0x166ec0](0x166ec0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x166ef0](0x166ef0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x166f2c](0x166f2c.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x166f7c](0x166f7c.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x166f98](0x166f98.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166fd0](0x166fd0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x166fe4](0x166fe4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x166ff8](0x166ff8.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x16701c](0x16701c.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x167040](0x167040.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x167064](0x167064.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1670ac](0x1670ac.c) | \`std::allocator&lt;unsigned\_long&gt;::allocator&lt;bool&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1670d0](0x1670d0.c) | \`std::allocator&lt;unsigned\_long&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1670f0](0x1670f0.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\_Bvector\_impl\` | 构造 \_Bvector\_impl 对象。 | 已注释 | — |
| [0x16713c](0x16713c.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_M\_deallocate\` | \_Bvector\_base：释放内部存储。 | 已注释 | — |
| [0x1671fc](0x1671fc.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_M\_allocate\` | \_Bvector\_base：分配内部存储。 | 已注释 | — |
| [0x167234](0x167234.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_S\_nword\` | 返回表达式 param\_1 + 0x3f &gt;&gt; 6 的值。 | 已注释 | — |
| [0x167250](0x167250.c) | \`std::\_\_addressof&lt;unsigned\_long&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167264](0x167264.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16727c](0x16727c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x167294](0x167294.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1672b0](0x1672b0.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait()::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x1672cc](0x1672cc.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait\` | 功能未能确认；可见对 unique\_lock、wait 的调用。 | 未确认 | — |
| [0x167328](0x167328.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x167344](0x167344.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16735c](0x16735c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x167374](0x167374.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16738c](0x16738c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1673a4](0x1673a4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1673c0](0x1673c0.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::wait()::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x1673dc](0x1673dc.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::wait\` | 功能未能确认；可见对 unique\_lock、wait 的调用。 | 未确认 | — |
| [0x167438](0x167438.c) | \`std::optional&lt;bool&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x167454](0x167454.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x1674d0](0x1674d0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x1674f0](0x1674f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x167520](0x167520.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16753c](0x16753c.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x167578](0x167578.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x167650](0x167650.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167678](0x167678.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x1676c4](0x1676c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1676d8](0x1676d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1676ec](0x1676ec.c) | \`std::move&lt;std::allocator&lt;unsigned\_long&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x167700](0x167700.c) | \`std::allocator&lt;unsigned\_long&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x167728](0x167728.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_long&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x167758](0x167758.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_long&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167780](0x167780.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x167798](0x167798.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1677e4](0x1677e4.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x167814](0x167814.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、lambda 的调用。 | 未确认 | — |
| [0x167860](0x167860.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x167874](0x167874.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16788c](0x16788c.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;bool&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、lambda 的调用。 | 未确认 | — |
| [0x1678d8](0x1678d8.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x1678ec](0x1678ec.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x167944](0x167944.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x167960](0x167960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x167984](0x167984.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167998](0x167998.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x1679b8](0x1679b8.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1679cc](0x1679cc.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1679f0](0x1679f0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x167adc](0x167adc.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x167b18](0x167b18.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167b34](0x167b34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x167b4c](0x167b4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x167b70](0x167b70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x167bc0](0x167bc0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167bd4](0x167bd4.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x167c34](0x167c34.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x167c90](0x167c90.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x167cac](0x167cac.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167cd4](0x167cd4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167ce8](0x167ce8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167cfc](0x167cfc.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167d10](0x167d10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x167d5c](0x167d5c.c) | \`FUN\_00167d5c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x167d7c](0x167d7c.c) | \`FUN\_00167d7c\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x167db8](0x167db8.c) | \`FUN\_00167db8\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x167df4](0x167df4.c) | \`FUN\_00167df4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x167e24](0x167e24.c) | \`FUN\_00167e24\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x167e54](0x167e54.c) | \`FUN\_00167e54\` | 功能未能确认。 | 未确认 | — |
| [0x167e90](0x167e90.c) | \`FUN\_00167e90\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x167ec0](0x167ec0.c) | \`FUN\_00167ec0\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_release。 | 未确认 | — |
| [0x167f0c](0x167f0c.c) | \`FUN\_00167f0c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x167f5c](0x167f5c.c) | \`mmi::ate::AteManagerService::AteManagerService\` | 构造 AteManagerService 对象。 | 已注释 | — |
| [0x1682e8](0x1682e8.c) | \`mmi::ate::AteManagerService::start\` | 功能未能确认；可见对 shared\_ptr、mmi::utils::Looper::registerHandler 的调用。 | 未确认 | — |
| [0x1685c8](0x1685c8.c) | \`mmi::ate::AteManagerService::stop\` | 功能未能确认；可见对 shared\_ptr、mmi::utils::Looper::unregisterHandler 的调用。 | 未确认 | — |
| [0x168730](0x168730.c) | \`mmi::ate::AteManagerService::requestKeyTuMcu\` | 功能未能确认；可见对 data、shared\_ptr 的调用。 | 未确认 | — |
| [0x168834](0x168834.c) | \`mmi::ate::AteManagerService::onRpcRequest\` | AteManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x168884](0x168884.c) | \`FUN\_00168884\` | 功能未能确认。 | 未确认 | — |
| [0x1688a8](0x1688a8.c) | \`FUN\_001688a8\` | 功能未能确认；可见对 size、begin 的调用。 | 未确认 | — |
| [0x168b1c](0x168b1c.c) | \`FUN\_00168b1c\` | 功能未能确认；可见对 mmi::mmi\_strerror、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | — |
| [0x168bc0](0x168bc0.c) | \`FUN\_00168bc0\` | 功能未能确认；可见对 mmi::utils::defaultFutureHolder、mmi::utils::FutureHolder::removeFuture 的调用。 | 未确认 | — |
| [0x168c88](0x168c88.c) | \`FUN\_00168c88\` | 功能未能确认；可见对 mmi::mmi\_strerror、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | — |
| [0x168d2c](0x168d2c.c) | \`FUN\_00168d2c\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、data 的调用。 | 未确认 | — |
| [0x168ed4](0x168ed4.c) | \`FUN\_00168ed4\` | 功能未能确认；可见对 mmi::mmi\_strerror、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | — |
| [0x168f78](0x168f78.c) | \`mmi::ate::AteManagerService::onCPProperty\` | AteManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x169a40](0x169a40.c) | \`FUN\_00169a40\` | 功能未能确认；函数体调用了 FUN\_00169de0。 | 未确认 | — |
| [0x169a80](0x169a80.c) | \`FUN\_00169a80\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x169b10](0x169b10.c) | \`FUN\_00169b10\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x169ba0](0x169ba0.c) | \`FUN\_00169ba0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x169c30](0x169c30.c) | \`FUN\_00169c30\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x169cc0](0x169cc0.c) | \`FUN\_00169cc0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x169d50](0x169d50.c) | \`FUN\_00169d50\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x169de0](0x169de0.c) | \`FUN\_00169de0\` | 功能未能确认；函数体调用了 FUN\_0016a668、FUN\_0016a69c。 | 未确认 | — |
| [0x169e1c](0x169e1c.c) | \`FUN\_00169e1c\` | 直接返回常量 1。 | 已注释 | — |
| [0x169e30](0x169e30.c) | \`FUN\_00169e30\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169e44](0x169e44.c) | \`FUN\_00169e44\` | 功能未能确认；函数体调用了 FUN\_00169e30、FUN\_0016a6e4。 | 未确认 | — |
| [0x169e80](0x169e80.c) | \`FUN\_00169e80\` | 功能未能确认；函数体调用了 FUN\_0016a738、FUN\_001688a8。 | 未确认 | — |
| [0x169ec4](0x169ec4.c) | \`FUN\_00169ec4\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x169f7c](0x169f7c.c) | \`FUN\_00169f7c\` | 直接返回常量 1。 | 已注释 | — |
| [0x169f90](0x169f90.c) | \`FUN\_00169f90\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169fa4](0x169fa4.c) | \`FUN\_00169fa4\` | 功能未能确认；函数体调用了 FUN\_00169f90、FUN\_0016a7f4。 | 未确认 | — |
| [0x169fe0](0x169fe0.c) | \`FUN\_00169fe0\` | 功能未能确认；函数体调用了 FUN\_0016a848、FUN\_00168b1c。 | 未确认 | — |
| [0x16a028](0x16a028.c) | \`FUN\_0016a028\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16a0e0](0x16a0e0.c) | \`FUN\_0016a0e0\` | 直接返回常量 1。 | 已注释 | — |
| [0x16a0f4](0x16a0f4.c) | \`FUN\_0016a0f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a108](0x16a108.c) | \`FUN\_0016a108\` | 功能未能确认；函数体调用了 FUN\_0016a0f4、FUN\_0016a904。 | 未确认 | — |
| [0x16a144](0x16a144.c) | \`FUN\_0016a144\` | 功能未能确认；函数体调用了 FUN\_0016a958、FUN\_00168bc0。 | 未确认 | — |
| [0x16a188](0x16a188.c) | \`FUN\_0016a188\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16a240](0x16a240.c) | \`FUN\_0016a240\` | 直接返回常量 1。 | 已注释 | — |
| [0x16a254](0x16a254.c) | \`FUN\_0016a254\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a268](0x16a268.c) | \`FUN\_0016a268\` | 功能未能确认；函数体调用了 FUN\_0016a254、FUN\_0016aa14。 | 未确认 | — |
| [0x16a2a4](0x16a2a4.c) | \`FUN\_0016a2a4\` | 功能未能确认；函数体调用了 FUN\_0016aa68、FUN\_00168c88。 | 未确认 | — |
| [0x16a2ec](0x16a2ec.c) | \`FUN\_0016a2ec\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16a3a4](0x16a3a4.c) | \`FUN\_0016a3a4\` | 直接返回常量 1。 | 已注释 | — |
| [0x16a3b8](0x16a3b8.c) | \`FUN\_0016a3b8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a3cc](0x16a3cc.c) | \`FUN\_0016a3cc\` | 功能未能确认；函数体调用了 FUN\_0016a3b8、FUN\_0016ab24。 | 未确认 | — |
| [0x16a408](0x16a408.c) | \`FUN\_0016a408\` | 功能未能确认；函数体调用了 FUN\_0016ab78、FUN\_00168d2c。 | 未确认 | — |
| [0x16a44c](0x16a44c.c) | \`FUN\_0016a44c\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16a504](0x16a504.c) | \`FUN\_0016a504\` | 直接返回常量 1。 | 已注释 | — |
| [0x16a518](0x16a518.c) | \`FUN\_0016a518\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a52c](0x16a52c.c) | \`FUN\_0016a52c\` | 功能未能确认；函数体调用了 FUN\_0016a518、FUN\_0016ac34。 | 未确认 | — |
| [0x16a568](0x16a568.c) | \`FUN\_0016a568\` | 功能未能确认；函数体调用了 FUN\_0016ac88、FUN\_00168ed4。 | 未确认 | — |
| [0x16a5b0](0x16a5b0.c) | \`FUN\_0016a5b0\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16a668](0x16a668.c) | \`FUN\_0016a668\` | 功能未能确认；函数体调用了 FUN\_0016ad44、FUN\_0016ad58。 | 未确认 | — |
| [0x16a69c](0x16a69c.c) | \`FUN\_0016a69c\` | 功能未能确认；函数体调用了 FUN\_0016ad7c、FUN\_0016adb0。 | 未确认 | — |
| [0x16a6e4](0x16a6e4.c) | \`FUN\_0016a6e4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16a738](0x16a738.c) | \`FUN\_0016a738\` | 功能未能确认；函数体调用了 FUN\_0016af44、FUN\_0016af60。 | 未确认 | — |
| [0x16a760](0x16a760.c) | \`FUN\_0016a760\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16a77c](0x16a77c.c) | \`FUN\_0016a77c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16a7d0](0x16a7d0.c) | \`FUN\_0016a7d0\` | 将调用转交给 FUN\_0016af74。 | 已注释 | — |
| [0x16a7f4](0x16a7f4.c) | \`FUN\_0016a7f4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16a848](0x16a848.c) | \`FUN\_0016a848\` | 功能未能确认；函数体调用了 FUN\_0016af90、FUN\_0016afac。 | 未确认 | — |
| [0x16a870](0x16a870.c) | \`FUN\_0016a870\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16a88c](0x16a88c.c) | \`FUN\_0016a88c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16a8e0](0x16a8e0.c) | \`FUN\_0016a8e0\` | 将调用转交给 FUN\_0016afc0。 | 已注释 | — |
| [0x16a904](0x16a904.c) | \`FUN\_0016a904\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16a958](0x16a958.c) | \`FUN\_0016a958\` | 功能未能确认；函数体调用了 FUN\_0016afdc、FUN\_0016aff8。 | 未确认 | — |
| [0x16a980](0x16a980.c) | \`FUN\_0016a980\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16a99c](0x16a99c.c) | \`FUN\_0016a99c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16a9f0](0x16a9f0.c) | \`FUN\_0016a9f0\` | 将调用转交给 FUN\_0016b00c。 | 已注释 | — |
| [0x16aa14](0x16aa14.c) | \`FUN\_0016aa14\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16aa68](0x16aa68.c) | \`FUN\_0016aa68\` | 功能未能确认；函数体调用了 FUN\_0016b028、FUN\_0016b044。 | 未确认 | — |
| [0x16aa90](0x16aa90.c) | \`FUN\_0016aa90\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16aaac](0x16aaac.c) | \`FUN\_0016aaac\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16ab00](0x16ab00.c) | \`FUN\_0016ab00\` | 将调用转交给 FUN\_0016b058。 | 已注释 | — |
| [0x16ab24](0x16ab24.c) | \`FUN\_0016ab24\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16ab78](0x16ab78.c) | \`FUN\_0016ab78\` | 功能未能确认；函数体调用了 FUN\_0016b074、FUN\_0016b090。 | 未确认 | — |
| [0x16aba0](0x16aba0.c) | \`FUN\_0016aba0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16abbc](0x16abbc.c) | \`FUN\_0016abbc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16ac10](0x16ac10.c) | \`FUN\_0016ac10\` | 将调用转交给 FUN\_0016b0a4。 | 已注释 | — |
| [0x16ac34](0x16ac34.c) | \`FUN\_0016ac34\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16ac88](0x16ac88.c) | \`FUN\_0016ac88\` | 功能未能确认；函数体调用了 FUN\_0016b0c0、FUN\_0016b0dc。 | 未确认 | — |
| [0x16acb0](0x16acb0.c) | \`FUN\_0016acb0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16accc](0x16accc.c) | \`FUN\_0016accc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16ad20](0x16ad20.c) | \`FUN\_0016ad20\` | 将调用转交给 FUN\_0016b0f0。 | 已注释 | — |
| [0x16ad44](0x16ad44.c) | \`FUN\_0016ad44\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ad58](0x16ad58.c) | \`FUN\_0016ad58\` | 功能未能确认；函数体调用了 FUN\_0016ad44。 | 未确认 | — |
| [0x16ad7c](0x16ad7c.c) | \`FUN\_0016ad7c\` | 功能未能确认；函数体调用了 FUN\_0016ad44、FUN\_0016b10c。 | 未确认 | — |
| [0x16adb0](0x16adb0.c) | \`FUN\_0016adb0\` | 功能未能确认；函数体调用了 FUN\_0016b130。 | 未确认 | — |
| [0x16af44](0x16af44.c) | \`FUN\_0016af44\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16af60](0x16af60.c) | \`FUN\_0016af60\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16af74](0x16af74.c) | \`FUN\_0016af74\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16af90](0x16af90.c) | \`FUN\_0016af90\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16afac](0x16afac.c) | \`FUN\_0016afac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16afc0](0x16afc0.c) | \`FUN\_0016afc0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16afdc](0x16afdc.c) | \`FUN\_0016afdc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16aff8](0x16aff8.c) | \`FUN\_0016aff8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16b00c](0x16b00c.c) | \`FUN\_0016b00c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16b028](0x16b028.c) | \`FUN\_0016b028\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16b044](0x16b044.c) | \`FUN\_0016b044\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16b058](0x16b058.c) | \`FUN\_0016b058\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16b074](0x16b074.c) | \`FUN\_0016b074\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16b090](0x16b090.c) | \`FUN\_0016b090\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16b0a4](0x16b0a4.c) | \`FUN\_0016b0a4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16b0c0](0x16b0c0.c) | \`FUN\_0016b0c0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16b0dc](0x16b0dc.c) | \`FUN\_0016b0dc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16b0f0](0x16b0f0.c) | \`FUN\_0016b0f0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16b10c](0x16b10c.c) | \`FUN\_0016b10c\` | 功能未能确认；函数体调用了 FUN\_0016ad44。 | 未确认 | — |
| [0x16b130](0x16b130.c) | \`FUN\_0016b130\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x16b178](0x16b178.c) | \`FUN\_0016b178\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x16b29c](0x16b29c.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0016b178。 | 已注释 | — |
| [0x16b2b8](0x16b2b8.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x16b32c](0x16b32c.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x16b344](0x16b344.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b35c](0x16b35c.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x16b374](0x16b374.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x16b3a0](0x16b3a0.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x16b3e8](0x16b3e8.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16b3fc](0x16b3fc.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16b410](0x16b410.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x16b42c](0x16b42c.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x16b46c](0x16b46c.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x16b490](0x16b490.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x16b4ac](0x16b4ac.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x16b4dc](0x16b4dc.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x16b4f4](0x16b4f4.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x16b518](0x16b518.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x16b550](0x16b550.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x16b574](0x16b574.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x16b594](0x16b594.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x16b5b4](0x16b5b4.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x16b5dc](0x16b5dc.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x16b604](0x16b604.c) | \`mmi::cp::ICPPropertyListener::onChannelStatusUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b620](0x16b620.c) | \`mmi::cp::ICPPropertyListener::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b638](0x16b638.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x16b698](0x16b698.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16b6b4](0x16b6b4.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b6d8](0x16b6d8.c) | \`std::shared\_ptr&lt;mmi::bt::IBtStatetObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16b6f8](0x16b6f8.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b71c](0x16b71c.c) | \`std::shared\_ptr&lt;mmi::wifi::IWiFiManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16b73c](0x16b73c.c) | \`mmi::bt::IBtStatetObserver::IBtStatetObserver\` | 构造 IBtStatetObserver 对象。 | 已注释 | — |
| [0x16b764](0x16b764.c) | \`mmi::bt::IBtStatetObserver::\~IBtStatetObserver\` | 析构 IBtStatetObserver 对象。 | 已注释 | — |
| [0x16b78c](0x16b78c.c) | \`mmi::bt::IBtStatetObserver::\~IBtStatetObserver\` | 析构 IBtStatetObserver 对象。 | 已注释 | — |
| [0x16b7b4](0x16b7b4.c) | \`mmi::ate::BtMacListener::BtMacListener\` | 构造 BtMacListener 对象。 | 已注释 | — |
| [0x16b7f8](0x16b7f8.c) | \`mmi::ate::BtMacListener::onScanStarted\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b80c](0x16b80c.c) | \`mmi::ate::BtMacListener::onScanFinished\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b820](0x16b820.c) | \`mmi::ate::BtMacListener::onConnectionStateChanged\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b83c](0x16b83c.c) | \`mmi::ate::BtMacListener::onDeviceDiscovered\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b854](0x16b854.c) | \`mmi::ate::BtMacListener::onDeviceBatteryLevel\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b870](0x16b870.c) | \`mmi::ate::BtMacListener::onPairingStarted\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b88c](0x16b88c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b8b0](0x16b8b0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16b8d0](0x16b8d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b918](0x16b918.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b940](0x16b940.c) | \`mmi::ate::BtMacListener::onAddressReceived\` | BtMacListener：处理 AddressReceived 事件。 | 已注释 | — |
| [0x16bac0](0x16bac0.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x16bae8](0x16bae8.c) | \`mmi::ate::AteRpcRequestHandler::AteRpcRequestHandler\` | 构造 AteRpcRequestHandler 对象。 | 已注释 | — |
| [0x16bb2c](0x16bb2c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16bb50](0x16bb50.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16bb70](0x16bb70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16bbb8](0x16bbb8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16bbdc](0x16bbdc.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16bc04](0x16bc04.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16bc24](0x16bc24.c) | \`mmi::ate::AteRpcRequestHandler::handleRequest\` | AteRpcRequestHandler：处理 Request。 | 已注释 | — |
| [0x16becc](0x16becc.c) | \`mmi::cp::ICPPropertyListener::ICPPropertyListener\` | 构造 ICPPropertyListener 对象。 | 已注释 | — |
| [0x16bef4](0x16bef4.c) | \`mmi::ate::AteCPListener::AteCPListener\` | 构造 AteCPListener 对象。 | 已注释 | — |
| [0x16bf38](0x16bf38.c) | \`mmi::ate::AteCPListener::onPropertyUpdate\` | AteCPListener：处理 PropertyUpdate 事件。 | 已注释 | — |
| [0x16c22c](0x16c22c.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x16c264](0x16c264.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x16c28c](0x16c28c.c) | \`mmi::ate::AteHandler::AteHandler\` | 构造 AteHandler 对象。 | 已注释 | — |
| [0x16c2d0](0x16c2d0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16c2f4](0x16c2f4.c) | \`std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16c314](0x16c314.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16c35c](0x16c35c.c) | \`std::shared\_ptr&lt;mmi::bt::IBtStatetObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16c384](0x16c384.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16c3a8](0x16c3a8.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16c3c8](0x16c3c8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16c3ec](0x16c3ec.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16c40c](0x16c40c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16c454](0x16c454.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16c47c](0x16c47c.c) | \`mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}::operator()\` | 功能未能确认；可见对 lambda、size 的调用。 | 未确认 | — |
| [0x16c5fc](0x16c5fc.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16c61c](0x16c61c.c) | \`mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}::operator()\` | 功能未能确认；可见对 lambda、mmi::mmi\_strerror 的调用。 | 未确认 | — |
| [0x16c6c0](0x16c6c0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16c6e0](0x16c6e0.c) | \`mmi::ate::AteHandler::onMessageReceived\` | AteHandler：处理 MessageReceived 事件。 | 已注释 | — |
| [0x16ce7c](0x16ce7c.c) | \`mmi::utils::IRpcListenHandler::IRpcListenHandler\` | 构造 IRpcListenHandler 对象。 | 已注释 | — |
| [0x16cea4](0x16cea4.c) | \`mmi::ate::AteListenHandler::AteListenHandler\` | 构造 AteListenHandler 对象。 | 已注释 | — |
| [0x16cee8](0x16cee8.c) | \`mmi::ate::AteListenHandler::handleClientListening\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16cf04](0x16cf04.c) | \`mmi::input::IInputEventListener::IInputEventListener\` | 构造 IInputEventListener 对象。 | 已注释 | — |
| [0x16cf2c](0x16cf2c.c) | \`mmi::input::IInputEventListener::\~IInputEventListener\` | 析构 IInputEventListener 对象。 | 已注释 | — |
| [0x16cf54](0x16cf54.c) | \`mmi::input::IInputEventListener::\~IInputEventListener\` | 析构 IInputEventListener 对象。 | 已注释 | — |
| [0x16cf7c](0x16cf7c.c) | \`mmi::ate::AteInputEventListener::AteInputEventListener\` | 构造 AteInputEventListener 对象。 | 已注释 | — |
| [0x16cfc0](0x16cfc0.c) | \`mmi::ate::AteInputEventListener::onInputEvent\` | AteInputEventListener：处理 InputEvent 事件。 | 已注释 | — |
| [0x16d24c](0x16d24c.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x16d274](0x16d274.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d298](0x16d298.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d2b8](0x16d2b8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d2dc](0x16d2dc.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d2fc](0x16d2fc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d320](0x16d320.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d340](0x16d340.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d364](0x16d364.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d384](0x16d384.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d3a8](0x16d3a8.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d3c8](0x16d3c8.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d3ec](0x16d3ec.c) | \`std::shared\_ptr&lt;mmi::input::IInputManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d40c](0x16d40c.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d430](0x16d430.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d450](0x16d450.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d474](0x16d474.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d494](0x16d494.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d4b8](0x16d4b8.c) | \`std::shared\_ptr&lt;mmi::ate::AteHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d4d8](0x16d4d8.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d4fc](0x16d4fc.c) | \`std::shared\_ptr&lt;mmi::ate::AteCPListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d51c](0x16d51c.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d540](0x16d540.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d560](0x16d560.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d584](0x16d584.c) | \`std::shared\_ptr&lt;mmi::ate::AteListenHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d5a4](0x16d5a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d5c8](0x16d5c8.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcListenHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d5e8](0x16d5e8.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d630](0x16d630.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16d658](0x16d658.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d67c](0x16d67c.c) | \`std::shared\_ptr&lt;mmi::ate::AteInputEventListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d69c](0x16d69c.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d6e4](0x16d6e4.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16d70c](0x16d70c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d754](0x16d754.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16d77c](0x16d77c.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16d79c](0x16d79c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d7c0](0x16d7c0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16d7e0](0x16d7e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d828](0x16d828.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16d850](0x16d850.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16d870](0x16d870.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x16d88c](0x16d88c.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x16d8a8](0x16d8a8.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x16d8c0](0x16d8c0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x16d8e0](0x16d8e0.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x16d918](0x16d918.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16d92c](0x16d92c.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x16d960](0x16d960.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x16d984](0x16d984.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x16d9a8](0x16d9a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x16d9cc](0x16d9cc.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16da30](0x16da30.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16da4c](0x16da4c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16da94](0x16da94.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16dae8](0x16dae8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16db04](0x16db04.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x16db3c](0x16db3c.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16db58](0x16db58.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x16db80](0x16db80.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16dba4](0x16dba4.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x16dbc4](0x16dbc4.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x16dbe4](0x16dbe4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16dc24](0x16dc24.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16dc4c](0x16dc4c.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x16dd08](0x16dd08.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16dd68](0x16dd68.c) | \`std::shared\_ptr&lt;mmi::bt::IClassicBtManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16dda4](0x16dda4.c) | \`std::make\_shared&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16de08](0x16de08.c) | \`std::shared\_ptr&lt;mmi::bt::IBtStatetObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16de44](0x16de44.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16de60](0x16de60.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16de84](0x16de84.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16dea4](0x16dea4.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |
| [0x16df60](0x16df60.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16df7c](0x16df7c.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1},void,void&gt;\` | 构造 function 对象。 | 已注释 | — |
| [0x16e00c](0x16e00c.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x16e07c](0x16e07c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2},void,void&gt;\` | 构造 function 对象。 | 已注释 | — |
| [0x16e10c](0x16e10c.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x16e17c](0x16e17c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e19c](0x16e19c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e1bc](0x16e1bc.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e1dc](0x16e1dc.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e1fc](0x16e1fc.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e21c](0x16e21c.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e23c](0x16e23c.c) | \`std::shared\_ptr&lt;mmi::input::IInputManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e25c](0x16e25c.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e27c](0x16e27c.c) | \`std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e29c](0x16e29c.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e2bc](0x16e2bc.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16e2dc](0x16e2dc.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16e32c](0x16e32c.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e368](0x16e368.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e3a4](0x16e3a4.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e3f8](0x16e3f8.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e434](0x16e434.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e450](0x16e450.c) | \`std::make\_shared&lt;mmi::ate::AteHandler,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e4b4](0x16e4b4.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e4f0](0x16e4f0.c) | \`std::make\_shared&lt;mmi::ate::AteCPListener,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e554](0x16e554.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e590](0x16e590.c) | \`std::shared\_ptr&lt;mmi::wifi::IWiFiManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e5cc](0x16e5cc.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16e5ec](0x16e5ec.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16e60c](0x16e60c.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16e67c](0x16e67c.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16e6cc](0x16e6cc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e6e8](0x16e6e8.c) | \`std::make\_shared&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e74c](0x16e74c.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e788](0x16e788.c) | \`std::make\_shared&lt;mmi::ate::AteListenHandler,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e7ec](0x16e7ec.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcListenHandler&gt;::shared\_ptr&lt;mmi::ate::AteListenHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e828](0x16e828.c) | \`std::shared\_ptr&lt;mmi::input::IInputManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e864](0x16e864.c) | \`std::make\_shared&lt;mmi::ate::AteInputEventListener,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e8c8](0x16e8c8.c) | \`std::shared\_ptr&lt;mmi::input::IInputEventListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e904](0x16e904.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e920](0x16e920.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e944](0x16e944.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e9a8](0x16e9a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x16e9d0](0x16e9d0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16e9f4](0x16e9f4.c) | \`std::make\_shared&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16ea58](0x16ea58.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16ea88](0x16ea88.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16eab8](0x16eab8.c) | \`std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16eaf4](0x16eaf4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16eb18](0x16eb18.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16eb54](0x16eb54.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16eb70](0x16eb70.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;bool&gt;\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |
| [0x16ec2c](0x16ec2c.c) | \`mmi::utils::CFFuture&lt;bool&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x16ec9c](0x16ec9c.c) | \`mmi::utils::CFFuture&lt;bool&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x16ed0c](0x16ed0c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16ed28](0x16ed28.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;mmi::wifi::P2pGoProfile&gt;\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |
| [0x16ede4](0x16ede4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16ee00](0x16ee00.c) | \`mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x16ee70](0x16ee70.c) | \`mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x16eee0](0x16eee0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16ef44](0x16ef44.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x16ef74](0x16ef74.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16f028](0x16f028.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f03c](0x16f03c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x16f064](0x16f064.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f084](0x16f084.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f0a4](0x16f0a4.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f0b8](0x16f0b8.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f0fc](0x16f0fc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f118](0x16f118.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x16f140](0x16f140.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f160](0x16f160.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f180](0x16f180.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f1b0](0x16f1b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f1cc](0x16f1cc.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x16f1f0](0x16f1f0.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f218](0x16f218.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f234](0x16f234.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x16f268](0x16f268.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x16f28c](0x16f28c.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x16f2bc](0x16f2bc.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x16f2d8](0x16f2d8.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x16f2f8](0x16f2f8.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x16f334](0x16f334.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x16f3ac](0x16f3ac.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x16f3ec](0x16f3ec.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::bt::IClassicBtManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f400](0x16f400.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f444](0x16f444.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f464](0x16f464.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f484](0x16f484.c) | \`std::forward&lt;mmi::ate::AteManagerService\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f498](0x16f498.c) | \`std::allocate\_shared&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f4dc](0x16f4dc.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f4f0](0x16f4f0.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f534](0x16f534.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f550](0x16f550.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x16f574](0x16f574.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x16f5b0](0x16f5b0.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f5ec](0x16f5ec.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f608](0x16f608.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_not\_empty\_function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;\` | 功能未能确认；可见对 lambda、mmi::ate::AteHandler::onMessageReceived 的调用。 | 未确认 | — |
| [0x16f61c](0x16f61c.c) | \`std::move&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f630](0x16f630.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_init\_functor\` | 功能未能确认；可见对 lambda、\_M\_init\_functor 的调用。 | 未确认 | — |
| [0x16f66c](0x16f66c.c) | \`std::\_Function\_handler&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;),mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_invoke\` | \_Function\_handler：调用所包装的可调用对象。 | 已注释 | — |
| [0x16f6b0](0x16f6b0.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_manager\` | 功能未能确认；可见对 lambda、\_M\_manager 的调用。 | 未确认 | — |
| [0x16f768](0x16f768.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16f784](0x16f784.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f798](0x16f798.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x16f7c8](0x16f7c8.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x16f7e8](0x16f7e8.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x16f810](0x16f810.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x16f830](0x16f830.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x16f92c](0x16f92c.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_not\_empty\_function&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;\` | 功能未能确认；可见对 lambda、mmi::ate::AteHandler::onMessageReceived 的调用。 | 未确认 | — |
| [0x16f940](0x16f940.c) | \`std::move&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f954](0x16f954.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_init\_functor\` | 功能未能确认；可见对 lambda、\_M\_init\_functor 的调用。 | 未确认 | — |
| [0x16f990](0x16f990.c) | \`std::\_Function\_handler&lt;void(mmi::mmi\_error\_t),mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_invoke\` | \_Function\_handler：调用所包装的可调用对象。 | 已注释 | — |
| [0x16f9d8](0x16f9d8.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_manager\` | 功能未能确认；可见对 lambda、\_M\_manager 的调用。 | 未确认 | — |
| [0x16fa90](0x16fa90.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16faa4](0x16faa4.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x16fad4](0x16fad4.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x16fb90](0x16fb90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fbbc](0x16fbbc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fbe8](0x16fbe8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fc14](0x16fc14.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fc40](0x16fc40.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fc6c](0x16fc6c.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fc98](0x16fc98.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fcc4](0x16fcc4.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fcf0](0x16fcf0.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fd1c](0x16fd1c.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fd48](0x16fd48.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16fd68](0x16fd68.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16fd88](0x16fd88.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16fdd8](0x16fdd8.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16fdec](0x16fdec.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16fe18](0x16fe18.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::cp::ICpManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fe2c](0x16fe2c.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16fe70](0x16fe70.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fe84](0x16fe84.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16fec8](0x16fec8.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16fee8](0x16fee8.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16ff08](0x16ff08.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16ff38](0x16ff38.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16ff4c](0x16ff4c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16ff90](0x16ff90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16ffac](0x16ffac.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16ffcc](0x16ffcc.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16ffec](0x16ffec.c) | \`std::forward&lt;mmi::ate::AteManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x170000](0x170000.c) | \`std::allocate\_shared&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170044](0x170044.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170058](0x170058.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17009c](0x17009c.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1700bc](0x1700bc.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1700dc](0x1700dc.c) | \`std::allocate\_shared&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170120](0x170120.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteCPListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170134](0x170134.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x170178](0x170178.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::wifi::IWiFiManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17018c](0x17018c.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1701d0](0x1701d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1701e4](0x1701e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1701f8](0x1701f8.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x170218](0x170218.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x170240](0x170240.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x170290](0x170290.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x1702a8](0x1702a8.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x1702e0](0x1702e0.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x17031c](0x17031c.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x1703bc](0x1703bc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1703d0](0x1703d0.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1703fc](0x1703fc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x170418](0x170418.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x170438](0x170438.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x170458](0x170458.c) | \`std::allocate\_shared&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17049c](0x17049c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1704b0](0x1704b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17050c](0x17050c.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17052c](0x17052c.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17054c](0x17054c.c) | \`std::allocate\_shared&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170590](0x170590.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteListenHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1705a4](0x1705a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x170600](0x170600.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::input::IInputManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170614](0x170614.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x170658](0x170658.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x170678](0x170678.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x170698](0x170698.c) | \`std::allocate\_shared&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1706dc](0x1706dc.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteInputEventListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1706f0](0x1706f0.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x170734](0x170734.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x170750](0x170750.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170794](0x170794.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1707ac](0x1707ac.c) | \`std::allocate\_shared&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1707f0](0x1707f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x170818](0x170818.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x17085c](0x17085c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170870](0x170870.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1708b4](0x1708b4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1708c8](0x1708c8.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17090c](0x17090c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x170928](0x170928.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x170964](0x170964.c) | \`std::move&lt;std::function&lt;void(bool\_const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170978](0x170978.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1709a8](0x1709a8.c) | \`std::optional&lt;bool&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x1709d0](0x1709d0.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x170ab4](0x170ab4.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x170b70](0x170b70.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x170b8c](0x170b8c.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x170bc8](0x170bc8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x170be4](0x170be4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x170c00](0x170c00.c) | \`std::move&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170c14](0x170c14.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x170c44](0x170c44.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x170c64](0x170c64.c) | \`std::optional&lt;mmi::wifi::P2pGoProfile&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x170c8c](0x170c8c.c) | \`std::optional&lt;mmi::wifi::P2pGoProfile&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x170cac](0x170cac.c) | \`mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x170da8](0x170da8.c) | \`mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x170e64](0x170e64.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170ea8](0x170ea8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x170f08](0x170f08.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x170f2c](0x170f2c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x170f5c](0x170f5c.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x170f8c](0x170f8c.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170fa0](0x170fa0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x170fdc](0x170fdc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_hash\_code、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x17106c](0x17106c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171080](0x171080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171094](0x171094.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1710e0](0x1710e0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1710f8](0x1710f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17110c](0x17110c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171120](0x171120.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x171150](0x171150.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x171168](0x171168.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x171238](0x171238.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x171278](0x171278.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x171290](0x171290.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x1712e4](0x1712e4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x171364](0x171364.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x171388](0x171388.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x1713a8](0x1713a8.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1713c0](0x1713c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1713f0](0x1713f0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171404](0x171404.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171460](0x171460.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1714a4](0x1714a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1714b8](0x1714b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1714cc](0x1714cc.c) | \`std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x171518](0x171518.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17152c](0x17152c.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171588](0x171588.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IBtStatetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1715cc](0x1715cc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1715e4](0x1715e4.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x1716b4](0x1716b4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1716cc](0x1716cc.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1716fc](0x1716fc.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171710](0x171710.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x171754](0x171754.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_init\_functor\` | 功能未能确认；可见对 lambda、\_M\_init\_functor 的调用。 | 未确认 | — |
| [0x1717a8](0x1717a8.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_get\_pointer\` | \_Base\_manager：取得内部指针。 | 已注释 | — |
| [0x1717d0](0x1717d0.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x1717ec](0x1717ec.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x171808](0x171808.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_clone\` | 功能未能确认；可见对 lambda、\_M\_clone 的调用。 | 未确认 | — |
| [0x17185c](0x17185c.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;::\_M\_destroy\` | \_Base\_manager：销毁受管理的对象或存储。 | 已注释 | — |
| [0x171880](0x171880.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17189c](0x17189c.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1718fc](0x1718fc.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x17191c](0x17191c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x171960](0x171960.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x17198c](0x17198c.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x1719c8](0x1719c8.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1719f8](0x1719f8.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x171a14](0x171a14.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x171a70](0x171a70.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x171aa0](0x171aa0.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_init\_functor\` | 功能未能确认；可见对 lambda、\_M\_init\_functor 的调用。 | 未确认 | — |
| [0x171af4](0x171af4.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_get\_pointer\` | \_Base\_manager：取得内部指针。 | 已注释 | — |
| [0x171b1c](0x171b1c.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x171b30](0x171b30.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x171b4c](0x171b4c.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_clone\` | 功能未能确认；可见对 lambda、\_M\_clone 的调用。 | 未确认 | — |
| [0x171ba0](0x171ba0.c) | \`std::\_Function\_base::\_Base\_manager&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;::\_M\_destroy\` | \_Base\_manager：销毁受管理的对象或存储。 | 已注释 | — |
| [0x171bc4](0x171bc4.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x171c24](0x171c24.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x171c80](0x171c80.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x171cb0](0x171cb0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x171ce8](0x171ce8.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x171d08](0x171d08.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x171d44](0x171d44.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x171d6c](0x171d6c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171d80](0x171d80.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171ddc](0x171ddc.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x171e20](0x171e20.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171e34](0x171e34.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171e90](0x171e90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x171ed4](0x171ed4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171ee8](0x171ee8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171efc](0x171efc.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x171f2c](0x171f2c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171f40](0x171f40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171f9c](0x171f9c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x171fe0](0x171fe0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x171ff8](0x171ff8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17200c](0x17200c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172020](0x172020.c) | \`std::shared\_ptr&lt;mmi::ate::AteHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17206c](0x17206c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x172080](0x172080.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1720dc](0x1720dc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x172120](0x172120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172134](0x172134.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172148](0x172148.c) | \`std::shared\_ptr&lt;mmi::ate::AteCPListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x172194](0x172194.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1721a8](0x1721a8.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x172204](0x172204.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x172248](0x172248.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17225c](0x17225c.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1722b8](0x1722b8.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1722fc](0x1722fc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17233c](0x17233c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x172378](0x172378.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x172390](0x172390.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1723a4](0x1723a4.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1723cc](0x1723cc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x172404](0x172404.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x172434](0x172434.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17245c](0x17245c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x172474](0x172474.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172488](0x172488.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17249c](0x17249c.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1724e8](0x1724e8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x172528](0x172528.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17253c](0x17253c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172550](0x172550.c) | \`std::shared\_ptr&lt;mmi::ate::AteListenHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17259c](0x17259c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1725b0](0x1725b0.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17260c](0x17260c.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x172650](0x172650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172664](0x172664.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172678](0x172678.c) | \`std::shared\_ptr&lt;mmi::ate::AteInputEventListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1726c4](0x1726c4.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1726d8](0x1726d8.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x172734](0x172734.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x172778](0x172778.c) | \`std::\_\_shared\_ptr&lt;mmi::input::IInputManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x172790](0x172790.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1727dc](0x1727dc.c) | \`std::shared\_ptr&lt;mmi::ate::BtMacListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x172828](0x172828.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x17283c](0x17283c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x172850](0x172850.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1728ac](0x1728ac.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1728f0](0x1728f0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x172904](0x172904.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x172960](0x172960.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1729a4](0x1729a4.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1729bc](0x1729bc.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1729ec](0x1729ec.c) | \`std::forward&lt;bool\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x172a00](0x172a00.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x172a60](0x172a60.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x172a80](0x172a80.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x172ad0](0x172ad0.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x172b0c](0x172b0c.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x172b68](0x172b68.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x172b98](0x172b98.c) | \`std::\_\_shared\_ptr&lt;mmi::wifi::IWiFiManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x172bb0](0x172bb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x172bc8](0x172bc8.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x172bf8](0x172bf8.c) | \`std::forward&lt;mmi::wifi::P2pGoProfile\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x172c0c](0x172c0c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x172c28](0x172c28.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x172c88](0x172c88.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x172ca8](0x172ca8.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x172cec](0x172cec.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x172d18](0x172d18.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x172d54](0x172d54.c) | \`mmi::wifi::P2pGoProfile::\~P2pGoProfile\` | 析构 P2pGoProfile 对象。 | 已注释 | — |
| [0x172d80](0x172d80.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x172db0](0x172db0.c) | \`std::optional&lt;mmi::wifi::P2pGoProfile&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x172dcc](0x172dcc.c) | \`std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x172e28](0x172e28.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x172e58](0x172e58.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x172ea4](0x172ea4.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x172edc](0x172edc.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x172f0c](0x172f0c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x172f34](0x172f34.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x172f5c](0x172f5c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x172f94](0x172f94.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x172fcc](0x172fcc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x1730b8](0x1730b8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x1731f0](0x1731f0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17328c](0x17328c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17330c](0x17330c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x173334](0x173334.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x17336c](0x17336c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x1733c0](0x1733c0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1733e8](0x1733e8.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x173408](0x173408.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x173428](0x173428.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x17353c](0x17353c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x173668](0x173668.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x173688](0x173688.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1736a4](0x1736a4.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x1736cc](0x1736cc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1736e8](0x1736e8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x173730](0x173730.c) | \`std::move&lt;mmi::bt::IClassicBtManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x173744](0x173744.c) | \`std::swap&lt;mmi::bt::IClassicBtManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x173798](0x173798.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x173834](0x173834.c) | \`std::move&lt;mmi::bt::IBtStatetObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x173848](0x173848.c) | \`std::swap&lt;mmi::bt::IBtStatetObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17389c](0x17389c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x1738f0](0x1738f0.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x173918](0x173918.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x173938](0x173938.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x173958](0x173958.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x173a6c](0x173a6c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x173b98](0x173b98.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x173bb8](0x173bb8.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x173bd4](0x173bd4.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x173c1c](0x173c1c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x173c30](0x173c30.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x173c8c](0x173c8c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x173cd0](0x173cd0.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x173cec](0x173cec.c) | \`std::\_\_addressof&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x173d00](0x173d00.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)#1}&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x173d1c](0x173d1c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x173d34](0x173d34.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x173d48](0x173d48.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x173d9c](0x173d9c.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x173db0](0x173db0.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x173e04](0x173e04.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x173e18](0x173e18.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x173e6c](0x173e6c.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x18\] 的值。 | 已注释 | — |
| [0x173e84](0x173e84.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x173f08](0x173f08.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x173f58](0x173f58.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x173f6c](0x173f6c.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x17400c](0x17400c.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x174028](0x174028.c) | \`std::\_\_addressof&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17403c](0x17403c.c) | \`std::\_Any\_data::\_M\_access&lt;mmi::ate::AteHandler::onMessageReceived(std::shared\_ptr&lt;mmi::utils::Message&gt;)::{lambda(mmi::mmi\_error\_t)#2}&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x174058](0x174058.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17406c](0x17406c.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1740c0](0x1740c0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x174160](0x174160.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x174180](0x174180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x174194](0x174194.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1741c4](0x1741c4.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1741dc](0x1741dc.c) | \`std::move&lt;mmi::cp::ICpManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1741f0](0x1741f0.c) | \`std::swap&lt;mmi::cp::ICpManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174244](0x174244.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174258](0x174258.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1742ac](0x1742ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17432c](0x17432c.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174340](0x174340.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174394](0x174394.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x174430](0x174430.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174444](0x174444.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174498](0x174498.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x174534](0x174534.c) | \`std::move&lt;mmi::cp::ICPPropertyListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174548](0x174548.c) | \`std::swap&lt;mmi::cp::ICPPropertyListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17459c](0x17459c.c) | \`std::move&lt;mmi::wifi::IWiFiManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1745b0](0x1745b0.c) | \`std::swap&lt;mmi::wifi::IWiFiManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174604](0x174604.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17462c](0x17462c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17465c](0x17465c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x174684](0x174684.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1746b8](0x1746b8.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1746d0](0x1746d0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17476c](0x17476c.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x174808](0x174808.c) | \`std::move&lt;mmi::input::IInputManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17481c](0x17481c.c) | \`std::swap&lt;mmi::input::IInputManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174870](0x174870.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17490c](0x17490c.c) | \`std::move&lt;mmi::input::IInputEventListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174920](0x174920.c) | \`std::swap&lt;mmi::input::IInputEventListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174974](0x174974.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x174a10](0x174a10.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x174aac](0x174aac.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x174ac0](0x174ac0.c) | \`std::move&lt;mmi::settings::ISettingsManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174ad4](0x174ad4.c) | \`std::swap&lt;mmi::settings::ISettingsManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174b28](0x174b28.c) | \`std::move&lt;mmi::theme::IThemeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174b3c](0x174b3c.c) | \`std::swap&lt;mmi::theme::IThemeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174b90](0x174b90.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x174bd8](0x174bd8.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,bool\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174bec](0x174bec.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,bool\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174c40](0x174c40.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_is\_engaged\` | 返回表达式 this\[1\] 的值。 | 已注释 | — |
| [0x174c58](0x174c58.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x174c90](0x174c90.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x174cb0](0x174cb0.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x174d50](0x174d50.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::wifi::P2pGoProfile&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x174d98](0x174d98.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::wifi::P2pGoProfile&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x174db0](0x174db0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::wifi::P2pGoProfile\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x174dc4](0x174dc4.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::wifi::P2pGoProfile\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x174e18](0x174e18.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x40\] 的值。 | 已注释 | — |
| [0x174e30](0x174e30.c) | \`mmi::wifi::P2pGoProfile::P2pGoProfile\` | 构造 P2pGoProfile 对象。 | 已注释 | — |
| [0x174e90](0x174e90.c) | \`std::\_Optional\_payload&lt;mmi::wifi::P2pGoProfile,false,false&gt;::\_M\_construct&lt;mmi::wifi::P2pGoProfile\_const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x174f14](0x174f14.c) | \`std::\_Optional\_base&lt;mmi::wifi::P2pGoProfile&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x174f28](0x174f28.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x174fc8](0x174fc8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175064](0x175064.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1750a0](0x1750a0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x175178](0x175178.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x1751d0](0x1751d0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1751ec](0x1751ec.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x175220](0x175220.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x175238](0x175238.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x175290](0x175290.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1752c0](0x1752c0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 功能未能确认；可见将 param\_2 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x175384](0x175384.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x1753ac](0x1753ac.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x175434](0x175434.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x175558](0x175558.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x175570](0x175570.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x175680](0x175680.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x1756f4](0x1756f4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x175710](0x175710.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x175744](0x175744.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x175830](0x175830.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x175858](0x175858.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x175874](0x175874.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17589c](0x17589c.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1758b0](0x1758b0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1758d4](0x1758d4.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1758f4](0x1758f4.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x175908](0x175908.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17591c](0x17591c.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x175930](0x175930.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x175998](0x175998.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1759c8](0x1759c8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x175a34](0x175a34.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x175a50](0x175a50.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x175a74](0x175a74.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x175a9c](0x175a9c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x175ba4](0x175ba4.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x175bcc](0x175bcc.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x175c54](0x175c54.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x175c78](0x175c78.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x175c8c](0x175c8c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x175db0](0x175db0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::BtMacListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::BtMacListener,mmi::ate::BtMacListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x175dc8](0x175dc8.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x175df0](0x175df0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x175e0c](0x175e0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x175e34](0x175e34.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x175e48](0x175e48.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x175e6c](0x175e6c.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x175e8c](0x175e8c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x175eac](0x175eac.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x175ec0](0x175ec0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x175f28](0x175f28.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x175f58](0x175f58.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x175fc4](0x175fc4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x175fe0](0x175fe0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x176004](0x176004.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176020](0x176020.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x176128](0x176128.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17613c](0x17613c.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x176190](0x176190.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1761a4](0x1761a4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x176288](0x176288.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1762a8](0x1762a8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1762f4](0x1762f4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x176308](0x176308.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x176334](0x176334.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x176348](0x176348.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x176380](0x176380.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1763a8](0x1763a8.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1765c0](0x1765c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1765f8](0x1765f8.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17660c](0x17660c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x176644](0x176644.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x17666c](0x17666c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x176884](0x176884.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1768bc](0x1768bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1768d0](0x1768d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1768f4](0x1768f4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x176a04](0x176a04.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x176a58](0x176a58.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x176b7c](0x176b7c.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteHandler,mmi::ate::AteHandler&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x176bf0](0x176bf0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x176d14](0x176d14.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteCPListener,mmi::ate::AteCPListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176d2c](0x176d2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176d44](0x176d44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x176d68](0x176d68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x176db8](0x176db8.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x176de4](0x176de4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x176f08](0x176f08.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176f20](0x176f20.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x177044](0x177044.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteListenHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteListenHandler,mmi::ate::AteListenHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17705c](0x17705c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x177180](0x177180.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteInputEventListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteInputEventListener,mmi::ate::AteInputEventListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x177198](0x177198.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1772bc](0x1772bc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,mmi::ate::AteManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1773e0](0x1773e0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x177420](0x177420.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x177448](0x177448.c) | \`std::forward&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17745c](0x17745c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x177494](0x177494.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1774bc](0x1774bc.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1776d4](0x1776d4.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x17770c](0x17770c.c) | \`std::\_\_addressof&lt;mmi::wifi::P2pGoProfile&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x177720](0x177720.c) | \`std::forward&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x177734](0x177734.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17776c](0x17776c.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x177794](0x177794.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1779ac](0x1779ac.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1779e4](0x1779e4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x177b08](0x177b08.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x177b28](0x177b28.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x177b3c](0x177b3c.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x177b60](0x177b60.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x177b9c](0x177b9c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177bb0](0x177bb0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x177bcc](0x177bcc.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x177c18](0x177c18.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x177c34](0x177c34.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x177c50](0x177c50.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x177cd4](0x177cd4.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x177cf8](0x177cf8.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x177d14](0x177d14.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x177d3c](0x177d3c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x177d60](0x177d60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x177d80](0x177d80.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x177dc0](0x177dc0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x177e08](0x177e08.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x177e28](0x177e28.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x177e3c](0x177e3c.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x177e64](0x177e64.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x177e84](0x177e84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x177ea4](0x177ea4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x177f58](0x177f58.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x177f78](0x177f78.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x177f9c](0x177f9c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x177fbc](0x177fbc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x177ffc](0x177ffc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x178044](0x178044.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x178064](0x178064.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x178078](0x178078.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1780a0](0x1780a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1780c0](0x1780c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1780e0](0x1780e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x178180](0x178180.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1781a0](0x1781a0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x1781b8](0x1781b8.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x1781e8](0x1781e8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1781fc](0x1781fc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x178218](0x178218.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x178230](0x178230.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x178288](0x178288.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1782b8](0x1782b8.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1782dc](0x1782dc.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1782f0](0x1782f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x178340](0x178340.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x178354](0x178354.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x178368](0x178368.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x178390](0x178390.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x178430](0x178430.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x178454](0x178454.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x1785b8](0x1785b8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1785cc](0x1785cc.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1785e0](0x1785e0.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1785fc](0x1785fc.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x178618](0x178618.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x178640](0x178640.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::BtMacListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x178664](0x178664.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x178684](0x178684.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1786c4](0x1786c4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17870c](0x17870c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17872c](0x17872c.c) | \`std::move&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x178740](0x178740.c) | \`std::allocator&lt;mmi::ate::BtMacListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x178768](0x178768.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::BtMacListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x178788](0x178788.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1787a8](0x1787a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17885c](0x17885c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17887c](0x17887c.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1788a0](0x1788a0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1788b4](0x1788b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x178904](0x178904.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x178918](0x178918.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17892c](0x17892c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x178948](0x178948.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x178970](0x178970.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x178a10](0x178a10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x178a34](0x178a34.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x178b98](0x178b98.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x178bac](0x178bac.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x178bc8](0x178bc8.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x178bf8](0x178bf8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x178c0c](0x178c0c.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x178c2c](0x178c2c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x178c80](0x178c80.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x178cb0](0x178cb0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x178cec](0x178cec.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x178d14](0x178d14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x178d60](0x178d60.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x178d88](0x178d88.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x178e54](0x178e54.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x178e78](0x178e78.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x178ebc](0x178ebc.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x178ef4](0x178ef4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x178f08](0x178f08.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x178f1c](0x178f1c.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x178f6c](0x178f6c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x178f94](0x178f94.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x178fc0](0x178fc0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x178ffc](0x178ffc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x179040](0x179040.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x179058](0x179058.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1790a4](0x1790a4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1790cc](0x1790cc.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x179198](0x179198.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1791bc](0x1791bc.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x179200](0x179200.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x179238](0x179238.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x17924c](0x17924c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x179260](0x179260.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1792b0](0x1792b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1792d8](0x1792d8.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x179304](0x179304.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x179340](0x179340.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x179384](0x179384.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17939c](0x17939c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1793c0](0x1793c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1793e0](0x1793e0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x179420](0x179420.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x179468](0x179468.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x179488](0x179488.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17949c](0x17949c.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1794c4](0x1794c4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1794e4](0x1794e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x179504](0x179504.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1795a4](0x1795a4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1795c4](0x1795c4.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x1795dc](0x1795dc.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x17960c](0x17960c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179630](0x179630.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x179650](0x179650.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x179690](0x179690.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1796d8](0x1796d8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1796f8](0x1796f8.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17970c](0x17970c.c) | \`std::allocator&lt;mmi::ate::AteHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179734](0x179734.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x179754](0x179754.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x179774](0x179774.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x179828](0x179828.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x179848](0x179848.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x179860](0x179860.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::ate::AteHandler&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x179890](0x179890.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteCPListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1798b4](0x1798b4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1798d4](0x1798d4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x179914](0x179914.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17995c](0x17995c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17997c](0x17997c.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x179990](0x179990.c) | \`std::allocator&lt;mmi::ate::AteCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1799b8](0x1799b8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteCPListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1799d8](0x1799d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1799f8](0x1799f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x179aac](0x179aac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x179acc](0x179acc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x179ae0](0x179ae0.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x179b28](0x179b28.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179b4c](0x179b4c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x179b6c](0x179b6c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x179bac](0x179bac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x179bf4](0x179bf4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x179c14](0x179c14.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x179c28](0x179c28.c) | \`std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179c50](0x179c50.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x179c70](0x179c70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x179c90](0x179c90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x179d44](0x179d44.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x179d64](0x179d64.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteListenHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179d88](0x179d88.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x179da8](0x179da8.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x179de8](0x179de8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x179e30](0x179e30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x179e50](0x179e50.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x179e64](0x179e64.c) | \`std::allocator&lt;mmi::ate::AteListenHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179e8c](0x179e8c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteListenHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x179eac](0x179eac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x179ecc](0x179ecc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x179f80](0x179f80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x179fa0](0x179fa0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteInputEventListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179fc4](0x179fc4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x179fe4](0x179fe4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x17a024](0x17a024.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17a06c](0x17a06c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17a08c](0x17a08c.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17a0a0](0x17a0a0.c) | \`std::allocator&lt;mmi::ate::AteInputEventListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17a0c8](0x17a0c8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17a0e8](0x17a0e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x17a108](0x17a108.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17a1bc](0x17a1bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17a1dc](0x17a1dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17a290](0x17a290.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17a344](0x17a344.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17a35c](0x17a35c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17a3a8](0x17a3a8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x17a3d0](0x17a3d0.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17a49c](0x17a49c.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17a4c0](0x17a4c0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17a504](0x17a504.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17a53c](0x17a53c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x17a550](0x17a550.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17a564](0x17a564.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17a5b4](0x17a5b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17a5dc](0x17a5dc.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17a608](0x17a608.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17a644](0x17a644.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17a688](0x17a688.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17a6a0](0x17a6a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17a6ec](0x17a6ec.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x17a714](0x17a714.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17a7e0](0x17a7e0.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17a804](0x17a804.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17a848](0x17a848.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17a880](0x17a880.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x17a894](0x17a894.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17a8a8](0x17a8a8.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17a8f8](0x17a8f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17a920](0x17a920.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17a94c](0x17a94c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17a988](0x17a988.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17a9cc](0x17a9cc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17a9e4](0x17a9e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17aa98](0x17aa98.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x17aad8](0x17aad8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17aaec](0x17aaec.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x17ab20](0x17ab20.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17ab34](0x17ab34.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17ab48](0x17ab48.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x17ab64](0x17ab64.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x17ab88](0x17ab88.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x17aba4](0x17aba4.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x17abc8](0x17abc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17abec](0x17abec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ac00](0x17ac00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ac14](0x17ac14.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17ac3c](0x17ac3c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17ac7c](0x17ac7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17acac](0x17acac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17acc0](0x17acc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17acd8](0x17acd8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17ad00](0x17ad00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17ad20](0x17ad20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17ad58](0x17ad58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ad6c](0x17ad6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ad80](0x17ad80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17ada8](0x17ada8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17ade8](0x17ade8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17ae18](0x17ae18.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17ae2c](0x17ae2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ae44](0x17ae44.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17ae6c](0x17ae6c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17ae8c](0x17ae8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17aeb4](0x17aeb4.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x17af0c](0x17af0c.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x17af80](0x17af80.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17af9c](0x17af9c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17afb8](0x17afb8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x17aff8](0x17aff8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17b00c](0x17b00c.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17b04c](0x17b04c.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x17b078](0x17b078.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17b0b4](0x17b0b4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x17b108](0x17b108.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x17b120](0x17b120.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x17b154](0x17b154.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x17b168](0x17b168.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x17b184](0x17b184.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17b1a8](0x17b1a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b1bc](0x17b1bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b1d0](0x17b1d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17b1f8](0x17b1f8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17b238](0x17b238.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17b268](0x17b268.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17b27c](0x17b27c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b294](0x17b294.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17b2bc](0x17b2bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17b2dc](0x17b2dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17b314](0x17b314.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17b328](0x17b328.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17b33c](0x17b33c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17b37c](0x17b37c.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17b3b8](0x17b3b8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x17b40c](0x17b40c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x17b424](0x17b424.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x17b458](0x17b458.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x17b46c](0x17b46c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x17b49c](0x17b49c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b4b0](0x17b4b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17b4f0](0x17b4f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x17b54c](0x17b54c.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17b580](0x17b580.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17b5b0](0x17b5b0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b5c8](0x17b5c8.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17b5e8](0x17b5e8.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17b614](0x17b614.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17b63c](0x17b63c.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17b660](0x17b660.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17b690](0x17b690.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17b6b4](0x17b6b4.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17b6dc](0x17b6dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17b70c](0x17b70c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17b72c](0x17b72c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17b758](0x17b758.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17b780](0x17b780.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17b7a4](0x17b7a4.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17b7d4](0x17b7d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17b7f8](0x17b7f8.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17b820](0x17b820.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17b850](0x17b850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b864](0x17b864.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b878](0x17b878.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17b8a0](0x17b8a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17b8e0](0x17b8e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17b910](0x17b910.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17b924](0x17b924.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b93c](0x17b93c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17b964](0x17b964.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17b984](0x17b984.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17b9ac](0x17b9ac.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x17ba04](0x17ba04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ba18](0x17ba18.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ba2c](0x17ba2c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17ba54](0x17ba54.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17ba94](0x17ba94.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17bac4](0x17bac4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17bad8](0x17bad8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17baf0](0x17baf0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17bb18](0x17bb18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17bb38](0x17bb38.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteHandler&gt;&gt;::construct&lt;mmi::ate::AteHandler,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17bb70](0x17bb70.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x17bbc8](0x17bbc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bbdc](0x17bbdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bbf0](0x17bbf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17bc18](0x17bc18.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17bc58](0x17bc58.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17bc88](0x17bc88.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17bc9c](0x17bc9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bcb4](0x17bcb4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17bcdc](0x17bcdc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17bcfc](0x17bcfc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;&gt;::construct&lt;mmi::ate::AteCPListener,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17bd34](0x17bd34.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x17bd48](0x17bd48.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17bd9c](0x17bd9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bdb0](0x17bdb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bdc4](0x17bdc4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17bdec](0x17bdec.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17be2c](0x17be2c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17be5c](0x17be5c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17be70](0x17be70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17be88](0x17be88.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17beb0](0x17beb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17bed0](0x17bed0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;&gt;::construct&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17bf08](0x17bf08.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bf1c](0x17bf1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bf30](0x17bf30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17bf58](0x17bf58.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17bf98](0x17bf98.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17bfc8](0x17bfc8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17bfdc](0x17bfdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bff4](0x17bff4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17c01c](0x17c01c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17c03c](0x17c03c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;&gt;::construct&lt;mmi::ate::AteListenHandler,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17c074](0x17c074.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17c088](0x17c088.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17c09c](0x17c09c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17c0c4](0x17c0c4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17c104](0x17c104.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17c134](0x17c134.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17c148](0x17c148.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17c160](0x17c160.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17c188](0x17c188.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17c1a8](0x17c1a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;&gt;::construct&lt;mmi::ate::AteInputEventListener,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17c1e0](0x17c1e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17c218](0x17c218.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17c250](0x17c250.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17c270](0x17c270.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17c29c](0x17c29c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17c2c4](0x17c2c4.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17c2e8](0x17c2e8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;,std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17c318](0x17c318.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17c33c](0x17c33c.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c364](0x17c364.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17c394](0x17c394.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17c3b4](0x17c3b4.c) | \`std::vector&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17c3e0](0x17c3e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17c408](0x17c408.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17c42c](0x17c42c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17c45c](0x17c45c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17c480](0x17c480.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c4a8](0x17c4a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17c4d8](0x17c4d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17c510](0x17c510.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x17c530](0x17c530.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17c544](0x17c544.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17c560](0x17c560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17c5bc](0x17c5bc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17c5d0](0x17c5d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17c5f4](0x17c5f4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17c61c](0x17c61c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17c638](0x17c638.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17c6ac](0x17c6ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17c6fc](0x17c6fc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17c710](0x17c710.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17c734](0x17c734.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17c75c](0x17c75c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17c778](0x17c778.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17c804](0x17c804.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x17c824](0x17c824.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x17c888](0x17c888.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x17c8b4](0x17c8b4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17c8c8](0x17c8c8.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17c8e4](0x17c8e4.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17c8f8](0x17c8f8.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17c950](0x17c950.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x17c9e8](0x17c9e8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x17ca34](0x17ca34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17ca84](0x17ca84.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17ca98](0x17ca98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17cabc](0x17cabc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::BtMacListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17cae4](0x17cae4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::BtMacListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17cb00](0x17cb00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17cb4c](0x17cb4c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17cb68](0x17cb68.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17cb7c](0x17cb7c.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17cbc8](0x17cbc8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x17cc60](0x17cc60.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x17ccac](0x17ccac.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17ccd4](0x17ccd4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17cd0c](0x17cd0c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x17cd38](0x17cd38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17cd5c](0x17cd5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17cd78](0x17cd78.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17cd8c](0x17cd8c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17cddc](0x17cddc.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x17ce00](0x17ce00.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17ce34](0x17ce34.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17ce7c](0x17ce7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17cea0](0x17cea0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17cebc](0x17cebc.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17ced0](0x17ced0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17cf20](0x17cf20.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x17cf44](0x17cf44.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17cf78](0x17cf78.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17cfc0](0x17cfc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17cfe4](0x17cfe4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17d048](0x17d048.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d05c](0x17d05c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d080](0x17d080.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17d0a8](0x17d0a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17d0c4](0x17d0c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d128](0x17d128.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x17d148](0x17d148.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17d1a4](0x17d1a4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d1b8](0x17d1b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d1dc](0x17d1dc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17d204](0x17d204.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17d220](0x17d220.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::construct&lt;mmi::ate::AteHandler,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d294](0x17d294.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x17d2b4](0x17d2b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17d304](0x17d304.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d318](0x17d318.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d33c](0x17d33c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteCPListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17d364](0x17d364.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteCPListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17d380](0x17d380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::construct&lt;mmi::ate::AteCPListener,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d3cc](0x17d3cc.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x17d3e0](0x17d3e0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x17d3f4](0x17d3f4.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17d428](0x17d428.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17d478](0x17d478.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d48c](0x17d48c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d4b0](0x17d4b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17d4d8](0x17d4d8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17d4f4](0x17d4f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::construct&lt;mmi::ate::AteRpcRequestHandler,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d540](0x17d540.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17d590](0x17d590.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d5a4](0x17d5a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d5c8](0x17d5c8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteListenHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17d5f0](0x17d5f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteListenHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17d60c](0x17d60c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::construct&lt;mmi::ate::AteListenHandler,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d658](0x17d658.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17d6a8](0x17d6a8.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d6bc](0x17d6bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d6e0](0x17d6e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17d708](0x17d708.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteInputEventListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17d724](0x17d724.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::construct&lt;mmi::ate::AteInputEventListener,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d770](0x17d770.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d808](0x17d808.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::construct&lt;mmi::ate::BtMacListener,mmi::ate::AteManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d854](0x17d854.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17d870](0x17d870.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17d884](0x17d884.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17d8d4](0x17d8d4.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x17d8f8](0x17d8f8.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;,std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17d92c](0x17d92c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17d974](0x17d974.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d998](0x17d998.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17d9b4](0x17d9b4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17d9c8](0x17d9c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17da18](0x17da18.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x17da3c](0x17da3c.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17da70](0x17da70.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17dab8](0x17dab8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17dadc](0x17dadc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17db78](0x17db78.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17db94](0x17db94.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x17dba8](0x17dba8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17dbc0](0x17dbc0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17dbd4](0x17dbd4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17dbe8](0x17dbe8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17dbfc](0x17dbfc.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17dc20](0x17dc20.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x17dc58](0x17dc58.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x17dc80](0x17dc80.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17dd00](0x17dd00.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17dd18](0x17dd18.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17dd34](0x17dd34.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17dd54](0x17dd54.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17dd78](0x17dd78.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17dd98](0x17dd98.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17ddc0](0x17ddc0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17ddd4](0x17ddd4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x17de10](0x17de10.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x17de84](0x17de84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17de98](0x17de98.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::BtMacListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17deac](0x17deac.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17dec4](0x17dec4.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17dee0](0x17dee0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17df04](0x17df04.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x17df40](0x17df40.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x17dfb4](0x17dfb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17dfcc](0x17dfcc.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17dff4](0x17dff4.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17e03c](0x17e03c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e050](0x17e050.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17e0f8](0x17e0f8.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17e10c](0x17e10c.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x17e12c](0x17e12c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e140](0x17e140.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17e1e8](0x17e1e8.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17e1fc](0x17e1fc.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x17e21c](0x17e21c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e23c](0x17e23c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e250](0x17e250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e270](0x17e270.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e284](0x17e284.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e298](0x17e298.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteCPListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e2ac](0x17e2ac.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x17e310](0x17e310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e324](0x17e324.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e338](0x17e338.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e34c](0x17e34c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteListenHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e360](0x17e360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e374](0x17e374.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteInputEventListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e388](0x17e388.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17e3a8](0x17e3a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x17e400](0x17e400.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e414](0x17e414.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;,std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17e4bc](0x17e4bc.c) | \`std::\_\_addressof&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17e4d0](0x17e4d0.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x17e4f0](0x17e4f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e504](0x17e504.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17e5ac](0x17e5ac.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17e5c0](0x17e5c0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x17e5e0](0x17e5e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e5f4](0x17e5f4.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x17e610](0x17e610.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e63c](0x17e63c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e650](0x17e650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e664](0x17e664.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17e6b4](0x17e6b4.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x17e6d0](0x17e6d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17e700](0x17e700.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x17e71c](0x17e71c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17e768](0x17e768.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17e77c](0x17e77c.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17e7d0](0x17e7d0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17e800](0x17e800.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x17e828](0x17e828.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17e840](0x17e840.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x17e888](0x17e888.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17e8b8](0x17e8b8.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x17e8e0](0x17e8e0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17e8f8](0x17e8f8.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x17e940](0x17e940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e954](0x17e954.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x17e9a4](0x17e9a4.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17e9d4](0x17e9d4.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x17e9fc](0x17e9fc.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17ea14](0x17ea14.c) | \`std::\_Construct&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x17ea5c](0x17ea5c.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17ea8c](0x17ea8c.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x17eab4](0x17eab4.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17eacc](0x17eacc.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;,std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x17eb14](0x17eb14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17eb28](0x17eb28.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x17eb44](0x17eb44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17eb68](0x17eb68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17eb7c](0x17eb7c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x17eb9c](0x17eb9c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x17ebb0](0x17ebb0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17ebe4](0x17ebe4.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17ebfc](0x17ebfc.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17ec3c](0x17ec3c.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17ec54](0x17ec54.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17ec94](0x17ec94.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ecbc](0x17ecbc.c) | \`std::move\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17ecd4](0x17ecd4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17ed14](0x17ed14.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::wifi::P2pGoProfile\_const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17ed2c](0x17ed2c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17ed6c](0x17ed6c.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x17edc4](0x17edc4.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17edf0](0x17edf0.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17ee20](0x17ee20.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ee50](0x17ee50.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x17ee94](0x17ee94.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x17eef0](0x17eef0.c) | \`mmi::ate::AteManagerService::\~AteManagerService\` | 析构 AteManagerService 对象。 | 已注释 | — |
| [0x17ef94](0x17ef94.c) | \`mmi::ate::AteManagerService::\~AteManagerService\` | 析构 AteManagerService 对象。 | 已注释 | — |
| [0x17efbc](0x17efbc.c) | \`mmi::ate::AteInputEventListener::\~AteInputEventListener\` | 析构 AteInputEventListener 对象。 | 已注释 | — |
| [0x17eff0](0x17eff0.c) | \`mmi::ate::AteInputEventListener::\~AteInputEventListener\` | 析构 AteInputEventListener 对象。 | 已注释 | — |
| [0x17f018](0x17f018.c) | \`mmi::ate::AteHandler::\~AteHandler\` | 析构 AteHandler 对象。 | 已注释 | — |
| [0x17f04c](0x17f04c.c) | \`mmi::ate::AteHandler::\~AteHandler\` | 析构 AteHandler 对象。 | 已注释 | — |
| [0x17f074](0x17f074.c) | \`mmi::ate::AteCPListener::\~AteCPListener\` | 析构 AteCPListener 对象。 | 已注释 | — |
| [0x17f0a8](0x17f0a8.c) | \`mmi::ate::AteCPListener::\~AteCPListener\` | 析构 AteCPListener 对象。 | 已注释 | — |
| [0x17f0d0](0x17f0d0.c) | \`mmi::ate::BtMacListener::\~BtMacListener\` | 析构 BtMacListener 对象。 | 已注释 | — |
| [0x17f104](0x17f104.c) | \`mmi::ate::BtMacListener::\~BtMacListener\` | 析构 BtMacListener 对象。 | 已注释 | — |
| [0x17f12c](0x17f12c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f16c](0x17f16c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f194](0x17f194.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17f1d8](0x17f1d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17f230](0x17f230.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17f278](0x17f278.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f2b8](0x17f2b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f2e0](0x17f2e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17f324](0x17f324.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17f37c](0x17f37c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17f3c4](0x17f3c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f404](0x17f404.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f42c](0x17f42c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17f470](0x17f470.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17f4c8](0x17f4c8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17f510](0x17f510.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f550](0x17f550.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f578](0x17f578.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17f5bc](0x17f5bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17f614](0x17f614.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17f65c](0x17f65c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f69c](0x17f69c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f6c4](0x17f6c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17f708](0x17f708.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17f760](0x17f760.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17f7a8](0x17f7a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f7e8](0x17f7e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f810](0x17f810.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17f854](0x17f854.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17f8ac](0x17f8ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17f8f4](0x17f8f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f934](0x17f934.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17f95c](0x17f95c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17f9a0](0x17f9a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17f9f8](0x17f9f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17fa40](0x17fa40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17fa80](0x17fa80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17faa8](0x17faa8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17faec](0x17faec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17fb44](0x17fb44.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17fb8c](0x17fb8c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17fbcc](0x17fbcc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17fbf4](0x17fbf4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x17fc38](0x17fc38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x17fc90](0x17fc90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17fcd8](0x17fcd8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteInputEventListener,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fcf4](0x17fcf4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteInputEventListener&gt;&gt;::destroy&lt;mmi::ate::AteInputEventListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fd1c](0x17fd1c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteListenHandler,std::allocator&lt;mmi::ate::AteListenHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fd38](0x17fd38.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteListenHandler&gt;&gt;::destroy&lt;mmi::ate::AteListenHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fd60](0x17fd60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcRequestHandler,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fd7c](0x17fd7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;&gt;::destroy&lt;mmi::ate::AteRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fda4](0x17fda4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteCPListener,std::allocator&lt;mmi::ate::AteCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fdc0](0x17fdc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteCPListener&gt;&gt;::destroy&lt;mmi::ate::AteCPListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fde8](0x17fde8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteHandler,std::allocator&lt;mmi::ate::AteHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fe04](0x17fe04.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteHandler&gt;&gt;::destroy&lt;mmi::ate::AteHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fe2c](0x17fe2c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fe48](0x17fe48.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fe70](0x17fe70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::BtMacListener,std::allocator&lt;mmi::ate::BtMacListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fe8c](0x17fe8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::BtMacListener&gt;&gt;::destroy&lt;mmi::ate::BtMacListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17feb4](0x17feb4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17fed0](0x17fed0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fef8](0x17fef8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17ff14](0x17ff14.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17ff3c](0x17ff3c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteInputEventListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17ff50](0x17ff50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteInputEventListener&gt;::destroy&lt;mmi::ate::AteInputEventListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17ff80](0x17ff80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteListenHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17ff94](0x17ff94.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteListenHandler&gt;::destroy&lt;mmi::ate::AteListenHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ffac](0x17ffac.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17ffc0](0x17ffc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcRequestHandler&gt;::destroy&lt;mmi::ate::AteRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ffd8](0x17ffd8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteCPListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17ffec](0x17ffec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteCPListener&gt;::destroy&lt;mmi::ate::AteCPListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x18001c](0x18001c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x180030](0x180030.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteHandler&gt;::destroy&lt;mmi::ate::AteHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x180060](0x180060.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x180074](0x180074.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x180098](0x180098.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::BtMacListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1800ac](0x1800ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::BtMacListener&gt;::destroy&lt;mmi::ate::BtMacListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1800dc](0x1800dc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1800f0](0x1800f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x180120](0x180120.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x180134](0x180134.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x180158](0x180158.c) | \`FUN\_00180158\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x180178](0x180178.c) | \`FUN\_00180178\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x1801b4](0x1801b4.c) | \`FUN\_001801b4\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1801f0](0x1801f0.c) | \`FUN\_001801f0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x180220](0x180220.c) | \`FUN\_00180220\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x180250](0x180250.c) | \`FUN\_00180250\` | 功能未能确认。 | 未确认 | — |
| [0x18028c](0x18028c.c) | \`FUN\_0018028c\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1802bc](0x1802bc.c) | \`FUN\_001802bc\` | 功能未能确认；函数体调用了 FUN\_00180158、FUN\_00180250。 | 未确认 | — |
| [0x180308](0x180308.c) | \`FUN\_00180308\` | 功能未能确认；函数体调用了 FUN\_00180158、FUN\_0018028c。 | 未确认 | — |
| [0x180358](0x180358.c) | \`mmi::ate::AteManager::AteManager\` | 构造 AteManager 对象。 | 已注释 | — |
| [0x180520](0x180520.c) | \`mmi::ate::AteManager::\~AteManager\` | 析构 AteManager 对象。 | 已注释 | — |
| [0x180628](0x180628.c) | \`mmi::ate::AteManager::\~AteManager\` | 析构 AteManager 对象。 | 已注释 | — |
| [0x180650](0x180650.c) | \`mmi::ate::AteManager::registerScreenColorObserver\` | AteManager：注册 ScreenColorObserver。 | 已注释 | — |
| [0x180838](0x180838.c) | \`mmi::ate::AteManager::unregisterScreenColorObserver\` | AteManager：注销 ScreenColorObserver。 | 已注释 | — |
| [0x1809a0](0x1809a0.c) | \`mmi::ate::AteManager::onRpcNotify\` | AteManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x180bd0](0x180bd0.c) | \`mmi::ate::defaultAteManager\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x180c8c](0x180c8c.c) | \`FUN\_00180c8c\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x180d78](0x180d78.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_00180c8c。 | 已注释 | — |
| [0x180d94](0x180d94.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x180dd4](0x180dd4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x180e64](0x180e64.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x180eac](0x180eac.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x180ecc](0x180ecc.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x180eec](0x180eec.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x180f0c](0x180f0c.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x180f34](0x180f34.c) | \`mmi::ate::AteRpcClientListener::AteRpcClientListener\` | 构造 AteRpcClientListener 对象。 | 已注释 | — |
| [0x180f78](0x180f78.c) | \`mmi::ate::AteRpcClientListener::onNotify\` | AteRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x181024](0x181024.c) | \`mmi::ate::IAteManager::IAteManager\` | 构造 IAteManager 对象。 | 已注释 | — |
| [0x18104c](0x18104c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x181070](0x181070.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x181090](0x181090.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x1810fc](0x1810fc.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x18111c](0x18111c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x181140](0x181140.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x181160](0x181160.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x181184](0x181184.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1811a4](0x1811a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1811ec](0x1811ec.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x181214](0x181214.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x181238](0x181238.c) | \`std::shared\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x181258](0x181258.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18127c](0x18127c.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x18129c](0x18129c.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1812e4](0x1812e4.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x18130c](0x18130c.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x181330](0x181330.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x18134c](0x18134c.c) | \`std::weak\_ptr&lt;mmi::ate::IAteManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x18136c](0x18136c.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x181390](0x181390.c) | \`std::shared\_ptr&lt;mmi::ate::IAteManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1813b0](0x1813b0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1813d4](0x1813d4.c) | \`std::shared\_ptr&lt;mmi::ate::AteManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1813f4](0x1813f4.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x181418](0x181418.c) | \`std::weak\_ptr&lt;mmi::ate::AteManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x181438](0x181438.c) | \`std::weak\_ptr&lt;mmi::ate::AteManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x181458](0x181458.c) | \`std::enable\_shared\_from\_this&lt;mmi::ate::AteManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x181478](0x181478.c) | \`std::enable\_shared\_from\_this&lt;mmi::ate::AteManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x181498](0x181498.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1814b8](0x1814b8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1814d8](0x1814d8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x181528](0x181528.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x181548](0x181548.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x18156c](0x18156c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1815a8](0x1815a8.c) | \`std::make\_shared&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x18160c](0x18160c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x181648](0x181648.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x181664](0x181664.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x181688](0x181688.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1816d4](0x1816d4.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x181704](0x181704.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x181728](0x181728.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x181750](0x181750.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x181794](0x181794.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1817ac](0x1817ac.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1817e0](0x1817e0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x18180c](0x18180c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x18183c](0x18183c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x181890](0x181890.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1818d0](0x1818d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x181910](0x181910.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::weak\_ptr&lt;mmi::ate::IScreenColorObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x181938](0x181938.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x181968](0x181968.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x1819ac](0x1819ac.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x1819e0](0x1819e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x181a08](0x181a08.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x181a20](0x181a20.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x181a68](0x181a68.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x181a84](0x181a84.c) | \`std::weak\_ptr&lt;mmi::ate::IAteManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x181ab8](0x181ab8.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x181adc](0x181adc.c) | \`std::make\_shared&lt;mmi::ate::AteManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x181b30](0x181b30.c) | \`std::shared\_ptr&lt;mmi::ate::IAteManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x181b6c](0x181b6c.c) | \`std::weak\_ptr&lt;mmi::ate::IAteManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x181b94](0x181b94.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x181bcc](0x181bcc.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x181bf8](0x181bf8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x181c24](0x181c24.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x181c44](0x181c44.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x181c64](0x181c64.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x181cb4](0x181cb4.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x181cc8](0x181cc8.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x181cf4](0x181cf4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x181d20](0x181d20.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x181d6c](0x181d6c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x181d80](0x181d80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x181dc4](0x181dc4.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x181de4](0x181de4.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x181e04](0x181e04.c) | \`std::forward&lt;mmi::ate::AteManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x181e18](0x181e18.c) | \`std::allocate\_shared&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x181e5c](0x181e5c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x181e70](0x181e70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x181eb4](0x181eb4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x181ed0](0x181ed0.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x181ee4](0x181ee4.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x181f44](0x181f44.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x181fa0](0x181fa0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x181fc8](0x181fc8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x181fdc](0x181fdc.c) | \`std::shared\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18200c](0x18200c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x18203c](0x18203c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x182080](0x182080.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x1820c0](0x1820c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x18216c](0x18216c.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x182184](0x182184.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1821cc](0x1821cc.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1821e0](0x1821e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x182280](0x182280.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x18229c](0x18229c.c) | \`std::shared\_ptr&lt;mmi::ate::IAteManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1822cc](0x1822cc.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1822ec](0x1822ec.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18230c](0x18230c.c) | \`std::allocate\_shared&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18233c](0x18233c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::ate::AteManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x182350](0x182350.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x182394](0x182394.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1823d4](0x1823d4.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x182444](0x182444.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x182460](0x182460.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x182498](0x182498.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1824b8](0x1824b8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1824f4](0x1824f4.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18251c](0x18251c.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x1827d0](0x1827d0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1827e4](0x1827e4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x182840](0x182840.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x182884](0x182884.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182898](0x182898.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1828ac](0x1828ac.c) | \`std::shared\_ptr&lt;mmi::ate::AteRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1828f8](0x1828f8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18290c](0x18290c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x182968](0x182968.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1829ac](0x1829ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1829c4](0x1829c4.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x182a30](0x182a30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x182a58](0x182a58.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x182a6c](0x182a6c.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x182ab4](0x182ab4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x182adc](0x182adc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x182b24](0x182b24.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x182b38](0x182b38.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x182b70](0x182b70.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x182d88](0x182d88.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x182dc0](0x182dc0.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x182e2c](0x182e2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182e40](0x182e40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182e54](0x182e54.c) | \`std::shared\_ptr&lt;mmi::ate::AteManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x182e84](0x182e84.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x182e98](0x182e98.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::ate::AteManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x182ef4](0x182ef4.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::IAteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x182f38](0x182f38.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x183090](0x183090.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1830b0](0x1830b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1830c4](0x1830c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1830f4](0x1830f4.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18313c](0x18313c.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1831c8](0x1831c8.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x183214](0x183214.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x183228](0x183228.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x18327c](0x18327c.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x183318](0x183318.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18332c](0x18332c.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x183380](0x183380.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1833e8](0x1833e8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x183420](0x183420.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x183434](0x183434.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x18349c](0x18349c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1834c0](0x1834c0.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1834e8](0x1834e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x183534](0x183534.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x183600](0x183600.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x183644](0x183644.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x18367c](0x18367c.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1836cc](0x1836cc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x183710](0x183710.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x183790](0x183790.c) | \`std::move&lt;mmi::ate::IAteManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1837a4](0x1837a4.c) | \`std::swap&lt;mmi::ate::IAteManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1837f8](0x1837f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18380c](0x18380c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x183830](0x183830.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x183844](0x183844.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x183864](0x183864.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x183898](0x183898.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,mmi::ate::AteManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1839bc](0x1839bc.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1839d4](0x1839d4.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x1839f4](0x1839f4.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x183a24](0x183a24.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x183a80](0x183a80.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x183aa0](0x183aa0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x183acc](0x183acc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x183af4](0x183af4.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x183b18](0x183b18.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x183b48](0x183b48.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x183c58](0x183c58.c) | \`std::\_\_shared\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::ate::AteManager,mmi::ate::AteManager&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x183ccc](0x183ccc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x183cf0](0x183cf0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x183d10](0x183d10.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x183d50](0x183d50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x183d98](0x183d98.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x183db8](0x183db8.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x183dcc](0x183dcc.c) | \`std::allocator&lt;mmi::ate::AteRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x183df4](0x183df4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x183e14](0x183e14.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x183e34](0x183e34.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183ee8](0x183ee8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x183f08](0x183f08.c) | \`std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x183f30](0x183f30.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x183fac](0x183fac.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x183fc0](0x183fc0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x183ff0](0x183ff0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x18400c](0x18400c.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x184020](0x184020.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x184070](0x184070.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x184094](0x184094.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1840c8](0x1840c8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::ate::AteManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1840ec](0x1840ec.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18410c](0x18410c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x18414c](0x18414c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x184194](0x184194.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1841b4](0x1841b4.c) | \`std::move&lt;std::allocator&lt;mmi::ate::AteManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1841c8](0x1841c8.c) | \`std::allocator&lt;mmi::ate::AteManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1841f0](0x1841f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x184210](0x184210.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x184230](0x184230.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1842d0](0x1842d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1842f0](0x1842f0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x184308](0x184308.c) | \`std::enable\_shared\_from\_this&lt;mmi::ate::AteManager&gt;::\_M\_weak\_assign&lt;mmi::ate::AteManager&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x184338](0x184338.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18434c](0x18434c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x184360](0x184360.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x184388](0x184388.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1843c8](0x1843c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1843f8](0x1843f8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18440c](0x18440c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x184424](0x184424.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x18444c](0x18444c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x18446c](0x18446c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;&gt;::construct&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1844a4](0x1844a4.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::IScreenColorObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1844f4](0x1844f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x184508](0x184508.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1845b0](0x1845b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1845c4](0x1845c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1845d8](0x1845d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x184600](0x184600.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x184640](0x184640.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x184670](0x184670.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x184684](0x184684.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18469c](0x18469c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1846c4](0x1846c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1846e4](0x1846e4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;::construct&lt;mmi::ate::AteManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x18470c](0x18470c.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x184764](0x184764.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1847b4](0x1847b4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1847c8](0x1847c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1847ec](0x1847ec.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x184814](0x184814.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x184830](0x184830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::construct&lt;mmi::ate::AteRpcClientListener,mmi::ate::AteManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x18487c](0x18487c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x1848cc](0x1848cc.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1848fc](0x1848fc.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x184924](0x184924.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x18493c](0x18493c.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;,std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x184984](0x184984.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1849e8](0x1849e8.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1849fc](0x1849fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x184a20](0x184a20.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x184a48](0x184a48.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x184a64](0x184a64.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::construct&lt;mmi::ate::AteManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x184ac4](0x184ac4.c) | \`std::\_\_weak\_ptr&lt;mmi::ate::AteManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x184ae4](0x184ae4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x184af8](0x184af8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x184b0c](0x184b0c.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::ate::IScreenColorObserver&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x184b24](0x184b24.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x184b64](0x184b64.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x184b84](0x184b84.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::ate::AteManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x184b98](0x184b98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x184bd8](0x184bd8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x184c00](0x184c00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x184c44](0x184c44.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x184c9c](0x184c9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |

<a id="range-4"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x184ce4](0x184ce4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x184d24](0x184d24.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x184d4c](0x184d4c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x184d90](0x184d90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x184de8](0x184de8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x184e30](0x184e30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteManager,std::allocator&lt;mmi::ate::AteManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x184e4c](0x184e4c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteManager&gt;&gt;::destroy&lt;mmi::ate::AteManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x184e74](0x184e74.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::ate::AteRpcClientListener,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x184e90](0x184e90.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::ate::AteRpcClientListener&gt;&gt;::destroy&lt;mmi::ate::AteRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x184eb8](0x184eb8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteManager&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x184ecc](0x184ecc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteManager&gt;::destroy&lt;mmi::ate::AteManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x184f00](0x184f00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::ate::AteRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x184f14](0x184f14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::ate::AteRpcClientListener&gt;::destroy&lt;mmi::ate::AteRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x184f30](0x184f30.c) | \`FUN\_00184f30\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x184f40](0x184f40.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1b3000](0x1b3000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3008](0x1b3008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3010](0x1b3010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3018](0x1b3018.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3020](0x1b3020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3028](0x1b3028.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3030](0x1b3030.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3038](0x1b3038.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3040](0x1b3040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3048](0x1b3048.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3050](0x1b3050.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3058](0x1b3058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3060](0x1b3060.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3068](0x1b3068.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3070](0x1b3070.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3078](0x1b3078.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3080](0x1b3080.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3088](0x1b3088.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3098](0x1b3098.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b30a0](0x1b30a0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b30b0](0x1b30b0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b30b8](0x1b30b8.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b30c0](0x1b30c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b30d0](0x1b30d0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b30d8](0x1b30d8.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b30e0](0x1b30e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b30e8](0x1b30e8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b30f0](0x1b30f0.c) | \`&lt;EXTERNAL&gt;::mmi::wifi::IWiFiManager::getDefault\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3100](0x1b3100.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3108](0x1b3108.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3110](0x1b3110.c) | \`&lt;EXTERNAL&gt;::mmi::bt::getClassicBtManagerInstance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3118](0x1b3118.c) | \`&lt;EXTERNAL&gt;::mmi::theme::defaultThemeManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3120](0x1b3120.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3128](0x1b3128.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3130](0x1b3130.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3138](0x1b3138.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3140](0x1b3140.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3148](0x1b3148.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3150](0x1b3150.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3158](0x1b3158.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3160](0x1b3160.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3168](0x1b3168.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3170](0x1b3170.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3178](0x1b3178.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3180](0x1b3180.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3188](0x1b3188.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3190](0x1b3190.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3198](0x1b3198.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b31a0](0x1b31a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b31a8](0x1b31a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b31b0](0x1b31b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b31b8](0x1b31b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b31c8](0x1b31c8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b31d0](0x1b31d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b31d8](0x1b31d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b31e0](0x1b31e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b31e8](0x1b31e8.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b31f0](0x1b31f0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b31f8](0x1b31f8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3200](0x1b3200.c) | \`&lt;EXTERNAL&gt;::mmi::settings::defaultSettingsManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3208](0x1b3208.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3210](0x1b3210.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3218](0x1b3218.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3220](0x1b3220.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3228](0x1b3228.c) | \`&lt;EXTERNAL&gt;::std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3230](0x1b3230.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3238](0x1b3238.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3240](0x1b3240.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3250](0x1b3250.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioEffectManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3258](0x1b3258.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3260](0x1b3260.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b3268](0x1b3268.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3270](0x1b3270.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3278](0x1b3278.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3280](0x1b3280.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3288](0x1b3288.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3290](0x1b3290.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b3298](0x1b3298.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b32a0](0x1b32a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b32a8](0x1b32a8.c) | \`&lt;EXTERNAL&gt;::mmi::input::IInputManager::getDefault\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b32b0](0x1b32b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b32b8](0x1b32b8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
