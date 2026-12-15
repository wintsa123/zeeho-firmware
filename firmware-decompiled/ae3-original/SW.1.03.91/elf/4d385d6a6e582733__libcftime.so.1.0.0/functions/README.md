<!-- index_readmes.py -->

# libcftime.so.1.0.0 · AArch64 · 4d385d6a6e58 函数索引

[上级组件](../README.md)

正文 3830 · 未确认 574 · 截断正文 82 · 无正文 1 · 外部符号 160 · 控制流预警 735

地址分段：[0x15f4b8–0x163340](#range-0) · [0x163350–0x168968](#range-1) · [0x1689c8–0x175fac](#range-2) · [0x1760b4–0x1b12b0](#range-3)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15f4b8](0x15f4b8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x15f4d0](0x15f4d0.c) | \`FUN\_0015f4d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x15f4f0](0x15f4f0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x15f500](0x15f500.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15f510](0x15f510.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f520](0x15f520.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f530](0x15f530.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15f540](0x15f540.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x15f550](0x15f550.c) | \`std::\_\_addressof&lt;mmi::time::TimeCalibrationStatus&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15f560](0x15f560.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x15f570](0x15f570.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15f580](0x15f580.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x15f590](0x15f590.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x15f5a0](0x15f5a0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f5b0](0x15f5b0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::cp::ICpManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f5c0](0x15f5c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f5d0](0x15f5d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15f5e0](0x15f5e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15f5f0](0x15f5f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x15f600](0x15f600.c) | \`std::forward&lt;mmi::time::TimeCalibrationStatus\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15f610](0x15f610.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15f620](0x15f620.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f630](0x15f630.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x15f640](0x15f640.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x15f650](0x15f650.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f660](0x15f660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15f670](0x15f670.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15f680](0x15f680.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x15f690](0x15f690.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f6a0](0x15f6a0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x15f6b0](0x15f6b0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x15f6c0](0x15f6c0.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x15f6d0](0x15f6d0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15f6e0](0x15f6e0.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15f6f0](0x15f6f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15f700](0x15f700.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f710](0x15f710.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15f720](0x15f720.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15f730](0x15f730.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f740](0x15f740.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15f750](0x15f750.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15f760](0x15f760.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15f770](0x15f770.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15f780](0x15f780.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15f790](0x15f790.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15f7a0](0x15f7a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x15f7b0](0x15f7b0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15f7c0](0x15f7c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15f7d0](0x15f7d0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15f7e0](0x15f7e0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15f7f0](0x15f7f0.c) | \`std::make\_shared&lt;mmi::utils::Message,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15f800](0x15f800.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x15f810](0x15f810.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f820](0x15f820.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x15f830](0x15f830.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15f840](0x15f840.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x15f850](0x15f850.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x15f860](0x15f860.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f870](0x15f870.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x15f880](0x15f880.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f890](0x15f890.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15f8a0](0x15f8a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15f8b0](0x15f8b0.c) | \`std::forward&lt;mmi::time::TimeManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15f8c0](0x15f8c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x15f8d0](0x15f8d0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x15f8e0](0x15f8e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15f8f0](0x15f8f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15f900](0x15f900.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeCPListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15f910](0x15f910.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15f920](0x15f920.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f930](0x15f930.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f940](0x15f940.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f950](0x15f950.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f960](0x15f960.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x15f970](0x15f970.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15f980](0x15f980.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15f990](0x15f990.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x15f9a0](0x15f9a0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x15f9b0](0x15f9b0.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15f9c0](0x15f9c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimePowerObserver&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15f9d0](0x15f9d0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x15f9e0](0x15f9e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x15f9f0](0x15f9f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x15fa00](0x15fa00.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15fa10](0x15fa10.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x15fa20](0x15fa20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15fa30](0x15fa30.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x15fa40](0x15fa40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15fa50](0x15fa50.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x15fa60](0x15fa60.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fa70](0x15fa70.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x15fa80](0x15fa80.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x15fa90](0x15fa90.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15faa0](0x15faa0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x15fab0](0x15fab0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15fac0](0x15fac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15fad0](0x15fad0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fae0](0x15fae0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15faf0](0x15faf0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x15fb00](0x15fb00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15fb10](0x15fb10.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15fb20](0x15fb20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15fb30](0x15fb30.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x15fb40](0x15fb40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15fb50](0x15fb50.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fb60](0x15fb60.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 将调用转发给外部函数 mmi::utils::Message::findString。 | 外部符号 | 调用约定未知 |
| [0x15fb70](0x15fb70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15fb80](0x15fb80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15fb90](0x15fb90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15fba0](0x15fba0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fbb0](0x15fbb0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x15fbc0](0x15fbc0.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15fbd0](0x15fbd0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15fbe0](0x15fbe0.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15fbf0](0x15fbf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x15fc00](0x15fc00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fc10](0x15fc10.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15fc20](0x15fc20.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x15fc30](0x15fc30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15fc40](0x15fc40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15fc50](0x15fc50.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fc60](0x15fc60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15fc70](0x15fc70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15fc80](0x15fc80.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x15fc90](0x15fc90.c) | \`mmi::time::TimeManagerService::needCalibrate\` | 将调用转交给 needCalibrate。 | 已注释 | — |
| [0x15fca0](0x15fca0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15fcb0](0x15fcb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15fcc0](0x15fcc0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x15fcd0](0x15fcd0.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15fce0](0x15fce0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x15fcf0](0x15fcf0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x15fd00](0x15fd00.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x15fd10](0x15fd10.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_destruct\` | 将调用转交给 \_M\_destruct。 | 已注释 | — |
| [0x15fd20](0x15fd20.c) | \`std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15fd30](0x15fd30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15fd40](0x15fd40.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x15fd50](0x15fd50.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15fd60](0x15fd60.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x15fd70](0x15fd70.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x15fd80](0x15fd80.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x15fd90](0x15fd90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x15fda0](0x15fda0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;&gt;::construct&lt;mmi::time::TimePowerObserver,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15fdb0](0x15fdb0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x15fdc0](0x15fdc0.c) | \`std::move&lt;mmi::power::IPowerObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fdd0](0x15fdd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15fde0](0x15fde0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15fdf0](0x15fdf0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fe00](0x15fe00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15fe10](0x15fe10.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15fe20](0x15fe20.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15fe30](0x15fe30.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x15fe40](0x15fe40.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x15fe50](0x15fe50.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x15fe60](0x15fe60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15fe70](0x15fe70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x15fe80](0x15fe80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15fe90](0x15fe90.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15fea0](0x15fea0.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15feb0](0x15feb0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15fec0](0x15fec0.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15fed0](0x15fed0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15fee0](0x15fee0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x15fef0](0x15fef0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ff00](0x15ff00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15ff10](0x15ff10.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ff20](0x15ff20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15ff30](0x15ff30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15ff40](0x15ff40.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15ff50](0x15ff50.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x15ff60](0x15ff60.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15ff70](0x15ff70.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15ff80](0x15ff80.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15ff90](0x15ff90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x15ffa0](0x15ffa0.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x15ffb0](0x15ffb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15ffc0](0x15ffc0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15ffd0](0x15ffd0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15ffe0](0x15ffe0.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15fff0](0x15fff0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x160000](0x160000.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x160010](0x160010.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160020](0x160020.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x160030](0x160030.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x160040](0x160040.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160050](0x160050.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160060](0x160060.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x160070](0x160070.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x160080](0x160080.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x160090](0x160090.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1600a0](0x1600a0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x1600b0](0x1600b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1600c0](0x1600c0.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1600d0](0x1600d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x1600e0](0x1600e0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1600f0](0x1600f0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x160100](0x160100.c) | \`mmi::time::TimeManager::TimeManager\` | 构造 TimeManager 对象。 | 已注释 | — |
| [0x160110](0x160110.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x160120](0x160120.c) | \`mmi::time::TimeManagerService::onCPProperty\` | TimeManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x160130](0x160130.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x160140](0x160140.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x160150](0x160150.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x160160](0x160160.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160170](0x160170.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160180](0x160180.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x160190](0x160190.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1601a0](0x1601a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1601b0](0x1601b0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1601c0](0x1601c0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1601d0](0x1601d0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1601e0](0x1601e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1601f0](0x1601f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x160200](0x160200.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x160210](0x160210.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160220](0x160220.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160230](0x160230.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160240](0x160240.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160250](0x160250.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x160260](0x160260.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x160270](0x160270.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x160280](0x160280.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x160290](0x160290.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1602a0](0x1602a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1602b0](0x1602b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x1602c0](0x1602c0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1602d0](0x1602d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1602e0](0x1602e0.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x1602f0](0x1602f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160300](0x160300.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x160310](0x160310.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160320](0x160320.c) | \`std::\_\_atomic\_base::operator.cast.to.unsigned\_char\` | 调用 operator\_cast\_to\_unsigned\_char 并返回其结果。 | 已注释 | — |
| [0x160330](0x160330.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160340](0x160340.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160350](0x160350.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x160360](0x160360.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160370](0x160370.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160380](0x160380.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x160390](0x160390.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1603a0](0x1603a0.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x1603b0](0x1603b0.c) | \`mmi::time::TimeManagerService::setSystemTime\` | TimeManagerService：设置 SystemTime。 | 已注释 | — |
| [0x1603c0](0x1603c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1603d0](0x1603d0.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1603e0](0x1603e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1603f0](0x1603f0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160400](0x160400.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160410](0x160410.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x160420](0x160420.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160430](0x160430.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x160440](0x160440.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160450](0x160450.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::construct&lt;mmi::time::TimePowerObserver,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x160460](0x160460.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x160470](0x160470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x160480](0x160480.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x160490](0x160490.c) | \`std::move&lt;mmi::power::IPowerManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1604a0](0x1604a0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1604b0](0x1604b0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1604c0](0x1604c0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1604d0](0x1604d0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1604e0](0x1604e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1604f0](0x1604f0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160500](0x160500.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160510](0x160510.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x160520](0x160520.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160530](0x160530.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160540](0x160540.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160550](0x160550.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x160560](0x160560.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160570](0x160570.c) | \`mmi::time::TimeManagerService::queryTimeFromCP\` | 将调用转交给 queryTimeFromCP。 | 已注释 | — |
| [0x160580](0x160580.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x160590](0x160590.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1605a0](0x1605a0.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1605b0](0x1605b0.c) | \`std::shared\_ptr&lt;mmi::time::ITimeObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1605c0](0x1605c0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x1605d0](0x1605d0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1605e0](0x1605e0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1605f0](0x1605f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160600](0x160600.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160610](0x160610.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x160620](0x160620.c) | \`std::allocate\_shared&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160630](0x160630.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x160640](0x160640.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160650](0x160650.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160660](0x160660.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x160670](0x160670.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x160680](0x160680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160690](0x160690.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1606a0](0x1606a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1606b0](0x1606b0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1606c0](0x1606c0.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1606d0](0x1606d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1606e0](0x1606e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1606f0](0x1606f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x160700](0x160700.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x160710](0x160710.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160720](0x160720.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x160730](0x160730.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160740](0x160740.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x160750](0x160750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x160760](0x160760.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x160770](0x160770.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x160780](0x160780.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x160790](0x160790.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1607a0](0x1607a0.c) | \`std::atomic&lt;bool&gt;::load\` | 将调用转交给 load，不传入参数。 | 已注释 | — |
| [0x1607b0](0x1607b0.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1607c0](0x1607c0.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1607d0](0x1607d0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1607e0](0x1607e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1607f0](0x1607f0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160800](0x160800.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x160810](0x160810.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160820](0x160820.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;&gt;::construct&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160830](0x160830.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160840](0x160840.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x160850](0x160850.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x160860](0x160860.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x160870](0x160870.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x160880](0x160880.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x160890](0x160890.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x1608a0](0x1608a0.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1608b0](0x1608b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1608c0](0x1608c0.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1608d0](0x1608d0.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1608e0](0x1608e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1608f0](0x1608f0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x160900](0x160900.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160910](0x160910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x160920](0x160920.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x160930](0x160930.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 将调用转发给外部函数 mmi::utils::Message::post。 | 外部符号 | 调用约定未知 |
| [0x160940](0x160940.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160950](0x160950.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160960](0x160960.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x160970](0x160970.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160980](0x160980.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x160990](0x160990.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1609a0](0x1609a0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x1609b0](0x1609b0.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1609c0](0x1609c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1609d0](0x1609d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1609e0](0x1609e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1609f0](0x1609f0.c) | \`std::make\_shared&lt;mmi::time::TimeManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x160a00](0x160a00.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160a10](0x160a10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160a20](0x160a20.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160a30](0x160a30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160a40](0x160a40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160a50](0x160a50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160a60](0x160a60.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160a70](0x160a70.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160a80](0x160a80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x160a90](0x160a90.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160aa0](0x160aa0.c) | \`std::make\_shared&lt;mmi::time::TimeCPListener,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x160ab0](0x160ab0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x160ac0](0x160ac0.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | — |
| [0x160ad0](0x160ad0.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x160ae0](0x160ae0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x160af0](0x160af0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160b00](0x160b00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160b10](0x160b10.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160b20](0x160b20.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160b30](0x160b30.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160b40](0x160b40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160b50](0x160b50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160b60](0x160b60.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160b70](0x160b70.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x160b80](0x160b80.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x160b90](0x160b90.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160ba0](0x160ba0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160bb0](0x160bb0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x160bc0](0x160bc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160bd0](0x160bd0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160be0](0x160be0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x160bf0](0x160bf0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x160c00](0x160c00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x160c10](0x160c10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x160c20](0x160c20.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160c30](0x160c30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x160c40](0x160c40.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x160c50](0x160c50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x160c60](0x160c60.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x160c70](0x160c70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x160c80](0x160c80.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x160c90](0x160c90.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160ca0](0x160ca0.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160cb0](0x160cb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160cc0](0x160cc0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x160cd0](0x160cd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x160ce0](0x160ce0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x160cf0](0x160cf0.c) | \`std::atomic&lt;unsigned\_char&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x160d00](0x160d00.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x160d10](0x160d10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x160d20](0x160d20.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160d30](0x160d30.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160d40](0x160d40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x160d50](0x160d50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeCPListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x160d60](0x160d60.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x160d70](0x160d70.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeCPListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x160d80](0x160d80.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160d90](0x160d90.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160da0](0x160da0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160db0](0x160db0.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x160dc0](0x160dc0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x160dd0](0x160dd0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x160de0](0x160de0.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160df0](0x160df0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160e00](0x160e00.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160e10](0x160e10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x160e20](0x160e20.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160e30](0x160e30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160e40](0x160e40.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x160e50](0x160e50.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x160e60](0x160e60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x160e70](0x160e70.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x160e80](0x160e80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x160e90](0x160e90.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x160ea0](0x160ea0.c) | \`mmi::time::TimeManagerService::performTimeCalibration\` | 将调用转交给 performTimeCalibration。 | 已注释 | — |
| [0x160eb0](0x160eb0.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x160ec0](0x160ec0.c) | \`std::weak\_ptr&lt;mmi::time::TimeManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x160ed0](0x160ed0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x160ee0](0x160ee0.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |
| [0x160ef0](0x160ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160f00](0x160f00.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x160f10](0x160f10.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160f20](0x160f20.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x160f30](0x160f30.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160f40](0x160f40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160f50](0x160f50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x160f60](0x160f60.c) | \`std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x160f70](0x160f70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x160f80](0x160f80.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x160f90](0x160f90.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x160fa0](0x160fa0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x160fb0](0x160fb0.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x160fc0](0x160fc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160fd0](0x160fd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x160fe0](0x160fe0.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x160ff0](0x160ff0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x161000](0x161000.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161010](0x161010.c) | \`std::allocate\_shared&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161020](0x161020.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161030](0x161030.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161040](0x161040.c) | \`&lt;EXTERNAL&gt;::settimeofday\` | 将调用转发给外部函数 settimeofday。 | 外部符号 | 调用约定未知 |
| [0x161050](0x161050.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x161060](0x161060.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x161070](0x161070.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161080](0x161080.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x161090](0x161090.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1610a0](0x1610a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1610b0](0x1610b0.c) | \`mmi::time::TimeManagerService::onRpcRequest\` | TimeManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x1610c0](0x1610c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1610d0](0x1610d0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1610e0](0x1610e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1610f0](0x1610f0.c) | \`std::\_\_atomic\_base&lt;unsigned\_char&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x161100](0x161100.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161110](0x161110.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeHandler&gt;&gt;::construct&lt;mmi::time::TimeHandler,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x161120](0x161120.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x161130](0x161130.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161140](0x161140.c) | \`mmi::time::TimeManager::\~TimeManager\` | 析构 TimeManager 对象。 | 已注释 | — |
| [0x161150](0x161150.c) | \`std::shared\_ptr&lt;mmi::time::TimeHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161160](0x161160.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161170](0x161170.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161180](0x161180.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161190](0x161190.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1611a0](0x1611a0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1611b0](0x1611b0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1611c0](0x1611c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1611d0](0x1611d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1611e0](0x1611e0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x1611f0](0x1611f0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x161200](0x161200.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161210](0x161210.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x161220](0x161220.c) | \`std::make\_shared&lt;mmi::time::TimePowerObserver,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161230](0x161230.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161240](0x161240.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x161250](0x161250.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x161260](0x161260.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x161270](0x161270.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x161280](0x161280.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x161290](0x161290.c) | \`std::allocate\_shared&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1612a0](0x1612a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1612b0](0x1612b0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1612c0](0x1612c0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x1612d0](0x1612d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x1612e0](0x1612e0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1612f0](0x1612f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x161300](0x161300.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161310](0x161310.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x161320](0x161320.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::weak\_ptr&lt;mmi::time::ITimeObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x161330](0x161330.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161340](0x161340.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161350](0x161350.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161360](0x161360.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x161370](0x161370.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x161380](0x161380.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x161390](0x161390.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1613a0](0x1613a0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x1613b0](0x1613b0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1613c0](0x1613c0.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1613d0](0x1613d0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x1613e0](0x1613e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1613f0](0x1613f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x161400](0x161400.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x161410](0x161410.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161420](0x161420.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161430](0x161430.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161440](0x161440.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x161450](0x161450.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161460](0x161460.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161470](0x161470.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x161480](0x161480.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x161490](0x161490.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1614a0](0x1614a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1614b0](0x1614b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1614c0](0x1614c0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x1614d0](0x1614d0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1614e0](0x1614e0.c) | \`std::swap&lt;mmi::cp::ICpManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1614f0](0x1614f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161500](0x161500.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161510](0x161510.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161520](0x161520.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161530](0x161530.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161540](0x161540.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161550](0x161550.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x161560](0x161560.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161570](0x161570.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x161580](0x161580.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161590](0x161590.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1615a0](0x1615a0.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1615b0](0x1615b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1615c0](0x1615c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1615d0](0x1615d0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x1615e0](0x1615e0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x1615f0](0x1615f0.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161600](0x161600.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x161610](0x161610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161620](0x161620.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x161630](0x161630.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161640](0x161640.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x161650](0x161650.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161660](0x161660.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161670](0x161670.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161680](0x161680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161690](0x161690.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1616a0](0x1616a0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1616b0](0x1616b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1616c0](0x1616c0.c) | \`std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1616d0](0x1616d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1616e0](0x1616e0.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1616f0](0x1616f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161700](0x161700.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x161710](0x161710.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161720](0x161720.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x161730](0x161730.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161740](0x161740.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x161750](0x161750.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161760](0x161760.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161770](0x161770.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161780](0x161780.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161790](0x161790.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x1617a0](0x1617a0.c) | \`std::move&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1617b0](0x1617b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1617c0](0x1617c0.c) | \`std::swap&lt;mmi::cp::ICPPropertyListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1617d0](0x1617d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;::construct&lt;mmi::time::TimeManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1617e0](0x1617e0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1617f0](0x1617f0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x161800](0x161800.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x161810](0x161810.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x161820](0x161820.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x161830](0x161830.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x161840](0x161840.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x161850](0x161850.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x161860](0x161860.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161870](0x161870.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161880](0x161880.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161890](0x161890.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1618a0](0x1618a0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeCPListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1618b0](0x1618b0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x1618c0](0x1618c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1618d0](0x1618d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1618e0](0x1618e0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1618f0](0x1618f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161900](0x161900.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x161910](0x161910.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161920](0x161920.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x161930](0x161930.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x161940](0x161940.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x161950](0x161950.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x161960](0x161960.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x161970](0x161970.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161980](0x161980.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161990](0x161990.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1619a0](0x1619a0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1619b0](0x1619b0.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1619c0](0x1619c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1619d0](0x1619d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1619e0](0x1619e0.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x1619f0](0x1619f0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x161a00](0x161a00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x161a10](0x161a10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161a20](0x161a20.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161a30](0x161a30.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x161a40](0x161a40.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161a50](0x161a50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161a60](0x161a60.c) | \`mmi::time::TimeManagerService::getStampTime\` | 将调用转交给 getStampTime，不传入参数。 | 已注释 | — |
| [0x161a70](0x161a70.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161a80](0x161a80.c) | \`mmi::time::TimeManagerService::\~TimeManagerService\` | 析构 TimeManagerService 对象。 | 已注释 | — |
| [0x161a90](0x161a90.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x161aa0](0x161aa0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x161ab0](0x161ab0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x161ac0](0x161ac0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161ad0](0x161ad0.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161ae0](0x161ae0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x161af0](0x161af0.c) | \`std::swap&lt;mmi::power::IPowerManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161b00](0x161b00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161b10](0x161b10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161b20](0x161b20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x161b30](0x161b30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x161b40](0x161b40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x161b50](0x161b50.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x161b60](0x161b60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::construct&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161b70](0x161b70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x161b80](0x161b80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimePowerObserver&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161b90](0x161b90.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161ba0](0x161ba0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x161bb0](0x161bb0.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161bc0](0x161bc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x161bd0](0x161bd0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x161be0](0x161be0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161bf0](0x161bf0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x161c00](0x161c00.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x161c10](0x161c10.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161c20](0x161c20.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x161c30](0x161c30.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161c40](0x161c40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161c50](0x161c50.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161c60](0x161c60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x161c70](0x161c70.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x161c80](0x161c80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161c90](0x161c90.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeRpcRequestHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161ca0](0x161ca0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x161cb0](0x161cb0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161cc0](0x161cc0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161cd0](0x161cd0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x161ce0](0x161ce0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x161cf0](0x161cf0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x161d00](0x161d00.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x161d10](0x161d10.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161d20](0x161d20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x161d30](0x161d30.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161d40](0x161d40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x161d50](0x161d50.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x161d60](0x161d60.c) | \`std::forward&lt;mmi::time::TimeManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161d70](0x161d70.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x161d80](0x161d80.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161d90](0x161d90.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::optional&lt;mmi::time::TimeCalibrationStatus,true&gt;\` | 构造 optional 对象。 | 已注释 | — |
| [0x161da0](0x161da0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x161db0](0x161db0.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161dc0](0x161dc0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x161dd0](0x161dd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x161de0](0x161de0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161df0](0x161df0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x161e00](0x161e00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x161e10](0x161e10.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x161e20](0x161e20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161e30](0x161e30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161e40](0x161e40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161e50](0x161e50.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161e60](0x161e60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161e70](0x161e70.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161e80](0x161e80.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161e90](0x161e90.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x161ea0](0x161ea0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x161eb0](0x161eb0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x161ec0](0x161ec0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161ed0](0x161ed0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x161ee0](0x161ee0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161ef0](0x161ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161f00](0x161f00.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x161f10](0x161f10.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x161f20](0x161f20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x161f30](0x161f30.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x161f40](0x161f40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161f50](0x161f50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x161f60](0x161f60.c) | \`std::forward&lt;mmi::time::TimeCalibrationStatus&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161f70](0x161f70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::construct&lt;mmi::time::TimeCPListener,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161f80](0x161f80.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161f90](0x161f90.c) | \`std::make\_shared&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161fa0](0x161fa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161fb0](0x161fb0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x161fc0](0x161fc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161fd0](0x161fd0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161fe0](0x161fe0.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161ff0](0x161ff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162000](0x162000.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x162010](0x162010.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x162020](0x162020.c) | \`std::weak\_ptr&lt;mmi::time::TimeManagerService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x162030](0x162030.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162040](0x162040.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162050](0x162050.c) | \`std::move&lt;mmi::cp::ICPPropertyListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162060](0x162060.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162070](0x162070.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162080](0x162080.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x162090](0x162090.c) | \`std::make\_shared&lt;mmi::time::TimeHandler,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1620a0](0x1620a0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1620b0](0x1620b0.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x1620c0](0x1620c0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x1620d0](0x1620d0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1620e0](0x1620e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1620f0](0x1620f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162100](0x162100.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x162110](0x162110.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162120](0x162120.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x162130](0x162130.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x162140](0x162140.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162150](0x162150.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x162160](0x162160.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x162170](0x162170.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162180](0x162180.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162190](0x162190.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1621a0](0x1621a0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1621b0](0x1621b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1621c0](0x1621c0.c) | \`std::shared\_ptr&lt;mmi::time::ITimeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1621d0](0x1621d0.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1621e0](0x1621e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1621f0](0x1621f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x162200](0x162200.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x162210](0x162210.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162220](0x162220.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x162230](0x162230.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162240](0x162240.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x162250](0x162250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162260](0x162260.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x162270](0x162270.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x162280](0x162280.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x162290](0x162290.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1622a0](0x1622a0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1622b0](0x1622b0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1622c0](0x1622c0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1622d0](0x1622d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1622e0](0x1622e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1622f0](0x1622f0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x162300](0x162300.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x162310](0x162310.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x162320](0x162320.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162330](0x162330.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x162340](0x162340.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162350](0x162350.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x162360](0x162360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162370](0x162370.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162380](0x162380.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::getSharedState\` | 将调用转交给 getSharedState，不传入参数。 | 已注释 | — |
| [0x162390](0x162390.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1623a0](0x1623a0.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1623b0](0x1623b0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x1623c0](0x1623c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1623d0](0x1623d0.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x1623e0](0x1623e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1623f0](0x1623f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x162400](0x162400.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x162410](0x162410.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x162420](0x162420.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x162430](0x162430.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162440](0x162440.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x162450](0x162450.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162460](0x162460.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x162470](0x162470.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x162480](0x162480.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x162490](0x162490.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1624a0](0x1624a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1624b0](0x1624b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1624c0](0x1624c0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1624d0](0x1624d0.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1624e0](0x1624e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1624f0](0x1624f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x162500](0x162500.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162510](0x162510.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162520](0x162520.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162530](0x162530.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x162540](0x162540.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 将调用转交给 \_M\_default\_append。 | 已注释 | — |
| [0x162550](0x162550.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x162560](0x162560.c) | \`std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x162570](0x162570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162580](0x162580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x162590](0x162590.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1625a0](0x1625a0.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1625b0](0x1625b0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1625c0](0x1625c0.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x1625d0](0x1625d0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1625e0](0x1625e0.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1625f0](0x1625f0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162600](0x162600.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x162610](0x162610.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162620](0x162620.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;&gt;::destroy&lt;mmi::time::TimePowerObserver&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162630](0x162630.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x162640](0x162640.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162650](0x162650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162660](0x162660.c) | \`std::allocate\_shared&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162670](0x162670.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x162680](0x162680.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x162690](0x162690.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1626a0](0x1626a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1626b0](0x1626b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1626c0](0x1626c0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1626d0](0x1626d0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1626e0](0x1626e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1626f0](0x1626f0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x162700](0x162700.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x162710](0x162710.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162720](0x162720.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::setError\` | CFSharedState：设置 Error。 | 已注释 | — |
| [0x162730](0x162730.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x162740](0x162740.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162750](0x162750.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x162760](0x162760.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x162770](0x162770.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162780](0x162780.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x162790](0x162790.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x1627a0](0x1627a0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1627b0](0x1627b0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1627c0](0x1627c0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1627d0](0x1627d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1627e0](0x1627e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1627f0](0x1627f0.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManagerService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x162800](0x162800.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x162810](0x162810.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162820](0x162820.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::setValue\` | CFPromise：设置 值。 | 已注释 | — |
| [0x162830](0x162830.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x162840](0x162840.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162850](0x162850.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x162860](0x162860.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162870](0x162870.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162880](0x162880.c) | \`mmi::time::TimeManagerService::broadcastTimeStatus\` | 将调用转交给 broadcastTimeStatus。 | 已注释 | — |
| [0x162890](0x162890.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1628a0](0x1628a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1628b0](0x1628b0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1628c0](0x1628c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1628d0](0x1628d0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1628e0](0x1628e0.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1628f0](0x1628f0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162900](0x162900.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus,false&gt;\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x162910](0x162910.c) | \`mmi::time::TimeManager::requestTimeCalibrate\` | 将调用转交给 requestTimeCalibrate。 | 已注释 | — |
| [0x162920](0x162920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162930](0x162930.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162940](0x162940.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162950](0x162950.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x162960](0x162960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162970](0x162970.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x162980](0x162980.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162990](0x162990.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x1629a0](0x1629a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;&gt;::destroy&lt;mmi::time::TimeRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1629b0](0x1629b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1629c0](0x1629c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::destroy&lt;mmi::time::TimeHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1629d0](0x1629d0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1629e0](0x1629e0.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x1629f0](0x1629f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x162a00](0x162a00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162a10](0x162a10.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162a20](0x162a20.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x162a30](0x162a30.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x162a40](0x162a40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162a50](0x162a50.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x162a60](0x162a60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162a70](0x162a70.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x162a80](0x162a80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x162a90](0x162a90.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x162aa0](0x162aa0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162ab0](0x162ab0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x162ac0](0x162ac0.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162ad0](0x162ad0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x162ae0](0x162ae0.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162af0](0x162af0.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162b00](0x162b00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162b10](0x162b10.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x162b20](0x162b20.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162b30](0x162b30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162b40](0x162b40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162b50](0x162b50.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162b60](0x162b60.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162b70](0x162b70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162b80](0x162b80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::destroy&lt;mmi::time::TimeRpcRequestHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x162b90](0x162b90.c) | \`mmi::time::TimeRpcClientListener::TimeRpcClientListener\` | 构造 TimeRpcClientListener 对象。 | 已注释 | — |
| [0x162ba0](0x162ba0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x162bb0](0x162bb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x162bc0](0x162bc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162bd0](0x162bd0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162be0](0x162be0.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x162bf0](0x162bf0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x162c00](0x162c00.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x162c10](0x162c10.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x162c20](0x162c20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x162c30](0x162c30.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162c40](0x162c40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x162c50](0x162c50.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x162c60](0x162c60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162c70](0x162c70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162c80](0x162c80.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162c90](0x162c90.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x162ca0](0x162ca0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x162cb0](0x162cb0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x162cc0](0x162cc0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x162cd0](0x162cd0.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x162ce0](0x162ce0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x162cf0](0x162cf0.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162d00](0x162d00.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x162d10](0x162d10.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162d20](0x162d20.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162d30](0x162d30.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162d40](0x162d40.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x162d50](0x162d50.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162d60](0x162d60.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x162d70](0x162d70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x162d80](0x162d80.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x162d90](0x162d90.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162da0](0x162da0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162db0](0x162db0.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x162dc0](0x162dc0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162dd0](0x162dd0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x162de0](0x162de0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162df0](0x162df0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x162e00](0x162e00.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x162e10](0x162e10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162e20](0x162e20.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x162e30](0x162e30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162e40](0x162e40.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x162e50](0x162e50.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162e60](0x162e60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x162e70](0x162e70.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x162e80](0x162e80.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162e90](0x162e90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x162ea0](0x162ea0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x162eb0](0x162eb0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162ec0](0x162ec0.c) | \`mmi::time::TimeManager::notifyTimeCalibratUpdated\` | TimeManager：通知 TimeCalibratUpdated。 | 已注释 | — |
| [0x162ed0](0x162ed0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162ee0](0x162ee0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x162ef0](0x162ef0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162f00](0x162f00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162f10](0x162f10.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162f20](0x162f20.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x162f30](0x162f30.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x162f40](0x162f40.c) | \`std::swap&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x162f50](0x162f50.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x162f60](0x162f60.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x162f70](0x162f70.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x162f80](0x162f80.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 将调用转交给 \_M\_erase\_at\_end。 | 已注释 | — |
| [0x162f90](0x162f90.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::time::TimeHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162fa0](0x162fa0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x162fb0](0x162fb0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x162fc0](0x162fc0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162fd0](0x162fd0.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162fe0](0x162fe0.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162ff0](0x162ff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x163000](0x163000.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163010](0x163010.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x163020](0x163020.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163030](0x163030.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163040](0x163040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163050](0x163050.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163060](0x163060.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163070](0x163070.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x163080](0x163080.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163090](0x163090.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x1630a0](0x1630a0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1630b0](0x1630b0.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1630c0](0x1630c0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x1630d0](0x1630d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1630e0](0x1630e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1630f0](0x1630f0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163100](0x163100.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163110](0x163110.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163120](0x163120.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x163130](0x163130.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x163140](0x163140.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163150](0x163150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163160](0x163160.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163170](0x163170.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x163180](0x163180.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x163190](0x163190.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1631a0](0x1631a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1631b0](0x1631b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1631c0](0x1631c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1631d0](0x1631d0.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1631e0](0x1631e0.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1631f0](0x1631f0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163200](0x163200.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163210](0x163210.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163220](0x163220.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x163230](0x163230.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x163240](0x163240.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x163250](0x163250.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x163260](0x163260.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163270](0x163270.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x163280](0x163280.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163290](0x163290.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1632a0](0x1632a0.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x1632b0](0x1632b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1632c0](0x1632c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1632d0](0x1632d0.c) | \`std::weak\_ptr&lt;mmi::time::TimeManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1632e0](0x1632e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeCPListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1632f0](0x1632f0.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163300](0x163300.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163310](0x163310.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x163320](0x163320.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163330](0x163330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163340](0x163340.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x163350](0x163350.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x163360](0x163360.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163370](0x163370.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163380](0x163380.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x163390](0x163390.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x1633a0](0x1633a0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1633b0](0x1633b0.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1633c0](0x1633c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1633d0](0x1633d0.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::getFuturePtr\` | 将调用转交给 getFuturePtr，不传入参数。 | 已注释 | — |
| [0x1633e0](0x1633e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1633f0](0x1633f0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163400](0x163400.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x163410](0x163410.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x163420](0x163420.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x163430](0x163430.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x163440](0x163440.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x163450](0x163450.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x163460](0x163460.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、\_lambda 的调用。 | 未确认 | — |
| [0x163470](0x163470.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x163480](0x163480.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManagerService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x163490](0x163490.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1634a0](0x1634a0.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1634b0](0x1634b0.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1634c0](0x1634c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;::destroy&lt;mmi::time::TimeManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1634d0](0x1634d0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1634e0](0x1634e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x1634f0](0x1634f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x163500](0x163500.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeHandler,mmi::time::TimeHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163510](0x163510.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163520](0x163520.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x163530](0x163530.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x163540](0x163540.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163550](0x163550.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x163560](0x163560.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x163570](0x163570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163580](0x163580.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x163590](0x163590.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimePowerObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1635a0](0x1635a0.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::system\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x1635b0](0x1635b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1635c0](0x1635c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x1635d0](0x1635d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1635e0](0x1635e0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1635f0](0x1635f0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x163600](0x163600.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x163610](0x163610.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x163620](0x163620.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x163630](0x163630.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x163640](0x163640.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x163650](0x163650.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x163660](0x163660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163670](0x163670.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163680](0x163680.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x163690](0x163690.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1636a0](0x1636a0.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x1636b0](0x1636b0.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1636c0](0x1636c0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1636d0](0x1636d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x1636e0](0x1636e0.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1636f0](0x1636f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163700](0x163700.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x163710](0x163710.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x163720](0x163720.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163730](0x163730.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163740](0x163740.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163750](0x163750.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x163760](0x163760.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163770](0x163770.c) | \`std::shared\_ptr&lt;mmi::time::ITimeObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163780](0x163780.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163790](0x163790.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1637a0](0x1637a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1637b0](0x1637b0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1637c0](0x1637c0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x1637d0](0x1637d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1637e0](0x1637e0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1637f0](0x1637f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x163800](0x163800.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x163810](0x163810.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x163820](0x163820.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x163830](0x163830.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163840](0x163840.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163850](0x163850.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163860](0x163860.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163870](0x163870.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163880](0x163880.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163890](0x163890.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1638a0](0x1638a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1638b0](0x1638b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeCPListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1638c0](0x1638c0.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1638d0](0x1638d0.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1638e0](0x1638e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1638f0](0x1638f0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x163900](0x163900.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163910](0x163910.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x163920](0x163920.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163930](0x163930.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163940](0x163940.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x163950](0x163950.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x163960](0x163960.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163970](0x163970.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163980](0x163980.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163990](0x163990.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1639a0](0x1639a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x1639b0](0x1639b0.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1639c0](0x1639c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1639d0](0x1639d0.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1639e0](0x1639e0.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1639f0](0x1639f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x163a00](0x163a00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x163a10](0x163a10.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x163a20](0x163a20.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x163a30](0x163a30.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x163a40](0x163a40.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 将调用转发给外部函数 mmi::power::defaultPowerManager。 | 外部符号 | 调用约定未知 |
| [0x163a50](0x163a50.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x163a60](0x163a60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163a70](0x163a70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x163a80](0x163a80.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163a90](0x163a90.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x163aa0](0x163aa0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163ab0](0x163ab0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x163ac0](0x163ac0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimePowerObserver&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x163ad0](0x163ad0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163ae0](0x163ae0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x163af0](0x163af0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163b00](0x163b00.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 将调用转交给 \_M\_remove\_bucket\_begin。 | 已注释 | — |
| [0x163b10](0x163b10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x163b20](0x163b20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x163b30](0x163b30.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x163b40](0x163b40.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163b50](0x163b50.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x163b60](0x163b60.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x163b70](0x163b70.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x163b80](0x163b80.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163b90](0x163b90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x163ba0](0x163ba0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;&gt;::construct&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163bb0](0x163bb0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x163bc0](0x163bc0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x163bd0](0x163bd0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x163be0](0x163be0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163bf0](0x163bf0.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x163c00](0x163c00.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163c10](0x163c10.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x163c20](0x163c20.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x163c30](0x163c30.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x163c40](0x163c40.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163c50](0x163c50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x163c60](0x163c60.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163c70](0x163c70.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163c80](0x163c80.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x163c90](0x163c90.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x163ca0](0x163ca0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x163cb0](0x163cb0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x163cc0](0x163cc0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x163cd0](0x163cd0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x163ce0](0x163ce0.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x163cf0](0x163cf0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x163d00](0x163d00.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x163d10](0x163d10.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163d20](0x163d20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x163d30](0x163d30.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x163d40](0x163d40.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x163d50](0x163d50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x163d60](0x163d60.c) | \`mmi::time::ITimeManager::\~ITimeManager\` | 析构 ITimeManager 对象。 | 已注释 | — |
| [0x163d70](0x163d70.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163d80](0x163d80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163d90](0x163d90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163da0](0x163da0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x163db0](0x163db0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163dc0](0x163dc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x163dd0](0x163dd0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x163de0](0x163de0.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163df0](0x163df0.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163e00](0x163e00.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163e10](0x163e10.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163e20](0x163e20.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x163e30](0x163e30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x163e40](0x163e40.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x163e50](0x163e50.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x163e60](0x163e60.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163e70](0x163e70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x163e80](0x163e80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x163e90](0x163e90.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x163ea0](0x163ea0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163eb0](0x163eb0.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163ec0](0x163ec0.c) | \`std::thread::joinable\` | 将调用转交给 joinable。 | 已注释 | — |
| [0x163ed0](0x163ed0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x163ee0](0x163ee0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x163ef0](0x163ef0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x163f00](0x163f00.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163f10](0x163f10.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163f20](0x163f20.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163f30](0x163f30.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163f40](0x163f40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163f50](0x163f50.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x163f60](0x163f60.c) | \`std::allocate\_shared&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163f70](0x163f70.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163f80](0x163f80.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163f90](0x163f90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163fa0](0x163fa0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163fb0](0x163fb0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x163fc0](0x163fc0.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163fd0](0x163fd0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x163fe0](0x163fe0.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163ff0](0x163ff0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x164000](0x164000.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164010](0x164010.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x164020](0x164020.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164030](0x164030.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x164040](0x164040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::destroy&lt;mmi::time::TimeRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x164050](0x164050.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x164060](0x164060.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164070](0x164070.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x164080](0x164080.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164090](0x164090.c) | \`std::atomic&lt;bool&gt;::store\` | 将调用转交给 store，不传入参数。 | 已注释 | — |
| [0x1640a0](0x1640a0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1640b0](0x1640b0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x1640c0](0x1640c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1640d0](0x1640d0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1640e0](0x1640e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1640f0](0x1640f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164100](0x164100.c) | \`mmi::time::TimeCPListener::\~TimeCPListener\` | 析构 TimeCPListener 对象。 | 已注释 | — |
| [0x164110](0x164110.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x164120](0x164120.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x164130](0x164130.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x164140](0x164140.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x164150](0x164150.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x164160](0x164160.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x164170](0x164170.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x164180](0x164180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164190](0x164190.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x1641a0](0x1641a0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1641b0](0x1641b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1641c0](0x1641c0.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1641d0](0x1641d0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1641e0](0x1641e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1641f0](0x1641f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x164200](0x164200.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x164210](0x164210.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x164220](0x164220.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x164230](0x164230.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164240](0x164240.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164250](0x164250.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164260](0x164260.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x164270](0x164270.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164280](0x164280.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x164290](0x164290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1642a0](0x1642a0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1642b0](0x1642b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1642c0](0x1642c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1642d0](0x1642d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1642e0](0x1642e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1642f0](0x1642f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x164300](0x164300.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x164310](0x164310.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x164320](0x164320.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164330](0x164330.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x164340](0x164340.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164350](0x164350.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;&gt;::construct&lt;mmi::time::TimeCPListener,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x164360](0x164360.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164370](0x164370.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164380](0x164380.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164390](0x164390.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x1643a0](0x1643a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1643b0](0x1643b0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1643c0](0x1643c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1643d0](0x1643d0.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1643e0](0x1643e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1643f0](0x1643f0.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x164400](0x164400.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x164410](0x164410.c) | \`std::shared\_ptr&lt;mmi::time::TimeCPListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164420](0x164420.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x164430](0x164430.c) | \`std::make\_shared&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x164440](0x164440.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164450](0x164450.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164460](0x164460.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x164470](0x164470.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x164480](0x164480.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x164490](0x164490.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1644a0](0x1644a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1644b0](0x1644b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1644c0](0x1644c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1644d0](0x1644d0.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1644e0](0x1644e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1644f0](0x1644f0.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x164500](0x164500.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x164510](0x164510.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164520](0x164520.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x164530](0x164530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164540](0x164540.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x164550](0x164550.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x164560](0x164560.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164570](0x164570.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164580](0x164580.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x164590](0x164590.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeCPListener,mmi::time::TimeCPListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1645a0](0x1645a0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1645b0](0x1645b0.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1645c0](0x1645c0.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1645d0](0x1645d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1645e0](0x1645e0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1645f0](0x1645f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x164600](0x164600.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x164610](0x164610.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x164620](0x164620.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164630](0x164630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x164640](0x164640.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x164650](0x164650.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164660](0x164660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x164670](0x164670.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164680](0x164680.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164690](0x164690.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1646a0](0x1646a0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1646b0](0x1646b0.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x1646c0](0x1646c0.c) | \`mmi::time::TimeManagerService::initRpcService\` | TimeManagerService：初始化 RpcService。 | 已注释 | — |
| [0x1646d0](0x1646d0.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x1646e0](0x1646e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1646f0](0x1646f0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x164700](0x164700.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x164710](0x164710.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164720](0x164720.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164730](0x164730.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164740](0x164740.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x164750](0x164750.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164760](0x164760.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x164770](0x164770.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x164780](0x164780.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164790](0x164790.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1647a0](0x1647a0.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x1647b0](0x1647b0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x1647c0](0x1647c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1647d0](0x1647d0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1647e0](0x1647e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1647f0](0x1647f0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x164800](0x164800.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x164810](0x164810.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x164820](0x164820.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x164830](0x164830.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164840](0x164840.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x164850](0x164850.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x164860](0x164860.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x164870](0x164870.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164880](0x164880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x164890](0x164890.c) | \`std::allocate\_shared&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1648a0](0x1648a0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1648b0](0x1648b0.c) | \`mmi::time::ITimeManager::\~ITimeManager\` | 析构 ITimeManager 对象。 | 已注释 | — |
| [0x1648c0](0x1648c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1648d0](0x1648d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1648e0](0x1648e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimePowerObserver&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1648f0](0x1648f0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164900](0x164900.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164910](0x164910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164920](0x164920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x164930](0x164930.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164940](0x164940.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x164950](0x164950.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164960](0x164960.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x164970](0x164970.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x164980](0x164980.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164990](0x164990.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1649a0](0x1649a0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1649b0](0x1649b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1649c0](0x1649c0.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1649d0](0x1649d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1649e0](0x1649e0.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1649f0](0x1649f0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x164a00](0x164a00.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x164a10](0x164a10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x164a20](0x164a20.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x164a30](0x164a30.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x164a40](0x164a40.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164a50](0x164a50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164a60](0x164a60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x164a70](0x164a70.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x164a80](0x164a80.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164a90](0x164a90.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x164aa0](0x164aa0.c) | \`mmi::time::TimeManagerService::initCPListener\` | TimeManagerService：初始化 CPListener。 | 已注释 | — |
| [0x164ab0](0x164ab0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164ac0](0x164ac0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164ad0](0x164ad0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x164ae0](0x164ae0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164af0](0x164af0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164b00](0x164b00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x164b10](0x164b10.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164b20](0x164b20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164b30](0x164b30.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164b40](0x164b40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164b50](0x164b50.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x164b60](0x164b60.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x164b70](0x164b70.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164b80](0x164b80.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::operator=\` | \_Optional\_base：执行赋值操作。 | 已注释 | — |
| [0x164b90](0x164b90.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164ba0](0x164ba0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x164bb0](0x164bb0.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x164bc0](0x164bc0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164bd0](0x164bd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x164be0](0x164be0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x164bf0](0x164bf0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x164c00](0x164c00.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x164c10](0x164c10.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x164c20](0x164c20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164c30](0x164c30.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x164c40](0x164c40.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x164c50](0x164c50.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x164c60](0x164c60.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164c70](0x164c70.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164c80](0x164c80.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x164c90](0x164c90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164ca0](0x164ca0.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x164cb0](0x164cb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x164cc0](0x164cc0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x164cd0](0x164cd0.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x164ce0](0x164ce0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x164cf0](0x164cf0.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 将调用转发给外部函数 std::thread::detach。 | 外部符号 | 调用约定未知 |
| [0x164d00](0x164d00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x164d10](0x164d10.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164d20](0x164d20.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x164d30](0x164d30.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x164d40](0x164d40.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 将调用转发给外部函数 mmi::utils::Message::setString。 | 外部符号 | 调用约定未知 |
| [0x164d50](0x164d50.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x164d60](0x164d60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x164d70](0x164d70.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x164d80](0x164d80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x164d90](0x164d90.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 将调用转发给外部函数 mmi::cp::defaultCpManager。 | 外部符号 | 调用约定未知 |
| [0x164da0](0x164da0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164db0](0x164db0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164dc0](0x164dc0.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x164dd0](0x164dd0.c) | \`mmi::time::TimeHandler::\~TimeHandler\` | 析构 TimeHandler 对象。 | 已注释 | — |
| [0x164de0](0x164de0.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x164df0](0x164df0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x164e00](0x164e00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x164e10](0x164e10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x164e20](0x164e20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x164e30](0x164e30.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x164e40](0x164e40.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164e50](0x164e50.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x164e60](0x164e60.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x164e70](0x164e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::construct&lt;mmi::time::TimeHandler,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x164e80](0x164e80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164e90](0x164e90.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x164ea0](0x164ea0.c) | \`mmi::time::TimeRpcRequestHandler::TimeRpcRequestHandler\` | 构造 TimeRpcRequestHandler 对象。 | 已注释 | — |
| [0x164eb0](0x164eb0.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x164ec0](0x164ec0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164ed0](0x164ed0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164ee0](0x164ee0.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x164ef0](0x164ef0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x164f00](0x164f00.c) | \`mmi::time::TimeManager::onRpcNotify\` | TimeManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x164f10](0x164f10.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164f20](0x164f20.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164f30](0x164f30.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x164f40](0x164f40.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x164f50](0x164f50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164f60](0x164f60.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x164f70](0x164f70.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164f80](0x164f80.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164f90](0x164f90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x164fa0](0x164fa0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164fb0](0x164fb0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164fc0](0x164fc0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x164fd0](0x164fd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x164fe0](0x164fe0.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x164ff0](0x164ff0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x165000](0x165000.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x165010](0x165010.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x165020](0x165020.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x165030](0x165030.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x165040](0x165040.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165050](0x165050.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165060](0x165060.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x165070](0x165070.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x165080](0x165080.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165090](0x165090.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1650a0](0x1650a0.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x1650b0](0x1650b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x1650c0](0x1650c0.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1650d0](0x1650d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1650e0](0x1650e0.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1650f0](0x1650f0.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x165100](0x165100.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x165110](0x165110.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x165120](0x165120.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165130](0x165130.c) | \`std::\_\_atomic\_base&lt;unsigned\_char&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x165140](0x165140.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165150](0x165150.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x165160](0x165160.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus&gt;\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x165170](0x165170.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x165180](0x165180.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x165190](0x165190.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1651a0](0x1651a0.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1651b0](0x1651b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1651c0](0x1651c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1651d0](0x1651d0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeManager&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1651e0](0x1651e0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1651f0](0x1651f0.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x165200](0x165200.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x165210](0x165210.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165220](0x165220.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x165230](0x165230.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;&gt;::destroy&lt;mmi::time::TimeCPListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x165240](0x165240.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165250](0x165250.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165260](0x165260.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165270](0x165270.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x165280](0x165280.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165290](0x165290.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1652a0](0x1652a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1652b0](0x1652b0.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x1652c0](0x1652c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1652d0](0x1652d0.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1652e0](0x1652e0.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1652f0](0x1652f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x165300](0x165300.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165310](0x165310.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165320](0x165320.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165330](0x165330.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x165340](0x165340.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x165350](0x165350.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x165360](0x165360.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x165370](0x165370.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x165380](0x165380.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;&gt;::destroy&lt;mmi::time::TimeRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x165390](0x165390.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1653a0](0x1653a0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1653b0](0x1653b0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 将调用转交给 \_S\_propagate\_on\_copy\_assign，不传入参数。 | 已注释 | — |
| [0x1653c0](0x1653c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x1653d0](0x1653d0.c) | \`std::shared\_ptr&lt;mmi::time::TimeHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1653e0](0x1653e0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1653f0](0x1653f0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x165400](0x165400.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x165410](0x165410.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165420](0x165420.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimePowerObserver&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x165430](0x165430.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165440](0x165440.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165450](0x165450.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x165460](0x165460.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x165470](0x165470.c) | \`mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x165480](0x165480.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165490](0x165490.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x1654a0](0x1654a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1654b0](0x1654b0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1654c0](0x1654c0.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1654d0](0x1654d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1654e0](0x1654e0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1654f0](0x1654f0.c) | \`std::shared\_ptr&lt;mmi::time::TimeManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165500](0x165500.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165510](0x165510.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x165520](0x165520.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x165530](0x165530.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x165540](0x165540.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x165550](0x165550.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x165560](0x165560.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x165570](0x165570.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165580](0x165580.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x165590](0x165590.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1655a0](0x1655a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x1655b0](0x1655b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1655c0](0x1655c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1655d0](0x1655d0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1655e0](0x1655e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1655f0](0x1655f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x165600](0x165600.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x165610](0x165610.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165620](0x165620.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x165630](0x165630.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x165640](0x165640.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x165650](0x165650.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManager&gt;::\_M\_weak\_assign&lt;mmi::time::TimeManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165660](0x165660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x165670](0x165670.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165680](0x165680.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x165690](0x165690.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1656a0](0x1656a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1656b0](0x1656b0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1656c0](0x1656c0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1656d0](0x1656d0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1656e0](0x1656e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1656f0](0x1656f0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x165700](0x165700.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165710](0x165710.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x165720](0x165720.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x165730](0x165730.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165740](0x165740.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165750](0x165750.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x165760](0x165760.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x165770](0x165770.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x165780](0x165780.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165790](0x165790.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1657a0](0x1657a0.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1657b0](0x1657b0.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1657c0](0x1657c0.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1657d0](0x1657d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::construct&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1657e0](0x1657e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1657f0](0x1657f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x165800](0x165800.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x165810](0x165810.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x165820](0x165820.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x165830](0x165830.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x165840](0x165840.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165850](0x165850.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165860](0x165860.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x165870](0x165870.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x165880](0x165880.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x165890](0x165890.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1658a0](0x1658a0.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1658b0](0x1658b0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1658c0](0x1658c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1658d0](0x1658d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1658e0](0x1658e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::construct&lt;mmi::time::TimeManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1658f0](0x1658f0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x165900](0x165900.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165910](0x165910.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x165920](0x165920.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x165930](0x165930.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x165940](0x165940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165950](0x165950.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 hash。 | 已注释 | — |
| [0x165960](0x165960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x165970](0x165970.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x165980](0x165980.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x165990](0x165990.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1659a0](0x1659a0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1659b0](0x1659b0.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x1659c0](0x1659c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1659d0](0x1659d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1659e0](0x1659e0.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1659f0](0x1659f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x165a00](0x165a00.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x165a10](0x165a10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165a20](0x165a20.c) | \`std::shared\_ptr&lt;mmi::time::TimeCPListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x165a30](0x165a30.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x165a40](0x165a40.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165a50](0x165a50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x165a60](0x165a60.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165a70](0x165a70.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x165a80](0x165a80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x165a90](0x165a90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x165aa0](0x165aa0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x165ab0](0x165ab0.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x165ac0](0x165ac0.c) | \`std::shared\_ptr&lt;mmi::time::ITimeManager&gt;::shared\_ptr&lt;mmi::time::TimeManager,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165ad0](0x165ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x165ae0](0x165ae0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x165af0](0x165af0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x165b00](0x165b00.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x165b10](0x165b10.c) | \`mmi::time::ITimeManager::ITimeManager\` | 构造 ITimeManager 对象。 | 已注释 | — |
| [0x165b20](0x165b20.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165b30](0x165b30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x165b40](0x165b40.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x165b50](0x165b50.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x165b60](0x165b60.c) | \`std::shared\_ptr&lt;mmi::time::TimePowerObserver&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165b70](0x165b70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x165b80](0x165b80.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165b90](0x165b90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x165ba0](0x165ba0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x165bb0](0x165bb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165bc0](0x165bc0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165bd0](0x165bd0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x165be0](0x165be0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x165bf0](0x165bf0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165c00](0x165c00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165c10](0x165c10.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x165c20](0x165c20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::destroy&lt;mmi::time::TimeCPListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x165c30](0x165c30.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x165c40](0x165c40.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x165c50](0x165c50.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165c60](0x165c60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x165c70](0x165c70.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x165c80](0x165c80.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x165c90](0x165c90.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x165ca0](0x165ca0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165cb0](0x165cb0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x165cc0](0x165cc0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x165cd0](0x165cd0.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165ce0](0x165ce0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165cf0](0x165cf0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x165d00](0x165d00.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x165d10](0x165d10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x165d20](0x165d20.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x165d30](0x165d30.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x165d40](0x165d40.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x165d50](0x165d50.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x165d60](0x165d60.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x165d70](0x165d70.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x165d80](0x165d80.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165d90](0x165d90.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165da0](0x165da0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165db0](0x165db0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x165dc0](0x165dc0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x165dd0](0x165dd0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x165de0](0x165de0.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x165df0](0x165df0.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x165e00](0x165e00.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x165e10](0x165e10.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x165e20](0x165e20.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165e30](0x165e30.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x165e40](0x165e40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x165e50](0x165e50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x165e60](0x165e60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165e70](0x165e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x165e80](0x165e80.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165e90](0x165e90.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x165ea0](0x165ea0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165eb0](0x165eb0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x165ec0](0x165ec0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165ed0](0x165ed0.c) | \`std::move&lt;mmi::time::TimeCalibrationStatus&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165ee0](0x165ee0.c) | \`mmi::cp::ICPPropertyListener::ICPPropertyListener\` | 构造 ICPPropertyListener 对象。 | 已注释 | — |
| [0x165ef0](0x165ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165f00](0x165f00.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x165f10](0x165f10.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x165f20](0x165f20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x165f30](0x165f30.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x165f40](0x165f40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x165f50](0x165f50.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x165f60](0x165f60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165f70](0x165f70.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x165f80](0x165f80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x165f90](0x165f90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x165fa0](0x165fa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165fb0](0x165fb0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x165fc0](0x165fc0.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165fd0](0x165fd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165fe0](0x165fe0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x165ff0](0x165ff0.c) | \`std::shared\_ptr&lt;mmi::time::TimePowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166000](0x166000.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x166010](0x166010.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x166020](0x166020.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166030](0x166030.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166040](0x166040.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x166050](0x166050.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::power::IPowerManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166060](0x166060.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x166070](0x166070.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166080](0x166080.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x166090](0x166090.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1660a0](0x1660a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1660b0](0x1660b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeCPListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1660c0](0x1660c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1660d0](0x1660d0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1660e0](0x1660e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x1660f0](0x1660f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166100](0x166100.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x166110](0x166110.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x166120](0x166120.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeHandler&gt;&gt;::destroy&lt;mmi::time::TimeHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x166130](0x166130.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166140](0x166140.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x166150](0x166150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x166160](0x166160.c) | \`mmi::time::TimeHandler::TimeHandler\` | 构造 TimeHandler 对象。 | 已注释 | — |
| [0x166170](0x166170.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166180](0x166180.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x166190](0x166190.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1661a0](0x1661a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1661b0](0x1661b0.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1661c0](0x1661c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1661d0](0x1661d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1661e0](0x1661e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1661f0](0x1661f0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimePowerObserver,mmi::time::TimePowerObserver&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166200](0x166200.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166210](0x166210.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x166220](0x166220.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_construct&lt;mmi::time::TimeCalibrationStatus&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x166230](0x166230.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166240](0x166240.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166250](0x166250.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x166260](0x166260.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166270](0x166270.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x166280](0x166280.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x166290](0x166290.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1662a0](0x1662a0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1662b0](0x1662b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1662c0](0x1662c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1662d0](0x1662d0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1662e0](0x1662e0.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x1662f0](0x1662f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x166300](0x166300.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x166310](0x166310.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x166320](0x166320.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166330](0x166330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::destroy&lt;mmi::time::TimeManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x166340](0x166340.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x166350](0x166350.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 将调用转发给外部函数 mmi::utils::Looper::unregisterHandler。 | 外部符号 | 调用约定未知 |
| [0x166360](0x166360.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x166370](0x166370.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166380](0x166380.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166390](0x166390.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x1663a0](0x1663a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1663b0](0x1663b0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1663c0](0x1663c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1663d0](0x1663d0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1663e0](0x1663e0.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1663f0](0x1663f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 将调用转发给外部函数 mmi::utils::createRpcServer。 | 外部符号 | 调用约定未知 |
| [0x166400](0x166400.c) | \`mmi::time::TimeManagerService::handlePowerStatusChange\` | TimeManagerService：处理 PowerStatusChange。 | 已注释 | — |
| [0x166410](0x166410.c) | \`mmi::time::TimePowerObserver::TimePowerObserver\` | 构造 TimePowerObserver 对象。 | 已注释 | — |
| [0x166420](0x166420.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x166430](0x166430.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x166440](0x166440.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166450](0x166450.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x166460](0x166460.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166470](0x166470.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x166480](0x166480.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166490](0x166490.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x1664a0](0x1664a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1664b0](0x1664b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x1664c0](0x1664c0.c) | \`mmi::time::TimeManagerService::stopRpcService\` | TimeManagerService：停止 RpcService。 | 已注释 | — |
| [0x1664d0](0x1664d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1664e0](0x1664e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1664f0](0x1664f0.c) | \`std::swap&lt;mmi::power::IPowerObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166500](0x166500.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166510](0x166510.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x166520](0x166520.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166530](0x166530.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166540](0x166540.c) | \`std::move&lt;mmi::cp::ICpManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166550](0x166550.c) | \`mmi::power::IPowerObserver::IPowerObserver\` | 构造 IPowerObserver 对象。 | 已注释 | — |
| [0x166560](0x166560.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x166570](0x166570.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166580](0x166580.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x166590](0x166590.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1665a0](0x1665a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1665b0](0x1665b0.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1665c0](0x1665c0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1665d0](0x1665d0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1665e0](0x1665e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1665f0](0x1665f0.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166600](0x166600.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x166610](0x166610.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166620](0x166620.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x166630](0x166630.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x166640](0x166640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x166650](0x166650.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x166660](0x166660.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166670](0x166670.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166680](0x166680.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 将调用转发给外部函数 mmi::utils::Message::setPriority。 | 外部符号 | — |
| [0x166690](0x166690.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::destroy&lt;mmi::time::TimePowerObserver&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1666a0](0x1666a0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x1666b0](0x1666b0.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1666c0](0x1666c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1666d0](0x1666d0.c) | \`mmi::time::TimeManagerService::processTimeInfo\` | 将调用转交给 processTimeInfo。 | 已注释 | — |
| [0x1666e0](0x1666e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1666f0](0x1666f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x166700](0x166700.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x166710](0x166710.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166720](0x166720.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x166730](0x166730.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x166740](0x166740.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166750](0x166750.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x166760](0x166760.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x166770](0x166770.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x166780](0x166780.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x166790](0x166790.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1667a0](0x1667a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1667b0](0x1667b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1667c0](0x1667c0.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1667d0](0x1667d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1667e0](0x1667e0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1667f0](0x1667f0.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x166800](0x166800.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166810](0x166810.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166820](0x166820.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x166830](0x166830.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x166840](0x166840.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x166850](0x166850.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x166860](0x166860.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x166870](0x166870.c) | \`std::weak\_ptr&lt;mmi::time::TimeManagerService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x166880](0x166880.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x166890](0x166890.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1668a0](0x1668a0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeManager,mmi::time::TimeManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1668b0](0x1668b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1668c0](0x1668c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimePowerObserver&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1668d0](0x1668d0.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1668e0](0x1668e0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1668f0](0x1668f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x166900](0x166900.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x166910](0x166910.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166920](0x166920.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166930](0x166930.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x166940](0x166940.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x166950](0x166950.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x166960](0x166960.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166970](0x166970.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x166980](0x166980.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166990](0x166990.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1669a0](0x1669a0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1669b0](0x1669b0.c) | \`mmi::time::TimeCPListener::TimeCPListener\` | 构造 TimeCPListener 对象。 | 已注释 | — |
| [0x1669c0](0x1669c0.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1669d0](0x1669d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1669e0](0x1669e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1669f0](0x1669f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166a00](0x166a00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166a10](0x166a10.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x166a20](0x166a20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x166a30](0x166a30.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x166a40](0x166a40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x166a50](0x166a50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166a60](0x166a60.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166a70](0x166a70.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166a80](0x166a80.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166a90](0x166a90.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166aa0](0x166aa0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x166ab0](0x166ab0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x166ac0](0x166ac0.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166ad0](0x166ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x166ae0](0x166ae0.c) | \`std::shared\_ptr&lt;mmi::time::TimeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166af0](0x166af0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166b00](0x166b00.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x166b10](0x166b10.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x166b20](0x166b20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166b30](0x166b30.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166b40](0x166b40.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x166b50](0x166b50.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x166b60](0x166b60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x166b70](0x166b70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x166b80](0x166b80.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166b90](0x166b90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166ba0](0x166ba0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x166bb0](0x166bb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x166bc0](0x166bc0.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166bd0](0x166bd0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166be0](0x166be0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x166bf0](0x166bf0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166c00](0x166c00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x166c10](0x166c10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x166c20](0x166c20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x166c30](0x166c30.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166c40](0x166c40.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x166c50](0x166c50.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166c60](0x166c60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166c70](0x166c70.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166c80](0x166c80.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166c90](0x166c90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x166ca0](0x166ca0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x166cb0](0x166cb0.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166cc0](0x166cc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x166cd0](0x166cd0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x166ce0](0x166ce0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x166cf0](0x166cf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x166d00](0x166d00.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166d10](0x166d10.c) | \`mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x166d20](0x166d20.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166d30](0x166d30.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166d40](0x166d40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x166d50](0x166d50.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x166d60](0x166d60.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x166d70](0x166d70.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166d80](0x166d80.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x166d90](0x166d90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x166da0](0x166da0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x166db0](0x166db0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166dc0](0x166dc0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166dd0](0x166dd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x166de0](0x166de0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x166df0](0x166df0.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166e00](0x166e00.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x166e10](0x166e10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166e20](0x166e20.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x166e30](0x166e30.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x166e40](0x166e40.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x166e58](0x166e58.c) | \`FUN\_00166e58\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x166e88](0x166e88.c) | \`FUN\_00166e88\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x166ec0](0x166ec0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00166e58。 | 未确认 | — |
| [0x166f08](0x166f08.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x166f0c](0x166f0c.c) | \`FUN\_00166f0c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x166f2c](0x166f2c.c) | \`FUN\_00166f2c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x166f68](0x166f68.c) | \`FUN\_00166f68\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x166fa4](0x166fa4.c) | \`FUN\_00166fa4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x166fd4](0x166fd4.c) | \`FUN\_00166fd4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x167004](0x167004.c) | \`FUN\_00167004\` | 功能未能确认。 | 未确认 | — |
| [0x167040](0x167040.c) | \`FUN\_00167040\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x167070](0x167070.c) | \`FUN\_00167070\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x1670bc](0x1670bc.c) | \`FUN\_001670bc\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x16710c](0x16710c.c) | \`mmi::time::TimeManager::TimeManager\` | 构造 TimeManager 对象。 | 已注释 | — |
| [0x167408](0x167408.c) | \`mmi::time::TimeManager::\~TimeManager\` | 析构 TimeManager 对象。 | 已注释 | — |
| [0x167570](0x167570.c) | \`mmi::time::TimeManager::\~TimeManager\` | 析构 TimeManager 对象。 | 已注释 | — |
| [0x167598](0x167598.c) | \`mmi::time::TimeManager::registerObserver\` | TimeManager：注册 Observer。 | 已注释 | — |
| [0x167748](0x167748.c) | \`mmi::time::TimeManager::unregisterObserver\` | TimeManager：注销 Observer。 | 已注释 | — |
| [0x1678b0](0x1678b0.c) | \`mmi::time::TimeManager::notifyTimeCalibratUpdated\` | TimeManager：通知 TimeCalibratUpdated。 | 已注释 | — |
| [0x167a18](0x167a18.c) | \`mmi::time::TimeManager::requestTimeCalibrate\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x167ac8](0x167ac8.c) | \`mmi::time::TimeManager::onRpcNotify\` | TimeManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x167b40](0x167b40.c) | \`FUN\_00167b40\` | 功能未能确认；可见对 lock、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x167d38](0x167d38.c) | \`FUN\_00167d38\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x167d58](0x167d58.c) | \`FUN\_00167d58\` | 功能未能确认；可见对 lock、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x167e3c](0x167e3c.c) | \`FUN\_00167e3c\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x167e5c](0x167e5c.c) | \`mmi::time::TimeManager::getCalibrationStatus\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、shared\_ptr 的调用。 | 未确认 | — |
| [0x1680fc](0x1680fc.c) | \`mmi::time::defaultTimeManager\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x1681ec](0x1681ec.c) | \`FUN\_001681ec\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x16827c](0x16827c.c) | \`FUN\_0016827c\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x16830c](0x16830c.c) | \`FUN\_0016830c\` | 直接返回常量 1。 | 已注释 | — |
| [0x168320](0x168320.c) | \`FUN\_00168320\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168334](0x168334.c) | \`FUN\_00168334\` | 功能未能确认；函数体调用了 FUN\_00168320、FUN\_00168608。 | 未确认 | — |
| [0x168370](0x168370.c) | \`FUN\_00168370\` | 功能未能确认；函数体调用了 FUN\_00168660、FUN\_00167b40。 | 未确认 | — |
| [0x1683b4](0x1683b4.c) | \`FUN\_001683b4\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16846c](0x16846c.c) | \`FUN\_0016846c\` | 直接返回常量 1。 | 已注释 | — |
| [0x168480](0x168480.c) | \`FUN\_00168480\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168494](0x168494.c) | \`FUN\_00168494\` | 功能未能确认；函数体调用了 FUN\_00168480、FUN\_001687b8。 | 未确认 | — |
| [0x1684d0](0x1684d0.c) | \`FUN\_001684d0\` | 功能未能确认；函数体调用了 FUN\_00168810、FUN\_00167d58。 | 未确认 | — |
| [0x168518](0x168518.c) | \`FUN\_00168518\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x1685d0](0x1685d0.c) | \`FUN\_001685d0\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x168608](0x168608.c) | \`FUN\_00168608\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x168660](0x168660.c) | \`FUN\_00168660\` | 功能未能确认；函数体调用了 FUN\_00168930。 | 未确认 | — |
| [0x168688](0x168688.c) | \`FUN\_00168688\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1686a4](0x1686a4.c) | \`FUN\_001686a4\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x1686dc](0x1686dc.c) | \`FUN\_001686dc\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x168734](0x168734.c) | \`FUN\_00168734\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x168780](0x168780.c) | \`FUN\_00168780\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x1687b8](0x1687b8.c) | \`FUN\_001687b8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x168810](0x168810.c) | \`FUN\_00168810\` | 功能未能确认；函数体调用了 FUN\_0016894c。 | 未确认 | — |
| [0x168838](0x168838.c) | \`FUN\_00168838\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x168854](0x168854.c) | \`FUN\_00168854\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x16888c](0x16888c.c) | \`FUN\_0016888c\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x1688e4](0x1688e4.c) | \`FUN\_001688e4\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x168930](0x168930.c) | \`FUN\_00168930\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16894c](0x16894c.c) | \`FUN\_0016894c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x168968](0x168968.c) | \`FUN\_00168968\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1689c8](0x1689c8.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00168968。 | 已注释 | — |
| [0x1689e4](0x1689e4.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x168a58](0x168a58.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x168a70](0x168a70.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168a88](0x168a88.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x168ab0](0x168ab0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x168aec](0x168aec.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x168b2c](0x168b2c.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x168b7c](0x168b7c.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x168b94](0x168b94.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x168bcc](0x168bcc.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00166f68。 | 已注释 | — |
| [0x168bec](0x168bec.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x168c7c](0x168c7c.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x168c90](0x168c90.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x168ca4](0x168ca4.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x168cc0](0x168cc0.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x168d00](0x168d00.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x168d24](0x168d24.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x168d40](0x168d40.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x168d70](0x168d70.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x168d88](0x168d88.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x168dac](0x168dac.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x168dc8](0x168dc8.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x168df8](0x168df8.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x168e30](0x168e30.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x168e58](0x168e58.c) | \`mmi::utils::CFDefaultTaskRunner::execute\` | 功能未能确认；可见对 std::thread::detach、thread 的调用。 | 未确认 | — |
| [0x168eb8](0x168eb8.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x168ef0](0x168ef0.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x168f14](0x168f14.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x168f5c](0x168f5c.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x168f7c](0x168f7c.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x168f9c](0x168f9c.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x168fbc](0x168fbc.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x168fdc](0x168fdc.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x168ffc](0x168ffc.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x16905c](0x16905c.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x169084](0x169084.c) | \`mmi::time::TimeRpcClientListener::TimeRpcClientListener\` | 构造 TimeRpcClientListener 对象。 | 已注释 | — |
| [0x1690c8](0x1690c8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169110](0x169110.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169134](0x169134.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16915c](0x16915c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16917c](0x16917c.c) | \`mmi::time::TimeRpcClientListener::onNotify\` | TimeRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x169228](0x169228.c) | \`mmi::time::ITimeManager::ITimeManager\` | 构造 ITimeManager 对象。 | 已注释 | — |
| [0x169250](0x169250.c) | \`mmi::time::ITimeManager::\~ITimeManager\` | 析构 ITimeManager 对象。 | 已注释 | — |
| [0x169278](0x169278.c) | \`mmi::time::ITimeManager::\~ITimeManager\` | 析构 ITimeManager 对象。 | 已注释 | — |
| [0x1692a0](0x1692a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1692c4](0x1692c4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1692e4](0x1692e4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169308](0x169308.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169328](0x169328.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x169394](0x169394.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x1693b4](0x1693b4.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1693d8](0x1693d8.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1693f8](0x1693f8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169440](0x169440.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x169468](0x169468.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16948c](0x16948c.c) | \`std::shared\_ptr&lt;mmi::time::ITimeObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1694ac](0x1694ac.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1694d0](0x1694d0.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1694f0](0x1694f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169514](0x169514.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169534](0x169534.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169558](0x169558.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169578](0x169578.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16959c](0x16959c.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1695bc](0x1695bc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169604](0x169604.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16962c](0x16962c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169650](0x169650.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169670](0x169670.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x169694](0x169694.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1696b4](0x1696b4.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1696d4](0x1696d4.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1696f4](0x1696f4.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169718](0x169718.c) | \`std::shared\_ptr&lt;mmi::time::TimeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169738](0x169738.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16975c](0x16975c.c) | \`std::shared\_ptr&lt;mmi::time::ITimeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16977c](0x16977c.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1697c4](0x1697c4.c) | \`std::shared\_ptr&lt;mmi::time::ITimeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1697ec](0x1697ec.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x169844](0x169844.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x169874](0x169874.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x169894](0x169894.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x1698bc](0x1698bc.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1698d4](0x1698d4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x1698f4](0x1698f4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x169928](0x169928.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x16995c](0x16995c.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x169980](0x169980.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x1699b8](0x1699b8.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1699cc](0x1699cc.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x169a00](0x169a00.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x169a20](0x169a20.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x169a40](0x169a40.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x169a60](0x169a60.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x169a80](0x169a80.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x169aa0](0x169aa0.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x169b4c](0x169b4c.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x169b80](0x169b80.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x169ba4](0x169ba4.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x169bc8](0x169bc8.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x169be4](0x169be4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x169c0c](0x169c0c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x169c54](0x169c54.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x169c78](0x169c78.c) | \`std::weak\_ptr&lt;mmi::time::TimeManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x169c98](0x169c98.c) | \`std::weak\_ptr&lt;mmi::time::TimeManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x169cb8](0x169cb8.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x169cd8](0x169cd8.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x169cf8](0x169cf8.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x169d18](0x169d18.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x169d38](0x169d38.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x169d98](0x169d98.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x169db8](0x169db8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x169e08](0x169e08.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x169e2c](0x169e2c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169e68](0x169e68.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x169e8c](0x169e8c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x169ea8](0x169ea8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x169edc](0x169edc.c) | \`std::make\_shared&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x169f40](0x169f40.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169f7c](0x169f7c.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169f9c](0x169f9c.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169fbc](0x169fbc.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16a02c](0x16a02c.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16a07c](0x16a07c.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x16a0c8](0x16a0c8.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x16a0f8](0x16a0f8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16a11c](0x16a11c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16a144](0x16a144.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x16a188](0x16a188.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x16a1a0](0x16a1a0.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x16a1d4](0x16a1d4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16a200](0x16a200.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16a230](0x16a230.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x16a284](0x16a284.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16a2c4](0x16a2c4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x16a2ec](0x16a2ec.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::weak\_ptr&lt;mmi::time::ITimeObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16a314](0x16a314.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x16a348](0x16a348.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x16a378](0x16a378.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x16a3bc](0x16a3bc.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x16a3f0](0x16a3f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16a40c](0x16a40c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16a42c](0x16a42c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x16a454](0x16a454.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16a4a8](0x16a4a8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16a4c4](0x16a4c4.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a4e8](0x16a4e8.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16a508](0x16a508.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |
| [0x16a5c4](0x16a5c4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16a5e0](0x16a5e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16a5fc](0x16a5fc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16a644](0x16a644.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16a66c](0x16a66c.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::getSharedState\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x16a6a0](0x16a6a0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16a6c8](0x16a6c8.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x16a6fc](0x16a6fc.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16a720](0x16a720.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16a738](0x16a738.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x16a760](0x16a760.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16a77c](0x16a77c.c) | \`std::move&lt;mmi::time::TimeCalibrationStatus&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16a790](0x16a790.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x16a7b8](0x16a7b8.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x16a7e0](0x16a7e0.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x16a950](0x16a950.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::setError\` | CFSharedState：设置 Error。 | 已注释 | — |
| [0x16aa78](0x16aa78.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x16aae8](0x16aae8.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x16ab58](0x16ab58.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::setValue\` | CFPromise：设置 值。 | 已注释 | — |
| [0x16ab9c](0x16ab9c.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::getFuturePtr\` | 功能未能确认。 | 未确认 | — |
| [0x16abcc](0x16abcc.c) | \`std::make\_shared&lt;mmi::time::TimeManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16ac20](0x16ac20.c) | \`std::shared\_ptr&lt;mmi::time::ITimeManager&gt;::shared\_ptr&lt;mmi::time::TimeManager,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16ac5c](0x16ac5c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x16ac74](0x16ac74.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x16acbc](0x16acbc.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x16acdc](0x16acdc.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x16acf4](0x16acf4.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x16ad2c](0x16ad2c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x16adbc](0x16adbc.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16add0](0x16add0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16ae0c](0x16ae0c.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16ae48](0x16ae48.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x16ae84](0x16ae84.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16aec0](0x16aec0.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16aee8](0x16aee8.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_State\_impl 的调用。 | 未确认 | — |
| [0x16af44](0x16af44.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x16afa0](0x16afa0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x16afc8](0x16afc8.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16afe4](0x16afe4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x16b00c](0x16b00c.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16b038](0x16b038.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b064](0x16b064.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16b090](0x16b090.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x16b0d0](0x16b0d0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x16b118](0x16b118.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16b138](0x16b138.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16b158](0x16b158.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16b1a8](0x16b1a8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16b1bc](0x16b1bc.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16b1e8](0x16b1e8.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x16b234](0x16b234.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16b248](0x16b248.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16b28c](0x16b28c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16b2a8](0x16b2a8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16b2ec](0x16b2ec.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16b30c](0x16b30c.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16b32c](0x16b32c.c) | \`std::forward&lt;mmi::time::TimeManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16b340](0x16b340.c) | \`std::allocate\_shared&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16b384](0x16b384.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16b398](0x16b398.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16b3dc](0x16b3dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b3f0](0x16b3f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16b404](0x16b404.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16b424](0x16b424.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16b44c](0x16b44c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16b49c](0x16b49c.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x16b4b4](0x16b4b4.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x16b4ec](0x16b4ec.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x16b528](0x16b528.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x16b5c8](0x16b5c8.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16b5dc](0x16b5dc.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16b608](0x16b608.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b61c](0x16b61c.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x16b67c](0x16b67c.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x16b6d8](0x16b6d8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16b700](0x16b700.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16b714](0x16b714.c) | \`std::shared\_ptr&lt;mmi::time::ITimeObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b744](0x16b744.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16b768](0x16b768.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x16b798](0x16b798.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x16b7dc](0x16b7dc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x16b81c](0x16b81c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x16b8c8](0x16b8c8.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16b8e0](0x16b8e0.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16b928](0x16b928.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x16b97c](0x16b97c.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16b990](0x16b990.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x16ba30](0x16ba30.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16ba4c](0x16ba4c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16ba78](0x16ba78.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ba90](0x16ba90.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16bab0](0x16bab0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16bad0](0x16bad0.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16bb00](0x16bb00.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16bb1c](0x16bb1c.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x16bb40](0x16bb40.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x16bb7c](0x16bb7c.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16bbb8](0x16bbb8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16bbd4](0x16bbd4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16bbf0](0x16bbf0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16bc38](0x16bc38.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16bc68](0x16bc68.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16bc84](0x16bc84.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16bca4](0x16bca4.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16bcf4](0x16bcf4.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::optional&lt;mmi::time::TimeCalibrationStatus,true&gt;\` | 构造 optional 对象。 | 已注释 | — |
| [0x16bd34](0x16bd34.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::operator=\` | \_Optional\_base：执行赋值操作。 | 已注释 | — |
| [0x16bdcc](0x16bdcc.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x16be1c](0x16be1c.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16be40](0x16be40.c) | \`std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16be68](0x16be68.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x16beac](0x16beac.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x16bed4](0x16bed4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x16beec](0x16beec.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x16bf3c](0x16bf3c.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x16bf78](0x16bf78.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x16bf94](0x16bf94.c) | \`std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x16bff0](0x16bff0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16c010](0x16c010.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16c060](0x16c060.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x16c0b0](0x16c0b0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16c0d4](0x16c0d4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16c0fc](0x16c0fc.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x16c140](0x16c140.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x16c168](0x16c168.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x16c180](0x16c180.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x16c1dc](0x16c1dc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16c1f8](0x16c1f8.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16c20c](0x16c20c.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x16c23c](0x16c23c.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x16c25c](0x16c25c.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x16c284](0x16c284.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x16c2a4](0x16c2a4.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x16c3a0](0x16c3a0.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16c3b4](0x16c3b4.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x16c3e4](0x16c3e4.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x16c4a0](0x16c4a0.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16c504](0x16c504.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16c524](0x16c524.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16c544](0x16c544.c) | \`std::allocate\_shared&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16c574](0x16c574.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16c588](0x16c588.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16c5e4](0x16c5e4.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x16c620](0x16c620.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c670](0x16c670.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16c68c](0x16c68c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x16c6a0](0x16c6a0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x16c710](0x16c710.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x16c724](0x16c724.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16c738](0x16c738.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x16c75c](0x16c75c.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16c780](0x16c780.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x16c7a4](0x16c7a4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c7e0](0x16c7e0.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x16c810](0x16c810.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x16c850](0x16c850.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16c864](0x16c864.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x16c88c](0x16c88c.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16c8b4](0x16c8b4.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x16c8dc](0x16c8dc.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x16c938](0x16c938.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x16c960](0x16c960.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x16c97c](0x16c97c.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x16c998](0x16c998.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x16c9d8](0x16c9d8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_hash\_code、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x16ca68](0x16ca68.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16ca80](0x16ca80.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x16ca9c](0x16ca9c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16cab8](0x16cab8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16caf0](0x16caf0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16cb10](0x16cb10.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16cb4c](0x16cb4c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16cb74](0x16cb74.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x16ce28](0x16ce28.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16ce3c](0x16ce3c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16ce98](0x16ce98.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16ceb0](0x16ceb0.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16cec4](0x16cec4.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16cf18](0x16cf18.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x16cf58](0x16cf58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16cf6c](0x16cf6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16cf80](0x16cf80.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16cfcc](0x16cfcc.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16cfe0](0x16cfe0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d03c](0x16d03c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16d080](0x16d080.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16d0c0](0x16d0c0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16d0fc](0x16d0fc.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x16d114](0x16d114.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16d128](0x16d128.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x16d150](0x16d150.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x16d188](0x16d188.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16d1b8](0x16d1b8.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16d1e0](0x16d1e0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d24c](0x16d24c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16d274](0x16d274.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16d288](0x16d288.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x16d2d0](0x16d2d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16d2f8](0x16d2f8.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x16d340](0x16d340.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16d354](0x16d354.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16d38c](0x16d38c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x16d5a4](0x16d5a4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x16d5dc](0x16d5dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16d5f0](0x16d5f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16d604](0x16d604.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16d634](0x16d634.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16d64c](0x16d64c.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x16d71c](0x16d71c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16d734](0x16d734.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16d764](0x16d764.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16d778](0x16d778.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16d7bc](0x16d7bc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16d7d4](0x16d7d4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16d840](0x16d840.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16d860](0x16d860.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16d880](0x16d880.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16d8d0](0x16d8d0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16d8e4](0x16d8e4.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16d910](0x16d910.c) | \`std::forward&lt;mmi::time::TimeCalibrationStatus&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16d924](0x16d924.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus&gt;\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x16d964](0x16d964.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus,false&gt;\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x16d9a8](0x16d9a8.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x16d9bc](0x16d9bc.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_construct&lt;mmi::time::TimeCalibrationStatus&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x16da10](0x16da10.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_reset\` | 功能未能确认；可见对 \_M\_destruct 的调用。 | 未确认 | — |
| [0x16da40](0x16da40.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x16daa0](0x16daa0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x16dac8](0x16dac8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16daf0](0x16daf0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16db04](0x16db04.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x16db3c](0x16db3c.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x16db5c](0x16db5c.c) | \`std::forward&lt;mmi::time::TimeCalibrationStatus\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16db70](0x16db70.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16db90](0x16db90.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16dbb0](0x16dbb0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16dc00](0x16dc00.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16dc14](0x16dc14.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16dc40](0x16dc40.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x16dca0](0x16dca0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x16dcc8](0x16dcc8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16dcf0](0x16dcf0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16dd04](0x16dd04.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16dd18](0x16dd18.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16dd40](0x16dd40.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16dd54](0x16dd54.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x16dd70](0x16dd70.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16ddb8](0x16ddb8.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16dde0](0x16dde0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16ddfc](0x16ddfc.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x16de5c](0x16de5c.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x16dea8](0x16dea8.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x16ded8](0x16ded8.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x16def8](0x16def8.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x16df3c](0x16df3c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x16df68](0x16df68.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x16dfa4](0x16dfa4.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x16dfd4](0x16dfd4.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x16dff0](0x16dff0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x16e04c](0x16e04c.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x16e07c](0x16e07c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x16e0dc](0x16e0dc.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x16e10c](0x16e10c.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16e12c](0x16e12c.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16e14c](0x16e14c.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16e160](0x16e160.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16e1a4](0x16e1a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16e1b8](0x16e1b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16e1cc](0x16e1cc.c) | \`std::shared\_ptr&lt;mmi::time::TimeManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e1fc](0x16e1fc.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x16e21c](0x16e21c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16e24c](0x16e24c.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16e268](0x16e268.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16e290](0x16e290.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x16e2dc](0x16e2dc.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x16e434](0x16e434.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x16e45c](0x16e45c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x16e484](0x16e484.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x16e4e4](0x16e4e4.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16e524](0x16e524.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x16e560](0x16e560.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16e57c](0x16e57c.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x16e598](0x16e598.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x16e5d0](0x16e5d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x16e608](0x16e608.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x16e6f4](0x16e6f4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x16e82c](0x16e82c.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16e84c](0x16e84c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16e860](0x16e860.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16e890](0x16e890.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16e8d8](0x16e8d8.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x16e964](0x16e964.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x16e9b0](0x16e9b0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16ea4c](0x16ea4c.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16ea60](0x16ea60.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16eab4](0x16eab4.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16eadc](0x16eadc.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16eb0c](0x16eb0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16eb34](0x16eb34.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16eb68](0x16eb68.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16eb80](0x16eb80.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16ebe8](0x16ebe8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x16ec20](0x16ec20.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ec34](0x16ec34.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x16ec9c](0x16ec9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16ecc0](0x16ecc0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x16ece8](0x16ece8.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16ed10](0x16ed10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16ed5c](0x16ed5c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x16ee28](0x16ee28.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x16ee6c](0x16ee6c.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x16eea4](0x16eea4.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16eef4](0x16eef4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x16ef38](0x16ef38.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x16ef50](0x16ef50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16efd0](0x16efd0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x16f024](0x16f024.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16f04c](0x16f04c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x16f06c](0x16f06c.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x16f08c](0x16f08c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16f1a0](0x16f1a0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x16f2cc](0x16f2cc.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x16f2ec](0x16f2ec.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x16f308](0x16f308.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f350](0x16f350.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f364](0x16f364.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f3c0](0x16f3c0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16f404](0x16f404.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16f43c](0x16f43c.c) | \`std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f45c](0x16f45c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16f498](0x16f498.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f4c0](0x16f4c0.c) | \`std::\_\_addressof&lt;mmi::time::TimeCalibrationStatus&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16f4d4](0x16f4d4.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_M\_destruct\` | 功能未能确认。 | 未确认 | — |
| [0x16f4f0](0x16f4f0.c) | \`std::move&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f504](0x16f504.c) | \`std::swap&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16f558](0x16f558.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f580](0x16f580.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16f5b8](0x16f5b8.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f5d8](0x16f5d8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16f614](0x16f614.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f63c](0x16f63c.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f650](0x16f650.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16f6a4](0x16f6a4.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f6cc](0x16f6cc.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16f728](0x16f728.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x16f770](0x16f770.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16f788](0x16f788.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f79c](0x16f79c.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16f7f0](0x16f7f0.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f804](0x16f804.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16f858](0x16f858.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f86c](0x16f86c.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16f8c0](0x16f8c0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16f8d4](0x16f8d4.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x16f934](0x16f934.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x16f990](0x16f990.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x18\] 的值。 | 已注释 | — |
| [0x16f9a8](0x16f9a8.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x16fa2c](0x16fa2c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16fa7c](0x16fa7c.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x16fa90](0x16fa90.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x16fb30](0x16fb30.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fb44](0x16fb44.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16fb98](0x16fb98.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x16fc38](0x16fc38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16fc4c](0x16fc4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16fc60](0x16fc60.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16fcac](0x16fcac.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fd2c](0x16fd2c.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16fd48](0x16fd48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16fd6c](0x16fd6c.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16fd80](0x16fd80.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x16fe6c](0x16fe6c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16fe88](0x16fe88.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x16fee0](0x16fee0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fef4](0x16fef4.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16ff48](0x16ff48.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16ff64](0x16ff64.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16ff84](0x16ff84.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16ffa0](0x16ffa0.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16ffbc](0x16ffbc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16ffd8](0x16ffd8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x17000c](0x17000c.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x170024](0x170024.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x17007c](0x17007c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1700ac](0x1700ac.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 功能未能确认；可见将 param\_2 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x170170](0x170170.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x170198](0x170198.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x170220](0x170220.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170234](0x170234.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x170258](0x170258.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17026c](0x17026c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x17028c](0x17028c.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x1702c0](0x1702c0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,mmi::time::TimeManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1703e4](0x1703e4.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1703fc](0x1703fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170414](0x170414.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x170438](0x170438.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x170488](0x170488.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1704b4](0x1704b4.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x1704d4](0x1704d4.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x170504](0x170504.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x170560](0x170560.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x170580](0x170580.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1705ac](0x1705ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1705d4](0x1705d4.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x1705f8](0x1705f8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x170628](0x170628.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x170738](0x170738.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170750](0x170750.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x170778](0x170778.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x170794](0x170794.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1707bc](0x1707bc.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1707d0](0x1707d0.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1707f4](0x1707f4.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x170814](0x170814.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x170834](0x170834.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x170848](0x170848.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17085c](0x17085c.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x170870](0x170870.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1708d8](0x1708d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170908](0x170908.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x170974](0x170974.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x170990](0x170990.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1709b4](0x1709b4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1709d0](0x1709d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x170ad8](0x170ad8.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170aec](0x170aec.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x170b40](0x170b40.c) | \`std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x170b60](0x170b60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170b74](0x170b74.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170ba4](0x170ba4.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x170bec](0x170bec.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x170c08](0x170c08.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x170c28](0x170c28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170c3c](0x170c3c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170c6c](0x170c6c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x170cb4](0x170cb4.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x170cd0](0x170cd0.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170ce4](0x170ce4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x170d14](0x170d14.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x170d28](0x170d28.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x170e0c](0x170e0c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x170e2c](0x170e2c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x170e78](0x170e78.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x170e8c](0x170e8c.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170eb8](0x170eb8.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x170ecc](0x170ecc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x170f04](0x170f04.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x170f2c](0x170f2c.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x171144](0x171144.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x17117c](0x17117c.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x171190](0x171190.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1711c8](0x1711c8.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1713e0](0x1713e0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x171418](0x171418.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1714b4](0x1714b4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1715c4](0x1715c4.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeManager,mmi::time::TimeManager&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x171638](0x171638.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x171654](0x171654.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17167c](0x17167c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171690](0x171690.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1716a4](0x1716a4.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1716cc](0x1716cc.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1716e8](0x1716e8.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x171704](0x171704.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x171718](0x171718.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x171734](0x171734.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x171780](0x171780.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17179c](0x17179c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1717b8](0x1717b8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x17183c](0x17183c.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x171860](0x171860.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x17187c](0x17187c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1718a4](0x1718a4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1718c8](0x1718c8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1718e8](0x1718e8.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x171928](0x171928.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x171970](0x171970.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x171990](0x171990.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1719a4](0x1719a4.c) | \`std::allocator&lt;mmi::time::TimeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1719cc](0x1719cc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1719ec](0x1719ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x171a0c](0x171a0c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x171ac0](0x171ac0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x171ae0](0x171ae0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171af4](0x171af4.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x171b3c](0x171b3c.c) | \`std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x171b64](0x171b64.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x171be0](0x171be0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171bfc](0x171bfc.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x171c10](0x171c10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171c60](0x171c60.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x171c84](0x171c84.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x171cb8](0x171cb8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x171cdc](0x171cdc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x171cfc](0x171cfc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x171d3c](0x171d3c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x171d84](0x171d84.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x171da4](0x171da4.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171db8](0x171db8.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x171de0](0x171de0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x171e00](0x171e00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x171e20](0x171e20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x171ec0](0x171ec0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x171ee0](0x171ee0.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x171f04](0x171f04.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x171f18](0x171f18.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171f68](0x171f68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171f7c](0x171f7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171f90](0x171f90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x171fac](0x171fac.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x171fd4](0x171fd4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x172074](0x172074.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x172098](0x172098.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x1721fc](0x1721fc.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172210](0x172210.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x172224](0x172224.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x172240](0x172240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172254](0x172254.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x172278](0x172278.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17228c](0x17228c.c) | \`std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1722ac](0x1722ac.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::time::TimeCalibrationStatus\_const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x1722cc](0x1722cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1722e0](0x1722e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x172304](0x172304.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x172318](0x172318.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x172338](0x172338.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x172368](0x172368.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17237c](0x17237c.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17239c](0x17239c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1723f0](0x1723f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x172420](0x172420.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x172450](0x172450.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x172480](0x172480.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1724bc](0x1724bc.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1724e4](0x1724e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x172530](0x172530.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x172558](0x172558.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x172624](0x172624.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x172648](0x172648.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17268c](0x17268c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1726c4](0x1726c4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1726d8](0x1726d8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1726ec](0x1726ec.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17273c](0x17273c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172764](0x172764.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x172790](0x172790.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1727cc](0x1727cc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x172810](0x172810.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x172828](0x172828.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x172874](0x172874.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x172940](0x172940.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x172984](0x172984.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1729bc](0x1729bc.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x172a0c](0x172a0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172a34](0x172a34.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x172a78](0x172a78.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x172b9c](0x172b9c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172bb4](0x172bb4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x172bd8](0x172bd8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x172bf8](0x172bf8.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x172c38](0x172c38.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x172c80](0x172c80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x172ca0](0x172ca0.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x172cb4](0x172cb4.c) | \`std::allocator&lt;mmi::time::TimeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x172cdc](0x172cdc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x172cfc](0x172cfc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x172d1c](0x172d1c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172dbc](0x172dbc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x172ddc](0x172ddc.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x172df4](0x172df4.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManager&gt;::\_M\_weak\_assign&lt;mmi::time::TimeManager&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x172e24](0x172e24.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x172e38](0x172e38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x172e84](0x172e84.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x172ec4](0x172ec4.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x172ee4](0x172ee4.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x172f00](0x172f00.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x172f14](0x172f14.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x172f30](0x172f30.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172f44](0x172f44.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x172f78](0x172f78.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172f8c](0x172f8c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172fa0](0x172fa0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x172fbc](0x172fbc.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x172fe0](0x172fe0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x172ffc](0x172ffc.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x173020](0x173020.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x173044](0x173044.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173058](0x173058.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17306c](0x17306c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x173094](0x173094.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1730d4](0x1730d4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x173104](0x173104.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x173118](0x173118.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173130](0x173130.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x173158](0x173158.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x173178](0x173178.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;&gt;::construct&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1731b0](0x1731b0.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1731c4](0x1731c4.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x173218](0x173218.c) | \`std::\_\_weak\_ptr&lt;mmi::time::ITimeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x173268](0x173268.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17327c](0x17327c.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x173324](0x173324.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173338](0x173338.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17334c](0x17334c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x173374](0x173374.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1733b4](0x1733b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1733e4](0x1733e4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1733f8](0x1733f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173410](0x173410.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x173438](0x173438.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x173458](0x173458.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x173480](0x173480.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x173494](0x173494.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1734a8](0x1734a8.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1734e8](0x1734e8.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x173524](0x173524.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x173578](0x173578.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x173590](0x173590.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1735c4](0x1735c4.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x1735d8](0x1735d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x173608](0x173608.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17361c](0x17361c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17365c](0x17365c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x1736b8](0x1736b8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1736e0](0x1736e0.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x173714](0x173714.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x173744](0x173744.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17375c](0x17375c.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17377c](0x17377c.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1737a8](0x1737a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1737d0](0x1737d0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x1737f4](0x1737f4.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x173824](0x173824.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x173848](0x173848.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x173870](0x173870.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1738a0](0x1738a0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1738c0](0x1738c0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1738ec](0x1738ec.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x173914](0x173914.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x173938](0x173938.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x173968](0x173968.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17398c](0x17398c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1739b0](0x1739b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1739d0](0x1739d0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x173a10](0x173a10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x173a58](0x173a58.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x173a78](0x173a78.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x173a8c](0x173a8c.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x173ab4](0x173ab4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x173ad4](0x173ad4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x173af4](0x173af4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x173ba8](0x173ba8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x173bc8](0x173bc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173bdc](0x173bdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173bf0](0x173bf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x173c18](0x173c18.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x173c58](0x173c58.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x173c88](0x173c88.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x173c9c](0x173c9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173cb4](0x173cb4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x173cdc](0x173cdc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x173cfc](0x173cfc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;::construct&lt;mmi::time::TimeManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x173d24](0x173d24.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x173d7c](0x173d7c.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x173da0](0x173da0.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x173dc0](0x173dc0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x173dd4](0x173dd4.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x173de8](0x173de8.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x173e08](0x173e08.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x173e1c](0x173e1c.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x173e38](0x173e38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x173e88](0x173e88.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x173e9c](0x173e9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x173ec0](0x173ec0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x173ee8](0x173ee8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x173f04](0x173f04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::construct&lt;mmi::time::TimeRpcClientListener,mmi::time::TimeManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x173f50](0x173f50.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x173f64](0x173f64.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x173f78](0x173f78.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x173fac](0x173fac.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x173ffc](0x173ffc.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17402c](0x17402c.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x174054](0x174054.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17406c](0x17406c.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;,std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x1740b4](0x1740b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x174104](0x174104.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x174118](0x174118.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17413c](0x17413c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x174164](0x174164.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x174180](0x174180.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1741a4](0x1741a4.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1741c4](0x1741c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17424c](0x17424c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x174268](0x174268.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17427c](0x17427c.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1742c8](0x1742c8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x174360](0x174360.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x1743ac](0x1743ac.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1743d4](0x1743d4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17440c](0x17440c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x174438](0x174438.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17445c](0x17445c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x174478](0x174478.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17448c](0x17448c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1744dc](0x1744dc.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x174500](0x174500.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x174534](0x174534.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17457c](0x17457c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1745a0](0x1745a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1745bc](0x1745bc.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1745d0](0x1745d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x174620](0x174620.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x174644](0x174644.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x174678](0x174678.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17468c](0x17468c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1746a0](0x1746a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1746c8](0x1746c8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x174708](0x174708.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x174738](0x174738.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17474c](0x17474c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x174764](0x174764.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17478c](0x17478c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1747ac](0x1747ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1747e4](0x1747e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x174848](0x174848.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17485c](0x17485c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x174880](0x174880.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1748a8](0x1748a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1748c4](0x1748c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::construct&lt;mmi::time::TimeManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x174924](0x174924.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x174944](0x174944.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x1749a8](0x1749a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1749c4](0x1749c4.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x1749d8](0x1749d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1749ec](0x1749ec.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x174a00](0x174a00.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x174a64](0x174a64.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::time::ITimeObserver&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x174a7c](0x174a7c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x174abc](0x174abc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x174ad0](0x174ad0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x174ae4](0x174ae4.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x174b04](0x174b04.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x174b28](0x174b28.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x174b54](0x174b54.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x174b6c](0x174b6c.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x174b88](0x174b88.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x174ba8](0x174ba8.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x174bcc](0x174bcc.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x174bec](0x174bec.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x174c14](0x174c14.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x174c28](0x174c28.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x174c64](0x174c64.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x174cd8](0x174cd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x174cf0](0x174cf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x174d18](0x174d18.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x174d60](0x174d60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x174d74](0x174d74.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x174e1c](0x174e1c.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x174e30](0x174e30.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x174e50](0x174e50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x174e64](0x174e64.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x174f0c](0x174f0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x174f5c](0x174f5c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x174f70](0x174f70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x174f94](0x174f94.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x174fbc](0x174fbc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x174fd8](0x174fd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x175038](0x175038.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x175058](0x175058.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17506c](0x17506c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x1750a4](0x1750a4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1750b8](0x1750b8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1750e4](0x1750e4.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x175148](0x175148.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x175164](0x175164.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175190](0x175190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1751a4](0x1751a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1751b8](0x1751b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x175208](0x175208.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x175224](0x175224.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x175254](0x175254.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1752a0](0x1752a0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1752b4](0x1752b4.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x175308](0x175308.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x175338](0x175338.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x175360](0x175360.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x175378](0x175378.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x1753c0](0x1753c0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1753f0](0x1753f0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x175418](0x175418.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x175430](0x175430.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x175478](0x175478.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17548c](0x17548c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1754a0](0x1754a0.c) | \`mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x1754c8](0x1754c8.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1754e8](0x1754e8.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x175508](0x175508.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17551c](0x17551c.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x175560](0x175560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x175574](0x175574.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x175590](0x175590.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1755b4](0x1755b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1755c8](0x1755c8.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x1755e8](0x1755e8.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1755fc](0x1755fc.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x175630](0x175630.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x175648](0x175648.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x175688](0x175688.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1756a0](0x1756a0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1756e0](0x1756e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1756f4](0x1756f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x175708](0x175708.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x175754](0x175754.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x175768](0x175768.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1757c0](0x1757c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17585c](0x17585c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x175980](0x175980.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x175998](0x175998.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1759bc](0x1759bc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1759dc](0x1759dc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x175a1c](0x175a1c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x175a64](0x175a64.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x175a84](0x175a84.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x175a98](0x175a98.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x175ac0](0x175ac0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x175ae0](0x175ae0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x175b00](0x175b00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x175bb4](0x175bb4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x175bd4](0x175bd4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x175be8](0x175be8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x175bfc](0x175bfc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x175c24](0x175c24.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x175c64](0x175c64.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x175c94](0x175c94.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x175ca8](0x175ca8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x175cc0](0x175cc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x175ce8](0x175ce8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x175d08](0x175d08.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x175d40](0x175d40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x175d9c](0x175d9c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x175db0](0x175db0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x175dd4](0x175dd4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x175dfc](0x175dfc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x175e18](0x175e18.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175e60](0x175e60.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x175e88](0x175e88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x175f1c](0x175f1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x175f34](0x175f34.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x175f48](0x175f48.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x175f6c](0x175f6c.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x175f8c](0x175f8c.c) | \`std::optional&lt;mmi::time::TimeCalibrationStatus&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x175fac](0x175fac.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1760b4](0x1760b4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1760c8](0x1760c8.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17611c](0x17611c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x176140](0x176140.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17617c](0x17617c.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1761b8](0x1761b8.c) | \`std::\_Optional\_payload&lt;mmi::time::TimeCalibrationStatus,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1761d4](0x1761d4.c) | \`std::\_Optional\_base&lt;mmi::time::TimeCalibrationStatus&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x1761f4](0x1761f4.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x176214](0x176214.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x176234](0x176234.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x176264](0x176264.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x176278](0x176278.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1762d4](0x1762d4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x176330](0x176330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176344](0x176344.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176358](0x176358.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x176388](0x176388.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x176408](0x176408.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x176518](0x176518.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176530](0x176530.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x176554](0x176554.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x176574](0x176574.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1765b4](0x1765b4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1765fc](0x1765fc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x17661c](0x17661c.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x176630](0x176630.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x176658](0x176658.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x176678](0x176678.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x176698](0x176698.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176738](0x176738.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x176758](0x176758.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17676c](0x17676c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176780](0x176780.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1767a8](0x1767a8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1767e8](0x1767e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x176818](0x176818.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17682c](0x17682c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x176844](0x176844.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x17686c](0x17686c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17688c](0x17688c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1768b4](0x1768b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x176910](0x176910.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x176924](0x176924.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x176948](0x176948.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x176970](0x176970.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17698c](0x17698c.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x1769b4](0x1769b4.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x1769dc](0x1769dc.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x176a04](0x176a04.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x176a38](0x176a38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x176a6c](0x176a6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x176a84](0x176a84.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x176a98](0x176a98.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x176ad8](0x176ad8.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x176b00](0x176b00.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x176b34](0x176b34.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x176b5c](0x176b5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176b9c](0x176b9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176bc4](0x176bc4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x176c08](0x176c08.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x176c60](0x176c60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x176ca8](0x176ca8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176ce8](0x176ce8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176d10](0x176d10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x176d54](0x176d54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x176dac](0x176dac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x176df4](0x176df4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176e34](0x176e34.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176e5c](0x176e5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x176ea0](0x176ea0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x176ef8](0x176ef8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x176f40](0x176f40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176f80](0x176f80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x176fa8](0x176fa8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x176fec](0x176fec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x177044](0x177044.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x17708c](0x17708c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1770cc](0x1770cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1770f4](0x1770f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x177138](0x177138.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x177190](0x177190.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1771d8](0x1771d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x177218](0x177218.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x177240](0x177240.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x177284](0x177284.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1772dc](0x1772dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x177324](0x177324.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | — |
| [0x177348](0x177348.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x177364](0x177364.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17738c](0x17738c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1773a8](0x1773a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1773d0](0x1773d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1773ec](0x1773ec.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x177414](0x177414.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManager,std::allocator&lt;mmi::time::TimeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x177430](0x177430.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeManager&gt;&gt;::destroy&lt;mmi::time::TimeManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x177458](0x177458.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x177474](0x177474.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17749c](0x17749c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcClientListener,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1774b8](0x1774b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcClientListener&gt;&gt;::destroy&lt;mmi::time::TimeRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1774e0](0x1774e0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x177500](0x177500.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177514](0x177514.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x177548](0x177548.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17755c](0x17755c.c) | \`mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x1775a4](0x1775a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1775c8](0x1775c8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1775dc](0x1775dc.c) | \`mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x1775fc](0x1775fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x177620](0x177620.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeManager&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177634](0x177634.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeManager&gt;::destroy&lt;mmi::time::TimeManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x177664](0x177664.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177678](0x177678.c) | \`mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x177698](0x177698.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::time::TimeCalibrationStatus&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1776bc](0x1776bc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1776d0](0x1776d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcClientListener&gt;::destroy&lt;mmi::time::TimeRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1776e8](0x1776e8.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x177714](0x177714.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x177728](0x177728.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x177748](0x177748.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x177764](0x177764.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x177778](0x177778.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x177794](0x177794.c) | \`FUN\_00177794\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1777b4](0x1777b4.c) | \`FUN\_001777b4\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x1777f0](0x1777f0.c) | \`FUN\_001777f0\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x17782c](0x17782c.c) | \`FUN\_0017782c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x17785c](0x17785c.c) | \`FUN\_0017785c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x17788c](0x17788c.c) | \`FUN\_0017788c\` | 功能未能确认。 | 未确认 | — |
| [0x1778c8](0x1778c8.c) | \`FUN\_001778c8\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1778f8](0x1778f8.c) | \`FUN\_001778f8\` | 功能未能确认；函数体调用了 FUN\_00177794、FUN\_0017788c。 | 未确认 | — |
| [0x177944](0x177944.c) | \`FUN\_00177944\` | 功能未能确认；函数体调用了 FUN\_00177794、FUN\_001778c8。 | 未确认 | — |
| [0x177994](0x177994.c) | \`mmi::time::TimeManagerService::TimeManagerService\` | 构造 TimeManagerService 对象。 | 已注释 | — |
| [0x177c9c](0x177c9c.c) | \`mmi::time::TimeManagerService::\~TimeManagerService\` | 析构 TimeManagerService 对象。 | 已注释 | — |
| [0x177d58](0x177d58.c) | \`mmi::time::TimeManagerService::\~TimeManagerService\` | 析构 TimeManagerService 对象。 | 已注释 | — |
| [0x177d80](0x177d80.c) | \`mmi::time::TimeManagerService::start\` | 功能未能确认；可见对 shared\_ptr、mmi::utils::Looper::registerHandler 的调用。 | 未确认 | — |
| [0x177f2c](0x177f2c.c) | \`mmi::time::TimeManagerService::stop\` | 功能未能确认；可见对 stopRpcService、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x1781b0](0x1781b0.c) | \`mmi::time::TimeManagerService::initRpcService\` | TimeManagerService：初始化 RpcService。 | 已注释 | — |
| [0x178330](0x178330.c) | \`mmi::time::TimeManagerService::stopRpcService\` | TimeManagerService：停止 RpcService。 | 已注释 | — |
| [0x178488](0x178488.c) | \`mmi::time::TimeManagerService::initCPListener\` | TimeManagerService：初始化 CPListener。 | 已注释 | — |
| [0x178584](0x178584.c) | \`mmi::time::TimeManagerService::onCPProperty\` | TimeManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x178708](0x178708.c) | \`mmi::time::TimeManagerService::processTimeInfo\` | 功能未能确认；可见对 setSystemTime、std::\_\_atomic\_base::operator\_cast\_to\_unsigned\_char 的调用。 | 未确认 | — |
| [0x178858](0x178858.c) | \`mmi::time::TimeManagerService::needCalibrate\` | 功能未能确认；可见对 std::\_\_atomic\_base::operator\_cast\_to\_unsigned\_char 的调用。 | 未确认 | — |
| [0x178888](0x178888.c) | \`mmi::time::TimeManagerService::broadcastTimeStatus\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、data 的调用。 | 未确认 | — |
| [0x178964](0x178964.c) | \`mmi::time::TimeManagerService::queryTimeFromCP\` | 向 CP 查询时间，成功且响应至少 9 字节时写入 8 字节时间值和归一化的标志。 | 已注释 | — |
| [0x178b88](0x178b88.c) | \`mmi::time::TimeManagerService::setSystemTime\` | TimeManagerService：设置 SystemTime。 | 已注释 | — |
| [0x178cd4](0x178cd4.c) | \`mmi::time::TimeManagerService::onRpcRequest\` | TimeManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x178e44](0x178e44.c) | \`mmi::time::TimeManagerService::getStampTime\` | TimeManagerService：读取 StampTime。 | 已注释 | — |
| [0x178e88](0x178e88.c) | \`mmi::time::TimeManagerService::performTimeCalibration\` | 功能未能确认；可见对 getStampTime、queryTimeFromCP 的调用。 | 未确认 | — |
| [0x178f78](0x178f78.c) | \`mmi::time::TimeManagerService::handlePowerStatusChange\` | TimeManagerService：处理 PowerStatusChange。 | 已注释 | — |
| [0x179244](0x179244.c) | \`FUN\_00179244\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x1792a4](0x1792a4.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_00179244。 | 已注释 | — |
| [0x1792c0](0x1792c0.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x179320](0x179320.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x17934c](0x17934c.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x179394](0x179394.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x1793b4](0x1793b4.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1793cc](0x1793cc.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x1793f4](0x1793f4.c) | \`std::atomic&lt;bool&gt;::store\` | 功能未能确认。 | 未确认 | — |
| [0x179448](0x179448.c) | \`std::atomic&lt;bool&gt;::load\` | 功能未能确认。 | 未确认 | — |
| [0x179498](0x179498.c) | \`std::atomic&lt;unsigned\_char&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x1794c0](0x1794c0.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x1794e8](0x1794e8.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x179510](0x179510.c) | \`mmi::cp::ICPPropertyListener::onChannelStatusUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17952c](0x17952c.c) | \`mmi::cp::ICPPropertyListener::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179544](0x179544.c) | \`mmi::power::IPowerObserver::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17955c](0x17955c.c) | \`mmi::power::IPowerObserver::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179578](0x179578.c) | \`mmi::power::IPowerObserver::onSystemPowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x179590](0x179590.c) | \`mmi::power::IPowerObserver::onDelayedPowerOff\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1795ac](0x1795ac.c) | \`mmi::power::IPowerObserver::onDelayedPowerOff2\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1795c8](0x1795c8.c) | \`mmi::power::IPowerObserver::IPowerObserver\` | 构造 IPowerObserver 对象。 | 已注释 | — |
| [0x1795f0](0x1795f0.c) | \`mmi::time::TimePowerObserver::TimePowerObserver\` | 构造 TimePowerObserver 对象。 | 已注释 | — |
| [0x179634](0x179634.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x179658](0x179658.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x179678](0x179678.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1796c0](0x1796c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1796e4](0x1796e4.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17970c](0x17970c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17972c](0x17972c.c) | \`mmi::time::TimePowerObserver::onSystemPowerStatus\` | TimePowerObserver：处理 SystemPowerStatus 事件。 | 已注释 | — |
| [0x17987c](0x17987c.c) | \`mmi::cp::ICPPropertyListener::ICPPropertyListener\` | 构造 ICPPropertyListener 对象。 | 已注释 | — |
| [0x1798a4](0x1798a4.c) | \`mmi::time::TimeCPListener::TimeCPListener\` | 构造 TimeCPListener 对象。 | 已注释 | — |
| [0x1798e8](0x1798e8.c) | \`mmi::time::TimeCPListener::onPropertyUpdate\` | TimeCPListener：处理 PropertyUpdate 事件。 | 已注释 | — |
| [0x179bcc](0x179bcc.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x179c04](0x179c04.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x179c2c](0x179c2c.c) | \`mmi::time::TimeHandler::TimeHandler\` | 构造 TimeHandler 对象。 | 已注释 | — |
| [0x179c70](0x179c70.c) | \`FUN\_00179c70\` | 功能未能确认；可见对 \_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x179c90](0x179c90.c) | \`FUN\_00179c90\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x179cbc](0x179cbc.c) | \`FUN\_00179cbc\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x179cd8](0x179cd8.c) | \`mmi::time::TimeHandler::onMessageReceived\` | TimeHandler：处理 MessageReceived 事件。 | 已注释 | — |
| [0x17a428](0x17a428.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x17a450](0x17a450.c) | \`mmi::time::TimeRpcRequestHandler::TimeRpcRequestHandler\` | 构造 TimeRpcRequestHandler 对象。 | 已注释 | — |
| [0x17a494](0x17a494.c) | \`mmi::time::TimeRpcRequestHandler::handleRequest\` | TimeRpcRequestHandler：处理 Request。 | 已注释 | — |
| [0x17a77c](0x17a77c.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x17a7a4](0x17a7a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a7c8](0x17a7c8.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a7e8](0x17a7e8.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a80c](0x17a80c.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a82c](0x17a82c.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a850](0x17a850.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a870](0x17a870.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a894](0x17a894.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a8b4](0x17a8b4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a8d8](0x17a8d8.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a8f8](0x17a8f8.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a91c](0x17a91c.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a93c](0x17a93c.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a960](0x17a960.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a980](0x17a980.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a9a4](0x17a9a4.c) | \`std::shared\_ptr&lt;mmi::time::TimeHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17a9c4](0x17a9c4.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17a9e8](0x17a9e8.c) | \`std::shared\_ptr&lt;mmi::time::TimeCPListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17aa08](0x17aa08.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17aa2c](0x17aa2c.c) | \`std::shared\_ptr&lt;mmi::time::TimePowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17aa4c](0x17aa4c.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17aa94](0x17aa94.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17aabc](0x17aabc.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17ab04](0x17ab04.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17ab2c](0x17ab2c.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17ab50](0x17ab50.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17ab70](0x17ab70.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x17ab78](0x17ab78.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17ab94](0x17ab94.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17abac](0x17abac.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17abc4](0x17abc4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x17abf4](0x17abf4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x17aca8](0x17aca8.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x17acc4](0x17acc4.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x17ace0](0x17ace0.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x17ad04](0x17ad04.c) | \`std::\_\_atomic\_base&lt;unsigned\_char&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x17ad28](0x17ad28.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17ad3c](0x17ad3c.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17ad90](0x17ad90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x17adac](0x17adac.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x17ae40](0x17ae40.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x17ae78](0x17ae78.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17ae9c](0x17ae9c.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x17aebc](0x17aebc.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x17aedc](0x17aedc.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17af1c](0x17af1c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17af44](0x17af44.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x17b000](0x17b000.c) | \`std::make\_shared&lt;mmi::utils::Message,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b07c](0x17b07c.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b0d0](0x17b0d0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x17b0ec](0x17b0ec.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17b110](0x17b110.c) | \`std::weak\_ptr&lt;mmi::time::TimeManagerService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x17b130](0x17b130.c) | \`std::weak\_ptr&lt;mmi::time::TimeManagerService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x17b150](0x17b150.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManagerService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x17b170](0x17b170.c) | \`std::enable\_shared\_from\_this&lt;mmi::time::TimeManagerService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x17b190](0x17b190.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b1b0](0x17b1b0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b1d0](0x17b1d0.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b1f0](0x17b1f0.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b210](0x17b210.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b230](0x17b230.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b250](0x17b250.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b270](0x17b270.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b290](0x17b290.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b2e4](0x17b2e4.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17b320](0x17b320.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x17b33c](0x17b33c.c) | \`std::make\_shared&lt;mmi::time::TimeHandler,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b3a0](0x17b3a0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17b3dc](0x17b3dc.c) | \`std::make\_shared&lt;mmi::time::TimeCPListener,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b440](0x17b440.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17b47c](0x17b47c.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x17b49c](0x17b49c.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x17b4ec](0x17b4ec.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17b528](0x17b528.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17b564](0x17b564.c) | \`std::make\_shared&lt;mmi::time::TimePowerObserver,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b5c8](0x17b5c8.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17b604](0x17b604.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17b628](0x17b628.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x17b644](0x17b644.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17b668](0x17b668.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17b68c](0x17b68c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17b6b0](0x17b6b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x17b6cc](0x17b6cc.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b6f0](0x17b6f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17b72c](0x17b72c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17b750](0x17b750.c) | \`std::make\_shared&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b7b4](0x17b7b4.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17b7f0](0x17b7f0.c) | \`std::\_\_atomic\_base::operator.cast.to.unsigned\_char\` | 功能未能确认。 | 未确认 | — |
| [0x17b830](0x17b830.c) | \`std::\_\_atomic\_base&lt;unsigned\_char&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x17b880](0x17b880.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x17b8e4](0x17b8e4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x17b904](0x17b904.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 get 的调用。 | 未确认 | — |
| [0x17b92c](0x17b92c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x17b9d0](0x17b9d0.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x17ba20](0x17ba20.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x17ba58](0x17ba58.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x17ba88](0x17ba88.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x17bb3c](0x17bb3c.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17bb50](0x17bb50.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17bb70](0x17bb70.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17bb90](0x17bb90.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17bbc0](0x17bbc0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17bbdc](0x17bbdc.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x17bc00](0x17bc00.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17bc28](0x17bc28.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x17bc4c](0x17bc4c.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x17bc7c](0x17bc7c.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x17bc98](0x17bc98.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x17bcb8](0x17bcb8.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x17bcf4](0x17bcf4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17bd18](0x17bd18.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x17bd90](0x17bd90.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17bda4](0x17bda4.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17be04](0x17be04.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17be24](0x17be24.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17be44](0x17be44.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17be74](0x17be74.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17be90](0x17be90.c) | \`std::\_\_weak\_ptr&lt;mmi::time::TimeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x17bebc](0x17bebc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bee8](0x17bee8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bf14](0x17bf14.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bf40](0x17bf40.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bf6c](0x17bf6c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bf98](0x17bf98.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bfc4](0x17bfc4.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bff0](0x17bff0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17c01c](0x17c01c.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17c03c](0x17c03c.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17c05c](0x17c05c.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c08c](0x17c08c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c0a0](0x17c0a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c0e4](0x17c0e4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17c100](0x17c100.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17c120](0x17c120.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17c140](0x17c140.c) | \`std::forward&lt;mmi::time::TimeManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17c154](0x17c154.c) | \`std::allocate\_shared&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c198](0x17c198.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c1ac](0x17c1ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c1f0](0x17c1f0.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17c210](0x17c210.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17c230](0x17c230.c) | \`std::allocate\_shared&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c274](0x17c274.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeCPListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c288](0x17c288.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c2cc](0x17c2cc.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17c2ec](0x17c2ec.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x17c30c](0x17c30c.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x17c35c](0x17c35c.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17c370](0x17c370.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c39c](0x17c39c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::cp::ICpManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c3b0](0x17c3b0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c3f4](0x17c3f4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::power::IPowerManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c408](0x17c408.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c44c](0x17c44c.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17c46c](0x17c46c.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17c48c](0x17c48c.c) | \`std::allocate\_shared&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c4d0](0x17c4d0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimePowerObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c4e4](0x17c4e4.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c528](0x17c528.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17c544](0x17c544.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17c560](0x17c560.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c574](0x17c574.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c5b8](0x17c5b8.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17c5d8](0x17c5d8.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17c5f8](0x17c5f8.c) | \`std::allocate\_shared&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c63c](0x17c63c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c650](0x17c650.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17c6ac](0x17c6ac.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c6f0](0x17c6f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x17c710](0x17c710.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 wait、lock\_guard 的调用。 | 未确认 | — |
| [0x17c7ac](0x17c7ac.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 功能未能确认；可见对 \_M\_check\_len、size 的调用。 | 未确认 | — |
| [0x17c9c0](0x17c9c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x17ca10](0x17ca10.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x17ca38](0x17ca38.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x17ca68](0x17ca68.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17caa0](0x17caa0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x17cad0](0x17cad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17cae4](0x17cae4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17caf8](0x17caf8.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17cb28](0x17cb28.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17cb40](0x17cb40.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x17cc10](0x17cc10.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17cc50](0x17cc50.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x17ccd0](0x17ccd0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x17ccf4](0x17ccf4.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x17cd14](0x17cd14.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17cd2c](0x17cd2c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17cd5c](0x17cd5c.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17cdc4](0x17cdc4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17cdd8](0x17cdd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17cdec](0x17cdec.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17ce1c](0x17ce1c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17ce34](0x17ce34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ce48](0x17ce48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ce5c](0x17ce5c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17ce8c](0x17ce8c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17cea0](0x17cea0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17cefc](0x17cefc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17cf40](0x17cf40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17cf58](0x17cf58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17cf6c](0x17cf6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17cf80](0x17cf80.c) | \`std::shared\_ptr&lt;mmi::time::TimeHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17cfcc](0x17cfcc.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17cfe0](0x17cfe0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17d03c](0x17d03c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17d080](0x17d080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d094](0x17d094.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d0a8](0x17d0a8.c) | \`std::shared\_ptr&lt;mmi::time::TimeCPListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17d0f4](0x17d0f4.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d108](0x17d108.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17d164](0x17d164.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17d1a8](0x17d1a8.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17d1e0](0x17d1e0.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17d200](0x17d200.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17d23c](0x17d23c.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17d264](0x17d264.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d278](0x17d278.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17d2d4](0x17d2d4.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17d318](0x17d318.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d32c](0x17d32c.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17d388](0x17d388.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17d3cc](0x17d3cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d3e0](0x17d3e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d3f4](0x17d3f4.c) | \`std::shared\_ptr&lt;mmi::time::TimePowerObserver&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17d440](0x17d440.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d454](0x17d454.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17d4b0](0x17d4b0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17d4f4](0x17d4f4.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17d50c](0x17d50c.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17d524](0x17d524.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d538](0x17d538.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17d594](0x17d594.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17d5d8](0x17d5d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d5ec](0x17d5ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d600](0x17d600.c) | \`std::shared\_ptr&lt;mmi::time::TimeRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17d64c](0x17d64c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17d698](0x17d698.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17d6d0](0x17d6d0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x17d6ec](0x17d6ec.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 功能未能确认；可见对 unique\_lock、wait 的调用。 | 未确认 | — |
| [0x17d748](0x17d748.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x17d750](0x17d750.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x17da48](0x17da48.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17da70](0x17da70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17db3c](0x17db3c.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17db8c](0x17db8c.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17dbc4](0x17dbc4.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x17dc00](0x17dc00.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x17dcd8](0x17dcd8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x17dd08](0x17dd08.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17dd88](0x17dd88.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x17ddb0](0x17ddb0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x17dde8](0x17dde8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x17de3c](0x17de3c.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17de64](0x17de64.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x17de84](0x17de84.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x17dea4](0x17dea4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x17dfb8](0x17dfb8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x17e0e4](0x17e0e4.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x17e104](0x17e104.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x17e120](0x17e120.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x17e148](0x17e148.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17e164](0x17e164.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e1ac](0x17e1ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e264](0x17e264.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e2e4](0x17e2e4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e364](0x17e364.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e378](0x17e378.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17e3cc](0x17e3cc.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e468](0x17e468.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e47c](0x17e47c.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17e4d0](0x17e4d0.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e56c](0x17e56c.c) | \`std::move&lt;mmi::cp::ICPPropertyListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e580](0x17e580.c) | \`std::swap&lt;mmi::cp::ICPPropertyListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17e5d4](0x17e5d4.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17e5f4](0x17e5f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e608](0x17e608.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17e638](0x17e638.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17e650](0x17e650.c) | \`std::move&lt;mmi::cp::ICpManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e664](0x17e664.c) | \`std::swap&lt;mmi::cp::ICpManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17e6b8](0x17e6b8.c) | \`std::move&lt;mmi::power::IPowerManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e6cc](0x17e6cc.c) | \`std::swap&lt;mmi::power::IPowerManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17e720](0x17e720.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e7bc](0x17e7bc.c) | \`std::move&lt;mmi::power::IPowerObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e7d0](0x17e7d0.c) | \`std::swap&lt;mmi::power::IPowerObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17e824](0x17e824.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e838](0x17e838.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17e88c](0x17e88c.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e928](0x17e928.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17e9c4](0x17e9c4.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17e9e4](0x17e9e4.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、lambda 的调用。 | 未确认 | — |
| [0x17ea30](0x17ea30.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17ea48](0x17ea48.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x17ea74](0x17ea74.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ea9c](0x17ea9c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x17eac4](0x17eac4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x17eb48](0x17eb48.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17eb6c](0x17eb6c.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x17ebb4](0x17ebb4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x17ebdc](0x17ebdc.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ec08](0x17ec08.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x17ec50](0x17ec50.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ec80](0x17ec80.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ecac](0x17ecac.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17eccc](0x17eccc.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17ecf0](0x17ecf0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17ed20](0x17ed20.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x17ed5c](0x17ed5c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x17ee34](0x17ee34.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x17ee54](0x17ee54.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ee68](0x17ee68.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x17ee8c](0x17ee8c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x17eec8](0x17eec8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17efd8](0x17efd8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x17f04c](0x17f04c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x17f068](0x17f068.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x17f09c](0x17f09c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x17f188](0x17f188.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17f1b0](0x17f1b0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17f1cc](0x17f1cc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17f1f4](0x17f1f4.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17f208](0x17f208.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17f22c](0x17f22c.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17f24c](0x17f24c.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17f260](0x17f260.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17f2c8](0x17f2c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17f2f8](0x17f2f8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x17f364](0x17f364.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x17f380](0x17f380.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x17f3a4](0x17f3a4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x17f3cc](0x17f3cc.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x17f4d4](0x17f4d4.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x17f4fc](0x17f4fc.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x17f584](0x17f584.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x17f5a8](0x17f5a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x17f5bc](0x17f5bc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17f6fc](0x17f6fc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17f80c](0x17f80c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17f824](0x17f824.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17f934](0x17f934.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x17f988](0x17f988.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17faac](0x17faac.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeHandler,mmi::time::TimeHandler&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x17fb20](0x17fb20.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17fc44](0x17fc44.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeCPListener,mmi::time::TimeCPListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17fc5c](0x17fc5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17fc70](0x17fc70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x17fc94](0x17fc94.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17fdb8](0x17fdb8.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimePowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimePowerObserver,mmi::time::TimePowerObserver&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17fdd0](0x17fdd0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,mmi::time::TimeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x17fef4](0x17fef4.c) | \`std::\_\_shared\_ptr&lt;mmi::time::TimeRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ff0c](0x17ff0c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x180030](0x180030.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x180044](0x180044.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x180060](0x180060.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x180088](0x180088.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1800f0](0x1800f0.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x180118](0x180118.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x18012c](0x18012c.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x180180](0x180180.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1801b4](0x1801b4.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1801e4](0x1801e4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x180200](0x180200.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x180224](0x180224.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x180258](0x180258.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x180278](0x180278.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18028c](0x18028c.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1802b0](0x1802b0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x1802ec](0x1802ec.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180310](0x180310.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x180330](0x180330.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x180370](0x180370.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1803b8](0x1803b8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1803d8](0x1803d8.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1803ec](0x1803ec.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180414](0x180414.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x180434](0x180434.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x180454](0x180454.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1804f4](0x1804f4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x180514](0x180514.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x18052c](0x18052c.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x18055c](0x18055c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x180570](0x180570.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x18058c](0x18058c.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1805a4](0x1805a4.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x1805fc](0x1805fc.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x18062c](0x18062c.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x180650](0x180650.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x180664](0x180664.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1806b4](0x1806b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1806c8](0x1806c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1806dc](0x1806dc.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x180704](0x180704.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1807a4](0x1807a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1807c8](0x1807c8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x18092c](0x18092c.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x180940](0x180940.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x18095c](0x18095c.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x180978](0x180978.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1809a0](0x1809a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x180a68](0x180a68.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180a8c](0x180a8c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x180aac](0x180aac.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x180aec](0x180aec.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x180b34](0x180b34.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x180b54](0x180b54.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x180b68](0x180b68.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180b90](0x180b90.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x180bb0](0x180bb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x180bd0](0x180bd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x180c70](0x180c70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x180c90](0x180c90.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180cb4](0x180cb4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x180cd4](0x180cd4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x180d14](0x180d14.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x180d5c](0x180d5c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x180d7c](0x180d7c.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x180d90](0x180d90.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180db8](0x180db8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x180dd8](0x180dd8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x180df8](0x180df8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x180e98](0x180e98.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x180eb8](0x180eb8.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x180ed0](0x180ed0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x180f00](0x180f00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x180f24](0x180f24.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x180f44](0x180f44.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x180f84](0x180f84.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x180fcc](0x180fcc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x180fec](0x180fec.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x181000](0x181000.c) | \`std::allocator&lt;mmi::time::TimeHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x181028](0x181028.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x181048](0x181048.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x181068](0x181068.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x18111c](0x18111c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18113c](0x18113c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x181154](0x181154.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::time::TimeHandler&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x181184](0x181184.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeCPListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1811a8](0x1811a8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1811c8](0x1811c8.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x181208](0x181208.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x181250](0x181250.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x181270](0x181270.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x181284](0x181284.c) | \`std::allocator&lt;mmi::time::TimeCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1812ac](0x1812ac.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeCPListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1812cc](0x1812cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1812ec](0x1812ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1813a0](0x1813a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1813c0](0x1813c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimePowerObserver&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1813e4](0x1813e4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x181404](0x181404.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x181444](0x181444.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x18148c](0x18148c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1814ac](0x1814ac.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1814c0](0x1814c0.c) | \`std::allocator&lt;mmi::time::TimePowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1814e8](0x1814e8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimePowerObserver&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x181508](0x181508.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x181528](0x181528.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1815dc](0x1815dc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1815fc](0x1815fc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x181620](0x181620.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x181640](0x181640.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x181680](0x181680.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1816c8](0x1816c8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1816e8](0x1816e8.c) | \`std::move&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1816fc](0x1816fc.c) | \`std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x181724](0x181724.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x181744](0x181744.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x181764](0x181764.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x181818](0x181818.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x181838](0x181838.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1818ec](0x1818ec.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x18190c](0x18190c.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181924](0x181924.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x181958](0x181958.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x181984](0x181984.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1819b4](0x1819b4.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1819e0](0x1819e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1819f4](0x1819f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181a08](0x181a08.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x181a30](0x181a30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x181a70](0x181a70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x181aa0](0x181aa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x181ab4](0x181ab4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181acc](0x181acc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x181af4](0x181af4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x181b14](0x181b14.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x181b3c](0x181b3c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x181b94](0x181b94.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x181c08](0x181c08.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x181c24](0x181c24.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x181c40](0x181c40.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x181c80](0x181c80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x181c94](0x181c94.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x181cd4](0x181cd4.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x181d00](0x181d00.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x181d3c](0x181d3c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x181d90](0x181d90.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x181da8](0x181da8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x181ddc](0x181ddc.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x181df0](0x181df0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x181e0c](0x181e0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x181e30](0x181e30.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x181e84](0x181e84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181e98](0x181e98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181eac](0x181eac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x181ed4](0x181ed4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x181f14](0x181f14.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x181f44](0x181f44.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x181f58](0x181f58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181f70](0x181f70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x181f98](0x181f98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x181fb8](0x181fb8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x181fe0](0x181fe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181ff4](0x181ff4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182008](0x182008.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x182030](0x182030.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x182070](0x182070.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1820a0](0x1820a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1820b4](0x1820b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1820cc](0x1820cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1820f4](0x1820f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x182114](0x182114.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x18213c](0x18213c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x182194](0x182194.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1821a8](0x1821a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1821bc](0x1821bc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1821e4](0x1821e4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x182224](0x182224.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x182254](0x182254.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x182268](0x182268.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182280](0x182280.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1822a8](0x1822a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1822c8](0x1822c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeHandler&gt;&gt;::construct&lt;mmi::time::TimeHandler,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x182300](0x182300.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x182358](0x182358.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18236c](0x18236c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182380](0x182380.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1823a8](0x1823a8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1823e8](0x1823e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x182418](0x182418.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18242c](0x18242c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182444](0x182444.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x18246c](0x18246c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x18248c](0x18248c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;&gt;::construct&lt;mmi::time::TimeCPListener,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1824c4](0x1824c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1824d8](0x1824d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1824ec](0x1824ec.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x182514](0x182514.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x182554](0x182554.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x182584](0x182584.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x182598](0x182598.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1825b0](0x1825b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1825d8](0x1825d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1825f8](0x1825f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;&gt;::construct&lt;mmi::time::TimePowerObserver,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x182630](0x182630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182644](0x182644.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x182658](0x182658.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x182680](0x182680.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1826c0](0x1826c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1826f0](0x1826f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x182704](0x182704.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18271c](0x18271c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x182744](0x182744.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x182764](0x182764.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;&gt;::construct&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x18279c](0x18279c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1827d4](0x1827d4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1827e8](0x1827e8.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x18282c](0x18282c.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x182874](0x182874.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1828c4](0x1828c4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1828d8](0x1828d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1828fc](0x1828fc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x182924](0x182924.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x182940](0x182940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1829cc](0x1829cc.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1829ec](0x1829ec.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x182a18](0x182a18.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x182a2c](0x182a2c.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x182a48](0x182a48.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x182a5c](0x182a5c.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x182ab4](0x182ab4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x182b4c](0x182b4c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x182b98](0x182b98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message,int,std::shared\_ptr&lt;mmi::utils::Handler&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x182c44](0x182c44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x182ca0](0x182ca0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x182cb4](0x182cb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x182cd8](0x182cd8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x182d00](0x182d00.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x182d1c](0x182d1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x182d4c](0x182d4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x182db0](0x182db0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x182dc4](0x182dc4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x182de8](0x182de8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x182e10](0x182e10.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x182e2c](0x182e2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x182e90](0x182e90.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x182eb0](0x182eb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x182f0c](0x182f0c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x182f20](0x182f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x182f44](0x182f44.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x182f6c](0x182f6c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x182f88](0x182f88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::construct&lt;mmi::time::TimeHandler,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x182ffc](0x182ffc.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x18301c](0x18301c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x18306c](0x18306c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x183080](0x183080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1830a4](0x1830a4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeCPListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1830cc](0x1830cc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeCPListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1830e8](0x1830e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::construct&lt;mmi::time::TimeCPListener,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x183134](0x183134.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x183184](0x183184.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x183198](0x183198.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1831bc](0x1831bc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimePowerObserver&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1831e4](0x1831e4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimePowerObserver&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x183200](0x183200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::construct&lt;mmi::time::TimePowerObserver,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x18324c](0x18324c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x18329c](0x18329c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1832b0](0x1832b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1832d4](0x1832d4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1832fc](0x1832fc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x183318](0x183318.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::construct&lt;mmi::time::TimeRpcRequestHandler,mmi::time::TimeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x183364](0x183364.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1833fc](0x1833fc.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x183458](0x183458.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x183478](0x183478.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1834cc](0x1834cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1834e0](0x1834e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1834f4](0x1834f4.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x183518](0x183518.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x183598](0x183598.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1835b0](0x1835b0.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1835cc](0x1835cc.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1835f0](0x1835f0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x18362c](0x18362c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x1836a0](0x1836a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1836b8](0x1836b8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1836cc](0x1836cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1836ec](0x1836ec.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x183700](0x183700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x183720](0x183720.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x183734](0x183734.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x183748](0x183748.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeCPListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x18375c](0x18375c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x183770](0x183770.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimePowerObserver&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x183784](0x183784.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x183798](0x183798.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::time::TimeRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1837ac](0x1837ac.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x183804](0x183804.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x18381c](0x18381c.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x183850](0x183850.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x18386c](0x18386c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x1838bc](0x1838bc.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x183914](0x183914.c) | \`mmi::time::TimeHandler::\~TimeHandler\` | 析构 TimeHandler 对象。 | 已注释 | — |
| [0x183948](0x183948.c) | \`mmi::time::TimeHandler::\~TimeHandler\` | 析构 TimeHandler 对象。 | 已注释 | — |
| [0x183970](0x183970.c) | \`mmi::time::TimeCPListener::\~TimeCPListener\` | 析构 TimeCPListener 对象。 | 已注释 | — |
| [0x1839a4](0x1839a4.c) | \`mmi::time::TimeCPListener::\~TimeCPListener\` | 析构 TimeCPListener 对象。 | 已注释 | — |
| [0x1839cc](0x1839cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183a0c](0x183a0c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183a34](0x183a34.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x183a78](0x183a78.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x183ad0](0x183ad0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x183b18](0x183b18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183b58](0x183b58.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183b80](0x183b80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x183bc4](0x183bc4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x183c1c](0x183c1c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x183c64](0x183c64.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183ca4](0x183ca4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183ccc](0x183ccc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x183d10](0x183d10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x183d68](0x183d68.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x183db0](0x183db0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183df0](0x183df0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183e18](0x183e18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x183e5c](0x183e5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x183eb4](0x183eb4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x183efc](0x183efc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183f3c](0x183f3c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x183f64](0x183f64.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x183fa8](0x183fa8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x184000](0x184000.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x184048](0x184048.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x184088](0x184088.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1840b0](0x1840b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1840f4](0x1840f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x18414c](0x18414c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x184194](0x184194.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1841d4](0x1841d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1841fc](0x1841fc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x184240](0x184240.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x184298](0x184298.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1842e0](0x1842e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeRpcRequestHandler,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1842fc](0x1842fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;&gt;::destroy&lt;mmi::time::TimeRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x184324](0x184324.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimePowerObserver,std::allocator&lt;mmi::time::TimePowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x184340](0x184340.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimePowerObserver&gt;&gt;::destroy&lt;mmi::time::TimePowerObserver&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x184368](0x184368.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeCPListener,std::allocator&lt;mmi::time::TimeCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x184384](0x184384.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeCPListener&gt;&gt;::destroy&lt;mmi::time::TimeCPListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1843ac](0x1843ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::time::TimeHandler,std::allocator&lt;mmi::time::TimeHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1843c8](0x1843c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::time::TimeHandler&gt;&gt;::destroy&lt;mmi::time::TimeHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1843f0](0x1843f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x18440c](0x18440c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x184434](0x184434.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x184450](0x184450.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x184478](0x184478.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x184494](0x184494.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1844bc](0x1844bc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1844d0](0x1844d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeRpcRequestHandler&gt;::destroy&lt;mmi::time::TimeRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1844e8](0x1844e8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimePowerObserver&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1844fc](0x1844fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimePowerObserver&gt;::destroy&lt;mmi::time::TimePowerObserver&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x184514](0x184514.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeCPListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x184528](0x184528.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeCPListener&gt;::destroy&lt;mmi::time::TimeCPListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x184558](0x184558.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::time::TimeHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18456c](0x18456c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::time::TimeHandler&gt;::destroy&lt;mmi::time::TimeHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x18459c](0x18459c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1845b0](0x1845b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1845d4](0x1845d4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1845e8](0x1845e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x18460c](0x18460c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x184620](0x184620.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x184650](0x184650.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1b1000](0x1b1000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1008](0x1b1008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1010](0x1b1010.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1018](0x1b1018.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1020](0x1b1020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1028](0x1b1028.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1030](0x1b1030.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1038](0x1b1038.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1040](0x1b1040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1048](0x1b1048.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1050](0x1b1050.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1058](0x1b1058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1060](0x1b1060.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1068](0x1b1068.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1070](0x1b1070.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1078](0x1b1078.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1080](0x1b1080.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1088](0x1b1088.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b10a0](0x1b10a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b10a8](0x1b10a8.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b10b0](0x1b10b0.c) | \`&lt;EXTERNAL&gt;::settimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b10b8](0x1b10b8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b10c0](0x1b10c0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b10c8](0x1b10c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b10d8](0x1b10d8.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b10e0](0x1b10e0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b10e8](0x1b10e8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b10f0](0x1b10f0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b10f8](0x1b10f8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1100](0x1b1100.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1108](0x1b1108.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1110](0x1b1110.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1118](0x1b1118.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1120](0x1b1120.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1128](0x1b1128.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1130](0x1b1130.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1138](0x1b1138.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1140](0x1b1140.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1148](0x1b1148.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1150](0x1b1150.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1158](0x1b1158.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1160](0x1b1160.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1168](0x1b1168.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1170](0x1b1170.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1178](0x1b1178.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1180](0x1b1180.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1188](0x1b1188.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1190](0x1b1190.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1198](0x1b1198.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b11a0](0x1b11a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b11a8](0x1b11a8.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b11b0](0x1b11b0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b11b8](0x1b11b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b11c0](0x1b11c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b11c8](0x1b11c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b11d0](0x1b11d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b11e8](0x1b11e8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b11f0](0x1b11f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b11f8](0x1b11f8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1200](0x1b1200.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1208](0x1b1208.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1210](0x1b1210.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1218](0x1b1218.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1220](0x1b1220.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1228](0x1b1228.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1230](0x1b1230.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1238](0x1b1238.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1240](0x1b1240.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1248](0x1b1248.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1250](0x1b1250.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1258](0x1b1258.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b1260](0x1b1260.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1268](0x1b1268.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1270](0x1b1270.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1278](0x1b1278.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1280](0x1b1280.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1288](0x1b1288.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1290](0x1b1290.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b1298](0x1b1298.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b12a0](0x1b12a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1b12a8](0x1b12a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1b12b0](0x1b12b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
