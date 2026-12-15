<!-- index_readmes.py -->

# libcfnet.so.1.0.0 · AArch64 · d3d3cc1001ee 函数索引

[上级组件](../README.md)

正文 3771 · 未确认 630 · 截断正文 136 · 无正文 1 · 外部符号 269 · 控制流预警 804

地址分段：[0x15b9d8–0x15f860](#range-0) · [0x15f870–0x165ccc](#range-1) · [0x165e08–0x175fc0](#range-2) · [0x17607c–0x1af318](#range-3) · [0x1af320–0x1af460](#range-4)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15b9d8](0x15b9d8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x15b9f0](0x15b9f0.c) | \`FUN\_0015b9f0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x15ba10](0x15ba10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15ba20](0x15ba20.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x15ba30](0x15ba30.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15ba40](0x15ba40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15ba50](0x15ba50.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15ba60](0x15ba60.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x15ba70](0x15ba70.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x15ba80](0x15ba80.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x15ba90](0x15ba90.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x15baa0](0x15baa0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_rightmost\` | 将调用转交给 \_M\_rightmost。 | 已注释 | — |
| [0x15bab0](0x15bab0.c) | \`mmi::net::NetLooperHandler::\~NetLooperHandler\` | 析构 NetLooperHandler 对象。 | 已注释 | — |
| [0x15bac0](0x15bac0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15bad0](0x15bad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15bae0](0x15bae0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetLooperHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15baf0](0x15baf0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x15bb00](0x15bb00.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15bb10](0x15bb10.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15bb20](0x15bb20.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x15bb30](0x15bb30.c) | \`&lt;EXTERNAL&gt;::std::operator&gt;&gt;\` | 将调用转发给外部函数 std::operator&gt;&gt;。 | 外部符号 | 调用约定未知 |
| [0x15bb40](0x15bb40.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15bb50](0x15bb50.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15bb60](0x15bb60.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15bb70](0x15bb70.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x15bb80](0x15bb80.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15bb90](0x15bb90.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15bba0](0x15bba0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15bbb0](0x15bbb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15bbc0](0x15bbc0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x15bbd0](0x15bbd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15bbe0](0x15bbe0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15bbf0](0x15bbf0.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15bc00](0x15bc00.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x15bc10](0x15bc10.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x15bc20](0x15bc20.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15bc30](0x15bc30.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15bc40](0x15bc40.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x15bc50](0x15bc50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15bc60](0x15bc60.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x15bc70](0x15bc70.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15bc80](0x15bc80.c) | \`std::make\_shared&lt;mmi::net::NetRpcClientListener,mmi::net::NetManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15bc90](0x15bc90.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15bca0](0x15bca0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15bcb0](0x15bcb0.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x15bcc0](0x15bcc0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x15bcd0](0x15bcd0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15bce0](0x15bce0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15bcf0](0x15bcf0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15bd00](0x15bd00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15bd10](0x15bd10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::destroy&lt;mmi::net::NetManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15bd20](0x15bd20.c) | \`std::allocate\_shared&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15bd30](0x15bd30.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15bd40](0x15bd40.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15bd50](0x15bd50.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15bd60](0x15bd60.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15bd70](0x15bd70.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15bd80](0x15bd80.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15bd90](0x15bd90.c) | \`mmi::utils::CFPromise&lt;bool&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x15bda0](0x15bda0.c) | \`&lt;EXTERNAL&gt;::std::ios::operator!\` | 将调用转发给外部函数 std::ios::operator!。 | 外部符号 | — |
| [0x15bdb0](0x15bdb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15bdc0](0x15bdc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15bdd0](0x15bdd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15bde0](0x15bde0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15bdf0](0x15bdf0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_hint\_unique\_pos，不传入参数。 | 已注释 | — |
| [0x15be00](0x15be00.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x15be10](0x15be10.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15be20](0x15be20.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x15be30](0x15be30.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15be40](0x15be40.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15be50](0x15be50.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15be60](0x15be60.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x15be70](0x15be70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x15be80](0x15be80.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15be90](0x15be90.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15bea0](0x15bea0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15beb0](0x15beb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15bec0](0x15bec0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15bed0](0x15bed0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15bee0](0x15bee0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x15bef0](0x15bef0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15bf00](0x15bf00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x15bf10](0x15bf10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15bf20](0x15bf20.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15bf30](0x15bf30.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15bf40](0x15bf40.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15bf50](0x15bf50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15bf60](0x15bf60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15bf70](0x15bf70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x15bf80](0x15bf80.c) | \`std::get&lt;1ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15bf90](0x15bf90.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x15bfa0](0x15bfa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15bfb0](0x15bfb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15bfc0](0x15bfc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15bfd0](0x15bfd0.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15bfe0](0x15bfe0.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15bff0](0x15bff0.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15c000](0x15c000.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_construct&lt;bool&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x15c010](0x15c010.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x15c020](0x15c020.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x15c030](0x15c030.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c040](0x15c040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15c050](0x15c050.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c060](0x15c060.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x15c070](0x15c070.c) | \`std::move&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15c080](0x15c080.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x15c090](0x15c090.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15c0a0](0x15c0a0.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x15c0b0](0x15c0b0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x15c0c0](0x15c0c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15c0d0](0x15c0d0.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15c0e0](0x15c0e0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c0f0](0x15c0f0.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15c100](0x15c100.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15c110](0x15c110.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x15c120](0x15c120.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15c130](0x15c130.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15c140](0x15c140.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c150](0x15c150.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c160](0x15c160.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15c170](0x15c170.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15c180](0x15c180.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetRpcRequestHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c190](0x15c190.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15c1a0](0x15c1a0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15c1b0](0x15c1b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 将调用转发给外部函数 mmi::utils::Message::findString。 | 外部符号 | 调用约定未知 |
| [0x15c1c0](0x15c1c0.c) | \`std::forward&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15c1d0](0x15c1d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15c1e0](0x15c1e0.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15c1f0](0x15c1f0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15c200](0x15c200.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15c210](0x15c210.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;::destroy&lt;mmi::net::NetManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15c220](0x15c220.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c230](0x15c230.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x15c240](0x15c240.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15c250](0x15c250.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15c260](0x15c260.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15c270](0x15c270.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c280](0x15c280.c) | \`std::optional&lt;bool&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x15c290](0x15c290.c) | \`std::optional&lt;bool&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x15c2a0](0x15c2a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15c2b0](0x15c2b0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x15c2c0](0x15c2c0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15c2d0](0x15c2d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15c2e0](0x15c2e0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c2f0](0x15c2f0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15c300](0x15c300.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15c310](0x15c310.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x15c320](0x15c320.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15c330](0x15c330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15c340](0x15c340.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::net::INetObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15c350](0x15c350.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x15c360](0x15c360.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15c370](0x15c370.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x15c380](0x15c380.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x15c390](0x15c390.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x15c3a0](0x15c3a0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x15c3b0](0x15c3b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15c3c0](0x15c3c0.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator=\` | 将调用转发给外部函数 Json::Value::operator=。 | 外部符号 | — |
| [0x15c3d0](0x15c3d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x15c3e0](0x15c3e0.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x15c3f0](0x15c3f0.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x15c400](0x15c400.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c410](0x15c410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15c420](0x15c420.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c430](0x15c430.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x15c440](0x15c440.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15c450](0x15c450.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15c460](0x15c460.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15c470](0x15c470.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15c480](0x15c480.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[26\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15c490](0x15c490.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15c4a0](0x15c4a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15c4b0](0x15c4b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15c4c0](0x15c4c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15c4d0](0x15c4d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15c4e0](0x15c4e0.c) | \`std::forward&lt;std::\_Rb\_tree\_node\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15c4f0](0x15c4f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15c500](0x15c500.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x15c510](0x15c510.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x15c520](0x15c520.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15c530](0x15c530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15c540](0x15c540.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15c550](0x15c550.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x15c560](0x15c560.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15c570](0x15c570.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15c580](0x15c580.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15c590](0x15c590.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15c5a0](0x15c5a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15c5b0](0x15c5b0.c) | \`std::\_Rb\_tree\_header::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x15c5c0](0x15c5c0.c) | \`std::shared\_ptr&lt;mmi::net::NetManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15c5d0](0x15c5d0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c5e0](0x15c5e0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x15c5f0](0x15c5f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetLooperHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15c600](0x15c600.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c610](0x15c610.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15c620](0x15c620.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x15c630](0x15c630.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c640](0x15c640.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c650](0x15c650.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetManager&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15c660](0x15c660.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15c670](0x15c670.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15c680](0x15c680.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15c690](0x15c690.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x15c6a0](0x15c6a0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;FirmInfo\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c6b0](0x15c6b0.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c6c0](0x15c6c0.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x15c6d0](0x15c6d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x15c6e0](0x15c6e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15c6f0](0x15c6f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15c700](0x15c700.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x15c710](0x15c710.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15c720](0x15c720.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15c730](0x15c730.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x15c740](0x15c740.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x15c750](0x15c750.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[25\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15c760](0x15c760.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15c770](0x15c770.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15c780](0x15c780.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15c790](0x15c790.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15c7a0](0x15c7a0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15c7b0](0x15c7b0.c) | \`std::operator\|\` | 功能未能确认。 | 未确认 | — |
| [0x15c7c0](0x15c7c0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x15c7d0](0x15c7d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15c7e0](0x15c7e0.c) | \`UpgradeDetailInfo::\~UpgradeDetailInfo\` | 析构 UpgradeDetailInfo 对象。 | 已注释 | — |
| [0x15c7f0](0x15c7f0.c) | \`std::weak\_ptr&lt;mmi::net::NetManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x15c800](0x15c800.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15c810](0x15c810.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x15c820](0x15c820.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c830](0x15c830.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15c840](0x15c840.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15c850](0x15c850.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15c860](0x15c860.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c870](0x15c870.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x15c880](0x15c880.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15c890](0x15c890.c) | \`std::swap&lt;mmi::net::INetManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15c8a0](0x15c8a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15c8b0](0x15c8b0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15c8c0](0x15c8c0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x15c8d0](0x15c8d0.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15c8e0](0x15c8e0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15c8f0](0x15c8f0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetRpcClientListener,mmi::net::NetRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c900](0x15c900.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x15c910](0x15c910.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15c920](0x15c920.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x15c930](0x15c930.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15c940](0x15c940.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c950](0x15c950.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15c960](0x15c960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15c970](0x15c970.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c980](0x15c980.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15c990](0x15c990.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x15c9a0](0x15c9a0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15c9b0](0x15c9b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x15c9c0](0x15c9c0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c9d0](0x15c9d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15c9e0](0x15c9e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15c9f0](0x15c9f0.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x15ca00](0x15ca00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15ca10](0x15ca10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15ca20](0x15ca20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15ca30](0x15ca30.c) | \`std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15ca40](0x15ca40.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;::construct&lt;mmi::net::NetManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15ca50](0x15ca50.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x15ca60](0x15ca60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15ca70](0x15ca70.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15ca80](0x15ca80.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15ca90](0x15ca90.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x15caa0](0x15caa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15cab0](0x15cab0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[32\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15cac0](0x15cac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15cad0](0x15cad0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15cae0](0x15cae0.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15caf0](0x15caf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15cb00](0x15cb00.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x15cb10](0x15cb10.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x15cb20](0x15cb20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15cb30](0x15cb30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15cb40](0x15cb40.c) | \`std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x15cb50](0x15cb50.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x15cb60](0x15cb60.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15cb70](0x15cb70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15cb80](0x15cb80.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15cb90](0x15cb90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15cba0](0x15cba0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15cbb0](0x15cbb0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15cbc0](0x15cbc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15cbd0](0x15cbd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15cbe0](0x15cbe0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15cbf0](0x15cbf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15cc00](0x15cc00.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15cc10](0x15cc10.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15cc20](0x15cc20.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15cc30](0x15cc30.c) | \`&lt;EXTERNAL&gt;::Json::Value::\~Value\` | 功能未能确认；本地入口关联外部符号 Json::Value::\~Value。 | 外部符号 | — |
| [0x15cc40](0x15cc40.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15cc50](0x15cc50.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15cc60](0x15cc60.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15cc70](0x15cc70.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15cc80](0x15cc80.c) | \`&lt;EXTERNAL&gt;::strcat\` | 将调用转发给外部函数 strcat。 | 外部符号 | 调用约定未知 |
| [0x15cc90](0x15cc90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15cca0](0x15cca0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15ccb0](0x15ccb0.c) | \`std::shared\_ptr&lt;mmi::net::NetLooperHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15ccc0](0x15ccc0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_end\` | 将调用转交给 \_M\_end。 | 已注释 | — |
| [0x15ccd0](0x15ccd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15cce0](0x15cce0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ccf0](0x15ccf0.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15cd00](0x15cd00.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[23\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15cd10](0x15cd10.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15cd20](0x15cd20.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15cd30](0x15cd30.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15cd40](0x15cd40.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x15cd50](0x15cd50.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15cd60](0x15cd60.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x15cd70](0x15cd70.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15cd80](0x15cd80.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x15cd90](0x15cd90.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15cda0](0x15cda0.c) | \`&lt;EXTERNAL&gt;::htons\` | 将调用转发给外部函数 htons。 | 外部符号 | 调用约定未知 |
| [0x15cdb0](0x15cdb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15cdc0](0x15cdc0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15cdd0](0x15cdd0.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x15cde0](0x15cde0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15cdf0](0x15cdf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15ce00](0x15ce00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15ce10](0x15ce10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15ce20](0x15ce20.c) | \`std::allocator&lt;FirmInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ce30](0x15ce30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15ce40](0x15ce40.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15ce50](0x15ce50.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15ce60](0x15ce60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15ce70](0x15ce70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x15ce80](0x15ce80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15ce90](0x15ce90.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15cea0](0x15cea0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x15ceb0](0x15ceb0.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x15cec0](0x15cec0.c) | \`std::\_\_addressof&lt;bool&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15ced0](0x15ced0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15cee0](0x15cee0.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x15cef0](0x15cef0.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15cf00](0x15cf00.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x15cf10](0x15cf10.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x15cf20](0x15cf20.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_unique\_pos。 | 已注释 | — |
| [0x15cf30](0x15cf30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15cf40](0x15cf40.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15cf50](0x15cf50.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::\_Alloc\_node\` | 构造 \_Alloc\_node 对象。 | 已注释 | — |
| [0x15cf60](0x15cf60.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::operator\[\]\` | 将调用转发给外部函数 Json::StreamWriterBuilder::operator\[\]。 | 外部符号 | — |
| [0x15cf70](0x15cf70.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15cf80](0x15cf80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15cf90](0x15cf90.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15cfa0](0x15cfa0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15cfb0](0x15cfb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15cfc0](0x15cfc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15cfd0](0x15cfd0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15cfe0](0x15cfe0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x15cff0](0x15cff0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x15d000](0x15d000.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x15d010](0x15d010.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15d020](0x15d020.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15d030](0x15d030.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15d040](0x15d040.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x15d050](0x15d050.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x15d060](0x15d060.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15d070](0x15d070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15d080](0x15d080.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x15d090](0x15d090.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d0a0](0x15d0a0.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d0b0](0x15d0b0.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15d0c0](0x15d0c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15d0d0](0x15d0d0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15d0e0](0x15d0e0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x15d0f0](0x15d0f0.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d100](0x15d100.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d110](0x15d110.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x15d120](0x15d120.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 将调用转发给外部函数 mmi::utils::Message::post。 | 外部符号 | 调用约定未知 |
| [0x15d130](0x15d130.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15d140](0x15d140.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15d150](0x15d150.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x15d160](0x15d160.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d170](0x15d170.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d180](0x15d180.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15d190](0x15d190.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x15d1a0](0x15d1a0.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x15d1b0](0x15d1b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15d1c0](0x15d1c0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x15d1d0](0x15d1d0.c) | \`std::weak\_ptr&lt;mmi::net::INetManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x15d1e0](0x15d1e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15d1f0](0x15d1f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d200](0x15d200.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d210](0x15d210.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d220](0x15d220.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d230](0x15d230.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d240](0x15d240.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15d250](0x15d250.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d260](0x15d260.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15d270](0x15d270.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15d280](0x15d280.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d290](0x15d290.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x15d2a0](0x15d2a0.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | — |
| [0x15d2b0](0x15d2b0.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x15d2c0](0x15d2c0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x15d2d0](0x15d2d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15d2e0](0x15d2e0.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d2f0](0x15d2f0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15d300](0x15d300.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15d310](0x15d310.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15d320](0x15d320.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15d330](0x15d330.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15d340](0x15d340.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x15d350](0x15d350.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x15d360](0x15d360.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d370](0x15d370.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x15d380](0x15d380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15d390](0x15d390.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d3a0](0x15d3a0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15d3b0](0x15d3b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15d3c0](0x15d3c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15d3d0](0x15d3d0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x15d3e0](0x15d3e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15d3f0](0x15d3f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15d400](0x15d400.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15d410](0x15d410.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15d420](0x15d420.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15d430](0x15d430.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15d440](0x15d440.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d450](0x15d450.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d460](0x15d460.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x15d470](0x15d470.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15d480](0x15d480.c) | \`std::\_Rb\_tree\_header::\_Rb\_tree\_header\` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x15d490](0x15d490.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d4a0](0x15d4a0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x15d4b0](0x15d4b0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d4c0](0x15d4c0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15d4d0](0x15d4d0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15d4e0](0x15d4e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15d4f0](0x15d4f0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15d500](0x15d500.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d510](0x15d510.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d520](0x15d520.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15d530](0x15d530.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15d540](0x15d540.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15d550](0x15d550.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15d560](0x15d560.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x15d570](0x15d570.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15d580](0x15d580.c) | \`std::default\_delete&lt;Json::StreamWriter&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x15d590](0x15d590.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d5a0](0x15d5a0.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15d5b0](0x15d5b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15d5c0](0x15d5c0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x15d5d0](0x15d5d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x15d5e0](0x15d5e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15d5f0](0x15d5f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15d600](0x15d600.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15d610](0x15d610.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15d620](0x15d620.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x15d630](0x15d630.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15d640](0x15d640.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d650](0x15d650.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x15d660](0x15d660.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15d670](0x15d670.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x15d680](0x15d680.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15d690](0x15d690.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d6a0](0x15d6a0.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15d6b0](0x15d6b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15d6c0](0x15d6c0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 将调用转交给 \_S\_value。 | 已注释 | — |
| [0x15d6d0](0x15d6d0.c) | \`std::\_Destroy&lt;FirmInfo\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15d6e0](0x15d6e0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 将调用转发给外部函数 std::ofstream::ofstream。 | 外部符号 | — |
| [0x15d6f0](0x15d6f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15d700](0x15d700.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x15d710](0x15d710.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15d720](0x15d720.c) | \`mmi::utils::CFFuture&lt;bool&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x15d730](0x15d730.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15d740](0x15d740.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15d750](0x15d750.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15d760](0x15d760.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15d770](0x15d770.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x15d780](0x15d780.c) | \`std::forward&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15d790](0x15d790.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15d7a0](0x15d7a0.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManagerService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x15d7b0](0x15d7b0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_destroy\_node\` | 将调用转交给 \_M\_destroy\_node。 | 已注释 | — |
| [0x15d7c0](0x15d7c0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x15d7d0](0x15d7d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x15d7e0](0x15d7e0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15d7f0](0x15d7f0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x15d800](0x15d800.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15d810](0x15d810.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15d820](0x15d820.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15d830](0x15d830.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15d840](0x15d840.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x15d850](0x15d850.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15d860](0x15d860.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x15d870](0x15d870.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x15d880](0x15d880.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15d890](0x15d890.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_left\` | 将调用转交给 \_S\_left。 | 已注释 | — |
| [0x15d8a0](0x15d8a0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15d8b0](0x15d8b0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x15d8c0](0x15d8c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15d8d0](0x15d8d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15d8e0](0x15d8e0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x15d8f0](0x15d8f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15d900](0x15d900.c) | \`mmi::net::INetManager::\~INetManager\` | 析构 INetManager 对象。 | 已注释 | — |
| [0x15d910](0x15d910.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15d920](0x15d920.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15d930](0x15d930.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15d940](0x15d940.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x15d950](0x15d950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15d960](0x15d960.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x15d970](0x15d970.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x15d980](0x15d980.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15d990](0x15d990.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15d9a0](0x15d9a0.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 将调用转发给外部函数 shutdown。 | 外部符号 | 调用约定未知 |
| [0x15d9b0](0x15d9b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x15d9c0](0x15d9c0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x15d9d0](0x15d9d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15d9e0](0x15d9e0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x15d9f0](0x15d9f0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x15da00](0x15da00.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x15da10](0x15da10.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::defaultUpgradeManager\` | 将调用转发给外部函数 mmi::upgrade::defaultUpgradeManager。 | 外部符号 | 调用约定未知 |
| [0x15da20](0x15da20.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15da30](0x15da30.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15da40](0x15da40.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15da50](0x15da50.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x15da60](0x15da60.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\~\_Rb\_tree\_impl\` | 析构 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x15da70](0x15da70.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15da80](0x15da80.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15da90](0x15da90.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x15daa0](0x15daa0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x15dab0](0x15dab0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15dac0](0x15dac0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15dad0](0x15dad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15dae0](0x15dae0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x15daf0](0x15daf0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x15db00](0x15db00.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::net::NetLooperHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15db10](0x15db10.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_node\` | 将调用转交给 \_M\_get\_node。 | 已注释 | — |
| [0x15db20](0x15db20.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x15db30](0x15db30.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15db40](0x15db40.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x15db50](0x15db50.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x15db60](0x15db60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15db70](0x15db70.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15db80](0x15db80.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x15db90](0x15db90.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15dba0](0x15dba0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x15dbb0](0x15dbb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15dbc0](0x15dbc0.c) | \`&lt;EXTERNAL&gt;::send\` | 将调用转发给外部函数 send。 | 外部符号 | 调用约定未知 |
| [0x15dbd0](0x15dbd0.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15dbe0](0x15dbe0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x15dbf0](0x15dbf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15dc00](0x15dc00.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x15dc10](0x15dc10.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15dc20](0x15dc20.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x15dc30](0x15dc30.c) | \`std::forward&lt;bool\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15dc40](0x15dc40.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x15dc50](0x15dc50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15dc60](0x15dc60.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15dc70](0x15dc70.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15dc80](0x15dc80.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x15dc90](0x15dc90.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x15dca0](0x15dca0.c) | \`std::\_\_addressof&lt;FirmInfo&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15dcb0](0x15dcb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15dcc0](0x15dcc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15dcd0](0x15dcd0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15dce0](0x15dce0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15dcf0](0x15dcf0.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15dd00](0x15dd00.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15dd10](0x15dd10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15dd20](0x15dd20.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::StreamWriterBuilder\` | 将调用转发给外部函数 Json::StreamWriterBuilder::StreamWriterBuilder。 | 外部符号 | — |
| [0x15dd30](0x15dd30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15dd40](0x15dd40.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x15dd50](0x15dd50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15dd60](0x15dd60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15dd70](0x15dd70.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15dd80](0x15dd80.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15dd90](0x15dd90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15dda0](0x15dda0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ddb0](0x15ddb0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x15ddc0](0x15ddc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;bool&gt;,mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ddd0](0x15ddd0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15dde0](0x15dde0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x15ddf0](0x15ddf0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15de00](0x15de00.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::weak\_ptr&lt;mmi::net::INetObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x15de10](0x15de10.c) | \`std::weak\_ptr&lt;mmi::net::NetManagerService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x15de20](0x15de20.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x15de30](0x15de30.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 将调用转交给 \_S\_key。 | 已注释 | — |
| [0x15de40](0x15de40.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15de50](0x15de50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15de60](0x15de60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15de70](0x15de70.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15de80](0x15de80.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x15de90](0x15de90.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15dea0](0x15dea0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15deb0](0x15deb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15dec0](0x15dec0.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ded0](0x15ded0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15dee0](0x15dee0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15def0](0x15def0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x15df00](0x15df00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15df10](0x15df10.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15df20](0x15df20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15df30](0x15df30.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_put\_node\` | 将调用转交给 \_M\_put\_node。 | 已注释 | — |
| [0x15df40](0x15df40.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x15df50](0x15df50.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15df60](0x15df60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15df70](0x15df70.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x15df80](0x15df80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15df90](0x15df90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15dfa0](0x15dfa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15dfb0](0x15dfb0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15dfc0](0x15dfc0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15dfd0](0x15dfd0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15dfe0](0x15dfe0.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeUtils::mkdir\_p\` | 将调用转发给外部函数 mmi::upgrade::UpgradeUtils::mkdir\_p。 | 外部符号 | 调用约定未知 |
| [0x15dff0](0x15dff0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e000](0x15e000.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15e010](0x15e010.c) | \`std::optional&lt;bool&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x15e020](0x15e020.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e030](0x15e030.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15e040](0x15e040.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetLooperHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15e050](0x15e050.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15e060](0x15e060.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x15e070](0x15e070.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15e080](0x15e080.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x15e090](0x15e090.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;&gt;::construct&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15e0a0](0x15e0a0.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e0b0](0x15e0b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x15e0c0](0x15e0c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15e0d0](0x15e0d0.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15e0e0](0x15e0e0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e0f0](0x15e0f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::destroy&lt;mmi::net::NetRpcRequestHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15e100](0x15e100.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[22\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15e110](0x15e110.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15e120](0x15e120.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15e130](0x15e130.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::operator()\` | \_Alloc\_node：执行函数调用运算。 | 已注释 | — |
| [0x15e140](0x15e140.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x15e150](0x15e150.c) | \`std::\_Optional\_base&lt;bool&gt;::operator=\` | \_Optional\_base：执行赋值操作。 | 已注释 | — |
| [0x15e160](0x15e160.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15e170](0x15e170.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x15e180](0x15e180.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x15e190](0x15e190.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_construct\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e1a0](0x15e1a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15e1b0](0x15e1b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x15e1c0](0x15e1c0.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x15e1d0](0x15e1d0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x15e1e0](0x15e1e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15e1f0](0x15e1f0.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e200](0x15e200.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e210](0x15e210.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x15e220](0x15e220.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15e230](0x15e230.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x15e240](0x15e240.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15e250](0x15e250.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x15e260](0x15e260.c) | \`\_\_gnu\_cxx::new\_allocator&lt;FirmInfo&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15e270](0x15e270.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x15e280](0x15e280.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15e290](0x15e290.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15e2a0](0x15e2a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15e2b0](0x15e2b0.c) | \`mmi::net::NetRpcClientListener::NetRpcClientListener\` | 构造 NetRpcClientListener 对象。 | 已注释 | — |
| [0x15e2c0](0x15e2c0.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x15e2d0](0x15e2d0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e2e0](0x15e2e0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e2f0](0x15e2f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x15e300](0x15e300.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x15e310](0x15e310.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15e320](0x15e320.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15e330](0x15e330.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15e340](0x15e340.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x15e350](0x15e350.c) | \`std::move&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e360](0x15e360.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15e370](0x15e370.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；本地入口关联外部符号 operator.new\[\]。 | 外部符号 | 调用约定未知 |
| [0x15e380](0x15e380.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_leftmost\` | 将调用转交给 \_M\_leftmost。 | 已注释 | — |
| [0x15e390](0x15e390.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::istringstream\` | 将调用转发给外部函数 std::\_\_cxx11::istringstream::istringstream。 | 外部符号 | — |
| [0x15e3a0](0x15e3a0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15e3b0](0x15e3b0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x15e3c0](0x15e3c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15e3d0](0x15e3d0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x15e3e0](0x15e3e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15e3f0](0x15e3f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15e400](0x15e400.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15e410](0x15e410.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x15e420](0x15e420.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e430](0x15e430.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x15e440](0x15e440.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e450](0x15e450.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e460](0x15e460.c) | \`std::optional&lt;bool&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x15e470](0x15e470.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[16\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15e480](0x15e480.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x15e490](0x15e490.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15e4a0](0x15e4a0.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x15e4b0](0x15e4b0.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x15e4c0](0x15e4c0.c) | \`mmi::net::NetManagerService::\~NetManagerService\` | 析构 NetManagerService 对象。 | 已注释 | — |
| [0x15e4d0](0x15e4d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x15e4e0](0x15e4e0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e4f0](0x15e4f0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15e500](0x15e500.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15e510](0x15e510.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x15e520](0x15e520.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15e530](0x15e530.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15e540](0x15e540.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x15e550](0x15e550.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15e560](0x15e560.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e570](0x15e570.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15e580](0x15e580.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x15e590](0x15e590.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x15e5a0](0x15e5a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e5b0](0x15e5b0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x15e5c0](0x15e5c0.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e5d0](0x15e5d0.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e5e0](0x15e5e0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x15e5f0](0x15e5f0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x15e600](0x15e600.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15e610](0x15e610.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e620](0x15e620.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x15e630](0x15e630.c) | \`&lt;EXTERNAL&gt;::std::ostream::flush\` | 将调用转发给外部函数 std::ostream::flush。 | 外部符号 | 调用约定未知 |
| [0x15e640](0x15e640.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15e650](0x15e650.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15e660](0x15e660.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x15e670](0x15e670.c) | \`std::weak\_ptr&lt;mmi::net::NetManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x15e680](0x15e680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15e690](0x15e690.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e6a0](0x15e6a0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e6b0](0x15e6b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15e6c0](0x15e6c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15e6d0](0x15e6d0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15e6e0](0x15e6e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15e6f0](0x15e6f0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x15e700](0x15e700.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15e710](0x15e710.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e720](0x15e720.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x15e730](0x15e730.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15e740](0x15e740.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e750](0x15e750.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x15e760](0x15e760.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15e770](0x15e770.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x15e780](0x15e780.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 将调用转发给外部函数 inet\_ntop。 | 外部符号 | 调用约定未知 |
| [0x15e790](0x15e790.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15e7a0](0x15e7a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e7b0](0x15e7b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e7c0](0x15e7c0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15e7d0](0x15e7d0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x15e7e0](0x15e7e0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x15e7f0](0x15e7f0.c) | \`&lt;EXTERNAL&gt;::Json::Value::append\` | 将调用转发给外部函数 Json::Value::append。 | 外部符号 | 调用约定未知 |
| [0x15e800](0x15e800.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15e810](0x15e810.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15e820](0x15e820.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e830](0x15e830.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15e840](0x15e840.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15e850](0x15e850.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15e860](0x15e860.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x15e870](0x15e870.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15e880](0x15e880.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x15e890](0x15e890.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15e8a0](0x15e8a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15e8b0](0x15e8b0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15e8c0](0x15e8c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15e8d0](0x15e8d0.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x15e8e0](0x15e8e0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x15e8f0](0x15e8f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::destroy&lt;mmi::net::NetLooperHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15e900](0x15e900.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x15e910](0x15e910.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15e920](0x15e920.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15e930](0x15e930.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15e940](0x15e940.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15e950](0x15e950.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15e960](0x15e960.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15e970](0x15e970.c) | \`std::allocator&lt;FirmInfo&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15e980](0x15e980.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15e990](0x15e990.c) | \`std::swap&lt;mmi::upgrade::IUpgradeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15e9a0](0x15e9a0.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x15e9b0](0x15e9b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15e9c0](0x15e9c0.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x15e9d0](0x15e9d0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetLooperHandler,mmi::net::NetLooperHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15e9e0](0x15e9e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15e9f0](0x15e9f0.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x15ea00](0x15ea00.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15ea10](0x15ea10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15ea20](0x15ea20.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x15ea30](0x15ea30.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ea40](0x15ea40.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x15ea50](0x15ea50.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15ea60](0x15ea60.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x15ea70](0x15ea70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ea80](0x15ea80.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x15ea90](0x15ea90.c) | \`mmi::net::NetManagerService::isNumber\` | 将调用转交给 isNumber。 | 已注释 | — |
| [0x15eaa0](0x15eaa0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15eab0](0x15eab0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 将调用转交给 \_S\_propagate\_on\_move\_assign，不传入参数。 | 已注释 | — |
| [0x15eac0](0x15eac0.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x15ead0](0x15ead0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15eae0](0x15eae0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::\~istringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::istringstream::\~istringstream。 | 外部符号 | — |
| [0x15eaf0](0x15eaf0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x15eb00](0x15eb00.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x15eb10](0x15eb10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15eb20](0x15eb20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15eb30](0x15eb30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15eb40](0x15eb40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15eb50](0x15eb50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15eb60](0x15eb60.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15eb70](0x15eb70.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x15eb80](0x15eb80.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Node\_allocator\` | 将调用转交给 \_M\_get\_Node\_allocator。 | 已注释 | — |
| [0x15eb90](0x15eb90.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x15eba0](0x15eba0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15ebb0](0x15ebb0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15ebc0](0x15ebc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x15ebd0](0x15ebd0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x15ebe0](0x15ebe0.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::CharReaderBuilder\` | 将调用转发给外部函数 Json::CharReaderBuilder::CharReaderBuilder。 | 外部符号 | — |
| [0x15ebf0](0x15ebf0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ec00](0x15ec00.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15ec10](0x15ec10.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15ec20](0x15ec20.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15ec30](0x15ec30.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x15ec40](0x15ec40.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator==\` | \_Rb\_tree\_iterator：比较两个值是否相等。 | 已注释 | — |
| [0x15ec50](0x15ec50.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x15ec60](0x15ec60.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x15ec70](0x15ec70.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;Json::StreamWriter&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x15ec80](0x15ec80.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x15ec90](0x15ec90.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15eca0](0x15eca0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x15ecb0](0x15ecb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;&gt;::construct&lt;mmi::net::NetLooperHandler,mmi::net::NetManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15ecc0](0x15ecc0.c) | \`mmi::utils::CFPromise&lt;bool&gt;::getFuturePtr\` | 将调用转交给 getFuturePtr，不传入参数。 | 已注释 | — |
| [0x15ecd0](0x15ecd0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15ece0](0x15ece0.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ecf0](0x15ecf0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15ed00](0x15ed00.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ed10](0x15ed10.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x15ed20](0x15ed20.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 将调用转交给 \_M\_default\_append。 | 已注释 | — |
| [0x15ed30](0x15ed30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x15ed40](0x15ed40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15ed50](0x15ed50.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15ed60](0x15ed60.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15ed70](0x15ed70.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15ed80](0x15ed80.c) | \`&lt;EXTERNAL&gt;::readdir\` | 将调用转发给外部函数 readdir。 | 外部符号 | 调用约定未知 |
| [0x15ed90](0x15ed90.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15eda0](0x15eda0.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x15edb0](0x15edb0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15edc0](0x15edc0.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15edd0](0x15edd0.c) | \`std::move&lt;bool&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15ede0](0x15ede0.c) | \`std::forward&lt;UpgradeFailedCode&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15edf0](0x15edf0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ee00](0x15ee00.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[19\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15ee10](0x15ee10.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x15ee20](0x15ee20.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x15ee30](0x15ee30.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x15ee40](0x15ee40.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ee50](0x15ee50.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x15ee60](0x15ee60.c) | \`mmi::net::NetManager::\~NetManager\` | 析构 NetManager 对象。 | 已注释 | — |
| [0x15ee70](0x15ee70.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ee80](0x15ee80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15ee90](0x15ee90.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15eea0](0x15eea0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15eeb0](0x15eeb0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x15eec0](0x15eec0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x15eed0](0x15eed0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15eee0](0x15eee0.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x15eef0](0x15eef0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15ef00](0x15ef00.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x15ef10](0x15ef10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15ef20](0x15ef20.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15ef30](0x15ef30.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15ef40](0x15ef40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15ef50](0x15ef50.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15ef60](0x15ef60.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x15ef70](0x15ef70.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::map\` | 构造 map 对象。 | 已注释 | — |
| [0x15ef80](0x15ef80.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ef90](0x15ef90.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x15efa0](0x15efa0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15efb0](0x15efb0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15efc0](0x15efc0.c) | \`std::\_Destroy&lt;FirmInfo\*,FirmInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15efd0](0x15efd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15efe0](0x15efe0.c) | \`std::weak\_ptr&lt;mmi::net::NetManagerService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x15eff0](0x15eff0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15f000](0x15f000.c) | \`std::shared\_ptr&lt;mmi::net::INetObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f010](0x15f010.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15f020](0x15f020.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x15f030](0x15f030.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x15f040](0x15f040.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_destruct\` | 将调用转交给 \_M\_destruct。 | 已注释 | — |
| [0x15f050](0x15f050.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_iterator：执行递增操作。 | 已注释 | — |
| [0x15f060](0x15f060.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x15f070](0x15f070.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15f080](0x15f080.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15f090](0x15f090.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f0a0](0x15f0a0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15f0b0](0x15f0b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15f0c0](0x15f0c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f0d0](0x15f0d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15f0e0](0x15f0e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f0f0](0x15f0f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f100](0x15f100.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15f110](0x15f110.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x15f120](0x15f120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15f130](0x15f130.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f140](0x15f140.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15f150](0x15f150.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x15f160](0x15f160.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x15f170](0x15f170.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f180](0x15f180.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x15f190](0x15f190.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15f1a0](0x15f1a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15f1b0](0x15f1b0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x15f1c0](0x15f1c0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x15f1d0](0x15f1d0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15f1e0](0x15f1e0.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x15f1f0](0x15f1f0.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x15f200](0x15f200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15f210](0x15f210.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f220](0x15f220.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x15f230](0x15f230.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f240](0x15f240.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x15f250](0x15f250.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15f260](0x15f260.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x15f270](0x15f270.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15f280](0x15f280.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x15f290](0x15f290.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;&gt;::destroy&lt;mmi::net::NetRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15f2a0](0x15f2a0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f2b0](0x15f2b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15f2c0](0x15f2c0.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f2d0](0x15f2d0.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15f2e0](0x15f2e0.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f2f0](0x15f2f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f300](0x15f300.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x15f310](0x15f310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15f320](0x15f320.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f330](0x15f330.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15f340](0x15f340.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15f350](0x15f350.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f360](0x15f360.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15f370](0x15f370.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15f380](0x15f380.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f390](0x15f390.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15f3a0](0x15f3a0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x15f3b0](0x15f3b0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x15f3c0](0x15f3c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15f3d0](0x15f3d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15f3e0](0x15f3e0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x15f3f0](0x15f3f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;FirmInfo&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15f400](0x15f400.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15f410](0x15f410.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15f420](0x15f420.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f430](0x15f430.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x15f440](0x15f440.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f450](0x15f450.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[29\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f460](0x15f460.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x15f470](0x15f470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15f480](0x15f480.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x15f490](0x15f490.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15f4a0](0x15f4a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x15f4b0](0x15f4b0.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x15f4c0](0x15f4c0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x15f4d0](0x15f4d0.c) | \`std::make\_shared&lt;mmi::net::NetManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15f4e0](0x15f4e0.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x15f4f0](0x15f4f0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15f500](0x15f500.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15f510](0x15f510.c) | \`std::forward&lt;mmi::net::NetManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15f520](0x15f520.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x15f530](0x15f530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15f540](0x15f540.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x15f550](0x15f550.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x15f560](0x15f560.c) | \`FirmInfo::\~FirmInfo\` | 析构 FirmInfo 对象。 | 已注释 | — |
| [0x15f570](0x15f570.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15f580](0x15f580.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x15f590](0x15f590.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f5a0](0x15f5a0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15f5b0](0x15f5b0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\_Rb\_tree\_impl\` | 构造 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x15f5c0](0x15f5c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15f5d0](0x15f5d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f5e0](0x15f5e0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x15f5f0](0x15f5f0.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x15f600](0x15f600.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15f610](0x15f610.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x15f620](0x15f620.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15f630](0x15f630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15f640](0x15f640.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15f650](0x15f650.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x15f660](0x15f660.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x15f670](0x15f670.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15f680](0x15f680.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x15f690](0x15f690.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f6a0](0x15f6a0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x15f6b0](0x15f6b0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x15f6c0](0x15f6c0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15f6d0](0x15f6d0.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f6e0](0x15f6e0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15f6f0](0x15f6f0.c) | \`mmi::net::NetManagerService::localP2PUpdate\` | 将调用转交给 localP2PUpdate。 | 已注释 | — |
| [0x15f700](0x15f700.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x15f710](0x15f710.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x15f720](0x15f720.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 将调用转交给 \_M\_erase\_at\_end。 | 已注释 | — |
| [0x15f730](0x15f730.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x15f740](0x15f740.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x15f750](0x15f750.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15f760](0x15f760.c) | \`mmi::net::NetManagerService::stop\` | 将调用转交给 stop。 | 已注释 | — |
| [0x15f770](0x15f770.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15f780](0x15f780.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f790](0x15f790.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15f7a0](0x15f7a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x15f7b0](0x15f7b0.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f7c0](0x15f7c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 将调用转交给 \_M\_range\_check。 | 已注释 | — |
| [0x15f7d0](0x15f7d0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f7e0](0x15f7e0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f7f0](0x15f7f0.c) | \`std::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15f800](0x15f800.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x15f810](0x15f810.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15f820](0x15f820.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x15f830](0x15f830.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x15f840](0x15f840.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15f850](0x15f850.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f860](0x15f860.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15f870](0x15f870.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f880](0x15f880.c) | \`mmi::net::NetManager::onRpcNotify\` | NetManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x15f890](0x15f890.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15f8a0](0x15f8a0.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f8b0](0x15f8b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f8c0](0x15f8c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x15f8d0](0x15f8d0.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15f8e0](0x15f8e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f8f0](0x15f8f0.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15f900](0x15f900.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x15f910](0x15f910.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f920](0x15f920.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x15f930](0x15f930.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;&gt;::construct&lt;mmi::net::NetRpcClientListener,mmi::net::NetManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15f940](0x15f940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15f950](0x15f950.c) | \`std::make\_shared&lt;mmi::net::NetLooperHandler,mmi::net::NetManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15f960](0x15f960.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15f970](0x15f970.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15f980](0x15f980.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f990](0x15f990.c) | \`mmi::net::NetManagerService::stopRpcService\` | NetManagerService：停止 RpcService。 | 已注释 | — |
| [0x15f9a0](0x15f9a0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15f9b0](0x15f9b0.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15f9c0](0x15f9c0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f9d0](0x15f9d0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x15f9e0](0x15f9e0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x15f9f0](0x15f9f0.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15fa00](0x15fa00.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15fa10](0x15fa10.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15fa20](0x15fa20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15fa30](0x15fa30.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15fa40](0x15fa40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15fa50](0x15fa50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fa60](0x15fa60.c) | \`mmi::net::NetManagerService::creatUpgradeJsonFile\` | 将调用转交给 creatUpgradeJsonFile。 | 已注释 | — |
| [0x15fa70](0x15fa70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15fa80](0x15fa80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetLooperHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15fa90](0x15fa90.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15faa0](0x15faa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15fab0](0x15fab0.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x15fac0](0x15fac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15fad0](0x15fad0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fae0](0x15fae0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x15faf0](0x15faf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15fb00](0x15fb00.c) | \`&lt;EXTERNAL&gt;::inet\_addr\` | 将调用转发给外部函数 inet\_addr。 | 外部符号 | 调用约定未知 |
| [0x15fb10](0x15fb10.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15fb20](0x15fb20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15fb30](0x15fb30.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x15fb40](0x15fb40.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x15fb50](0x15fb50.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15fb60](0x15fb60.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15fb70](0x15fb70.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15fb80](0x15fb80.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fb90](0x15fb90.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15fba0](0x15fba0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15fbb0](0x15fbb0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15fbc0](0x15fbc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x15fbd0](0x15fbd0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x15fbe0](0x15fbe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15fbf0](0x15fbf0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15fc00](0x15fc00.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x15fc10](0x15fc10.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15fc20](0x15fc20.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fc30](0x15fc30.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15fc40](0x15fc40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15fc50](0x15fc50.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x15fc60](0x15fc60.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15fc70](0x15fc70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15fc80](0x15fc80.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x15fc90](0x15fc90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fca0](0x15fca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15fcb0](0x15fcb0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fcc0](0x15fcc0.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15fcd0](0x15fcd0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fce0](0x15fce0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x15fcf0](0x15fcf0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x15fd00](0x15fd00.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x15fd10](0x15fd10.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x15fd20](0x15fd20.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15fd30](0x15fd30.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15fd40](0x15fd40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15fd50](0x15fd50.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x15fd60](0x15fd60.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15fd70](0x15fd70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15fd80](0x15fd80.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x15fd90](0x15fd90.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fda0](0x15fda0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fdb0](0x15fdb0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x15fdc0](0x15fdc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x15fdd0](0x15fdd0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15fde0](0x15fde0.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x15fdf0](0x15fdf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15fe00](0x15fe00.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fe10](0x15fe10.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15fe20](0x15fe20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::destroy&lt;mmi::net::NetRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15fe30](0x15fe30.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15fe40](0x15fe40.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x15fe50](0x15fe50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15fe60](0x15fe60.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15fe70](0x15fe70.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x15fe80](0x15fe80.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15fe90](0x15fe90.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fea0](0x15fea0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15feb0](0x15feb0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15fec0](0x15fec0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x15fed0](0x15fed0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15fee0](0x15fee0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15fef0](0x15fef0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15ff00](0x15ff00.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x15ff10](0x15ff10.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x15ff20](0x15ff20.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15ff30](0x15ff30.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x15ff40](0x15ff40.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15ff50](0x15ff50.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ff60](0x15ff60.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ff70](0x15ff70.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15ff80](0x15ff80.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x15ff90](0x15ff90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15ffa0](0x15ffa0.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15ffb0](0x15ffb0.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x15ffc0](0x15ffc0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15ffd0](0x15ffd0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x15ffe0](0x15ffe0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x15fff0](0x15fff0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x160000](0x160000.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[21\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x160010](0x160010.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x160020](0x160020.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160030](0x160030.c) | \`mmi::net::NetRpcRequestHandler::NetRpcRequestHandler\` | 构造 NetRpcRequestHandler 对象。 | 已注释 | — |
| [0x160040](0x160040.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160050](0x160050.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x160060](0x160060.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x160070](0x160070.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160080](0x160080.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x160090](0x160090.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1600a0](0x1600a0.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1600b0](0x1600b0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[42\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1600c0](0x1600c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x1600d0](0x1600d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1600e0](0x1600e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1600f0](0x1600f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160100](0x160100.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x160110](0x160110.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x160120](0x160120.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x160130](0x160130.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160140](0x160140.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x160150](0x160150.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x160160](0x160160.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x160170](0x160170.c) | \`mmi::net::NetLooperHandler::NetLooperHandler\` | 构造 NetLooperHandler 对象。 | 已注释 | — |
| [0x160180](0x160180.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160190](0x160190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1601a0](0x1601a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1601b0](0x1601b0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x1601c0](0x1601c0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x1601d0](0x1601d0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetLooperHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1601e0](0x1601e0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1601f0](0x1601f0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x160200](0x160200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160210](0x160210.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160220](0x160220.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x160230](0x160230.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160240](0x160240.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x160250](0x160250.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x160260](0x160260.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160270](0x160270.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 将调用转交给 \_M\_remove\_bucket\_begin。 | 已注释 | — |
| [0x160280](0x160280.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x160290](0x160290.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1602a0](0x1602a0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1602b0](0x1602b0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x1602c0](0x1602c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x1602d0](0x1602d0.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1602e0](0x1602e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1602f0](0x1602f0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160300](0x160300.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x160310](0x160310.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x160320](0x160320.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x160330](0x160330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160340](0x160340.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x160350](0x160350.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160360](0x160360.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160370](0x160370.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；本地入口关联外部符号 std::ofstream::\~ofstream。 | 外部符号 | — |
| [0x160380](0x160380.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160390](0x160390.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1603a0](0x1603a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1603b0](0x1603b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x1603c0](0x1603c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1603d0](0x1603d0.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1603e0](0x1603e0.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManagerService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1603f0](0x1603f0.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x160400](0x160400.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x160410](0x160410.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x160420](0x160420.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x160430](0x160430.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160440](0x160440.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x160450](0x160450.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 将调用转发给外部函数 std::ofstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x160460](0x160460.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160470](0x160470.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160480](0x160480.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x160490](0x160490.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x1604a0](0x1604a0.c) | \`std::allocate\_shared&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1604b0](0x1604b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1604c0](0x1604c0.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1604d0](0x1604d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1604e0](0x1604e0.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1604f0](0x1604f0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160500](0x160500.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160510](0x160510.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160520](0x160520.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x160530](0x160530.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160540](0x160540.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x160550](0x160550.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160560](0x160560.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base&lt;bool,false&gt;\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x160570](0x160570.c) | \`std::forward&lt;mmi::net::NetManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x160580](0x160580.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160590](0x160590.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 将调用转交给 \_S\_value。 | 已注释 | — |
| [0x1605a0](0x1605a0.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1605b0](0x1605b0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1605c0](0x1605c0.c) | \`std::swap&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1605d0](0x1605d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x1605e0](0x1605e0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x1605f0](0x1605f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160600](0x160600.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160610](0x160610.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x160620](0x160620.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160630](0x160630.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x160640](0x160640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160650](0x160650.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x160660](0x160660.c) | \`std::thread::joinable\` | 将调用转交给 joinable。 | 已注释 | — |
| [0x160670](0x160670.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x160680](0x160680.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x160690](0x160690.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1606a0](0x1606a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1606b0](0x1606b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1606c0](0x1606c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x1606d0](0x1606d0.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x1606e0](0x1606e0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1606f0](0x1606f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x160700](0x160700.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160710](0x160710.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160720](0x160720.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x160730](0x160730.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x160740](0x160740.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160750](0x160750.c) | \`mmi::net::NetManagerService::initSocket\` | NetManagerService：初始化 Socket。 | 已注释 | — |
| [0x160760](0x160760.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x160770](0x160770.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160780](0x160780.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x160790](0x160790.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1607a0](0x1607a0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1607b0](0x1607b0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetManager,mmi::net::NetManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1607c0](0x1607c0.c) | \`std::make\_shared&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1607d0](0x1607d0.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1607e0](0x1607e0.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1607f0](0x1607f0.c) | \`mmi::utils::CFPromise&lt;bool&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x160800](0x160800.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;&gt;::destroy&lt;mmi::net::NetLooperHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x160810](0x160810.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x160820](0x160820.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x160830](0x160830.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x160840](0x160840.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160850](0x160850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160860](0x160860.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160870](0x160870.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x160880](0x160880.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x160890](0x160890.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1608a0](0x1608a0.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1608b0](0x1608b0.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1608c0](0x1608c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x1608d0](0x1608d0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1608e0](0x1608e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1608f0](0x1608f0.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x160900](0x160900.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x160910](0x160910.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x160920](0x160920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160930](0x160930.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x160940](0x160940.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x160950](0x160950.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160960](0x160960.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::\~CharReaderBuilder\` | 功能未能确认；本地入口关联外部符号 Json::CharReaderBuilder::\~CharReaderBuilder。 | 外部符号 | — |
| [0x160970](0x160970.c) | \`mmi::utils::CFFuture&lt;bool&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x160980](0x160980.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160990](0x160990.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1609a0](0x1609a0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1609b0](0x1609b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1609c0](0x1609c0.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_iterator\` | 构造 \_Rb\_tree\_iterator 对象。 | 已注释 | — |
| [0x1609d0](0x1609d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1609e0](0x1609e0.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1609f0](0x1609f0.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160a00](0x160a00.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160a10](0x160a10.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x160a20](0x160a20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x160a30](0x160a30.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160a40](0x160a40.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x160a50](0x160a50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160a60](0x160a60.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160a70](0x160a70.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x160a80](0x160a80.c) | \`mmi::net::NetManagerService::onRpcRequest\` | NetManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x160a90](0x160a90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160aa0](0x160aa0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x160ab0](0x160ab0.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x160ac0](0x160ac0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160ad0](0x160ad0.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160ae0](0x160ae0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x160af0](0x160af0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160b00](0x160b00.c) | \`std::allocate\_shared&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160b10](0x160b10.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160b20](0x160b20.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160b30](0x160b30.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160b40](0x160b40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160b50](0x160b50.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160b60](0x160b60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160b70](0x160b70.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160b80](0x160b80.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160b90](0x160b90.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x160ba0](0x160ba0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160bb0](0x160bb0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x160bc0](0x160bc0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160bd0](0x160bd0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160be0](0x160be0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x160bf0](0x160bf0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160c00](0x160c00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x160c10](0x160c10.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x160c20](0x160c20.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x160c30](0x160c30.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160c40](0x160c40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x160c50](0x160c50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160c60](0x160c60.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x160c70](0x160c70.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x160c80](0x160c80.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x160c90](0x160c90.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x160ca0](0x160ca0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160cb0](0x160cb0.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160cc0](0x160cc0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160cd0](0x160cd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160ce0](0x160ce0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x160cf0](0x160cf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160d00](0x160d00.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x160d10](0x160d10.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x160d20](0x160d20.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160d30](0x160d30.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |
| [0x160d40](0x160d40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x160d50](0x160d50.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x160d60](0x160d60.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160d70](0x160d70.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[18\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x160d80](0x160d80.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_drop\_node\` | 将调用转交给 \_M\_drop\_node。 | 已注释 | — |
| [0x160d90](0x160d90.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x160da0](0x160da0.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x160db0](0x160db0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x160dc0](0x160dc0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x160dd0](0x160dd0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x160de0](0x160de0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160df0](0x160df0.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator--\` | \_Rb\_tree\_iterator：执行递减操作。 | 已注释 | — |
| [0x160e00](0x160e00.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160e10](0x160e10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160e20](0x160e20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x160e30](0x160e30.c) | \`std::allocator\_traits&lt;std::allocator&lt;FirmInfo&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x160e40](0x160e40.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x160e50](0x160e50.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x160e60](0x160e60.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160e70](0x160e70.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Rb\_tree\` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x160e80](0x160e80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160e90](0x160e90.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x160ea0](0x160ea0.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160eb0](0x160eb0.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x160ec0](0x160ec0.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x160ed0](0x160ed0.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_const\_cast\` | 将调用转交给 \_M\_const\_cast。 | 已注释 | — |
| [0x160ee0](0x160ee0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x160ef0](0x160ef0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160f00](0x160f00.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x160f10](0x160f10.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x160f20](0x160f20.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x160f30](0x160f30.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160f40](0x160f40.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x160f50](0x160f50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160f60](0x160f60.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160f70](0x160f70.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160f80](0x160f80.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160f90](0x160f90.c) | \`mmi::utils::CFPromise&lt;bool&gt;::getSharedState\` | 将调用转交给 getSharedState，不传入参数。 | 已注释 | — |
| [0x160fa0](0x160fa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160fb0](0x160fb0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160fc0](0x160fc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160fd0](0x160fd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::construct&lt;mmi::net::NetLooperHandler,mmi::net::NetManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x160fe0](0x160fe0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x160ff0](0x160ff0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x161000](0x161000.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x161010](0x161010.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161020](0x161020.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161030](0x161030.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManager&gt;::\_M\_weak\_assign&lt;mmi::net::NetManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161040](0x161040.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161050](0x161050.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x161060](0x161060.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161070](0x161070.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x161080](0x161080.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161090](0x161090.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1610a0](0x1610a0.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x1610b0](0x1610b0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1610c0](0x1610c0.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeUtils::fileExists\` | 将调用转发给外部函数 mmi::upgrade::UpgradeUtils::fileExists。 | 外部符号 | 调用约定未知 |
| [0x1610d0](0x1610d0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1610e0](0x1610e0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1610f0](0x1610f0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_right\` | 将调用转交给 \_S\_right。 | 已注释 | — |
| [0x161100](0x161100.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x161110](0x161110.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161120](0x161120.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161130](0x161130.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x161140](0x161140.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161150](0x161150.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x161160](0x161160.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x161170](0x161170.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x161180](0x161180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161190](0x161190.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1611a0](0x1611a0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x1611b0](0x1611b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1611c0](0x1611c0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1611d0](0x1611d0.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1611e0](0x1611e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1611f0](0x1611f0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161200](0x161200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161210](0x161210.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161220](0x161220.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x161230](0x161230.c) | \`mmi::net::NetManager::NetManager\` | 构造 NetManager 对象。 | 已注释 | — |
| [0x161240](0x161240.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161250](0x161250.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x161260](0x161260.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161270](0x161270.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161280](0x161280.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161290](0x161290.c) | \`std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1612a0](0x1612a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1612b0](0x1612b0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1612c0](0x1612c0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1612d0](0x1612d0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1612e0](0x1612e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1612f0](0x1612f0.c) | \`mmi::net::NetManagerService::stopP2PThread\` | NetManagerService：停止 P2PThread。 | 已注释 | — |
| [0x161300](0x161300.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x161310](0x161310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161320](0x161320.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 将调用转发给外部函数 std::ofstream::close。 | 外部符号 | 调用约定未知 |
| [0x161330](0x161330.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161340](0x161340.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x161350](0x161350.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161360](0x161360.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x161370](0x161370.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x161380](0x161380.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x161390](0x161390.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1613a0](0x1613a0.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1613b0](0x1613b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1613c0](0x1613c0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1613d0](0x1613d0.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x1613e0](0x1613e0.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1613f0](0x1613f0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x161400](0x161400.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161410](0x161410.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x161420](0x161420.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161430](0x161430.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x161440](0x161440.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161450](0x161450.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161460](0x161460.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 将调用转发给外部函数 std::thread::detach。 | 外部符号 | 调用约定未知 |
| [0x161470](0x161470.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161480](0x161480.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x161490](0x161490.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1614a0](0x1614a0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1614b0](0x1614b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 将调用转发给外部函数 mmi::utils::Message::setString。 | 外部符号 | 调用约定未知 |
| [0x1614c0](0x1614c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1614d0](0x1614d0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x1614e0](0x1614e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1614f0](0x1614f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::construct&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161500](0x161500.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161510](0x161510.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x161520](0x161520.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161530](0x161530.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x161540](0x161540.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x161550](0x161550.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x161560](0x161560.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x161570](0x161570.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x161580](0x161580.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x161590](0x161590.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1615a0](0x1615a0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x1615b0](0x1615b0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1615c0](0x1615c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x1615d0](0x1615d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1615e0](0x1615e0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1615f0](0x1615f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x161600](0x161600.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x161610](0x161610.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x161620](0x161620.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x161630](0x161630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161640](0x161640.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161650](0x161650.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x161660](0x161660.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161670](0x161670.c) | \`std::less&lt;UpgradeFailedCode&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x161680](0x161680.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161690](0x161690.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1616a0](0x1616a0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1616b0](0x1616b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1616c0](0x1616c0.c) | \`std::vector&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1616d0](0x1616d0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1616e0](0x1616e0.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x1616f0](0x1616f0.c) | \`std::move&lt;mmi::net::INetManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161700](0x161700.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x161710](0x161710.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161720](0x161720.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x161730](0x161730.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161740](0x161740.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161750](0x161750.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161760](0x161760.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161770](0x161770.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161780](0x161780.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161790](0x161790.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1617a0](0x1617a0.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1617b0](0x1617b0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1617c0](0x1617c0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1617d0](0x1617d0.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1617e0](0x1617e0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x1617f0](0x1617f0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x161800](0x161800.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161810](0x161810.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x161820](0x161820.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161830](0x161830.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x161840](0x161840.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x161850](0x161850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161860](0x161860.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 将调用转发给外部函数 rmdir。 | 外部符号 | 调用约定未知 |
| [0x161870](0x161870.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x161880](0x161880.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x161890](0x161890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1618a0](0x1618a0.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 功能未能确认；本地入口关联外部符号 Json::StreamWriterBuilder::\~StreamWriterBuilder。 | 外部符号 | — |
| [0x1618b0](0x1618b0.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1618c0](0x1618c0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1618d0](0x1618d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1618e0](0x1618e0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[33\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1618f0](0x1618f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161900](0x161900.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161910](0x161910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::construct&lt;mmi::net::NetRpcClientListener,mmi::net::NetManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161920](0x161920.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x161930](0x161930.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;bool&gt;,mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161940](0x161940.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x161950](0x161950.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x161960](0x161960.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x161970](0x161970.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x161980](0x161980.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x161990](0x161990.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1619a0](0x1619a0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x1619b0](0x1619b0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1619c0](0x1619c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1619d0](0x1619d0.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1619e0](0x1619e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;bool&gt;,mmi::utils::CFPromise&lt;bool&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1619f0](0x1619f0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161a00](0x161a00.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161a10](0x161a10.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x161a20](0x161a20.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x161a30](0x161a30.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x161a40](0x161a40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161a50](0x161a50.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x161a60](0x161a60.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161a70](0x161a70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161a80](0x161a80.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161a90](0x161a90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161aa0](0x161aa0.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161ab0](0x161ab0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161ac0](0x161ac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161ad0](0x161ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x161ae0](0x161ae0.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161af0](0x161af0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[54\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x161b00](0x161b00.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x161b10](0x161b10.c) | \`std::shared\_ptr&lt;mmi::net::NetManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161b20](0x161b20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161b30](0x161b30.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x161b40](0x161b40.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x161b50](0x161b50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x161b60](0x161b60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161b70](0x161b70.c) | \`mmi::net::NetManagerService::clearDirectory\` | NetManagerService：清除 Directory。 | 已注释 | — |
| [0x161b80](0x161b80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x161b90](0x161b90.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x161ba0](0x161ba0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[24\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x161bb0](0x161bb0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161bc0](0x161bc0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161bd0](0x161bd0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161be0](0x161be0.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x161bf0](0x161bf0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161c00](0x161c00.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x161c10](0x161c10.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x161c20](0x161c20.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161c30](0x161c30.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x161c40](0x161c40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161c50](0x161c50.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x161c60](0x161c60.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x161c70](0x161c70.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161c80](0x161c80.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161c90](0x161c90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x161ca0](0x161ca0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161cb0](0x161cb0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x161cc0](0x161cc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161cd0](0x161cd0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x161ce0](0x161ce0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x161cf0](0x161cf0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x161d00](0x161d00.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 Json::Value::asString\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x161d10](0x161d10.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161d20](0x161d20.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x161d30](0x161d30.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x161d40](0x161d40.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161d50](0x161d50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161d60](0x161d60.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x161d70](0x161d70.c) | \`UpgradeDetailInfo::UpgradeDetailInfo\` | 构造 UpgradeDetailInfo 对象。 | 已注释 | — |
| [0x161d80](0x161d80.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x161d90](0x161d90.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x161da0](0x161da0.c) | \`std::shared\_ptr&lt;mmi::net::INetManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161db0](0x161db0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x161dc0](0x161dc0.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161dd0](0x161dd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161de0](0x161de0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161df0](0x161df0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161e00](0x161e00.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 将调用转交给 \_S\_key。 | 已注释 | — |
| [0x161e10](0x161e10.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x161e20](0x161e20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161e30](0x161e30.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161e40](0x161e40.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x161e50](0x161e50.c) | \`std::vector&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x161e60](0x161e60.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x161e70](0x161e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161e80](0x161e80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161e90](0x161e90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161ea0](0x161ea0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161eb0](0x161eb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161ec0](0x161ec0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x161ed0](0x161ed0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x161ee0](0x161ee0.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x161ef0](0x161ef0.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x161f00](0x161f00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161f10](0x161f10.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161f20](0x161f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161f30](0x161f30.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x161f40](0x161f40.c) | \`std::shared\_ptr&lt;mmi::net::INetObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161f50](0x161f50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161f60](0x161f60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161f70](0x161f70.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x161f80](0x161f80.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161f90](0x161f90.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161fa0](0x161fa0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161fb0](0x161fb0.c) | \`&lt;EXTERNAL&gt;::Json::parseFromStream\` | 将调用转发给外部函数 Json::parseFromStream。 | 外部符号 | 调用约定未知 |
| [0x161fc0](0x161fc0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x161fd0](0x161fd0.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161fe0](0x161fe0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x161ff0](0x161ff0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x162000](0x162000.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162010](0x162010.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetLooperHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162020](0x162020.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162030](0x162030.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x162040](0x162040.c) | \`std::shared\_ptr&lt;mmi::net::INetManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162050](0x162050.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162060](0x162060.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162070](0x162070.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162080](0x162080.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162090](0x162090.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1620a0](0x1620a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1620b0](0x1620b0.c) | \`&lt;EXTERNAL&gt;::atoll\` | 将调用转发给外部函数 atoll。 | 外部符号 | 调用约定未知 |
| [0x1620c0](0x1620c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1620d0](0x1620d0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x1620e0](0x1620e0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1620f0](0x1620f0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x162100](0x162100.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162110](0x162110.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::net::NetRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162120](0x162120.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x162130](0x162130.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162140](0x162140.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x162150](0x162150.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x162160](0x162160.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162170](0x162170.c) | \`mmi::net::INetManager::\~INetManager\` | 析构 INetManager 对象。 | 已注释 | — |
| [0x162180](0x162180.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162190](0x162190.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1621a0](0x1621a0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1621b0](0x1621b0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[17\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1621c0](0x1621c0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1621d0](0x1621d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1621e0](0x1621e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1621f0](0x1621f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162200](0x162200.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x162210](0x162210.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162220](0x162220.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162230](0x162230.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x162240](0x162240.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162250](0x162250.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x162260](0x162260.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 hash。 | 已注释 | — |
| [0x162270](0x162270.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x162280](0x162280.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162290](0x162290.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1622a0](0x1622a0.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x1622b0](0x1622b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1622c0](0x1622c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1622d0](0x1622d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1622e0](0x1622e0.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1622f0](0x1622f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x162300](0x162300.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162310](0x162310.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x162320](0x162320.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162330](0x162330.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x162340](0x162340.c) | \`mmi::net::NetManagerService::initRpcService\` | NetManagerService：初始化 RpcService。 | 已注释 | — |
| [0x162350](0x162350.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162360](0x162360.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162370](0x162370.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162380](0x162380.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162390](0x162390.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x1623a0](0x1623a0.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1623b0](0x1623b0.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x1623c0](0x1623c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1623d0](0x1623d0.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1623e0](0x1623e0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1623f0](0x1623f0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162400](0x162400.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162410](0x162410.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x162420](0x162420.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x162430](0x162430.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x162440](0x162440.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162450](0x162450.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162460](0x162460.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x162470](0x162470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162480](0x162480.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162490](0x162490.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1624a0](0x1624a0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1624b0](0x1624b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1624c0](0x1624c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1624d0](0x1624d0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x1624e0](0x1624e0.c) | \`std::move&lt;mmi::upgrade::IUpgradeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1624f0](0x1624f0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162500](0x162500.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162510](0x162510.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x162520](0x162520.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x162530](0x162530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162540](0x162540.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x162550](0x162550.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 将调用转发给外部函数 std::\_Rb\_tree\_insert\_and\_rebalance。 | 外部符号 | 调用约定未知 |
| [0x162560](0x162560.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x162570](0x162570.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x162580](0x162580.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x162590](0x162590.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1625a0](0x1625a0.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1625b0](0x1625b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1625c0](0x1625c0.c) | \`std::shared\_ptr&lt;mmi::net::INetManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1625d0](0x1625d0.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1625e0](0x1625e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1625f0](0x1625f0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x162600](0x162600.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162610](0x162610.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x162620](0x162620.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x162630](0x162630.c) | \`std::optional&lt;bool&gt;::optional&lt;bool,true&gt;\` | 构造 optional 对象。 | 已注释 | — |
| [0x162640](0x162640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x162650](0x162650.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x162660](0x162660.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162670](0x162670.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162680](0x162680.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162690](0x162690.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1626a0](0x1626a0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1626b0](0x1626b0.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1626c0](0x1626c0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x1626d0](0x1626d0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x1626e0](0x1626e0.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x1626f0](0x1626f0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x162700](0x162700.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x162710](0x162710.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162720](0x162720.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x162730](0x162730.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x162740](0x162740.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x162750](0x162750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::construct&lt;mmi::net::NetManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162760](0x162760.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x162770](0x162770.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162780](0x162780.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x162790](0x162790.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1627a0](0x1627a0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1627b0](0x1627b0.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1627c0](0x1627c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1627d0](0x1627d0.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1627e0](0x1627e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x1627f0](0x1627f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x162800](0x162800.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162810](0x162810.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162820](0x162820.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x162830](0x162830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162840](0x162840.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162850](0x162850.c) | \`mmi::upgrade::OtaNotifyInfo::\~OtaNotifyInfo\` | 析构 OtaNotifyInfo 对象。 | 已注释 | — |
| [0x162860](0x162860.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162870](0x162870.c) | \`mmi::net::INetManager::INetManager\` | 构造 INetManager 对象。 | 已注释 | — |
| [0x162880](0x162880.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162890](0x162890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1628a0](0x1628a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1628b0](0x1628b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1628c0](0x1628c0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1628d0](0x1628d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1628e0](0x1628e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x1628f0](0x1628f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162900](0x162900.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162910](0x162910.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x162920](0x162920.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162930](0x162930.c) | \`std::shared\_ptr&lt;mmi::net::NetLooperHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162940](0x162940.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162950](0x162950.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x162960](0x162960.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162970](0x162970.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162980](0x162980.c) | \`mmi::net::NetManagerService::removeDirRecursive\` | NetManagerService：移除 DirRecursive。 | 已注释 | — |
| [0x162990](0x162990.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x1629a0](0x1629a0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1629b0](0x1629b0.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x1629c0](0x1629c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1629d0](0x1629d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1629e0](0x1629e0.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1629f0](0x1629f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162a00](0x162a00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162a10](0x162a10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x162a20](0x162a20.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x162a30](0x162a30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162a40](0x162a40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162a50](0x162a50.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162a60](0x162a60.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::setError\` | CFSharedState：设置 Error。 | 已注释 | — |
| [0x162a70](0x162a70.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x162a80](0x162a80.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162a90](0x162a90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162aa0](0x162aa0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x162ab0](0x162ab0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x162ac0](0x162ac0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162ad0](0x162ad0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162ae0](0x162ae0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162af0](0x162af0.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::newStreamWriter\` | 将调用转发给外部函数 Json::StreamWriterBuilder::newStreamWriter。 | 外部符号 | 调用约定未知 |
| [0x162b00](0x162b00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162b10](0x162b10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162b20](0x162b20.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x162b30](0x162b30.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162b40](0x162b40.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x162b50](0x162b50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x162b60](0x162b60.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x162b70](0x162b70.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162b80](0x162b80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162b90](0x162b90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 将调用转发给外部函数 mmi::utils::Looper::unregisterHandler。 | 外部符号 | 调用约定未知 |
| [0x162ba0](0x162ba0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x162bb0](0x162bb0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x162bc0](0x162bc0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162bd0](0x162bd0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x162be0](0x162be0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162bf0](0x162bf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162c00](0x162c00.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x162c10](0x162c10.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162c20](0x162c20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x162c30](0x162c30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162c40](0x162c40.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 将调用转发给外部函数 mmi::utils::createRpcServer。 | 外部符号 | 调用约定未知 |
| [0x162c50](0x162c50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162c60](0x162c60.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x162c70](0x162c70.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162c80](0x162c80.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x162c90](0x162c90.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162ca0](0x162ca0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x162cb0](0x162cb0.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x162cc0](0x162cc0.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x162cd0](0x162cd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x162ce0](0x162ce0.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162cf0](0x162cf0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x162d00](0x162d00.c) | \`mmi::upgrade::OtaNotifyInfo::OtaNotifyInfo\` | 构造 OtaNotifyInfo 对象。 | 已注释 | — |
| [0x162d10](0x162d10.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetLooperHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x162d20](0x162d20.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162d30](0x162d30.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x162d40](0x162d40.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162d50](0x162d50.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162d60](0x162d60.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x162d70](0x162d70.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x162d80](0x162d80.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162d90](0x162d90.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162da0](0x162da0.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x162db0](0x162db0.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162dc0](0x162dc0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162dd0](0x162dd0.c) | \`std::\_Rb\_tree\_key\_compare&lt;std::less&lt;UpgradeFailedCode&gt;&gt;::\_Rb\_tree\_key\_compare\` | 构造 \_Rb\_tree\_key\_compare 对象。 | 已注释 | — |
| [0x162de0](0x162de0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x162df0](0x162df0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162e00](0x162e00.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162e10](0x162e10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162e20](0x162e20.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[27\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x162e30](0x162e30.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162e40](0x162e40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162e50](0x162e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x162e60](0x162e60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x162e70](0x162e70.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162e80](0x162e80.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 将调用转发给外部函数 mmi::utils::Message::setPriority。 | 外部符号 | — |
| [0x162e90](0x162e90.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162ea0](0x162ea0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162eb0](0x162eb0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x162ec0](0x162ec0.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162ed0](0x162ed0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162ee0](0x162ee0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162ef0](0x162ef0.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162f00](0x162f00.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x162f10](0x162f10.c) | \`std::\_Destroy&lt;FirmInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162f20](0x162f20.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162f30](0x162f30.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162f40](0x162f40.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162f50](0x162f50.c) | \`std::allocate\_shared&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162f60](0x162f60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162f70](0x162f70.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x162f80](0x162f80.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 将调用转发给外部函数 Json::Value::operator\[\]。 | 外部符号 | 调用约定未知 |
| [0x162f90](0x162f90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162fa0](0x162fa0.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x162fb0](0x162fb0.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x162fc0](0x162fc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162fd0](0x162fd0.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x162fe0](0x162fe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162ff0](0x162ff0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163000](0x163000.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163010](0x163010.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163020](0x163020.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x163030](0x163030.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163040](0x163040.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x163050](0x163050.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x163060](0x163060.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x163070](0x163070.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163080](0x163080.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x163090](0x163090.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1630a0](0x1630a0.c) | \`std::weak\_ptr&lt;mmi::net::INetManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1630b0](0x1630b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1630c0](0x1630c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1630d0](0x1630d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1630e0](0x1630e0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1630f0](0x1630f0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163100](0x163100.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x163110](0x163110.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163120](0x163120.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163130](0x163130.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163140](0x163140.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x163150](0x163150.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x163160](0x163160.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x163170](0x163170.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163180](0x163180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x163190](0x163190.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1631a0](0x1631a0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1631b0](0x1631b0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1631c0](0x1631c0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1631d0](0x1631d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1631e0](0x1631e0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1631f0](0x1631f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;FirmInfo&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x163200](0x163200.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163210](0x163210.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163220](0x163220.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163230](0x163230.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163240](0x163240.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163250](0x163250.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x163260](0x163260.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x163270](0x163270.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163280](0x163280.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163290](0x163290.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x1632a0](0x1632a0.c) | \`std::\_\_addressof&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1632b0](0x1632b0.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1632c0](0x1632c0.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1632d0](0x1632d0.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1632e0](0x1632e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1632f0](0x1632f0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163300](0x163300.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload&lt;bool&gt;\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x163310](0x163310.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163320](0x163320.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x163330](0x163330.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163340](0x163340.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;&gt;::destroy&lt;mmi::net::NetRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x163350](0x163350.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163360](0x163360.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x163370](0x163370.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163380](0x163380.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163390](0x163390.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x1633a0](0x1633a0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1633b0](0x1633b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1633c0](0x1633c0.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1633d0](0x1633d0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x1633e0](0x1633e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1633f0](0x1633f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163400](0x163400.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x163410](0x163410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x163420](0x163420.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x163430](0x163430.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163440](0x163440.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x163450](0x163450.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163460](0x163460.c) | \`&lt;EXTERNAL&gt;::recv\` | 将调用转发给外部函数 recv。 | 外部符号 | 调用约定未知 |
| [0x163470](0x163470.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163480](0x163480.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x163490](0x163490.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1634a0](0x1634a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1634b0](0x1634b0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1634c0](0x1634c0.c) | \`&lt;EXTERNAL&gt;::std::istream::operator&gt;&gt;\` | 将调用转发给外部函数 std::istream::operator&gt;&gt;。 | 外部符号 | — |
| [0x1634d0](0x1634d0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1634e0](0x1634e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1634f0](0x1634f0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x163500](0x163500.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163510](0x163510.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x163520](0x163520.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | \_Rb\_tree：返回元素数量。 | 已注释 | — |
| [0x163530](0x163530.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x163540](0x163540.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163550](0x163550.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x163560](0x163560.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x163578](0x163578.c) | \`FUN\_00163578\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1635a8](0x1635a8.c) | \`FUN\_001635a8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1635e0](0x1635e0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00163578。 | 未确认 | — |
| [0x163628](0x163628.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x16362c](0x16362c.c) | \`FUN\_0016362c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x16364c](0x16364c.c) | \`FUN\_0016364c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x16367c](0x16367c.c) | \`FUN\_0016367c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1636ac](0x1636ac.c) | \`FUN\_001636ac\` | 功能未能确认。 | 未确认 | — |
| [0x1636e8](0x1636e8.c) | \`FUN\_001636e8\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x163718](0x163718.c) | \`FUN\_00163718\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x163764](0x163764.c) | \`FUN\_00163764\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x1637b4](0x1637b4.c) | \`mmi::net::NetManagerService::NetManagerService\` | 构造 NetManagerService 对象。 | 已注释 | — |
| [0x163998](0x163998.c) | \`mmi::net::NetManagerService::\~NetManagerService\` | 析构 NetManagerService 对象。 | 已注释 | — |
| [0x163a44](0x163a44.c) | \`mmi::net::NetManagerService::\~NetManagerService\` | 析构 NetManagerService 对象。 | 已注释 | — |
| [0x163a6c](0x163a6c.c) | \`mmi::net::NetManagerService::start\` | 功能未能确认；可见对 shared\_ptr、mmi::utils::Looper::registerHandler 的调用。 | 未确认 | — |
| [0x163b2c](0x163b2c.c) | \`mmi::net::NetManagerService::stop\` | 功能未能确认；可见对 stopRpcService 的调用。 | 未确认 | — |
| [0x163b70](0x163b70.c) | \`mmi::net::NetManagerService::initRpcService\` | NetManagerService：初始化 RpcService。 | 已注释 | — |
| [0x163cf0](0x163cf0.c) | \`mmi::net::NetManagerService::stopRpcService\` | NetManagerService：停止 RpcService。 | 已注释 | — |
| [0x163e0c](0x163e0c.c) | \`mmi::net::NetManagerService::onRpcRequest\` | NetManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x163f18](0x163f18.c) | \`mmi::net::NetManagerService::isNumber\` | NetManagerService：判断是否为 Number。 | 已注释 | — |
| [0x163fc4](0x163fc4.c) | \`mmi::net::NetManagerService::initSocket\` | NetManagerService：初始化 Socket。 | 已注释 | — |
| [0x164148](0x164148.c) | \`mmi::net::NetManagerService::socket\_conn\` | 功能未能确认；可见对 operator\_new\_\_、strlen 的调用。 | 未确认 | — |
| [0x164f84](0x164f84.c) | \`mmi::net::NetManagerService::creatUpgradeJsonFile\` | 功能未能确认；可见对 Json::Value::Value、Value 的调用。 | 未确认 | — |
| [0x165ccc](0x165ccc.c) | \`mmi::net::NetManagerService::notifyOtaInvalidFile\` | NetManagerService：通知 OtaInvalidFile。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x165e08](0x165e08.c) | \`mmi::net::NetManagerService::localP2PUpdate\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、mmi::upgrade::defaultUpgradeManager 的调用。 | 未确认 | — |
| [0x165ffc](0x165ffc.c) | \`mmi::net::NetManagerService::stopP2PThread\` | NetManagerService：停止 P2PThread。 | 已注释 | — |
| [0x1660b0](0x1660b0.c) | \`mmi::net::NetManagerService::clearDirectory\` | NetManagerService：清除 Directory。 | 已注释 | — |
| [0x1662a0](0x1662a0.c) | \`mmi::net::NetManagerService::removeDirRecursive\` | NetManagerService：移除 DirRecursive。 | 已注释 | — |
| [0x166468](0x166468.c) | \`FUN\_00166468\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x166a30](0x166a30.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00166468。 | 已注释 | — |
| [0x166a4c](0x166a4c.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x166a74](0x166a74.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x166ad4](0x166ad4.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x166b10](0x166b10.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x166b50](0x166b50.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x166ba0](0x166ba0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x166c14](0x166c14.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x166c2c](0x166c2c.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166c44](0x166c44.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x166c70](0x166c70.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x166cb8](0x166cb8.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x166cd4](0x166cd4.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x166d04](0x166d04.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x166d1c](0x166d1c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x166d40](0x166d40.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x166d60](0x166d60.c) | \`std::\_Rb\_tree\_header::\_Rb\_tree\_header\` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x166d88](0x166d88.c) | \`std::\_Rb\_tree\_header::\_M\_reset\` | 功能未能确认；可见将 0 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x166dc4](0x166dc4.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x166de8](0x166de8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[22\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x166e70](0x166e70.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[21\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x166ef8](0x166ef8.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[24\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x166f80](0x166f80.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[16\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167008](0x167008.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[32\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167090](0x167090.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[27\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167118](0x167118.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[17\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1671a0](0x1671a0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[26\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167228](0x167228.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[29\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1672b0](0x1672b0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[23\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167338](0x167338.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[19\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1673c0](0x1673c0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[25\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167448](0x167448.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[18\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1674d0](0x1674d0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[42\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167558](0x167558.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[33\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1675e0](0x1675e0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[54\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167668](0x167668.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x167690](0x167690.c) | \`mmi::net::NetRpcRequestHandler::NetRpcRequestHandler\` | 构造 NetRpcRequestHandler 对象。 | 已注释 | — |
| [0x1676d4](0x1676d4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1676f8](0x1676f8.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x167718](0x167718.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167760](0x167760.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167784](0x167784.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1677ac](0x1677ac.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1677cc](0x1677cc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167814](0x167814.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167838](0x167838.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x167860](0x167860.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x167880](0x167880.c) | \`mmi::net::NetRpcRequestHandler::handleRequest\` | NetRpcRequestHandler：处理 Request。 | 已注释 | — |
| [0x167be4](0x167be4.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x167c1c](0x167c1c.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x167c44](0x167c44.c) | \`mmi::net::NetLooperHandler::NetLooperHandler\` | 构造 NetLooperHandler 对象。 | 已注释 | — |
| [0x167c88](0x167c88.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x167ca4](0x167ca4.c) | \`mmi::net::NetLooperHandler::onMessageReceived\` | NetLooperHandler：处理 MessageReceived 事件。 | 已注释 | — |
| [0x1680f8](0x1680f8.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x168120](0x168120.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168144](0x168144.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x168164](0x168164.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168188](0x168188.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1681a8](0x1681a8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1681cc](0x1681cc.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1681ec](0x1681ec.c) | \`UpgradeDetailInfo::UpgradeDetailInfo\` | 构造 UpgradeDetailInfo 对象。 | 已注释 | — |
| [0x168218](0x168218.c) | \`UpgradeDetailInfo::\~UpgradeDetailInfo\` | 析构 UpgradeDetailInfo 对象。 | 已注释 | — |
| [0x168244](0x168244.c) | \`mmi::upgrade::OtaNotifyInfo::OtaNotifyInfo\` | 构造 OtaNotifyInfo 对象。 | 已注释 | — |
| [0x168274](0x168274.c) | \`mmi::upgrade::OtaNotifyInfo::\~OtaNotifyInfo\` | 析构 OtaNotifyInfo 对象。 | 已注释 | — |
| [0x168298](0x168298.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1682bc](0x1682bc.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1682dc](0x1682dc.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168300](0x168300.c) | \`std::shared\_ptr&lt;mmi::net::NetLooperHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x168320](0x168320.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168344](0x168344.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x168364](0x168364.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x16836c](0x16836c.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x168374](0x168374.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x1683a4](0x1683a4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x168458](0x168458.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x1684b0](0x1684b0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x1684e0](0x1684e0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1684fc](0x1684fc.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x16851c](0x16851c.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x168544](0x168544.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x168560](0x168560.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x168578](0x168578.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x168598](0x168598.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1685f0](0x1685f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x168624](0x168624.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x16865c](0x16865c.c) | \`std::forward&lt;UpgradeFailedCode&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168670](0x168670.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168684](0x168684.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x168718](0x168718.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x16872c](0x16872c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168740](0x168740.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168754](0x168754.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168768](0x168768.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x16877c](0x16877c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168790](0x168790.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x1687a4](0x1687a4.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x1687b8](0x1687b8.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x1687cc](0x1687cc.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x1687e0](0x1687e0.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x1687f4](0x1687f4.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168808](0x168808.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x16881c](0x16881c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168830](0x168830.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x168844](0x168844.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168864](0x168864.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x168884](0x168884.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::map\` | 构造 map 对象。 | 已注释 | — |
| [0x16892c](0x16892c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x168960](0x168960.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16898c](0x16898c.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1689e0](0x1689e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1689fc](0x1689fc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x168a44](0x168a44.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x168a7c](0x168a7c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x168aa0](0x168aa0.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x168ac0](0x168ac0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x168ae0](0x168ae0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x168b0c](0x168b0c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x168b6c](0x168b6c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x168bac](0x168bac.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x168bd4](0x168bd4.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x168c90](0x168c90.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x168ce4](0x168ce4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x168d00](0x168d00.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x168d24](0x168d24.c) | \`std::weak\_ptr&lt;mmi::net::NetManagerService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x168d44](0x168d44.c) | \`std::weak\_ptr&lt;mmi::net::NetManagerService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x168d64](0x168d64.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManagerService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x168d84](0x168d84.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManagerService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x168da4](0x168da4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168dc4](0x168dc4.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168de4](0x168de4.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168e04](0x168e04.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168e24](0x168e24.c) | \`std::vector&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x168e44](0x168e44.c) | \`std::vector&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x168e94](0x168e94.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168eb4](0x168eb4.c) | \`std::make\_shared&lt;mmi::net::NetLooperHandler,mmi::net::NetManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x168f18](0x168f18.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x168f54](0x168f54.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x168fa8](0x168fa8.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x168fe4](0x168fe4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x169000](0x169000.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16903c](0x16903c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x169060](0x169060.c) | \`std::make\_shared&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1690c4](0x1690c4.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::net::NetRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x169100](0x169100.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x169124](0x169124.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x169140](0x169140.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x1691e4](0x1691e4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x169214](0x169214.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1694d8](0x1694d8.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1694fc](0x1694fc.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;Json::StreamWriter&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x169524](0x169524.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x169580](0x169580.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x16959c](0x16959c.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x169600](0x169600.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x169624](0x169624.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169660](0x169660.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16967c](0x16967c.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x1696c0](0x1696c0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1696d8](0x1696d8.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x169720](0x169720.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x169740](0x169740.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x169778](0x169778.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1697a8](0x1697a8.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16985c](0x16985c.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1698ac](0x1698ac.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x169990](0x169990.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1699a8](0x1699a8.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x1699e0](0x1699e0.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1699f4](0x1699f4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x169a84](0x169a84.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x169a98](0x169a98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169aac](0x169aac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169ac0](0x169ac0.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169ae8](0x169ae8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\~\_Rb\_tree\_impl\` | 析构 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x169b08](0x169b08.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x169b70](0x169b70.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Rb\_tree\` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x169ba4](0x169ba4.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x169bbc](0x169bbc.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x169c04](0x169c04.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认；可见对 \_Alloc\_node::\_Alloc\_node、end 的调用。 | 未确认 | — |
| [0x169c80](0x169c80.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x169c9c](0x169c9c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x169cf0](0x169cf0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x169d30](0x169d30.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x169d54](0x169d54.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169d74](0x169d74.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169d94](0x169d94.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x169dc4](0x169dc4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x169de0](0x169de0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x169e08](0x169e08.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x169e2c](0x169e2c.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169e54](0x169e54.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x169e78](0x169e78.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x169eb8](0x169eb8.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x169f00](0x169f00.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x169f24](0x169f24.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x169f54](0x169f54.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x169f70](0x169f70.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x169f90](0x169f90.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x169fcc](0x169fcc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x16a044](0x16a044.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16a064](0x16a064.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16a084](0x16a084.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16a0b4](0x16a0b4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16a0d0](0x16a0d0.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16a0fc](0x16a0fc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a128](0x16a128.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a154](0x16a154.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a180](0x16a180.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a1ac](0x16a1ac.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16a1cc](0x16a1cc.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16a1ec](0x16a1ec.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16a254](0x16a254.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16a268](0x16a268.c) | \`std::\_Destroy&lt;FirmInfo\*,FirmInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16a294](0x16a294.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a2c0](0x16a2c0.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16a2e0](0x16a2e0.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16a300](0x16a300.c) | \`std::forward&lt;mmi::net::NetManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16a314](0x16a314.c) | \`std::allocate\_shared&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16a358](0x16a358.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetLooperHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16a36c](0x16a36c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16a3b0](0x16a3b0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16a3d0](0x16a3d0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16a3f0](0x16a3f0.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16a420](0x16a420.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16a434](0x16a434.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16a478](0x16a478.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16a494](0x16a494.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16a4a8](0x16a4a8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16a4ec](0x16a4ec.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16a50c](0x16a50c.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16a52c](0x16a52c.c) | \`std::allocate\_shared&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16a570](0x16a570.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16a584](0x16a584.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a5e0](0x16a5e0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16a5fc](0x16a5fc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x16a624](0x16a624.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 功能未能确认；可见对 \_M\_check\_len、size 的调用。 | 未确认 | — |
| [0x16a838](0x16a838.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x16a888](0x16a888.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x16a8e8](0x16a8e8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x16a90c](0x16a90c.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x16a948](0x16a948.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x16a95c](0x16a95c.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x16a974](0x16a974.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16a9c4](0x16a9c4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x16a9e8](0x16a9e8.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16aa10](0x16aa10.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x16aa5c](0x16aa5c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16aa74](0x16aa74.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x16aa98](0x16aa98.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16aabc](0x16aabc.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x16aae4](0x16aae4.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x16ab08](0x16ab08.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x16ab54](0x16ab54.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x16ab90](0x16ab90.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x16abac](0x16abac.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x16abc8](0x16abc8.c) | \`std::default\_delete&lt;Json::StreamWriter&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x16ac08](0x16ac08.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x16ac24](0x16ac24.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16ac68](0x16ac68.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16ac7c](0x16ac7c.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16acc0](0x16acc0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16acdc](0x16acdc.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x16ad0c](0x16ad0c.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16ad28](0x16ad28.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16ad60](0x16ad60.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x16ad90](0x16ad90.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x16ada4](0x16ada4.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x16ae14](0x16ae14.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x16aed8](0x16aed8.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16aeec](0x16aeec.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16af28](0x16af28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16af40](0x16af40.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16af64](0x16af64.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16af84](0x16af84.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\_Rb\_tree\_impl\` | 构造 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x16afd0](0x16afd0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_S\_right、\_M\_erase 的调用。 | 未确认 | — |
| [0x16b030](0x16b030.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16b048](0x16b048.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x16b060](0x16b060.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::\_Alloc\_node\` | 构造 \_Alloc\_node 对象。 | 已注释 | — |
| [0x16b084](0x16b084.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x16b0ac](0x16b0ac.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x16b0d4](0x16b0d4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、\_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x16b164](0x16b164.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b178](0x16b178.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b18c](0x16b18c.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b1bc](0x16b1bc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16b1d4](0x16b1d4.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x16b2a4](0x16b2a4.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16b2e4](0x16b2e4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x16b364](0x16b364.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x16b388](0x16b388.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x16b3a8](0x16b3a8.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16b3c0](0x16b3c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b3f0](0x16b3f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b404](0x16b404.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b418](0x16b418.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b448](0x16b448.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16b460](0x16b460.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16b498](0x16b498.c) | \`std::allocator&lt;FirmInfo&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16b4b8](0x16b4b8.c) | \`std::\_Vector\_base&lt;FirmInfo,std::allocator&lt;FirmInfo&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16b4f4](0x16b4f4.c) | \`std::\_Destroy&lt;FirmInfo\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16b51c](0x16b51c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b530](0x16b530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b544](0x16b544.c) | \`std::shared\_ptr&lt;mmi::net::NetLooperHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b590](0x16b590.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16b5a4](0x16b5a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b600](0x16b600.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16b644](0x16b644.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b658](0x16b658.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b66c](0x16b66c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b69c](0x16b69c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16b6b0](0x16b6b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b70c](0x16b70c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16b750](0x16b750.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16b768](0x16b768.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16b77c](0x16b77c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b7d8](0x16b7d8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16b81c](0x16b81c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b830](0x16b830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b844](0x16b844.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b890](0x16b890.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16b8a8](0x16b8a8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16b8bc](0x16b8bc.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16b8e4](0x16b8e4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x16b9b0](0x16b9b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x16b9e8](0x16b9e8.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16ba38](0x16ba38.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16ba64](0x16ba64.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16baa0](0x16baa0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x16bac0](0x16bac0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16baf0](0x16baf0.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16bb18](0x16bb18.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x16bbf4](0x16bbf4.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x16bea8](0x16bea8.c) | \`std::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16bec8](0x16bec8.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16bee4](0x16bee4.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x16bf00](0x16bf00.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x16bf20](0x16bf20.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16bf6c](0x16bf6c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16bf80](0x16bf80.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16bfdc](0x16bfdc.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16c020](0x16c020.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16c038](0x16c038.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16c070](0x16c070.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16c08c](0x16c08c.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x16c0c8](0x16c0c8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x16c1a0](0x16c1a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x16c1d0](0x16c1d0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16c1f8](0x16c1f8.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x16c350](0x16c350.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x16c378](0x16c378.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x16c3a0](0x16c3a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c3b4](0x16c3b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c3c8](0x16c3c8.c) | \`std::move&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16c3dc](0x16c3dc.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16c404](0x16c404.c) | \`std::\_Rb\_tree\_key\_compare&lt;std::less&lt;UpgradeFailedCode&gt;&gt;::\_Rb\_tree\_key\_compare\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c41c](0x16c41c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_right\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x16c434](0x16c434.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_left\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16c44c](0x16c44c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_drop\_node\` | 功能未能确认；可见对 \_M\_destroy\_node、\_M\_put\_node 的调用。 | 未确认 | — |
| [0x16c480](0x16c480.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_iterator\` | 构造 \_Rb\_tree\_iterator 对象。 | 已注释 | — |
| [0x16c4a4](0x16c4a4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_const\_cast、\_M\_end 的调用。 | 未确认 | — |
| [0x16c7b0](0x16c7b0.c) | \`std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x16c7c8](0x16c7c8.c) | \`std::forward&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16c7dc](0x16c7dc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_end、\_S\_key 的调用。 | 未确认 | — |
| [0x16c8cc](0x16c8cc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x16c8f4](0x16c8f4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16c974](0x16c974.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x16c99c](0x16c99c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x16c9d4](0x16c9d4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x16ca28](0x16ca28.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16ca50](0x16ca50.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x16ca70](0x16ca70.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x16ca90](0x16ca90.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16cba4](0x16cba4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x16ccd0](0x16ccd0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x16ccf0](0x16ccf0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x16cd0c](0x16cd0c.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x16cd34](0x16cd34.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16cd50](0x16cd50.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16cd98](0x16cd98.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16ce18](0x16ce18.c) | \`std::allocator&lt;FirmInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16ce38](0x16ce38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;FirmInfo&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ce4c](0x16ce4c.c) | \`std::allocator\_traits&lt;std::allocator&lt;FirmInfo&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16ce7c](0x16ce7c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;FirmInfo\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16cec4](0x16cec4.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16cf60](0x16cf60.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16cf74](0x16cf74.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16cfc8](0x16cfc8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d048](0x16d048.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16d05c](0x16d05c.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16d0b0](0x16d0b0.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16d0c4](0x16d0c4.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16d118](0x16d118.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d1b4](0x16d1b4.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16d1e0](0x16d1e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16d200](0x16d200.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16d228](0x16d228.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x16d24c](0x16d24c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16d27c](0x16d27c.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16d2a4](0x16d2a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16d2d4](0x16d2d4.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16d2f0](0x16d2f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16d314](0x16d314.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x16d400](0x16d400.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x16d48c](0x16d48c.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x16d4d8](0x16d4d8.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16d500](0x16d500.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16d51c](0x16d51c.c) | \`std::get&lt;1ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16d538](0x16d538.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16d554](0x16d554.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d5f0](0x16d5f0.c) | \`std::move&lt;mmi::upgrade::IUpgradeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16d604](0x16d604.c) | \`std::swap&lt;mmi::upgrade::IUpgradeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16d658](0x16d658.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x16d694](0x16d694.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x16d76c](0x16d76c.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16d780](0x16d780.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x16d7a0](0x16d7a0.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16d7b4](0x16d7b4.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x16d7d8](0x16d7d8.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x16d814](0x16d814.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16d830](0x16d830.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x16d888](0x16d888.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16d8a0](0x16d8a0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_destroy\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x16d8e4](0x16d8e4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_put\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、deallocate 的调用。 | 未确认 | — |
| [0x16d914](0x16d914.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_const\_cast\` | 功能未能确认；可见对 \_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x16d93c](0x16d93c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_end\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x16d954](0x16d954.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | \_Rb\_tree：返回元素数量。 | 已注释 | — |
| [0x16d96c](0x16d96c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_rightmost\` | 返回表达式 this + 0x20 的值。 | 已注释 | — |
| [0x16d984](0x16d984.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x16d9ac](0x16d9ac.c) | \`std::less&lt;UpgradeFailedCode&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x16d9e0](0x16d9e0.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16da24](0x16da24.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 \_M\_begin、\_M\_end 的调用。 | 未确认 | — |
| [0x16db74](0x16db74.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_leftmost\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x16db8c](0x16db8c.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16dbd4](0x16dbd4.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator--\` | \_Rb\_tree\_iterator：执行递减操作。 | 已注释 | — |
| [0x16dc04](0x16dc04.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_iterator：执行递增操作。 | 已注释 | — |
| [0x16dc34](0x16dc34.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16dc78](0x16dc78.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::operator()\` | \_Alloc\_node：执行函数调用运算。 | 已注释 | — |
| [0x16dcb4](0x16dcb4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16ddc4](0x16ddc4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x16de38](0x16de38.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16de54](0x16de54.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x16de88](0x16de88.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x16df74](0x16df74.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16df9c](0x16df9c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16dfb8](0x16dfb8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16dfe0](0x16dfe0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16dff4](0x16dff4.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16e018](0x16e018.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16e038](0x16e038.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16e04c](0x16e04c.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16e060](0x16e060.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16e074](0x16e074.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16e0dc](0x16e0dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16e10c](0x16e10c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x16e178](0x16e178.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16e194](0x16e194.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x16e1b8](0x16e1b8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x16e1e0](0x16e1e0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x16e2e8](0x16e2e8.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x16e310](0x16e310.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x16e398](0x16e398.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x16e3bc](0x16e3bc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16e3d0](0x16e3d0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16e4e0](0x16e4e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16e4f8](0x16e4f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;FirmInfo&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16e50c](0x16e50c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;FirmInfo&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16e530](0x16e530.c) | \`std::\_\_addressof&lt;FirmInfo&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16e544](0x16e544.c) | \`FirmInfo::\~FirmInfo\` | 析构 FirmInfo 对象。 | 已注释 | — |
| [0x16e594](0x16e594.c) | \`std::\_Destroy&lt;FirmInfo&gt;\` | 功能未能确认；可见对 FirmInfo 的调用。 | 未确认 | 调用约定未知 |
| [0x16e5b4](0x16e5b4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16e6d8](0x16e6d8.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetLooperHandler,mmi::net::NetLooperHandler&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x16e74c](0x16e74c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16e85c](0x16e85c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x16e8b0](0x16e8b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,mmi::net::NetManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16e9d4](0x16e9d4.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16e9ec](0x16e9ec.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16ea1c](0x16ea1c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16ea38](0x16ea38.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16ea4c](0x16ea4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16ea98](0x16ea98.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x16eabc](0x16eabc.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16eaf0](0x16eaf0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16eb08](0x16eb08.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16eb2c](0x16eb2c.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16eb48](0x16eb48.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16eb70](0x16eb70.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x16eba4](0x16eba4.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16ebc4](0x16ebc4.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x16ebe0](0x16ebe0.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16ebfc](0x16ebfc.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16ec18](0x16ec18.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16ec34](0x16ec34.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16ed58](0x16ed58.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x16ed78](0x16ed78.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16ed8c](0x16ed8c.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x16edb0](0x16edb0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x16edec](0x16edec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16ee00](0x16ee00.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Node\_allocator\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16ee14](0x16ee14.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x16ee34](0x16ee34.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16ee5c](0x16ee5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16ee8c](0x16ee8c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x16eea8](0x16eea8.c) | \`std::forward&lt;std::\_Rb\_tree\_node\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16eebc](0x16eebc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x16eee4](0x16eee4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x16ef0c](0x16ef0c.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator==\` | \_Rb\_tree\_iterator：比较两个值是否相等。 | 已注释 | — |
| [0x16ef3c](0x16ef3c.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16ef84](0x16ef84.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_node 的调用。 | 未确认 | — |
| [0x16efc4](0x16efc4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16efe8](0x16efe8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f008](0x16f008.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x16f048](0x16f048.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16f090](0x16f090.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x16f0b0](0x16f0b0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f0c4](0x16f0c4.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f0ec](0x16f0ec.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16f10c](0x16f10c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x16f12c](0x16f12c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16f1cc](0x16f1cc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f1ec](0x16f1ec.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x16f204](0x16f204.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x16f234](0x16f234.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16f248](0x16f248.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16f264](0x16f264.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16f27c](0x16f27c.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x16f2d4](0x16f2d4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x16f304](0x16f304.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x16f328](0x16f328.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16f33c](0x16f33c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16f38c](0x16f38c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16f3a0](0x16f3a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16f3b4](0x16f3b4.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16f3dc](0x16f3dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16f47c](0x16f47c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16f4a0](0x16f4a0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x16f604](0x16f604.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16f618](0x16f618.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f62c](0x16f62c.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16f648](0x16f648.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16f664](0x16f664.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16f68c](0x16f68c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f6b0](0x16f6b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f6d0](0x16f6d0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x16f710](0x16f710.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16f758](0x16f758.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x16f778](0x16f778.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f78c](0x16f78c.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f7b4](0x16f7b4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16f7d4](0x16f7d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x16f7f4](0x16f7f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16f894](0x16f894.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f8b4](0x16f8b4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetLooperHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f8d8](0x16f8d8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f8f8](0x16f8f8.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x16f938](0x16f938.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16f980](0x16f980.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x16f9a0](0x16f9a0.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f9b4](0x16f9b4.c) | \`std::allocator&lt;mmi::net::NetLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f9dc](0x16f9dc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetLooperHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16f9fc](0x16f9fc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x16fa1c](0x16fa1c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16fad0](0x16fad0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16faf0](0x16faf0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x16fb08](0x16fb08.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::net::NetLooperHandler&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x16fb38](0x16fb38.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16fb5c](0x16fb5c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16fb7c](0x16fb7c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x16fbbc](0x16fbbc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16fc04](0x16fc04.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x16fc24](0x16fc24.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fc38](0x16fc38.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16fc60](0x16fc60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16fc80](0x16fc80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x16fca0](0x16fca0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16fd40](0x16fd40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16fd60](0x16fd60.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x16fd78](0x16fd78.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x16fda8](0x16fda8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16fdcc](0x16fdcc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16fdec](0x16fdec.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x16fe2c](0x16fe2c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16fe74](0x16fe74.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x16fe94](0x16fe94.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fea8](0x16fea8.c) | \`std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16fed0](0x16fed0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16fef0](0x16fef0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x16ff10](0x16ff10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16ffc4](0x16ffc4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16ffe4](0x16ffe4.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170014](0x170014.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x170028](0x170028.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x170054](0x170054.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x170068](0x170068.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1700b4](0x1700b4.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1700c8](0x1700c8.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1700dc](0x1700dc.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1700f8](0x1700f8.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x170114](0x170114.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1701c8](0x1701c8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x170208](0x170208.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x170224](0x170224.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x170248](0x170248.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17026c](0x17026c.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x17028c](0x17028c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x1702a8](0x1702a8.c) | \`std::forward&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1702bc](0x1702bc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x1702e0](0x1702e0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_construct\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x17036c](0x17036c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x170380](0x170380.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x170394](0x170394.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1703b8](0x1703b8.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1703d8](0x1703d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1703ec](0x1703ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170400](0x170400.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x170428](0x170428.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x170468](0x170468.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170498](0x170498.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1704ac](0x1704ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1704c4](0x1704c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1704ec](0x1704ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17050c](0x17050c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170534](0x170534.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x17058c](0x17058c.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x170600](0x170600.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17061c](0x17061c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x170638](0x170638.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x170678](0x170678.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17068c](0x17068c.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1706cc](0x1706cc.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x1706f8](0x1706f8.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x170734](0x170734.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x170788](0x170788.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1707a0](0x1707a0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1707d4](0x1707d4.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x1707e8](0x1707e8.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x170804](0x170804.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x170828](0x170828.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17083c](0x17083c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170850](0x170850.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x170878](0x170878.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1708b8](0x1708b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1708e8](0x1708e8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1708fc](0x1708fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170914](0x170914.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17093c](0x17093c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17095c](0x17095c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170984](0x170984.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170998](0x170998.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1709ac](0x1709ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1709d4](0x1709d4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x170a14](0x170a14.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170a44](0x170a44.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x170a58](0x170a58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170a70](0x170a70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x170a98](0x170a98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x170ab8](0x170ab8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;&gt;::construct&lt;mmi::net::NetLooperHandler,mmi::net::NetManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170af0](0x170af0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x170b48](0x170b48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170b5c](0x170b5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170b70](0x170b70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x170b98](0x170b98.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x170bd8](0x170bd8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170c08](0x170c08.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x170c1c](0x170c1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170c34](0x170c34.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x170c5c](0x170c5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x170c7c](0x170c7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170ca4](0x170ca4.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x170cfc](0x170cfc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170d10](0x170d10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170d24](0x170d24.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x170d4c](0x170d4c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x170d8c](0x170d8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170dbc](0x170dbc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x170dd0](0x170dd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170de8](0x170de8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x170e10](0x170e10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x170e30](0x170e30.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;&gt;::construct&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170e68](0x170e68.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x170e7c](0x170e7c.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x170ec0](0x170ec0.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x170f08](0x170f08.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x170f1c](0x170f1c.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x170f30](0x170f30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170f68](0x170f68.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x170f7c](0x170f7c.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x170f98](0x170f98.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x170fc0](0x170fc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170ff8](0x170ff8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171048](0x171048.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17105c](0x17105c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x171080](0x171080.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1710a8](0x1710a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1710c4](0x1710c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x171150](0x171150.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x171170](0x171170.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x1711d4](0x1711d4.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x171200](0x171200.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x171214](0x171214.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x171230](0x171230.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x171244](0x171244.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17129c](0x17129c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x171334](0x171334.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x171380](0x171380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1713dc](0x1713dc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1713f0](0x1713f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x171414](0x171414.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17143c](0x17143c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x171458](0x171458.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x171488](0x171488.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1714e4](0x1714e4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1714f8](0x1714f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17151c](0x17151c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetLooperHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x171544](0x171544.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetLooperHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x171560](0x171560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::construct&lt;mmi::net::NetLooperHandler,mmi::net::NetManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1715d4](0x1715d4.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1715f4](0x1715f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171658](0x171658.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17166c](0x17166c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x171690](0x171690.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1716b8](0x1716b8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1716d4](0x1716d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x171738](0x171738.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x171758](0x171758.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1717a8](0x1717a8.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1717bc](0x1717bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1717e0](0x1717e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x171808](0x171808.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x171824](0x171824.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::construct&lt;mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x171870](0x171870.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x1718cc](0x1718cc.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1718ec](0x1718ec.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x171940](0x171940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1719d8](0x1719d8.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x1719ec](0x1719ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171a48](0x171a48.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x171a90](0x171a90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x171b04](0x171b04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171b18](0x171b18.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x171b2c](0x171b2c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x171b50](0x171b50.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x171b88](0x171b88.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x171c08](0x171c08.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x171c20](0x171c20.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x171c3c](0x171c3c.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x171c5c](0x171c5c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x171c80](0x171c80.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x171ca0](0x171ca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x171cc8](0x171cc8.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x171cdc](0x171cdc.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x171d18](0x171d18.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x171d8c](0x171d8c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171da4](0x171da4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x171db8](0x171db8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x171dd8](0x171dd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171df8](0x171df8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetLooperHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x171e0c](0x171e0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171e2c](0x171e2c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x171e40](0x171e40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171e54](0x171e54.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x171e68](0x171e68.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x171e80](0x171e80.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x171e94](0x171e94.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x171ec8](0x171ec8.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x171ee8](0x171ee8.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x171f08](0x171f08.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x171f60](0x171f60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171f80](0x171f80.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x171f9c](0x171f9c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171fc8](0x171fc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171fdc](0x171fdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171ff0](0x171ff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x172040](0x172040.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x17205c](0x17205c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17208c](0x17208c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1720ac](0x1720ac.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1720cc](0x1720cc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x172118](0x172118.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x172170](0x172170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172184](0x172184.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172198](0x172198.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1721ec](0x1721ec.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x17223c](0x17223c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x172250](0x172250.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x17226c](0x17226c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x172290](0x172290.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1722c8](0x1722c8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x172308](0x172308.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x172364](0x172364.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17238c](0x17238c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1723a4](0x1723a4.c) | \`mmi::net::NetLooperHandler::\~NetLooperHandler\` | 析构 NetLooperHandler 对象。 | 已注释 | — |
| [0x1723d8](0x1723d8.c) | \`mmi::net::NetLooperHandler::\~NetLooperHandler\` | 析构 NetLooperHandler 对象。 | 已注释 | — |
| [0x172400](0x172400.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~map\` | 析构 map 对象。 | 已注释 | — |
| [0x172420](0x172420.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172460](0x172460.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172488](0x172488.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1724cc](0x1724cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x172524](0x172524.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17256c](0x17256c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1725ac](0x1725ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1725d4](0x1725d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x172618](0x172618.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x172670](0x172670.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1726b8](0x1726b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1726f8](0x1726f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172720](0x172720.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x172764](0x172764.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1727bc](0x1727bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x172804](0x172804.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172844](0x172844.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17286c](0x17286c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1728b0](0x1728b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x172908](0x172908.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x172950](0x172950.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172990](0x172990.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1729b8](0x1729b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1729fc](0x1729fc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x172a54](0x172a54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x172a9c](0x172a9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcRequestHandler,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172ab8](0x172ab8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;&gt;::destroy&lt;mmi::net::NetRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172ae0](0x172ae0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172afc](0x172afc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172b24](0x172b24.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetLooperHandler,std::allocator&lt;mmi::net::NetLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172b40](0x172b40.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetLooperHandler&gt;&gt;::destroy&lt;mmi::net::NetLooperHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172b68](0x172b68.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172b84](0x172b84.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172bac](0x172bac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172bc8](0x172bc8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172bf0](0x172bf0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172c04](0x172c04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcRequestHandler&gt;::destroy&lt;mmi::net::NetRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172c1c](0x172c1c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172c30](0x172c30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x172c54](0x172c54.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetLooperHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172c68](0x172c68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetLooperHandler&gt;::destroy&lt;mmi::net::NetLooperHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x172c98](0x172c98.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172cac](0x172cac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x172cd0](0x172cd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172ce4](0x172ce4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x172d14](0x172d14.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x172d64](0x172d64.c) | \`FUN\_00172d64\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x172d84](0x172d84.c) | \`FUN\_00172d84\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x172dc0](0x172dc0.c) | \`FUN\_00172dc0\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x172dfc](0x172dfc.c) | \`FUN\_00172dfc\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x172e2c](0x172e2c.c) | \`FUN\_00172e2c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x172e5c](0x172e5c.c) | \`FUN\_00172e5c\` | 功能未能确认。 | 未确认 | — |
| [0x172e98](0x172e98.c) | \`FUN\_00172e98\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x172ec8](0x172ec8.c) | \`FUN\_00172ec8\` | 功能未能确认；函数体调用了 FUN\_00172d64、FUN\_00172e5c。 | 未确认 | — |
| [0x172f14](0x172f14.c) | \`FUN\_00172f14\` | 功能未能确认；函数体调用了 FUN\_00172d64、FUN\_00172e98。 | 未确认 | — |
| [0x172f64](0x172f64.c) | \`mmi::net::NetManager::NetManager\` | 构造 NetManager 对象。 | 已注释 | — |
| [0x173218](0x173218.c) | \`mmi::net::NetManager::\~NetManager\` | 析构 NetManager 对象。 | 已注释 | — |
| [0x17335c](0x17335c.c) | \`mmi::net::NetManager::\~NetManager\` | 析构 NetManager 对象。 | 已注释 | — |
| [0x173384](0x173384.c) | \`FUN\_00173384\` | 功能未能确认；可见对 lock、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x173488](0x173488.c) | \`FUN\_00173488\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x1734a8](0x1734a8.c) | \`FUN\_001734a8\` | 功能未能确认；可见对 mmi::mmi\_strerror、lock 的调用。 | 未确认 | — |
| [0x17359c](0x17359c.c) | \`FUN\_0017359c\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x1735bc](0x1735bc.c) | \`mmi::net::NetManager::getP2pUpdate\` | 功能未能确认；可见对 shared\_ptr、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | — |
| [0x173828](0x173828.c) | \`mmi::net::NetManager::registerObserver\` | NetManager：注册 Observer。 | 已注释 | — |
| [0x173a0c](0x173a0c.c) | \`mmi::net::NetManager::unregisterObserver\` | NetManager：注销 Observer。 | 已注释 | — |
| [0x173b94](0x173b94.c) | \`mmi::net::NetManager::onRpcNotify\` | NetManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x173eb8](0x173eb8.c) | \`mmi::net::defaultNetManager\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x173f74](0x173f74.c) | \`FUN\_00173f74\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x174004](0x174004.c) | \`FUN\_00174004\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x174094](0x174094.c) | \`FUN\_00174094\` | 直接返回常量 1。 | 已注释 | — |
| [0x1740a8](0x1740a8.c) | \`FUN\_001740a8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1740bc](0x1740bc.c) | \`FUN\_001740bc\` | 功能未能确认；函数体调用了 FUN\_001740a8、FUN\_00174390。 | 未确认 | — |
| [0x1740f8](0x1740f8.c) | \`FUN\_001740f8\` | 功能未能确认；函数体调用了 FUN\_001743e8、FUN\_00173384。 | 未确认 | — |
| [0x17413c](0x17413c.c) | \`FUN\_0017413c\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x1741f4](0x1741f4.c) | \`FUN\_001741f4\` | 直接返回常量 1。 | 已注释 | — |
| [0x174208](0x174208.c) | \`FUN\_00174208\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17421c](0x17421c.c) | \`FUN\_0017421c\` | 功能未能确认；函数体调用了 FUN\_00174208、FUN\_00174540。 | 未确认 | — |
| [0x174258](0x174258.c) | \`FUN\_00174258\` | 功能未能确认；函数体调用了 FUN\_00174598、FUN\_001734a8。 | 未确认 | — |
| [0x1742a0](0x1742a0.c) | \`FUN\_001742a0\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x174358](0x174358.c) | \`FUN\_00174358\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x174390](0x174390.c) | \`FUN\_00174390\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x1743e8](0x1743e8.c) | \`FUN\_001743e8\` | 功能未能确认；函数体调用了 FUN\_001746b8。 | 未确认 | — |
| [0x174410](0x174410.c) | \`FUN\_00174410\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x17442c](0x17442c.c) | \`FUN\_0017442c\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x174464](0x174464.c) | \`FUN\_00174464\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x1744bc](0x1744bc.c) | \`FUN\_001744bc\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x174508](0x174508.c) | \`FUN\_00174508\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x174540](0x174540.c) | \`FUN\_00174540\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x174598](0x174598.c) | \`FUN\_00174598\` | 功能未能确认；函数体调用了 FUN\_001746d4。 | 未确认 | — |
| [0x1745c0](0x1745c0.c) | \`FUN\_001745c0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1745dc](0x1745dc.c) | \`FUN\_001745dc\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x174614](0x174614.c) | \`FUN\_00174614\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x17466c](0x17466c.c) | \`FUN\_0017466c\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1746b8](0x1746b8.c) | \`FUN\_001746b8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1746d4](0x1746d4.c) | \`FUN\_001746d4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1746f0](0x1746f0.c) | \`FUN\_001746f0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x174cd4](0x174cd4.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_001746f0。 | 已注释 | — |
| [0x174cf0](0x174cf0.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x174d08](0x174d08.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x174d98](0x174d98.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x174dd0](0x174dd0.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00172dc0。 | 已注释 | — |
| [0x174df0](0x174df0.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x174e04](0x174e04.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x174e18](0x174e18.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x174e34](0x174e34.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x174e74](0x174e74.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x174e98](0x174e98.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x174eb4](0x174eb4.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x174ee4](0x174ee4.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x174f1c](0x174f1c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x174f44](0x174f44.c) | \`mmi::utils::CFDefaultTaskRunner::execute\` | 功能未能确认；可见对 std::thread::detach、thread 的调用。 | 未确认 | — |
| [0x174fa4](0x174fa4.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x174fdc](0x174fdc.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x175000](0x175000.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x175048](0x175048.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x175068](0x175068.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x175088](0x175088.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x1750a8](0x1750a8.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x1750c8](0x1750c8.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x1750e8](0x1750e8.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x175148](0x175148.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x175170](0x175170.c) | \`mmi::net::NetRpcClientListener::NetRpcClientListener\` | 构造 NetRpcClientListener 对象。 | 已注释 | — |
| [0x1751b4](0x1751b4.c) | \`mmi::net::NetRpcClientListener::onNotify\` | NetRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x175298](0x175298.c) | \`mmi::net::INetManager::INetManager\` | 构造 INetManager 对象。 | 已注释 | — |
| [0x1752c0](0x1752c0.c) | \`mmi::net::INetManager::\~INetManager\` | 析构 INetManager 对象。 | 已注释 | — |
| [0x1752e8](0x1752e8.c) | \`mmi::net::INetManager::\~INetManager\` | 析构 INetManager 对象。 | 已注释 | — |
| [0x175310](0x175310.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175334](0x175334.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175354](0x175354.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x1753c0](0x1753c0.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x1753e0](0x1753e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175404](0x175404.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175424](0x175424.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175448](0x175448.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175468](0x175468.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1754b0](0x1754b0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1754d8](0x1754d8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1754fc](0x1754fc.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17551c](0x17551c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175540](0x175540.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175560](0x175560.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175584](0x175584.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1755a4](0x1755a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1755ec](0x1755ec.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x175614](0x175614.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175638](0x175638.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175658](0x175658.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17567c](0x17567c.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x17569c](0x17569c.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1756bc](0x1756bc.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1756dc](0x1756dc.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175700](0x175700.c) | \`std::shared\_ptr&lt;mmi::net::INetObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175720](0x175720.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x175744](0x175744.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x175764](0x175764.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1757ac](0x1757ac.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1757d4](0x1757d4.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x1757f8](0x1757f8.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x175818](0x175818.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17583c](0x17583c.c) | \`FUN\_0017583c\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x175858](0x175858.c) | \`std::weak\_ptr&lt;mmi::net::INetManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x175878](0x175878.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17589c](0x17589c.c) | \`std::shared\_ptr&lt;mmi::net::INetManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1758bc](0x1758bc.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1758e0](0x1758e0.c) | \`std::shared\_ptr&lt;mmi::net::NetManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175900](0x175900.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x175934](0x175934.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x175958](0x175958.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17596c](0x17596c.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1759a0](0x1759a0.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1759c0](0x1759c0.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x1759e0](0x1759e0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x175a00](0x175a00.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x175a20](0x175a20.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x175a40](0x175a40.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x175aec](0x175aec.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x175b20](0x175b20.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x175b44](0x175b44.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x175b68](0x175b68.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x175b8c](0x175b8c.c) | \`std::weak\_ptr&lt;mmi::net::NetManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x175bac](0x175bac.c) | \`std::weak\_ptr&lt;mmi::net::NetManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x175bcc](0x175bcc.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x175bec](0x175bec.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x175c0c](0x175c0c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x175c2c](0x175c2c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x175c4c](0x175c4c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x175c9c](0x175c9c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x175cbc](0x175cbc.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x175cf8](0x175cf8.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x175d1c](0x175d1c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x175d38](0x175d38.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x175d6c](0x175d6c.c) | \`std::make\_shared&lt;mmi::net::NetRpcClientListener,mmi::net::NetManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x175dd0](0x175dd0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x175e0c](0x175e0c.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x175e2c](0x175e2c.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x175e4c](0x175e4c.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x175ebc](0x175ebc.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x175f0c](0x175f0c.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x175f60](0x175f60.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x175f80](0x175f80.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x175fa4](0x175fa4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x175fc0](0x175fc0.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x17607c](0x17607c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x176098](0x176098.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1760b4](0x1760b4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1760fc](0x1760fc.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x176124](0x176124.c) | \`mmi::utils::CFPromise&lt;bool&gt;::getSharedState\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x176158](0x176158.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x176180](0x176180.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1761b4](0x1761b4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1761d8](0x1761d8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1761f4](0x1761f4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x176218](0x176218.c) | \`std::optional&lt;bool&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x176240](0x176240.c) | \`std::optional&lt;bool&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x176268](0x176268.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x1763d8](0x1763d8.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x176448](0x176448.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::setError\` | CFSharedState：设置 Error。 | 已注释 | — |
| [0x176570](0x176570.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x1765e0](0x1765e0.c) | \`mmi::utils::CFPromise&lt;bool&gt;::getFuturePtr\` | 功能未能确认。 | 未确认 | — |
| [0x176610](0x176610.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17663c](0x17663c.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x176688](0x176688.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x1766b8](0x1766b8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1766dc](0x1766dc.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x176704](0x176704.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x176748](0x176748.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x176760](0x176760.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x176794](0x176794.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1767c4](0x1767c4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x176818](0x176818.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x176858](0x176858.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x176898](0x176898.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::weak\_ptr&lt;mmi::net::INetObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1768c0](0x1768c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1768f0](0x1768f0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x176934](0x176934.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x176968](0x176968.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x176990](0x176990.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1769a8](0x1769a8.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1769f0](0x1769f0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x176a14](0x176a14.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x176a30](0x176a30.c) | \`std::weak\_ptr&lt;mmi::net::INetManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x176a64](0x176a64.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x176a88](0x176a88.c) | \`std::make\_shared&lt;mmi::net::NetManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x176adc](0x176adc.c) | \`std::shared\_ptr&lt;mmi::net::INetManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x176b18](0x176b18.c) | \`std::weak\_ptr&lt;mmi::net::INetManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x176b40](0x176b40.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x176b54](0x176b54.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x176b68](0x176b68.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x176ba4](0x176ba4.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x176be0](0x176be0.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x176c1c](0x176c1c.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x176c58](0x176c58.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x176c80](0x176c80.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_State\_impl 的调用。 | 未确认 | — |
| [0x176cdc](0x176cdc.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x176d38](0x176d38.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x176d60](0x176d60.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x176d8c](0x176d8c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x176db8](0x176db8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x176dd8](0x176dd8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x176df8](0x176df8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x176e48](0x176e48.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x176e5c](0x176e5c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x176e88](0x176e88.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x176eb4](0x176eb4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x176ec8](0x176ec8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x176f0c](0x176f0c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x176f28](0x176f28.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x176f6c](0x176f6c.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x176f8c](0x176f8c.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x176fac](0x176fac.c) | \`std::forward&lt;mmi::net::NetManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x176fc0](0x176fc0.c) | \`std::allocate\_shared&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x177004](0x177004.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x177018](0x177018.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17705c](0x17705c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x177070](0x177070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x177084](0x177084.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1770a4](0x1770a4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1770cc](0x1770cc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x17711c](0x17711c.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x177134](0x177134.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x17716c](0x17716c.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1771a8](0x1771a8.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x177248](0x177248.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17725c](0x17725c.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x177288](0x177288.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1772a8](0x1772a8.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1772c8](0x1772c8.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1772f8](0x1772f8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x177324](0x177324.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x177340](0x177340.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x177364](0x177364.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x1773a0](0x1773a0.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1773dc](0x1773dc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1773f8](0x1773f8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x177414](0x177414.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17745c](0x17745c.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17748c](0x17748c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1774a8](0x1774a8.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1774c8](0x1774c8.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x177518](0x177518.c) | \`std::move&lt;bool&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17752c](0x17752c.c) | \`std::optional&lt;bool&gt;::optional&lt;bool,true&gt;\` | 构造 optional 对象。 | 已注释 | — |
| [0x17756c](0x17756c.c) | \`std::\_Optional\_base&lt;bool&gt;::operator=\` | \_Optional\_base：执行赋值操作。 | 已注释 | — |
| [0x177608](0x177608.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x177658](0x177658.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17767c](0x17767c.c) | \`std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1776a4](0x1776a4.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1776e8](0x1776e8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x177710](0x177710.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x177728](0x177728.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x177778](0x177778.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x1777b4](0x1777b4.c) | \`std::optional&lt;bool&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x1777d0](0x1777d0.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x17782c](0x17782c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x177848](0x177848.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17785c](0x17785c.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x17788c](0x17788c.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x1778ac](0x1778ac.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x1778d4](0x1778d4.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x1778f4](0x1778f4.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x1779f0](0x1779f0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x177a10](0x177a10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x177a60](0x177a60.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x177ab0](0x177ab0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x177ad4](0x177ad4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x177afc](0x177afc.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x177b40](0x177b40.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x177b68](0x177b68.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x177b80](0x177b80.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x177bdc](0x177bdc.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x177bf0](0x177bf0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x177c20](0x177c20.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x177cdc](0x177cdc.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x177d40](0x177d40.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x177d54](0x177d54.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x177db4](0x177db4.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x177e10](0x177e10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x177e38](0x177e38.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x177e4c](0x177e4c.c) | \`std::shared\_ptr&lt;mmi::net::INetObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x177e7c](0x177e7c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x177eac](0x177eac.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x177ef0](0x177ef0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x177f30](0x177f30.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x177fdc](0x177fdc.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x177ff4](0x177ff4.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::net::INetObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17803c](0x17803c.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x178050](0x178050.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1780f0](0x1780f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17810c](0x17810c.c) | \`std::shared\_ptr&lt;mmi::net::INetManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17813c](0x17813c.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17815c](0x17815c.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17817c](0x17817c.c) | \`std::allocate\_shared&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1781ac](0x1781ac.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::net::NetManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1781c0](0x1781c0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x178204](0x178204.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x178244](0x178244.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x178274](0x178274.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1782b4](0x1782b4.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1782c8](0x1782c8.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x1782f0](0x1782f0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x178318](0x178318.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x178340](0x178340.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x17839c](0x17839c.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1783c4](0x1783c4.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1783e0](0x1783e0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x1783fc](0x1783fc.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x17843c](0x17843c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_hash\_code、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x1784cc](0x1784cc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1784e8](0x1784e8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x178520](0x178520.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x178540](0x178540.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17857c](0x17857c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1785a4](0x1785a4.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1785b8](0x1785b8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x178614](0x178614.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17862c](0x17862c.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x178640](0x178640.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x178694](0x178694.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1786a8](0x1786a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1786bc](0x1786bc.c) | \`std::shared\_ptr&lt;mmi::net::NetRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x178708](0x178708.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17871c](0x17871c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x178778](0x178778.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1787bc](0x1787bc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1787fc](0x1787fc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x178838](0x178838.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x178850](0x178850.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x178864](0x178864.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x17888c](0x17888c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1788c4](0x1788c4.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1788f4](0x1788f4.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17891c](0x17891c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x178930](0x178930.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x178944](0x178944.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x178974](0x178974.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17898c](0x17898c.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x178a5c](0x178a5c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x178a74](0x178a74.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x178aa4](0x178aa4.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x178ab8](0x178ab8.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x178afc](0x178afc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x178b14](0x178b14.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x178b5c](0x178b5c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x178bc8](0x178bc8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x178be0](0x178be0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x178c00](0x178c00.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x178c20](0x178c20.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x178c70](0x178c70.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x178c84](0x178c84.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x178cb0](0x178cb0.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload&lt;bool&gt;\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x178cf0](0x178cf0.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base&lt;bool,false&gt;\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x178d34](0x178d34.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x178d48](0x178d48.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_construct&lt;bool&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x178da0](0x178da0.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_reset\` | 功能未能确认；可见对 \_M\_destruct 的调用。 | 未确认 | — |
| [0x178dd0](0x178dd0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x178e30](0x178e30.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x178e58](0x178e58.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x178e80](0x178e80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(bool\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x178e94](0x178e94.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x178ecc](0x178ecc.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x178eec](0x178eec.c) | \`std::forward&lt;bool\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x178f00](0x178f00.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x178f28](0x178f28.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x178f3c](0x178f3c.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x178f58](0x178f58.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x178fa0](0x178fa0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x178fc8](0x178fc8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x178fe4](0x178fe4.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x179044](0x179044.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x179090](0x179090.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x1790c0](0x1790c0.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x1790e0](0x1790e0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x179124](0x179124.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x179150](0x179150.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x17918c](0x17918c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1791bc](0x1791bc.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x1791d8](0x1791d8.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x179234](0x179234.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x179264](0x179264.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x179284](0x179284.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1792a4](0x1792a4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1792f4](0x1792f4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x179308](0x179308.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x179334](0x179334.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x179394](0x179394.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x1793bc](0x1793bc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1793e4](0x1793e4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1793f8](0x1793f8.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17940c](0x17940c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x17946c](0x17946c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x17949c](0x17949c.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1794bc](0x1794bc.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1794dc](0x1794dc.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1794f0](0x1794f0.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x179534](0x179534.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1795a0](0x1795a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1795c8](0x1795c8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1795dc](0x1795dc.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x179624](0x179624.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17964c](0x17964c.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x179660](0x179660.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x179698](0x179698.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1798b0](0x1798b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1798e8](0x1798e8.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x179954](0x179954.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179968](0x179968.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17997c](0x17997c.c) | \`std::shared\_ptr&lt;mmi::net::NetManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1799ac](0x1799ac.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1799c0](0x1799c0.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::net::NetManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x179a1c](0x179a1c.c) | \`std::\_\_shared\_ptr&lt;mmi::net::INetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x179a60](0x179a60.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x179ac0](0x179ac0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x179b00](0x179b00.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x179b3c](0x179b3c.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x179b58](0x179b58.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x179b74](0x179b74.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x179bac](0x179bac.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x179be4](0x179be4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x179cd0](0x179cd0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x179e08](0x179e08.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179e28](0x179e28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179e3c](0x179e3c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x179e6c](0x179e6c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x179eb4](0x179eb4.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x179f50](0x179f50.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x179f64](0x179f64.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x179fb8](0x179fb8.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x179fe0](0x179fe0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17a010](0x17a010.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17a038](0x17a038.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17a06c](0x17a06c.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17a084](0x17a084.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a104](0x17a104.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x17a158](0x17a158.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17a180](0x17a180.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x17a1a0](0x17a1a0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x17a1c0](0x17a1c0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x17a2d4](0x17a2d4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x17a400](0x17a400.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x17a420](0x17a420.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x17a43c](0x17a43c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a484](0x17a484.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17a498](0x17a498.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a4f4](0x17a4f4.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17a538](0x17a538.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17a5a0](0x17a5a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x17a5d8](0x17a5d8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17a610](0x17a610.c) | \`std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17a630](0x17a630.c) | \`std::\_Vector\_base&lt;std::function&lt;void(bool\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17a66c](0x17a66c.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17a694](0x17a694.c) | \`std::\_\_addressof&lt;bool&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17a6a8](0x17a6a8.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_destruct\` | 将 (\_Optional\_base&lt;bool&gt;)0x0 写入 this\[1\]。 | 已注释 | — |
| [0x17a6c4](0x17a6c4.c) | \`std::move&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17a6d8](0x17a6d8.c) | \`std::swap&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17a72c](0x17a72c.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17a754](0x17a754.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17a7b0](0x17a7b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17a7c8](0x17a7c8.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17a7dc](0x17a7dc.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17a830](0x17a830.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17a844](0x17a844.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17a898](0x17a898.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17a8ac](0x17a8ac.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17a900](0x17a900.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17a914](0x17a914.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x17a974](0x17a974.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x17a9d0](0x17a9d0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x18\] 的值。 | 已注释 | — |
| [0x17a9e8](0x17a9e8.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x17aa6c](0x17aa6c.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x17aa80](0x17aa80.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x17ab20](0x17ab20.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17ab58](0x17ab58.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17ab78](0x17ab78.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17abb4](0x17abb4.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17abdc](0x17abdc.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17abf0](0x17abf0.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17ac44](0x17ac44.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ac6c](0x17ac6c.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17ac80](0x17ac80.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17acd4](0x17acd4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x17ad74](0x17ad74.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ad88](0x17ad88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ad9c](0x17ad9c.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17ade8](0x17ade8.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17adfc](0x17adfc.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x17ae64](0x17ae64.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17ae88](0x17ae88.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x17aeb0](0x17aeb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17aefc](0x17aefc.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17afc8](0x17afc8.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17b00c](0x17b00c.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17b044](0x17b044.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17b094](0x17b094.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17b0d8](0x17b0d8.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17b158](0x17b158.c) | \`std::move&lt;mmi::net::INetManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17b16c](0x17b16c.c) | \`std::swap&lt;mmi::net::INetManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17b1c0](0x17b1c0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17b1d4](0x17b1d4.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17b228](0x17b228.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17b244](0x17b244.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17b264](0x17b264.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x17b280](0x17b280.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17b29c](0x17b29c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17b2b8](0x17b2b8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x17b2ec](0x17b2ec.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17b304](0x17b304.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x17b35c](0x17b35c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x17b38c](0x17b38c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 功能未能确认；可见将 param\_2 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x17b450](0x17b450.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x17b478](0x17b478.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x17b500](0x17b500.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b514](0x17b514.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17b538](0x17b538.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17b54c](0x17b54c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x17b56c](0x17b56c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,mmi::net::NetManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17b690](0x17b690.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetRpcClientListener,mmi::net::NetRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b6a8](0x17b6a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b6c0](0x17b6c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17b6e4](0x17b6e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17b734](0x17b734.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17b760](0x17b760.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17b870](0x17b870.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;bool&gt;,mmi::utils::CFPromise&lt;bool&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17b888](0x17b888.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17b8b0](0x17b8b0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17b8cc](0x17b8cc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17b8f4](0x17b8f4.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17b908](0x17b908.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17b92c](0x17b92c.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17b94c](0x17b94c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x17b96c](0x17b96c.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17b980](0x17b980.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17b9e8](0x17b9e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17ba18](0x17ba18.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x17ba84](0x17ba84.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17baa0](0x17baa0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x17bac4](0x17bac4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bae0](0x17bae0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x17bbe8](0x17bbe8.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17bbfc](0x17bbfc.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17bc50](0x17bc50.c) | \`std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17bc70](0x17bc70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17bc84](0x17bc84.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17bcb4](0x17bcb4.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17bcfc](0x17bcfc.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x17bd18](0x17bd18.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17bd2c](0x17bd2c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x17bd5c](0x17bd5c.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17bd70](0x17bd70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x17be54](0x17be54.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17be68](0x17be68.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17bea0](0x17bea0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x17bec8](0x17bec8.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x17c0e0](0x17c0e0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x17c118](0x17c118.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17c138](0x17c138.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17c14c](0x17c14c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17c17c](0x17c17c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17c1c4](0x17c1c4.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x17c1e0](0x17c1e0.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17c1f4](0x17c1f4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17c22c](0x17c22c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x17c444](0x17c444.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x17c47c](0x17c47c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17c518](0x17c518.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x17c538](0x17c538.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17c568](0x17c568.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17c5c4](0x17c5c4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17c5e4](0x17c5e4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17c610](0x17c610.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17c638](0x17c638.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17c65c](0x17c65c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17c68c](0x17c68c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17c79c](0x17c79c.c) | \`std::\_\_shared\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::net::NetManager,mmi::net::NetManager&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x17c810](0x17c810.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17c824](0x17c824.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17c84c](0x17c84c.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17c868](0x17c868.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x17c884](0x17c884.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17c898](0x17c898.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17c8b4](0x17c8b4.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x17c900](0x17c900.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17c91c](0x17c91c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17c938](0x17c938.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x17c9bc](0x17c9bc.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x17c9e0](0x17c9e0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x17c9fc](0x17c9fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17ca24](0x17ca24.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17ca48](0x17ca48.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17ca68](0x17ca68.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x17caa8](0x17caa8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17caf0](0x17caf0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17cb10](0x17cb10.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17cb24](0x17cb24.c) | \`std::allocator&lt;mmi::net::NetRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17cb4c](0x17cb4c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17cb6c](0x17cb6c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x17cb8c](0x17cb8c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17cc40](0x17cc40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17cc60](0x17cc60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17cc74](0x17cc74.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x17ccbc](0x17ccbc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17cce0](0x17cce0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17cd00](0x17cd00.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x17cd40](0x17cd40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17cd88](0x17cd88.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17cda8](0x17cda8.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17cdbc](0x17cdbc.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17cde4](0x17cde4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17ce04](0x17ce04.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x17ce24](0x17ce24.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17cec4](0x17cec4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17cee4](0x17cee4.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x17cf08](0x17cf08.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17cf1c](0x17cf1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17cf6c](0x17cf6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17cf80](0x17cf80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17cf94](0x17cf94.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17cfb0](0x17cfb0.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17cfd8](0x17cfd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d078](0x17d078.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d09c](0x17d09c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x17d200](0x17d200.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17d214](0x17d214.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17d230](0x17d230.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d244](0x17d244.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d268](0x17d268.c) | \`std::\_\_addressof&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d27c](0x17d27c.c) | \`std::function&lt;void(bool\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x17d29c](0x17d29c.c) | \`std::\_Destroy&lt;std::function&lt;void(bool\_const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x17d2bc](0x17d2bc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x17d2ec](0x17d2ec.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17d31c](0x17d31c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x17d34c](0x17d34c.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17d37c](0x17d37c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d3c8](0x17d3c8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x17d3f0](0x17d3f0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17d4bc](0x17d4bc.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17d4e0](0x17d4e0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17d524](0x17d524.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17d55c](0x17d55c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x17d570](0x17d570.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17d584](0x17d584.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17d5d4](0x17d5d4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17d5fc](0x17d5fc.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17d628](0x17d628.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17d664](0x17d664.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17d6a8](0x17d6a8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17d6c0](0x17d6c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d6d4](0x17d6d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17d6f8](0x17d6f8.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d70c](0x17d70c.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x17d72c](0x17d72c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17d778](0x17d778.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17d844](0x17d844.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17d888](0x17d888.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17d8c0](0x17d8c0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17d910](0x17d910.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17d938](0x17d938.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17d97c](0x17d97c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17daa0](0x17daa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;bool&gt;,mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17dab8](0x17dab8.c) | \`std::weak\_ptr&lt;mmi::net::INetObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17dae0](0x17dae0.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x17db5c](0x17db5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17db78](0x17db78.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17db8c](0x17db8c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17dbdc](0x17dbdc.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x17dc00](0x17dc00.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17dc34](0x17dc34.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::net::NetManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17dc58](0x17dc58.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17dc78](0x17dc78.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x17dcb8](0x17dcb8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17dd00](0x17dd00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17dd20](0x17dd20.c) | \`std::move&lt;std::allocator&lt;mmi::net::NetManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17dd34](0x17dd34.c) | \`std::allocator&lt;mmi::net::NetManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17dd5c](0x17dd5c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17dd7c](0x17dd7c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x17dd9c](0x17dd9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17de3c](0x17de3c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17de5c](0x17de5c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x17de74](0x17de74.c) | \`std::enable\_shared\_from\_this&lt;mmi::net::NetManager&gt;::\_M\_weak\_assign&lt;mmi::net::NetManager&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x17dea4](0x17dea4.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17dec4](0x17dec4.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x17dee0](0x17dee0.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17def4](0x17def4.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17df10](0x17df10.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x17df44](0x17df44.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17df58](0x17df58.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x17df74](0x17df74.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x17df98](0x17df98.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x17dfb4](0x17dfb4.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x17dfd8](0x17dfd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17dffc](0x17dffc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e010](0x17e010.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e024](0x17e024.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17e04c](0x17e04c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17e08c](0x17e08c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17e0bc](0x17e0bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17e0d0](0x17e0d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e0e8](0x17e0e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17e110](0x17e110.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17e130](0x17e130.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;&gt;::construct&lt;mmi::net::NetRpcClientListener,mmi::net::NetManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17e168](0x17e168.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x17e17c](0x17e17c.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17e1d0](0x17e1d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e1e4](0x17e1e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e1f8](0x17e1f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17e220](0x17e220.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17e260](0x17e260.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17e290](0x17e290.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17e2a4](0x17e2a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e2bc](0x17e2bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17e2e4](0x17e2e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17e304](0x17e304.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17e32c](0x17e32c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e340](0x17e340.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17e354](0x17e354.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17e394](0x17e394.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17e3d0](0x17e3d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x17e424](0x17e424.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x17e43c](0x17e43c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x17e470](0x17e470.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x17e484](0x17e484.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x17e4b4](0x17e4b4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x17e4dc](0x17e4dc.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17e510](0x17e510.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e530](0x17e530.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17e55c](0x17e55c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17e584](0x17e584.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17e5a8](0x17e5a8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17e5d8](0x17e5d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17e5fc](0x17e5fc.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17e624](0x17e624.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17e654](0x17e654.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e674](0x17e674.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17e6a0](0x17e6a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17e6c8](0x17e6c8.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17e6ec](0x17e6ec.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17e71c](0x17e71c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17e740](0x17e740.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17e764](0x17e764.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17e784](0x17e784.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x17e7c4](0x17e7c4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17e80c](0x17e80c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17e82c](0x17e82c.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e840](0x17e840.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17e868](0x17e868.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17e888](0x17e888.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x17e8a8](0x17e8a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x17e95c](0x17e95c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17e97c](0x17e97c.c) | \`std::\_\_weak\_ptr&lt;mmi::net::INetObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17e9cc](0x17e9cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17e9e0](0x17e9e0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17ea88](0x17ea88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ea9c](0x17ea9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17eab0](0x17eab0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17ead8](0x17ead8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17eb18](0x17eb18.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17eb48](0x17eb48.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17eb5c](0x17eb5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17eb74](0x17eb74.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17eb9c](0x17eb9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17ebbc](0x17ebbc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;::construct&lt;mmi::net::NetManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17ebe4](0x17ebe4.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x17ec3c](0x17ec3c.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ec50](0x17ec50.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17ec64](0x17ec64.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x17ec84](0x17ec84.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17ec98](0x17ec98.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17ecb4](0x17ecb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17ed04](0x17ed04.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17ed18](0x17ed18.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17ed3c](0x17ed3c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17ed64](0x17ed64.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17ed80](0x17ed80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::construct&lt;mmi::net::NetRpcClientListener,mmi::net::NetManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17edcc](0x17edcc.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x17ede0](0x17ede0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x17edf4](0x17edf4.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17ee28](0x17ee28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17ee78](0x17ee78.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17ee8c](0x17ee8c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17eeb0](0x17eeb0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17eed8](0x17eed8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17eef4](0x17eef4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17ef18](0x17ef18.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17ef38](0x17ef38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17efc0](0x17efc0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17efdc](0x17efdc.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17eff0](0x17eff0.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17f03c](0x17f03c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x17f0d4](0x17f0d4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x17f120](0x17f120.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x17f14c](0x17f14c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17f168](0x17f168.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17f17c](0x17f17c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17f1cc](0x17f1cc.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x17f1f0](0x17f1f0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17f224](0x17f224.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17f26c](0x17f26c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17f290](0x17f290.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17f2ac](0x17f2ac.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17f2c0](0x17f2c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17f310](0x17f310.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x17f334](0x17f334.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17f368](0x17f368.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17f37c](0x17f37c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17f390](0x17f390.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17f3b8](0x17f3b8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17f3f8](0x17f3f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17f428](0x17f428.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17f43c](0x17f43c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17f454](0x17f454.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17f47c](0x17f47c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17f49c](0x17f49c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17f4d4](0x17f4d4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x17f524](0x17f524.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17f554](0x17f554.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x17f57c](0x17f57c.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17f594](0x17f594.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;,std::weak\_ptr&lt;mmi::net::INetObserver&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x17f5dc](0x17f5dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17f640](0x17f640.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17f654](0x17f654.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17f678](0x17f678.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17f6a0](0x17f6a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17f6bc](0x17f6bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::construct&lt;mmi::net::NetManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17f71c](0x17f71c.c) | \`std::\_\_weak\_ptr&lt;mmi::net::NetManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x17f73c](0x17f73c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17f758](0x17f758.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x17f76c](0x17f76c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17f780](0x17f780.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17f794](0x17f794.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x17f7f8](0x17f7f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17f80c](0x17f80c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17f820](0x17f820.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17f840](0x17f840.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17f864](0x17f864.c) | \`mmi::utils::CFPromise&lt;bool&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x17f890](0x17f890.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17f8a8](0x17f8a8.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17f8c4](0x17f8c4.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17f8e8](0x17f8e8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x17f924](0x17f924.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x17f998](0x17f998.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17f9e0](0x17f9e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17f9f4](0x17f9f4.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17fa9c](0x17fa9c.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17fab0](0x17fab0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x17fad0](0x17fad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17fae4](0x17fae4.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17fb8c](0x17fb8c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x17fbdc](0x17fbdc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17fbf0](0x17fbf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17fc14](0x17fc14.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x17fc3c](0x17fc3c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17fc58](0x17fc58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17fcb8](0x17fcb8.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::net::INetObserver&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17fcd0](0x17fcd0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17fd10](0x17fd10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17fd30](0x17fd30.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::net::NetManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17fd44](0x17fd44.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17fd58](0x17fd58.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17fd84](0x17fd84.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17fde8](0x17fde8.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x17fe04](0x17fe04.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17fe18](0x17fe18.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x17fe6c](0x17fe6c.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17fe9c](0x17fe9c.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x17fec4](0x17fec4.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17fedc](0x17fedc.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x17ff24](0x17ff24.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17ff54](0x17ff54.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x17ff7c](0x17ff7c.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17ff94](0x17ff94.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x17ffdc](0x17ffdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17fff0](0x17fff0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x180004](0x180004.c) | \`mmi::utils::CFFuture&lt;bool&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x18002c](0x18002c.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x18004c](0x18004c.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18006c](0x18006c.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x180080](0x180080.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1800c4](0x1800c4.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x1800e4](0x1800e4.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x180118](0x180118.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x180130](0x180130.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x180170](0x180170.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x180188](0x180188.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1801c8](0x1801c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1801dc](0x1801dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1801f0](0x1801f0.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18023c](0x18023c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x180250](0x180250.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1802a8](0x1802a8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x180344](0x180344.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x180468](0x180468.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;bool&gt;,mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x180480](0x180480.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1804a4](0x1804a4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1804c4](0x1804c4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x180504](0x180504.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x18054c](0x18054c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x18056c](0x18056c.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x180580](0x180580.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1805a8](0x1805a8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1805c8](0x1805c8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1805e8](0x1805e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x18069c](0x18069c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1806bc](0x1806bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1806d0](0x1806d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1806e4](0x1806e4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x18070c](0x18070c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x18074c](0x18074c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x18077c](0x18077c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x180790](0x180790.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1807a8](0x1807a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1807d0](0x1807d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1807f0](0x1807f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x180828](0x180828.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x18088c](0x18088c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1808a0](0x1808a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1808c4](0x1808c4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1808ec](0x1808ec.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x180908](0x180908.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x180950](0x180950.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x180978](0x180978.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x180a0c](0x180a0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x180a2c](0x180a2c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x180a40](0x180a40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x180a64](0x180a64.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x180a84](0x180a84.c) | \`std::optional&lt;bool&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x180aa4](0x180aa4.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |
| [0x180bac](0x180bac.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x180bc0](0x180bc0.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x180c14](0x180c14.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x180c38](0x180c38.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x180c74](0x180c74.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x180cb0](0x180cb0.c) | \`std::\_Optional\_payload&lt;bool,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x180ccc](0x180ccc.c) | \`std::\_Optional\_base&lt;bool&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x180cec](0x180cec.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180d0c](0x180d0c.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x180d2c](0x180d2c.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x180d5c](0x180d5c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x180d70](0x180d70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x180dcc](0x180dcc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x180e28](0x180e28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x180e3c](0x180e3c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x180e50](0x180e50.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x180e80](0x180e80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x180f00](0x180f00.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x181010](0x181010.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181028](0x181028.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x18104c](0x18104c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18106c](0x18106c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1810ac](0x1810ac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1810f4](0x1810f4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x181114](0x181114.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x181128](0x181128.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x181150](0x181150.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x181170](0x181170.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x181190](0x181190.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181230](0x181230.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x181250](0x181250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181264](0x181264.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181278](0x181278.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1812a0](0x1812a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1812e0](0x1812e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x181310](0x181310.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x181324](0x181324.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18133c](0x18133c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x181364](0x181364.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x181384](0x181384.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1813ac](0x1813ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x181408](0x181408.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x18141c](0x18141c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x181440](0x181440.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x181468](0x181468.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x181484](0x181484.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x1814ac](0x1814ac.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x1814d4](0x1814d4.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x1814fc](0x1814fc.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x181530](0x181530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x181564](0x181564.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x18157c](0x18157c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x181590](0x181590.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1815d0](0x1815d0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1815f8](0x1815f8.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x18162c](0x18162c.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x181654](0x181654.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181694](0x181694.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1816bc](0x1816bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x181700](0x181700.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x181758](0x181758.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1817a0](0x1817a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1817e0](0x1817e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181808](0x181808.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x18184c](0x18184c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1818a4](0x1818a4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1818ec](0x1818ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x18192c](0x18192c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181954](0x181954.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x181998](0x181998.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1819f0](0x1819f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x181a38](0x181a38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181a78](0x181a78.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181aa0](0x181aa0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x181ae4](0x181ae4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x181b3c](0x181b3c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x181b84](0x181b84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181bc4](0x181bc4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181bec](0x181bec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x181c30](0x181c30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x181c88](0x181c88.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x181cd0](0x181cd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181d10](0x181d10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181d38](0x181d38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x181d7c](0x181d7c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x181dd4](0x181dd4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x181e1c](0x181e1c.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | — |
| [0x181e40](0x181e40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x181e5c](0x181e5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x181e84](0x181e84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;bool&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x181ea0](0x181ea0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x181ec8](0x181ec8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;bool&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x181ee4](0x181ee4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x181f0c](0x181f0c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetManager,std::allocator&lt;mmi::net::NetManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x181f28](0x181f28.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetManager&gt;&gt;::destroy&lt;mmi::net::NetManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x181f50](0x181f50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;bool&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x181f6c](0x181f6c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x181f94](0x181f94.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::net::NetRpcClientListener,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x181fb0](0x181fb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::net::NetRpcClientListener&gt;&gt;::destroy&lt;mmi::net::NetRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x181fd8](0x181fd8.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x181ff8](0x181ff8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18200c](0x18200c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x182040](0x182040.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x182054](0x182054.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x18209c](0x18209c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;bool&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1820c0](0x1820c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1820d4](0x1820d4.c) | \`mmi::utils::CFFuture&lt;bool&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x1820f4](0x1820f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x182118](0x182118.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetManager&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18212c](0x18212c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetManager&gt;::destroy&lt;mmi::net::NetManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x18215c](0x18215c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x182170](0x182170.c) | \`mmi::utils::CFPromise&lt;bool&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x182190](0x182190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;bool&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1821b4](0x1821b4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::net::NetRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1821c8](0x1821c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::net::NetRpcClientListener&gt;::destroy&lt;mmi::net::NetRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1821e0](0x1821e0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x18220c](0x18220c.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x182220](0x182220.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x182240](0x182240.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x18225c](0x18225c.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x182270](0x182270.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x182290](0x182290.c) | \`FUN\_00182290\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x1822a0](0x1822a0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1af000](0x1af000.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af008](0x1af008.c) | \`&lt;EXTERNAL&gt;::std::operator&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af010](0x1af010.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af018](0x1af018.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af020](0x1af020.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af028](0x1af028.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af030](0x1af030.c) | \`&lt;EXTERNAL&gt;::std::ios::operator!\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af038](0x1af038.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af040](0x1af040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af048](0x1af048.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af050](0x1af050.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af058](0x1af058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af060](0x1af060.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af068](0x1af068.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af070](0x1af070.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af078](0x1af078.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af080](0x1af080.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af088](0x1af088.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af090](0x1af090.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af098](0x1af098.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af0a0](0x1af0a0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af0a8](0x1af0a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af0b0](0x1af0b0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af0b8](0x1af0b8.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af0c0](0x1af0c0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af0d0](0x1af0d0.c) | \`&lt;EXTERNAL&gt;::Json::Value::\~Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af0d8](0x1af0d8.c) | \`&lt;EXTERNAL&gt;::strcat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af0e8](0x1af0e8.c) | \`&lt;EXTERNAL&gt;::htons\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af0f0](0x1af0f0.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af0f8](0x1af0f8.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af100](0x1af100.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af108](0x1af108.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af110](0x1af110.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af118](0x1af118.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af120](0x1af120.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af128](0x1af128.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af130](0x1af130.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af138](0x1af138.c) | \`&lt;EXTERNAL&gt;::shutdown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af140](0x1af140.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af148](0x1af148.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::defaultUpgradeManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af150](0x1af150.c) | \`&lt;EXTERNAL&gt;::send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af160](0x1af160.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af168](0x1af168.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::StreamWriterBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af170](0x1af170.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af178](0x1af178.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af180](0x1af180.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af188](0x1af188.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af190](0x1af190.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af198](0x1af198.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeUtils::mkdir\_p\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1a0](0x1af1a0.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1a8](0x1af1a8.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1b0](0x1af1b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::istringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af1b8](0x1af1b8.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1c0](0x1af1c0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1c8](0x1af1c8.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1d0](0x1af1d0.c) | \`&lt;EXTERNAL&gt;::std::ostream::flush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1d8](0x1af1d8.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1e0](0x1af1e0.c) | \`&lt;EXTERNAL&gt;::inet\_ntop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1e8](0x1af1e8.c) | \`&lt;EXTERNAL&gt;::Json::Value::append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af1f0](0x1af1f0.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af1f8](0x1af1f8.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af200](0x1af200.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::\~istringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af208](0x1af208.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af210](0x1af210.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::CharReaderBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af218](0x1af218.c) | \`&lt;EXTERNAL&gt;::readdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af220](0x1af220.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af228](0x1af228.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af230](0x1af230.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af238](0x1af238.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af240](0x1af240.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af248](0x1af248.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af250](0x1af250.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af258](0x1af258.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af260](0x1af260.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af268](0x1af268.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af270](0x1af270.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af278](0x1af278.c) | \`&lt;EXTERNAL&gt;::inet\_addr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af280](0x1af280.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af288](0x1af288.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af290](0x1af290.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af298](0x1af298.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2a0](0x1af2a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2a8](0x1af2a8.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af2b0](0x1af2b0.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af2b8](0x1af2b8.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2c0](0x1af2c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2c8](0x1af2c8.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2d0](0x1af2d0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2d8](0x1af2d8.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af2e0](0x1af2e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2e8](0x1af2e8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af2f0](0x1af2f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af2f8](0x1af2f8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af300](0x1af300.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::\~CharReaderBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af318](0x1af318.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |

<a id="range-4"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1af320](0x1af320.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af328](0x1af328.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::UpgradeUtils::fileExists\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af330](0x1af330.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af338](0x1af338.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af340](0x1af340.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af348](0x1af348.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af350](0x1af350.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af358](0x1af358.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af360](0x1af360.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af368](0x1af368.c) | \`&lt;EXTERNAL&gt;::rmdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af370](0x1af370.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af378](0x1af378.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af380](0x1af380.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af388](0x1af388.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af390](0x1af390.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af398](0x1af398.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3a0](0x1af3a0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af3a8](0x1af3a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af3b0](0x1af3b0.c) | \`&lt;EXTERNAL&gt;::Json::parseFromStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3b8](0x1af3b8.c) | \`&lt;EXTERNAL&gt;::atoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3c0](0x1af3c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3c8](0x1af3c8.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3d0](0x1af3d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af3d8](0x1af3d8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af3e0](0x1af3e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3e8](0x1af3e8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3f0](0x1af3f0.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af3f8](0x1af3f8.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::newStreamWriter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af400](0x1af400.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af408](0x1af408.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af410](0x1af410.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af418](0x1af418.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af420](0x1af420.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af428](0x1af428.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af430](0x1af430.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af438](0x1af438.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af440](0x1af440.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af448](0x1af448.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af450](0x1af450.c) | \`&lt;EXTERNAL&gt;::recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1af458](0x1af458.c) | \`&lt;EXTERNAL&gt;::std::istream::operator&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1af460](0x1af460.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
