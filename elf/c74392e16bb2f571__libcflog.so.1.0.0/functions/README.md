<!-- index_readmes.py -->

# libcflog.so.1.0.0 · AArch64 · c74392e16bb2 函数索引

[上级组件](../README.md)

正文 4426 · 未确认 1122 · 截断正文 203 · 无正文 13 · 外部符号 400 · 控制流预警 1095

地址分段：[0x160d88–0x164c10](#range-0) · [0x164c20–0x168a90](#range-1) · [0x168aa0–0x17b1c8](#range-2) · [0x17b1f0–0x18ea40](#range-3) · [0x18eaa0–0x1d46a8](#range-4)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x160d88](0x160d88.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x160da0](0x160da0.c) | \`FUN\_00160da0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x160dc0](0x160dc0.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160dd0](0x160dd0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x160de0](0x160de0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x160df0](0x160df0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x160e00](0x160e00.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x160e10](0x160e10.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x160e20](0x160e20.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160e30](0x160e30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x160e40](0x160e40.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x160e50](0x160e50.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160e60](0x160e60.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x160e70](0x160e70.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x160e80](0x160e80.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x160e90](0x160e90.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl&lt;std::\_\_future\_base::\_Result\_base\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x160ea0](0x160ea0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x160eb0](0x160eb0.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::\_M\_gen\_rand\` | 将调用转交给 \_M\_gen\_rand。 | 已注释 | — |
| [0x160ec0](0x160ec0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x160ed0](0x160ed0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x160ee0](0x160ee0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x160ef0](0x160ef0.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x160f00](0x160f00.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x160f10](0x160f10.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x160f20](0x160f20.c) | \`std::random\_device::\~random\_device\` | 析构 random\_device 对象。 | 已注释 | — |
| [0x160f30](0x160f30.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\~\_Async\_state\_commonV2\` | 析构 \_Async\_state\_commonV2 对象。 | 已注释 | — |
| [0x160f40](0x160f40.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x160f50](0x160f50.c) | \`std::\_\_copy\_move\_a&lt;false,char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x160f60](0x160f60.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x160f70](0x160f70.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x160f80](0x160f80.c) | \`mmi::log::LogService::postLogUploadRetry\` | 将调用转交给 postLogUploadRetry。 | 已注释 | — |
| [0x160f90](0x160f90.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x160fa0](0x160fa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160fb0](0x160fb0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x160fc0](0x160fc0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x160fd0](0x160fd0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x160fe0](0x160fe0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x160ff0](0x160ff0.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x161000](0x161000.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x161010](0x161010.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x161020](0x161020.c) | \`std::\_\_copy\_move&lt;false,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x161030](0x161030.c) | \`std::swap&lt;std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161040](0x161040.c) | \`std::distance&lt;std::\_\_cxx11::string\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x161050](0x161050.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x161060](0x161060.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161070](0x161070.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161080](0x161080.c) | \`(mmi::log::FourGMonitor::\*&amp;&amp;std::forward&lt;void(mmi::log::FourGMonitor::\*&amp;&amp;)()&gt;(std::remove\_reference&lt;void(mmi::log::FourGMonitor::\*&amp;&amp;)()&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x161090](0x161090.c) | \`mmi::log::LogService::setRegionToUploadInfo\` | LogService：设置 RegionToUploadInfo。 | 已注释 | — |
| [0x1610a0](0x1610a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1610b0](0x1610b0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1610c0](0x1610c0.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1610d0](0x1610d0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1610e0](0x1610e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1610f0](0x1610f0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；本地入口关联外部符号 std::ifstream::\~ifstream。 | 外部符号 | — |
| [0x161100](0x161100.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x161110](0x161110.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x161120](0x161120.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x161130](0x161130.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x161140](0x161140.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x161150](0x161150.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161160](0x161160.c) | \`std::move&lt;std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161170](0x161170.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161180](0x161180.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161190](0x161190.c) | \`std::atomic\_flag::\_S\_init\` | 将调用转交给 \_S\_init。 | 已注释 | — |
| [0x1611a0](0x1611a0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1611b0](0x1611b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x1611c0](0x1611c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1611d0](0x1611d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1611e0](0x1611e0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1611f0](0x1611f0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x161200](0x161200.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161210](0x161210.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x161220](0x161220.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x161230](0x161230.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161240](0x161240.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x161250](0x161250.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161260](0x161260.c) | \`std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#2}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x161270](0x161270.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x161280](0x161280.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x161290](0x161290.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1612a0](0x1612a0.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_M\_load\_and\_test\` | 将调用转交给 \_M\_load\_and\_test，不传入参数。 | 已注释 | — |
| [0x1612b0](0x1612b0.c) | \`std::forward&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1612c0](0x1612c0.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1612d0](0x1612d0.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1612e0](0x1612e0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x1612f0](0x1612f0.c) | \`std::system\_error::code\` | 功能未能确认。 | 未确认 | — |
| [0x161300](0x161300.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x161310](0x161310.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161320](0x161320.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::destroy&lt;mmi::log::LogRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x161330](0x161330.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x161340](0x161340.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x161350](0x161350.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161360](0x161360.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；本地入口关联外部符号 mmi::utils::BaseService::\~BaseService。 | 外部符号 | — |
| [0x161370](0x161370.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161380](0x161380.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x161390](0x161390.c) | \`&lt;EXTERNAL&gt;::Json::Value::toStyledString\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 Json::Value::toStyledString\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x1613a0](0x1613a0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1613b0](0x1613b0.c) | \`mmi::log::HttpClient::applyConfig\` | 将调用转交给 applyConfig。 | 已注释 | — |
| [0x1613c0](0x1613c0.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x1613d0](0x1613d0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x1613e0](0x1613e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;::construct&lt;mmi::log::LogManagerClient&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1613f0](0x1613f0.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x161400](0x161400.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x161410](0x161410.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161420](0x161420.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x161430](0x161430.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x161440](0x161440.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161450](0x161450.c) | \`\_\_gnu\_cxx::\_\_ops::\_\_val\_comp\_iter\` | 将调用转交给 \_\_val\_comp\_iter，不传入参数。 | 已注释 | — |
| [0x161460](0x161460.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x161470](0x161470.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x161480](0x161480.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x161490](0x161490.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x1614a0](0x1614a0.c) | \`std::allocate\_shared&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1614b0](0x1614b0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1614c0](0x1614c0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1614d0](0x1614d0.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1614e0](0x1614e0.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_reset\` | 将调用转发给外部函数 curl\_easy\_reset。 | 外部符号 | — |
| [0x1614f0](0x1614f0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x161500](0x161500.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x161510](0x161510.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161520](0x161520.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x161530](0x161530.c) | \`std::\_\_get\_helper&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161540](0x161540.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x161550](0x161550.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161560](0x161560.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x161570](0x161570.c) | \`&lt;EXTERNAL&gt;::std::ostream::sentry::operator.cast.to.bool\` | 功能未能确认；本地入口关联外部符号 std::ostream::sentry::operator.cast.to.bool。 | 外部符号 | — |
| [0x161580](0x161580.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x161590](0x161590.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1615a0](0x1615a0.c) | \`std::\_\_future\_base::\_State\_baseV2::\_State\_baseV2\` | 构造 \_State\_baseV2 对象。 | 已注释 | — |
| [0x1615b0](0x1615b0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1615c0](0x1615c0.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1615d0](0x1615d0.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val::operator()\` | \_Iter\_less\_val：执行函数调用运算。 | 已注释 | — |
| [0x1615e0](0x1615e0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x1615f0](0x1615f0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x161600](0x161600.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x161610](0x161610.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x161620](0x161620.c) | \`std::\_\_cxx11::string::substr\` | 将调用转交给 substr。 | 已注释 | — |
| [0x161630](0x161630.c) | \`std::\_Head\_base&lt;0ul,mmi::log::HttpClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x161640](0x161640.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\_M\_value\` | 将调用转交给 \_M\_value。 | 已注释 | — |
| [0x161650](0x161650.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161660](0x161660.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x161670](0x161670.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x161680](0x161680.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x161690](0x161690.c) | \`&lt;EXTERNAL&gt;::std::ostream::sentry::\~sentry\` | 功能未能确认；本地入口关联外部符号 std::ostream::sentry::\~sentry。 | 外部符号 | — |
| [0x1616a0](0x1616a0.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1616b0](0x1616b0.c) | \`&lt;EXTERNAL&gt;::std::ios::setstate\` | 将调用转发给外部函数 std::ios::setstate。 | 外部符号 | — |
| [0x1616c0](0x1616c0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1616d0](0x1616d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1616e0](0x1616e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x1616f0](0x1616f0.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x161700](0x161700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161710](0x161710.c) | \`mmi::log::LogService::getRegion\` | 将调用转交给 getRegion。 | 已注释 | — |
| [0x161720](0x161720.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x161730](0x161730.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x161740](0x161740.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161750](0x161750.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x161760](0x161760.c) | \`&lt;EXTERNAL&gt;::std::ios::rdbuf\` | 将调用转发给外部函数 std::ios::rdbuf。 | 外部符号 | 调用约定未知 |
| [0x161770](0x161770.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161780](0x161780.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x161790](0x161790.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator=\` | 将调用转发给外部函数 Json::Value::operator=。 | 外部符号 | — |
| [0x1617a0](0x1617a0.c) | \`std::weak\_ptr&lt;mmi::log::LogManagerClient&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1617b0](0x1617b0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x1617c0](0x1617c0.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x1617d0](0x1617d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1617e0](0x1617e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1617f0](0x1617f0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x161800](0x161800.c) | \`std::operator\~\` | 功能未能确认。 | 未确认 | — |
| [0x161810](0x161810.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::operator=\` | \_Optional\_base：执行赋值操作。 | 已注释 | — |
| [0x161820](0x161820.c) | \`std::\_\_lg\` | 将调用转交给 \_\_lg。 | 已注释 | 调用约定未知 |
| [0x161830](0x161830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161840](0x161840.c) | \`mmi::log::StatCollector::setAppendMode\` | StatCollector：设置 AppendMode。 | 已注释 | — |
| [0x161850](0x161850.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x161860](0x161860.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x161870](0x161870.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x161880](0x161880.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x161890](0x161890.c) | \`std::move&lt;mmi::log::HttpClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1618a0](0x1618a0.c) | \`mmi::log::HttpClient::cleanupCurl\` | 将调用转交给 cleanupCurl。 | 已注释 | — |
| [0x1618b0](0x1618b0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1618c0](0x1618c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1618d0](0x1618d0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1618e0](0x1618e0.c) | \`std::\_Construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1618f0](0x1618f0.c) | \`mmi::log::StatCollector::collectProcStat\` | 将调用转交给 collectProcStat。 | 已注释 | — |
| [0x161900](0x161900.c) | \`mmi::log::LogUpload::generateTimestamp\[abi:cxx11\]\` | 将调用转交给 generateTimestamp\_abi\_cxx11\_。 | 已注释 | — |
| [0x161910](0x161910.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x161920](0x161920.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x161930](0x161930.c) | \`std::chrono::operator%\` | 功能未能确认。 | 未确认 | — |
| [0x161940](0x161940.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x161950](0x161950.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x161960](0x161960.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161970](0x161970.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161980](0x161980.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x161990](0x161990.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1619a0](0x1619a0.c) | \`std::shared\_ptr&lt;mmi::system::ISystemManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1619b0](0x1619b0.c) | \`mmi::log::LogUpload::generateNonce\[abi:cxx11\]\` | 将调用转交给 generateNonce\_abi\_cxx11\_。 | 已注释 | — |
| [0x1619c0](0x1619c0.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1619d0](0x1619d0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_tail\` | 将调用转交给 \_M\_tail。 | 已注释 | — |
| [0x1619e0](0x1619e0.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1619f0](0x1619f0.c) | \`mmi::log::StatCollector::setVerbose\` | StatCollector：设置 Verbose。 | 已注释 | — |
| [0x161a00](0x161a00.c) | \`std::\_\_cxx11::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x161a10](0x161a10.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161a20](0x161a20.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 将调用转发给外部函数 std::ofstream::ofstream。 | 外部符号 | — |
| [0x161a30](0x161a30.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161a40](0x161a40.c) | \`std::chrono::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x161a50](0x161a50.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161a60](0x161a60.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x161a70](0x161a70.c) | \`std::swap&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161a80](0x161a80.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161a90](0x161a90.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x161aa0](0x161aa0.c) | \`\_\_gnu\_cxx::\_\_ops::\_\_iter\_less\_iter\` | 将调用转交给 \_\_iter\_less\_iter，不传入参数。 | 已注释 | — |
| [0x161ab0](0x161ab0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x161ac0](0x161ac0.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161ad0](0x161ad0.c) | \`std::get&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x161ae0](0x161ae0.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161af0](0x161af0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x161b00](0x161b00.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x161b10](0x161b10.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161b20](0x161b20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x161b30](0x161b30.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x161b40](0x161b40.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161b50](0x161b50.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161b60](0x161b60.c) | \`mmi::log::LogUpload::uploadPacketToPreSingnedUrl\` | 将调用转交给 uploadPacketToPreSingnedUrl。 | 已注释 | — |
| [0x161b70](0x161b70.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161b80](0x161b80.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x161b90](0x161b90.c) | \`std::forward&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161ba0](0x161ba0.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161bb0](0x161bb0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x161bc0](0x161bc0.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161bd0](0x161bd0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x161be0](0x161be0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x161bf0](0x161bf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161c00](0x161c00.c) | \`mmi::log::StatCollector::cleanupLog\` | 将调用转交给 cleanupLog。 | 已注释 | — |
| [0x161c10](0x161c10.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161c20](0x161c20.c) | \`std::operator\|\` | 功能未能确认。 | 未确认 | — |
| [0x161c30](0x161c30.c) | \`mmi::log::FourGMonitor::openSerialPort\` | FourGMonitor：打开 SerialPort。 | 已注释 | — |
| [0x161c40](0x161c40.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x161c50](0x161c50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161c60](0x161c60.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161c70](0x161c70.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x161c80](0x161c80.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_\_basic\_future\` | 构造 \_\_basic\_future 对象。 | 已注释 | — |
| [0x161c90](0x161c90.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x161ca0](0x161ca0.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x161cb0](0x161cb0.c) | \`std::\_\_cxx11::string::string&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x161cc0](0x161cc0.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161cd0](0x161cd0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x161ce0](0x161ce0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x161cf0](0x161cf0.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x161d00](0x161d00.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::system::ISystemManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161d10](0x161d10.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161d20](0x161d20.c) | \`mmi::log::LogService::stop\` | 将调用转交给 stop。 | 已注释 | — |
| [0x161d30](0x161d30.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x161d40](0x161d40.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x161d50](0x161d50.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x161d60](0x161d60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x161d70](0x161d70.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x161d80](0x161d80.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x161d90](0x161d90.c) | \`std::swap&lt;mmi::system::ISystemManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x161da0](0x161da0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x161db0](0x161db0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161dc0](0x161dc0.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_fini\` | 将调用转发给外部函数 std::random\_device::\_M\_fini。 | 外部符号 | 调用约定未知 |
| [0x161dd0](0x161dd0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161de0](0x161de0.c) | \`std::forward&lt;std::\_\_future\_base::\_Result\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161df0](0x161df0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x161e00](0x161e00.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x161e10](0x161e10.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x161e20](0x161e20.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::log::LogManagerClient,mmi::log::LogManagerClient&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161e30](0x161e30.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x161e40](0x161e40.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161e50](0x161e50.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161e60](0x161e60.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::\_\_cxx11::string,std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161e70](0x161e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x161e80](0x161e80.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x161e90](0x161e90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x161ea0](0x161ea0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161eb0](0x161eb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161ec0](0x161ec0.c) | \`&lt;EXTERNAL&gt;::std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 功能未能确认；本地入口关联外部符号 std::\_\_future\_base::\_Result\_base::\~\_Result\_base。 | 外部符号 | — |
| [0x161ed0](0x161ed0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x161ee0](0x161ee0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x161ef0](0x161ef0.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x161f00](0x161f00.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::emplace\_back&lt;std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x161f10](0x161f10.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161f20](0x161f20.c) | \`mmi::log::LogService::getTimestamp\[abi:cxx11\]\` | 将调用转交给 getTimestamp\_abi\_cxx11\_。 | 已注释 | — |
| [0x161f30](0x161f30.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x161f40](0x161f40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x161f50](0x161f50.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x161f60](0x161f60.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogManagerClient&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x161f70](0x161f70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x161f80](0x161f80.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x161f90](0x161f90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x161fa0](0x161fa0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x161fb0](0x161fb0.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x161fc0](0x161fc0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x161fd0](0x161fd0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x161fe0](0x161fe0.c) | \`std::allocate\_shared&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x161ff0](0x161ff0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162000](0x162000.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x162010](0x162010.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162020](0x162020.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x162030](0x162030.c) | \`std::forward&lt;mmi::log::FourGMonitor\*&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162040](0x162040.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x162050](0x162050.c) | \`std::\_\_future\_base::\_State\_baseV2::\~\_State\_baseV2\` | 析构 \_State\_baseV2 对象。 | 已注释 | — |
| [0x162060](0x162060.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x162070](0x162070.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x162080](0x162080.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162090](0x162090.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1620a0](0x1620a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1620b0](0x1620b0.c) | \`std::get&lt;1ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1620c0](0x1620c0.c) | \`std::move&lt;mmi::power::IPowerManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1620d0](0x1620d0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1620e0](0x1620e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1620f0](0x1620f0.c) | \`&lt;EXTERNAL&gt;::Json::Value::\~Value\` | 功能未能确认；本地入口关联外部符号 Json::Value::\~Value。 | 外部符号 | — |
| [0x162100](0x162100.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x162110](0x162110.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162120](0x162120.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,0ul,1ul,0ul,true,false&gt;::\_\_calc\` | 将调用转交给 \_\_calc。 | 已注释 | — |
| [0x162130](0x162130.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x162140](0x162140.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162150](0x162150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162160](0x162160.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x162170](0x162170.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162180](0x162180.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x162190](0x162190.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1621a0](0x1621a0.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter::operator()\` | \_Iter\_less\_iter：执行函数调用运算。 | 已注释 | — |
| [0x1621b0](0x1621b0.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x1621c0](0x1621c0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1621d0](0x1621d0.c) | \`mmi::log::LogUpload::parsePresignedUrl\` | LogUpload：解析 PresignedUrl。 | 已注释 | — |
| [0x1621e0](0x1621e0.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1621f0](0x1621f0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x162200](0x162200.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x162210](0x162210.c) | \`mmi::log::HttpClient::postJson\` | 将调用转交给 postJson。 | 已注释 | — |
| [0x162220](0x162220.c) | \`std::\_\_shared\_ptr\_access&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162230](0x162230.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x162240](0x162240.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x162250](0x162250.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162260](0x162260.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x162270](0x162270.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::name\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 Json::ValueIteratorBase::name\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x162280](0x162280.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162290](0x162290.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1622a0](0x1622a0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 将调用转发给外部函数 std::ofstream::ofstream。 | 外部符号 | — |
| [0x1622b0](0x1622b0.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1622c0](0x1622c0.c) | \`std::\_\_push\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,long,std::\_\_cxx11::string,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1622d0](0x1622d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1622e0](0x1622e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1622f0](0x1622f0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x162300](0x162300.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::log::LogRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162310](0x162310.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162320](0x162320.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x162330](0x162330.c) | \`&lt;EXTERNAL&gt;::pclose\` | 将调用转发给外部函数 pclose。 | 外部符号 | 调用约定未知 |
| [0x162340](0x162340.c) | \`std::shared\_ptr&lt;mmi::system::ISystemManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162350](0x162350.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162360](0x162360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162370](0x162370.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x162380](0x162380.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x162390](0x162390.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1623a0](0x1623a0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1623b0](0x1623b0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x1623c0](0x1623c0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x1623d0](0x1623d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1623e0](0x1623e0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1623f0](0x1623f0.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x162400](0x162400.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x162410](0x162410.c) | \`std::\_\_addressof&lt;bool&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162420](0x162420.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162430](0x162430.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x162440](0x162440.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;::\_M\_invoke&lt;0ul,1ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x162450](0x162450.c) | \`std::move&lt;int(\*&amp;)(\_IO\_FILE\*)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162460](0x162460.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x162470](0x162470.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162480](0x162480.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x162490](0x162490.c) | \`mmi::log::StatCollector::collectSystemSnapshot\` | 将调用转交给 collectSystemSnapshot。 | 已注释 | — |
| [0x1624a0](0x1624a0.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x1624b0](0x1624b0.c) | \`std::operator\|\` | 功能未能确认。 | 未确认 | — |
| [0x1624c0](0x1624c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1624d0](0x1624d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1624e0](0x1624e0.c) | \`std::atomic&lt;bool&gt;::load\` | 将调用转交给 load，不传入参数。 | 已注释 | — |
| [0x1624f0](0x1624f0.c) | \`std::\_Head\_base&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x162500](0x162500.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x162510](0x162510.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x162520](0x162520.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x162530](0x162530.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x162540](0x162540.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x162550](0x162550.c) | \`Json::ValueConstIterator::operator++\` | ValueConstIterator：执行递增操作。 | 已注释 | — |
| [0x162560](0x162560.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x162570](0x162570.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x162580](0x162580.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162590](0x162590.c) | \`mmi::log::LogUpload::safeCallback\` | 将调用转交给 safeCallback。 | 已注释 | — |
| [0x1625a0](0x1625a0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x1625b0](0x1625b0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1625c0](0x1625c0.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1625d0](0x1625d0.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1625e0](0x1625e0.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1625f0](0x1625f0.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162600](0x162600.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x162610](0x162610.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162620](0x162620.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x162630](0x162630.c) | \`\_\_gnu\_cxx::operator&lt;\` | \_\_gnu\_cxx：比较两个值的先后次序。 | 已注释 | — |
| [0x162640](0x162640.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x162650](0x162650.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x162660](0x162660.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x162670](0x162670.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162680](0x162680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162690](0x162690.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x1626a0](0x1626a0.c) | \`mmi::log::StatCollector::readFile\` | StatCollector：读取 File。 | 已注释 | — |
| [0x1626b0](0x1626b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1626c0](0x1626c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1626d0](0x1626d0.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1626e0](0x1626e0.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::optional&lt;mmi::mmi\_error\_t,true&gt;\` | 构造 optional 对象。 | 已注释 | — |
| [0x1626f0](0x1626f0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x162700](0x162700.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162710](0x162710.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162720](0x162720.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162730](0x162730.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string\*,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162740](0x162740.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x162750](0x162750.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162760](0x162760.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162770](0x162770.c) | \`std::shared\_ptr&lt;mmi::system::ISystemConfig&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162780](0x162780.c) | \`mmi::log::StatCollector::execCommand\` | 将调用转交给 execCommand。 | 已注释 | — |
| [0x162790](0x162790.c) | \`mmi::log::LogService::getRegionFrom4G\` | 将调用转交给 getRegionFrom4G。 | 已注释 | — |
| [0x1627a0](0x1627a0.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | \_Tuple\_impl：执行赋值操作。 | 已注释 | — |
| [0x1627b0](0x1627b0.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_getval\` | 将调用转发给外部函数 std::random\_device::\_M\_getval。 | 外部符号 | 调用约定未知 |
| [0x1627c0](0x1627c0.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1627d0](0x1627d0.c) | \`&lt;EXTERNAL&gt;::std::rethrow\_exception\` | 将调用转发给外部函数 std::rethrow\_exception。 | 外部符号 | — |
| [0x1627e0](0x1627e0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1627f0](0x1627f0.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x162800](0x162800.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x162810](0x162810.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162820](0x162820.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x162830](0x162830.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | — |
| [0x162840](0x162840.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x162850](0x162850.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x162860](0x162860.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162870](0x162870.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162880](0x162880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162890](0x162890.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1628a0](0x1628a0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1628b0](0x1628b0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1628c0](0x1628c0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x1628d0](0x1628d0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1628e0](0x1628e0.c) | \`std::future\_error::future\_error\` | 构造 future\_error 对象。 | 已注释 | — |
| [0x1628f0](0x1628f0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x162900](0x162900.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162910](0x162910.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x162920](0x162920.c) | \`&lt;EXTERNAL&gt;::Json::Value::begin\` | 将调用转发给外部函数 Json::Value::begin。 | 外部符号 | 调用约定未知 |
| [0x162930](0x162930.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162940](0x162940.c) | \`mmi::log::StatCollector::collectProcessStats\` | 将调用转交给 collectProcessStats。 | 已注释 | — |
| [0x162950](0x162950.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x162960](0x162960.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162970](0x162970.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x162980](0x162980.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x162990](0x162990.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1629a0](0x1629a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1629b0](0x1629b0.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::istreambuf\_iterator\` | 构造 istreambuf\_iterator 对象。 | 已注释 | — |
| [0x1629c0](0x1629c0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isString\` | 将调用转发给外部函数 Json::Value::isString。 | 外部符号 | 调用约定未知 |
| [0x1629d0](0x1629d0.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 将调用转发给外部函数 std::thread::join。 | 外部符号 | 调用约定未知 |
| [0x1629e0](0x1629e0.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_\_basic\_future\` | 构造 \_\_basic\_future 对象。 | 已注释 | — |
| [0x1629f0](0x1629f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x162a00](0x162a00.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162a10](0x162a10.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x162a20](0x162a20.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162a30](0x162a30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x162a40](0x162a40.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 将调用转发给外部函数 mmi::utils::BaseService::initRpcServer。 | 外部符号 | 调用约定未知 |
| [0x162a50](0x162a50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x162a60](0x162a60.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x162a70](0x162a70.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162a80](0x162a80.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162a90](0x162a90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162aa0](0x162aa0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x162ab0](0x162ab0.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162ac0](0x162ac0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x162ad0](0x162ad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162ae0](0x162ae0.c) | \`std::\_\_invoke&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162af0](0x162af0.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x162b00](0x162b00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x162b10](0x162b10.c) | \`std::\_\_iterator\_category&lt;std::\_\_cxx11::string\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162b20](0x162b20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x162b30](0x162b30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x162b40](0x162b40.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x162b50](0x162b50.c) | \`std::function&lt;void(long,long,long,long)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x162b60](0x162b60.c) | \`std::make\_shared&lt;mmi::log::LogManagerClient&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162b70](0x162b70.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x162b80](0x162b80.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162b90](0x162b90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162ba0](0x162ba0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x162bb0](0x162bb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162bc0](0x162bc0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x162bd0](0x162bd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x162be0](0x162be0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x162bf0](0x162bf0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x162c00](0x162c00.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162c10](0x162c10.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator=\` | exception\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162c20](0x162c20.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x162c30](0x162c30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x162c40](0x162c40.c) | \`mmi::log::LogUpload::shouldRetry\` | 将调用转交给 shouldRetry。 | 已注释 | — |
| [0x162c50](0x162c50.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x162c60](0x162c60.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x162c70](0x162c70.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162c80](0x162c80.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162c90](0x162c90.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162ca0](0x162ca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162cb0](0x162cb0.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x162cc0](0x162cc0.c) | \`std::forward&lt;std::thread\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162cd0](0x162cd0.c) | \`mmi::log::LogRpcClientListener::LogRpcClientListener\` | 构造 LogRpcClientListener 对象。 | 已注释 | — |
| [0x162ce0](0x162ce0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x162cf0](0x162cf0.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x162d00](0x162d00.c) | \`std::error\_code::message\[abi:cxx11\]\` | 将调用转交给 message\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x162d10](0x162d10.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162d20](0x162d20.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x162d30](0x162d30.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x162d40](0x162d40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162d50](0x162d50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162d60](0x162d60.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162d70](0x162d70.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x162d80](0x162d80.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x162d90](0x162d90.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162da0](0x162da0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162db0](0x162db0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x162dc0](0x162dc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162dd0](0x162dd0.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x162de0](0x162de0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x162df0](0x162df0.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_set\_result\` | 将调用转交给 \_M\_set\_result，不传入参数。 | 已注释 | — |
| [0x162e00](0x162e00.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x162e10](0x162e10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162e20](0x162e20.c) | \`std::\_\_make\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162e30](0x162e30.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 将调用转发给外部函数 std::\_\_exception\_ptr::exception\_ptr::exception\_ptr。 | 外部符号 | — |
| [0x162e40](0x162e40.c) | \`std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x162e50](0x162e50.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x162e60](0x162e60.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x162e70](0x162e70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x162e80](0x162e80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162e90](0x162e90.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162ea0](0x162ea0.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x162eb0](0x162eb0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x162ec0](0x162ec0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162ed0](0x162ed0.c) | \`mmi::log::StatCollector::collectUptime\` | 将调用转交给 collectUptime。 | 已注释 | — |
| [0x162ee0](0x162ee0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x162ef0](0x162ef0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x162f00](0x162f00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x162f10](0x162f10.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x162f20](0x162f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x162f30](0x162f30.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x162f40](0x162f40.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x162f50](0x162f50.c) | \`std::initializer\_list&lt;std::\_\_cxx11::string&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x162f60](0x162f60.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162f70](0x162f70.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x162f80](0x162f80.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x162f90](0x162f90.c) | \`std::get&lt;1ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x162fa0](0x162fa0.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x162fb0](0x162fb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x162fc0](0x162fc0.c) | \`std::\_\_move\_median\_to\_first&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162fd0](0x162fd0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x162fe0](0x162fe0.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x162ff0](0x162ff0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x163000](0x163000.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::swap\` | unique\_ptr：交换对象内容。 | 已注释 | — |
| [0x163010](0x163010.c) | \`std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163020](0x163020.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x163030](0x163030.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x163040](0x163040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x163050](0x163050.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x163060](0x163060.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163070](0x163070.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163080](0x163080.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x163090](0x163090.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x1630a0](0x1630a0.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_Reset::\~\_Reset\` | 析构 \_Reset 对象。 | 已注释 | — |
| [0x1630b0](0x1630b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1630c0](0x1630c0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1630d0](0x1630d0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1630e0](0x1630e0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1630f0](0x1630f0.c) | \`&lt;EXTERNAL&gt;::std::ios::operator.cast.to.bool\` | 功能未能确认；本地入口关联外部符号 std::ios::operator.cast.to.bool。 | 外部符号 | — |
| [0x163100](0x163100.c) | \`&lt;EXTERNAL&gt;::std::current\_exception\` | 将调用转发给外部函数 std::current\_exception。 | 外部符号 | 调用约定未知 |
| [0x163110](0x163110.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x163120](0x163120.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x163130](0x163130.c) | \`std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#2}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x163140](0x163140.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x163150](0x163150.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x163160](0x163160.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x163170](0x163170.c) | \`std::ios\_base::getloc\` | 将调用转交给 getloc，不传入参数。 | 已注释 | — |
| [0x163180](0x163180.c) | \`mmi::log::LogService::triggerLogUpload\` | 将调用转交给 triggerLogUpload，不传入参数。 | 已注释 | — |
| [0x163190](0x163190.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1631a0](0x1631a0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x1631b0](0x1631b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1631c0](0x1631c0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1631d0](0x1631d0.c) | \`std::\_\_niter\_base&lt;char\_const\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1631e0](0x1631e0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x1631f0](0x1631f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x163200](0x163200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x163210](0x163210.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163220](0x163220.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163230](0x163230.c) | \`mmi::log::LogUpload::getPresignedUrl\` | 将调用转交给 getPresignedUrl。 | 已注释 | — |
| [0x163240](0x163240.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x163250](0x163250.c) | \`std::make\_error\_code\` | 将调用转交给 make\_error\_code，不传入参数。 | 已注释 | — |
| [0x163260](0x163260.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x163270](0x163270.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163280](0x163280.c) | \`mmi::log::StatCollector::collectNetstat\` | 将调用转交给 collectNetstat。 | 已注释 | — |
| [0x163290](0x163290.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1632a0](0x1632a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1632b0](0x1632b0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1632c0](0x1632c0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1632d0](0x1632d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1632e0](0x1632e0.c) | \`&lt;EXTERNAL&gt;::curl\_slist\_append\` | 将调用转发给外部函数 curl\_slist\_append。 | 外部符号 | — |
| [0x1632f0](0x1632f0.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x163300](0x163300.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163310](0x163310.c) | \`std::move&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163320](0x163320.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x163330](0x163330.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163340](0x163340.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163350](0x163350.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x163360](0x163360.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163370](0x163370.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::log::LogRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163380](0x163380.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::stringstream::\~stringstream。 | 外部符号 | — |
| [0x163390](0x163390.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,bool&amp;&amp;,std::\_\_cxx11::string\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1633a0](0x1633a0.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::StreamWriterBuilder\` | 将调用转发给外部函数 Json::StreamWriterBuilder::StreamWriterBuilder。 | 外部符号 | — |
| [0x1633b0](0x1633b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1633c0](0x1633c0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | \_Tuple\_impl：执行赋值操作。 | 已注释 | — |
| [0x1633d0](0x1633d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x1633e0](0x1633e0.c) | \`std::call\_once(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#2}::operator.cast.to.function.pointer\` | 功能未能确认；可见对 lambda、operator\_cast\_to\_function\_pointer 的调用。 | 未确认 | — |
| [0x1633f0](0x1633f0.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x163400](0x163400.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x163410](0x163410.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x163420](0x163420.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163430](0x163430.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x163440](0x163440.c) | \`std::get&lt;1ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163450](0x163450.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163460](0x163460.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x163470](0x163470.c) | \`std::\_\_basic\_future&lt;bool&gt;::\~\_\_basic\_future\` | 析构 \_\_basic\_future 对象。 | 已注释 | — |
| [0x163480](0x163480.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163490](0x163490.c) | \`std::\_\_cxx11::to\_string\` | 将调用转交给 to\_string。 | 已注释 | — |
| [0x1634a0](0x1634a0.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1634b0](0x1634b0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x1634c0](0x1634c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1634d0](0x1634d0.c) | \`std::function&lt;void(long,long,long,long)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1634e0](0x1634e0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1634f0](0x1634f0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163500](0x163500.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x163510](0x163510.c) | \`mmi::log::LogService::initLogDirectories\` | LogService：初始化 LogDirectories。 | 已注释 | — |
| [0x163520](0x163520.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163530](0x163530.c) | \`std::\_Head\_base&lt;1ul,mmi::log::FourGMonitor\*,false&gt;::\_Head\_base&lt;mmi::log::FourGMonitor\*&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x163540](0x163540.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163550](0x163550.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x163560](0x163560.c) | \`mmi::log::LogService::getFilePath\[abi:cxx11\]\` | 将调用转交给 getFilePath\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x163570](0x163570.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x163580](0x163580.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x163590](0x163590.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x1635a0](0x1635a0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1635b0](0x1635b0.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1635c0](0x1635c0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1635d0](0x1635d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x1635e0](0x1635e0.c) | \`std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1635f0](0x1635f0.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x163600](0x163600.c) | \`std::move&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163610](0x163610.c) | \`std::move&lt;std::\_\_future\_base::\_State\_baseV2\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163620](0x163620.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setInt32\` | 将调用转发给外部函数 mmi::utils::MmiStorage::setInt32。 | 外部符号 | 调用约定未知 |
| [0x163630](0x163630.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_init\_primary\_exception\` | 将调用转发给外部函数 \_\_cxa\_init\_primary\_exception。 | 外部符号 | — |
| [0x163640](0x163640.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x163650](0x163650.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::increment\` | 将调用转发给外部函数 Json::ValueIteratorBase::increment。 | 外部符号 | 调用约定未知 |
| [0x163660](0x163660.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x163670](0x163670.c) | \`std::move&lt;mmi::system::ISystemManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163680](0x163680.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x163690](0x163690.c) | \`mmi::log::LogUpload::packageLogFiles\` | 将调用转交给 packageLogFiles。 | 已注释 | — |
| [0x1636a0](0x1636a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::setProperty。 | 外部符号 | — |
| [0x1636b0](0x1636b0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1636c0](0x1636c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1636d0](0x1636d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1636e0](0x1636e0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1636f0](0x1636f0.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_\_atomic\_futex\_unsigned\` | 构造 \_\_atomic\_futex\_unsigned 对象。 | 已注释 | — |
| [0x163700](0x163700.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163710](0x163710.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163720](0x163720.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 将调用转发给外部函数 std::\_\_cxx11::stringstream::stringstream。 | 外部符号 | — |
| [0x163730](0x163730.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::operator()\` | mersenne\_twister\_engine：执行函数调用运算。 | 已注释 | — |
| [0x163740](0x163740.c) | \`std::move&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163750](0x163750.c) | \`std::get&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163760](0x163760.c) | \`std::shared\_ptr&lt;mmi::log::ILogManagerClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163770](0x163770.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x163780](0x163780.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163790](0x163790.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x1637a0](0x1637a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1637b0](0x1637b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1637c0](0x1637c0.c) | \`std::atomic&lt;bool&gt;::compare\_exchange\_strong\` | 将调用转交给 compare\_exchange\_strong，不传入参数。 | 已注释 | — |
| [0x1637d0](0x1637d0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1637e0](0x1637e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1637f0](0x1637f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x163800](0x163800.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x163810](0x163810.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x163820](0x163820.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x163830](0x163830.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x163840](0x163840.c) | \`std::\_\_future\_base::\_State\_baseV2::\_S\_check&lt;std::\_\_future\_base::\_State\_baseV2&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163850](0x163850.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x163860](0x163860.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163870](0x163870.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163880](0x163880.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163890](0x163890.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1638a0](0x1638a0.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1638b0](0x1638b0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1638c0](0x1638c0.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1638d0](0x1638d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1638e0](0x1638e0.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x1638f0](0x1638f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x163900](0x163900.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163910](0x163910.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogManagerClient&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x163920](0x163920.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x163930](0x163930.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x163940](0x163940.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x163950](0x163950.c) | \`std::swap&lt;mmi::power::IPowerManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x163960](0x163960.c) | \`std::future&lt;bool&gt;::future\` | 构造 future 对象。 | 已注释 | — |
| [0x163970](0x163970.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x163980](0x163980.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x163990](0x163990.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::istringstream\` | 将调用转发给外部函数 std::\_\_cxx11::istringstream::istringstream。 | 外部符号 | — |
| [0x1639a0](0x1639a0.c) | \`std::\_\_adjust\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,long,std::\_\_cxx11::string,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1639b0](0x1639b0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1639c0](0x1639c0.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_M\_load\_and\_test\_until\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1639d0](0x1639d0.c) | \`std::\_Construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1639e0](0x1639e0.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\_Async\_state\_commonV2\` | 构造 \_Async\_state\_commonV2 对象。 | 已注释 | — |
| [0x1639f0](0x1639f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x163a00](0x163a00.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x163a10](0x163a10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x163a20](0x163a20.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x163a30](0x163a30.c) | \`mmi::log::HttpClient::Config::addHeader\` | Config：添加 Header。 | 已注释 | — |
| [0x163a40](0x163a40.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163a50](0x163a50.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x163a60](0x163a60.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x163a70](0x163a70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x163a80](0x163a80.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x163a90](0x163a90.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x163aa0](0x163aa0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163ab0](0x163ab0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x163ac0](0x163ac0.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x163ad0](0x163ad0.c) | \`&lt;EXTERNAL&gt;::Json::writeString\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 Json::writeString\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x163ae0](0x163ae0.c) | \`std::sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 按指定顺序排列元素。 | 已注释 | 调用约定未知 |
| [0x163af0](0x163af0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163b00](0x163b00.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x163b10](0x163b10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x163b20](0x163b20.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x163b30](0x163b30.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x163b40](0x163b40.c) | \`std::move&lt;mmi::log::ILogManagerClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163b50](0x163b50.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163b60](0x163b60.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x163b70](0x163b70.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x163b80](0x163b80.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163b90](0x163b90.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163ba0](0x163ba0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163bb0](0x163bb0.c) | \`&lt;EXTERNAL&gt;::std::streambuf::sgetc\` | 将调用转发给外部函数 std::streambuf::sgetc。 | 外部符号 | 调用约定未知 |
| [0x163bc0](0x163bc0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x163bd0](0x163bd0.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163be0](0x163be0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163bf0](0x163bf0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x163c00](0x163c00.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163c10](0x163c10.c) | \`mmi::log::LogUpload::checkFile\` | LogUpload：检查 File。 | 已注释 | — |
| [0x163c20](0x163c20.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x163c30](0x163c30.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x163c40](0x163c40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163c50](0x163c50.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::getline。 | 外部符号 | 调用约定未知 |
| [0x163c60](0x163c60.c) | \`std::move&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163c70](0x163c70.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163c80](0x163c80.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163c90](0x163c90.c) | \`std::\_\_pop\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163ca0](0x163ca0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x163cb0](0x163cb0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x163cc0](0x163cc0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x163cd0](0x163cd0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163ce0](0x163ce0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163cf0](0x163cf0.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x163d00](0x163d00.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163d10](0x163d10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x163d20](0x163d20.c) | \`std::swap&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x163d30](0x163d30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x163d40](0x163d40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x163d50](0x163d50.c) | \`std::future&lt;bool&gt;::future\` | 构造 future 对象。 | 已注释 | — |
| [0x163d60](0x163d60.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x163d70](0x163d70.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_construct&lt;mmi::mmi\_error\_t&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x163d80](0x163d80.c) | \`mmi::log::StatCollector::\~StatCollector\` | 析构 StatCollector 对象。 | 已注释 | — |
| [0x163d90](0x163d90.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163da0](0x163da0.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\~\_Result\` | 析构 \_Result 对象。 | 已注释 | — |
| [0x163db0](0x163db0.c) | \`mmi::log::LogUpload::isMessagesFileOverSize\` | 将调用转交给 isMessagesFileOverSize，不传入参数。 | 已注释 | — |
| [0x163dc0](0x163dc0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x163dd0](0x163dd0.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x163de0](0x163de0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x163df0](0x163df0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163e00](0x163e00.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163e10](0x163e10.c) | \`mmi::log::LogUpload::logUploadAsync\` | 将调用转交给 logUploadAsync。 | 已注释 | — |
| [0x163e20](0x163e20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163e30](0x163e30.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x163e40](0x163e40.c) | \`std::\_\_basic\_future&lt;bool&gt;::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x163e50](0x163e50.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::operator==\` | 将调用转发给外部函数 std::\_\_exception\_ptr::operator==。 | 外部符号 | 调用约定未知 |
| [0x163e60](0x163e60.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x163e70](0x163e70.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x163e80](0x163e80.c) | \`Json::ValueIteratorBase::operator!=\` | ValueIteratorBase：比较两个值是否不同。 | 已注释 | — |
| [0x163e90](0x163e90.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163ea0](0x163ea0.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163eb0](0x163eb0.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x163ec0](0x163ec0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x163ed0](0x163ed0.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163ee0](0x163ee0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x163ef0](0x163ef0.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x163f00](0x163f00.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x163f10](0x163f10.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x163f20](0x163f20.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x163f30](0x163f30.c) | \`&lt;EXTERNAL&gt;::Json::Value::isMember\` | 将调用转发给外部函数 Json::Value::isMember。 | 外部符号 | 调用约定未知 |
| [0x163f40](0x163f40.c) | \`mmi::log::LogService::sentLogUploadDoneToMCU\` | 将调用转交给 sentLogUploadDoneToMCU。 | 已注释 | — |
| [0x163f50](0x163f50.c) | \`std::char\_traits&lt;char&gt;::eq\_int\_type\` | 将调用转交给 eq\_int\_type。 | 已注释 | — |
| [0x163f60](0x163f60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x163f70](0x163f70.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x163f80](0x163f80.c) | \`std::weak\_ptr&lt;mmi::log::ILogManagerClient&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163f90](0x163f90.c) | \`mmi::log::LogManagerClient::\~LogManagerClient\` | 析构 LogManagerClient 对象。 | 已注释 | — |
| [0x163fa0](0x163fa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163fb0](0x163fb0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163fc0](0x163fc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x163fd0](0x163fd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x163fe0](0x163fe0.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163ff0](0x163ff0.c) | \`std::\_\_basic\_future&lt;bool&gt;::valid\` | 将调用转交给 valid。 | 已注释 | — |
| [0x164000](0x164000.c) | \`std::error\_condition::error\_condition\` | 构造 error\_condition 对象。 | 已注释 | — |
| [0x164010](0x164010.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164020](0x164020.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x164030](0x164030.c) | \`std::uninitialized\_copy&lt;std::\_\_cxx11::string\_const\*,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164040](0x164040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164050](0x164050.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164060](0x164060.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x164070](0x164070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x164080](0x164080.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x164090](0x164090.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1640a0](0x1640a0.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1640b0](0x1640b0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1640c0](0x1640c0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1640d0](0x1640d0.c) | \`std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;double,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x1640e0](0x1640e0.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1640f0](0x1640f0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164100](0x164100.c) | \`&lt;EXTERNAL&gt;::mmi::utils::SignatureUtil::urlEncodeRFC3986\` | 将调用转发给外部函数 mmi::utils::SignatureUtil::urlEncodeRFC3986。 | 外部符号 | 调用约定未知 |
| [0x164110](0x164110.c) | \`&lt;EXTERNAL&gt;::std::ostream::sentry::sentry\` | 将调用转发给外部函数 std::ostream::sentry::sentry。 | 外部符号 | — |
| [0x164120](0x164120.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x164130](0x164130.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x164140](0x164140.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x164150](0x164150.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x164160](0x164160.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x164170](0x164170.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x164180](0x164180.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 将调用转交给 \_S\_propagate\_on\_move\_assign，不传入参数。 | 已注释 | — |
| [0x164190](0x164190.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x1641a0](0x1641a0.c) | \`&lt;EXTERNAL&gt;::Json::Value::asInt\` | 将调用转发给外部函数 Json::Value::asInt。 | 外部符号 | 调用约定未知 |
| [0x1641b0](0x1641b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::\~istringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::istringstream::\~istringstream。 | 外部符号 | — |
| [0x1641c0](0x1641c0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x1641d0](0x1641d0.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1641e0](0x1641e0.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1641f0](0x1641f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x164200](0x164200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164210](0x164210.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x164220](0x164220.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_range\_initialize&lt;std::\_\_cxx11::string\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164230](0x164230.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164240](0x164240.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164250](0x164250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164260](0x164260.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x164270](0x164270.c) | \`mmi::log::StatCollector::writeHeader\` | StatCollector：写入 Header。 | 已注释 | — |
| [0x164280](0x164280.c) | \`std::forward&lt;mmi::log::FourGMonitor\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x164290](0x164290.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x1642a0](0x1642a0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1642b0](0x1642b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x1642c0](0x1642c0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1642d0](0x1642d0.c) | \`std::\_\_partial\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1642e0](0x1642e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1642f0](0x1642f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x164300](0x164300.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::CharReaderBuilder\` | 将调用转发给外部函数 Json::CharReaderBuilder::CharReaderBuilder。 | 外部符号 | — |
| [0x164310](0x164310.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164320](0x164320.c) | \`mmi::log::LogUpload::uploadInThread\` | 将调用转交给 uploadInThread。 | 已注释 | — |
| [0x164330](0x164330.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x164340](0x164340.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164350](0x164350.c) | \`(mmi::log::FourGMonitor::\*&amp;&amp;std::forward&lt;void(mmi::log::FourGMonitor::\*)()&gt;(std::remove\_reference&lt;void(mmi::log::FourGMonitor::\*)()&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x164360](0x164360.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x164370](0x164370.c) | \`std::put\_time&lt;char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164380](0x164380.c) | \`mmi::log::LogUpload::buildRequestPayload\[abi:cxx11\]\` | 将调用转交给 buildRequestPayload\_abi\_cxx11\_。 | 已注释 | — |
| [0x164390](0x164390.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x1643a0](0x1643a0.c) | \`std::this\_thread::sleep\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1643b0](0x1643b0.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1643c0](0x1643c0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1643d0](0x1643d0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x1643e0](0x1643e0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1643f0](0x1643f0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x164400](0x164400.c) | \`std::get&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x164410](0x164410.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164420](0x164420.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 将调用转发给外部函数 mmi::utils::BaseService::setName。 | 外部符号 | 调用约定未知 |
| [0x164430](0x164430.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::\_\_cxx11::string\_const\*,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164440](0x164440.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x164450](0x164450.c) | \`std::thread::\_\_make\_invoker&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164460](0x164460.c) | \`std::\_Head\_base&lt;0ul,void(mmi::log::FourGMonitor::\*)(),false&gt;::\_Head\_base&lt;void(mmi::log::FourGMonitor::\*)()&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x164470](0x164470.c) | \`&lt;EXTERNAL&gt;::std::future\_category\` | 将调用转发给外部函数 std::future\_category。 | 外部符号 | 调用约定未知 |
| [0x164480](0x164480.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164490](0x164490.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1644a0](0x1644a0.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1644b0](0x1644b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1644c0](0x1644c0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x1644d0](0x1644d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 将调用转交给 \_M\_default\_append。 | 已注释 | — |
| [0x1644e0](0x1644e0.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,312ul,1ul,0ul&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1644f0](0x1644f0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164500](0x164500.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164510](0x164510.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x164520](0x164520.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x164530](0x164530.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164540](0x164540.c) | \`mmi::log::StatCollector::writeSeparator\` | StatCollector：写入 Separator。 | 已注释 | — |
| [0x164550](0x164550.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x164560](0x164560.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164570](0x164570.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x164580](0x164580.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x164590](0x164590.c) | \`std::move&lt;bool&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1645a0](0x1645a0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1645b0](0x1645b0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1645c0](0x1645c0.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1645d0](0x1645d0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1645e0](0x1645e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1645f0](0x1645f0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x164600](0x164600.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164610](0x164610.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\~\_Async\_state\_commonV2\` | 析构 \_Async\_state\_commonV2 对象。 | 已注释 | — |
| [0x164620](0x164620.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164630](0x164630.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x164640](0x164640.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload&lt;mmi::mmi\_error\_t&gt;\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x164650](0x164650.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x164660](0x164660.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164670](0x164670.c) | \`&lt;EXTERNAL&gt;::mmi::utils::HttpClientUtil::getAk\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 mmi::utils::HttpClientUtil::getAk\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x164680](0x164680.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x164690](0x164690.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1646a0](0x1646a0.c) | \`&lt;EXTERNAL&gt;::Json::Value::end\` | 将调用转发给外部函数 Json::Value::end。 | 外部符号 | 调用约定未知 |
| [0x1646b0](0x1646b0.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::log::LogRpcClientListener,mmi::log::LogRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1646c0](0x1646c0.c) | \`std::forward&lt;bool\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1646d0](0x1646d0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1646e0](0x1646e0.c) | \`std::make\_unique&lt;mmi::log::HttpClient&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x1646f0](0x1646f0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x164700](0x164700.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x164710](0x164710.c) | \`mmi::log::HttpClient::Response::Response\` | 构造 Response 对象。 | 已注释 | — |
| [0x164720](0x164720.c) | \`std::shared\_ptr&lt;mmi::system::ISystemManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x164730](0x164730.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x164740](0x164740.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164750](0x164750.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x164760](0x164760.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x164770](0x164770.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x164780](0x164780.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x164790](0x164790.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;bool&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1647a0](0x1647a0.c) | \`std::operator\|\` | 功能未能确认。 | 未确认 | — |
| [0x1647b0](0x1647b0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x1647c0](0x1647c0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::log::LogManagerClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1647d0](0x1647d0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1647e0](0x1647e0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x1647f0](0x1647f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x164800](0x164800.c) | \`std::initializer\_list&lt;std::\_\_cxx11::string&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x164810](0x164810.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164820](0x164820.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164830](0x164830.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164840](0x164840.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator\*\` | 解引用 \_\_shared\_ptr\_access 以访问所指对象。 | 已注释 | — |
| [0x164850](0x164850.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,bool&amp;&amp;,std::\_\_cxx11::string\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164860](0x164860.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x164870](0x164870.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x164880](0x164880.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164890](0x164890.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x1648a0](0x1648a0.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_\_basic\_future\` | 构造 \_\_basic\_future 对象。 | 已注释 | — |
| [0x1648b0](0x1648b0.c) | \`std::\_\_get\_helper&lt;1ul,mmi::log::FourGMonitor\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1648c0](0x1648c0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1648d0](0x1648d0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1648e0](0x1648e0.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x1648f0](0x1648f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x164900](0x164900.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164910](0x164910.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x164920](0x164920.c) | \`mmi::log::FourGMonitor::start\` | 将调用转交给 start。 | 已注释 | — |
| [0x164930](0x164930.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x164940](0x164940.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164950](0x164950.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_Reset::\_Reset\` | 构造 \_Reset 对象。 | 已注释 | — |
| [0x164960](0x164960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x164970](0x164970.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x164980](0x164980.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x164990](0x164990.c) | \`std::random\_device::random\_device\` | 构造 random\_device 对象。 | 已注释 | — |
| [0x1649a0](0x1649a0.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1649b0](0x1649b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1649c0](0x1649c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x1649d0](0x1649d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1649e0](0x1649e0.c) | \`mmi::log::FourGMonitor::printRemainLog\` | 将调用转交给 printRemainLog，不传入参数。 | 已注释 | — |
| [0x1649f0](0x1649f0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 将调用转发给外部函数 std::ifstream::close。 | 外部符号 | 调用约定未知 |
| [0x164a00](0x164a00.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_break\_promise\` | 将调用转交给 \_M\_break\_promise，不传入参数。 | 已注释 | — |
| [0x164a10](0x164a10.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x164a20](0x164a20.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x164a30](0x164a30.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x164a40](0x164a40.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_perform\` | 将调用转发给外部函数 curl\_easy\_perform。 | 外部符号 | — |
| [0x164a50](0x164a50.c) | \`std::future\_error::future\_error\` | 构造 future\_error 对象。 | 已注释 | — |
| [0x164a60](0x164a60.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x164a70](0x164a70.c) | \`std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x164a80](0x164a80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x164a90](0x164a90.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164aa0](0x164aa0.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x164ab0](0x164ab0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogManagerClient&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x164ac0](0x164ac0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::unregisterProperty。 | 外部符号 | 调用约定未知 |
| [0x164ad0](0x164ad0.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::\_M\_at\_eof\` | 将调用转交给 \_M\_at\_eof。 | 已注释 | — |
| [0x164ae0](0x164ae0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x164af0](0x164af0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x164b00](0x164b00.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164b10](0x164b10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x164b20](0x164b20.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x164b30](0x164b30.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164b40](0x164b40.c) | \`std::\_\_invoke\_impl&lt;void,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164b50](0x164b50.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x164b60](0x164b60.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x164b70](0x164b70.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164b80](0x164b80.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164b90](0x164b90.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x164ba0](0x164ba0.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x164bb0](0x164bb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x164bc0](0x164bc0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164bd0](0x164bd0.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x164be0](0x164be0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164bf0](0x164bf0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x164c00](0x164c00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164c10](0x164c10.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::istreambuf\_iterator\` | 构造 istreambuf\_iterator 对象。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x164c20](0x164c20.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::\_M\_get\` | istreambuf\_iterator：访问内部保存的值。 | 已注释 | — |
| [0x164c30](0x164c30.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::replyClientExt\` | 将调用转发给外部函数 mmi::utils::BaseService::replyClientExt。 | 外部符号 | — |
| [0x164c40](0x164c40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x164c50](0x164c50.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164c60](0x164c60.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164c70](0x164c70.c) | \`std::future\_error::future\_error\` | 构造 future\_error 对象。 | 已注释 | — |
| [0x164c80](0x164c80.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x164c90](0x164c90.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x164ca0](0x164ca0.c) | \`std::\_\_unguarded\_insertion\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164cb0](0x164cb0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x164cc0](0x164cc0.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x164cd0](0x164cd0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x164ce0](0x164ce0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164cf0](0x164cf0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x164d00](0x164d00.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x164d10](0x164d10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x164d20](0x164d20.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x164d30](0x164d30.c) | \`std::char\_traits&lt;char&gt;::eof\` | 将调用转交给 eof，不传入参数。 | 已注释 | — |
| [0x164d40](0x164d40.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x164d50](0x164d50.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x164d60](0x164d60.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_\_uniq\_ptr\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x164d70](0x164d70.c) | \`mmi::log::StatCollector::collectMeminfo\` | 将调用转交给 collectMeminfo。 | 已注释 | — |
| [0x164d80](0x164d80.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator\*\` | 解引用 unique\_ptr 以访问所指对象。 | 已注释 | — |
| [0x164d90](0x164d90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x164da0](0x164da0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x164db0](0x164db0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x164dc0](0x164dc0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x164dd0](0x164dd0.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164de0](0x164de0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x164df0](0x164df0.c) | \`std::\_\_addressof&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164e00](0x164e00.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x164e10](0x164e10.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x164e20](0x164e20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164e30](0x164e30.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x164e40](0x164e40.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x164e50](0x164e50.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164e60](0x164e60.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x164e70](0x164e70.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x164e80](0x164e80.c) | \`&lt;EXTERNAL&gt;::std::ofstream::open\` | 将调用转发给外部函数 std::ofstream::open。 | 外部符号 | — |
| [0x164e90](0x164e90.c) | \`&lt;EXTERNAL&gt;::mmi::system::defaultSystemManager\` | 将调用转发给外部函数 mmi::system::defaultSystemManager。 | 外部符号 | 调用约定未知 |
| [0x164ea0](0x164ea0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x164eb0](0x164eb0.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x164ec0](0x164ec0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x164ed0](0x164ed0.c) | \`std::move\_backward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164ee0](0x164ee0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x164ef0](0x164ef0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x164f00](0x164f00.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164f10](0x164f10.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x164f20](0x164f20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x164f30](0x164f30.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164f40](0x164f40.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164f50](0x164f50.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::zero\` | 将调用转交给 zero，不传入参数。 | 已注释 | — |
| [0x164f60](0x164f60.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x164f70](0x164f70.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x164f80](0x164f80.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x164f90](0x164f90.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x164fa0](0x164fa0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x164fb0](0x164fb0.c) | \`std::\_\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164fc0](0x164fc0.c) | \`(\*&amp;&amp;std::forward&lt;int(\*)(\_IO\_FILE\*)&gt;(std::remove\_reference&lt;int(\*)(\_IO\_FILE\*)&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x164fd0](0x164fd0.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x164fe0](0x164fe0.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164ff0](0x164ff0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x165000](0x165000.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x165010](0x165010.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165020](0x165020.c) | \`(std::thread::\*&amp;&amp;std::forward&lt;void(std::thread::\*)()&gt;(std::remove\_reference&lt;void(std::thread::\*)()&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x165030](0x165030.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x165040](0x165040.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165050](0x165050.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 将调用转交给 \_M\_erase\_at\_end。 | 已注释 | — |
| [0x165060](0x165060.c) | \`mmi::log::JsonFileInfo::JsonFileInfo\` | 构造 JsonFileInfo 对象。 | 已注释 | — |
| [0x165070](0x165070.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x165080](0x165080.c) | \`std::function&lt;void(long,long,long,long)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x165090](0x165090.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1650a0](0x1650a0.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x1650b0](0x1650b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1650c0](0x1650c0.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1650d0](0x1650d0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1650e0](0x1650e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1650f0](0x1650f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x165100](0x165100.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165110](0x165110.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x165120](0x165120.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x165130](0x165130.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x165140](0x165140.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 将调用转发给外部函数 mmi::utils::BaseService::postMsg。 | 外部符号 | 调用约定未知 |
| [0x165150](0x165150.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x165160](0x165160.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165170](0x165170.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x165180](0x165180.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165190](0x165190.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1651a0](0x1651a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1651b0](0x1651b0.c) | \`std::\_\_addressof&lt;mmi::mmi\_error\_t&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1651c0](0x1651c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1651d0](0x1651d0.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1651e0](0x1651e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1651f0](0x1651f0.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x165200](0x165200.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165210](0x165210.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::Message&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165220](0x165220.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x165230](0x165230.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x165240](0x165240.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x165250](0x165250.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165260](0x165260.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x165270](0x165270.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165280](0x165280.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x165290](0x165290.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |
| [0x1652a0](0x1652a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1652b0](0x1652b0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1652c0](0x1652c0.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1652d0](0x1652d0.c) | \`std::\_\_sort\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1652e0](0x1652e0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1652f0](0x1652f0.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x165300](0x165300.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x165310](0x165310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165320](0x165320.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x165330](0x165330.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x165340](0x165340.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x165350](0x165350.c) | \`std::shared\_ptr&lt;mmi::log::LogRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x165360](0x165360.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165370](0x165370.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165380](0x165380.c) | \`mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x165390](0x165390.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x1653a0](0x1653a0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x1653b0](0x1653b0.c) | \`std::iter\_swap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1653c0](0x1653c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1653d0](0x1653d0.c) | \`std::\_Head\_base&lt;1ul,mmi::log::FourGMonitor\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1653e0](0x1653e0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1653f0](0x1653f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x165400](0x165400.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x165410](0x165410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165420](0x165420.c) | \`std::future&lt;bool&gt;::\~future\` | 析构 future 对象。 | 已注释 | — |
| [0x165430](0x165430.c) | \`std::forward&lt;mmi::mmi\_error\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165440](0x165440.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::str\` | 将调用转发给外部函数 std::\_\_cxx11::stringstream::str。 | 外部符号 | 调用约定未知 |
| [0x165450](0x165450.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x165460](0x165460.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165470](0x165470.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165480](0x165480.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x165490](0x165490.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1654a0](0x1654a0.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1654b0](0x1654b0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x1654c0](0x1654c0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1654d0](0x1654d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1654e0](0x1654e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1654f0](0x1654f0.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x165500](0x165500.c) | \`std::\_Head\_base&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x165510](0x165510.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x165520](0x165520.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165530](0x165530.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x165540](0x165540.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x165550](0x165550.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x165560](0x165560.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x165570](0x165570.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x165580](0x165580.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x165590](0x165590.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1655a0](0x1655a0.c) | \`std::enable\_shared\_from\_this&lt;mmi::log::LogManagerClient&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1655b0](0x1655b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1655c0](0x1655c0.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_Head\_base&lt;\_IO\_FILE\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1655d0](0x1655d0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x1655e0](0x1655e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1655f0](0x1655f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x165600](0x165600.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165610](0x165610.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x165620](0x165620.c) | \`std::\_\_future\_base::\_Result\_base::\_Deleter::operator()\` | \_Deleter：执行函数调用运算。 | 已注释 | — |
| [0x165630](0x165630.c) | \`std::chrono::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x165640](0x165640.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x165650](0x165650.c) | \`std::\_\_copy\_move\_backward&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x165660](0x165660.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x165670](0x165670.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::system\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x165680](0x165680.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x165690](0x165690.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x1656a0](0x1656a0.c) | \`std::atomic\_flag::atomic\_flag\` | 构造 atomic\_flag 对象。 | 已注释 | — |
| [0x1656b0](0x1656b0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1656c0](0x1656c0.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,0ul,1ul,0ul&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1656d0](0x1656d0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1656e0](0x1656e0.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1656f0](0x1656f0.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::getFuturePtr\` | 将调用转交给 getFuturePtr，不传入参数。 | 已注释 | — |
| [0x165700](0x165700.c) | \`std::\_Construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165710](0x165710.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x165720](0x165720.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x165730](0x165730.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165740](0x165740.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165750](0x165750.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x165760](0x165760.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x165770](0x165770.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x165780](0x165780.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x165790](0x165790.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1657a0](0x1657a0.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1657b0](0x1657b0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1657c0](0x1657c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1657d0](0x1657d0.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1657e0](0x1657e0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x1657f0](0x1657f0.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165800](0x165800.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x165810](0x165810.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x165820](0x165820.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x165830](0x165830.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165840](0x165840.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x165850](0x165850.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x165860](0x165860.c) | \`std::move&lt;std::future&lt;bool&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165870](0x165870.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165880](0x165880.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165890](0x165890.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1658a0](0x1658a0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1658b0](0x1658b0.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 将调用转发给外部函数 Json::Value::operator\[\]。 | 外部符号 | 调用约定未知 |
| [0x1658c0](0x1658c0.c) | \`std::\_\_heap\_select&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1658d0](0x1658d0.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x1658e0](0x1658e0.c) | \`std::\_\_invoke&lt;void(std::thread::\*)(),std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1658f0](0x1658f0.c) | \`std::\_\_final\_insertion\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165900](0x165900.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x165910](0x165910.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x165920](0x165920.c) | \`&lt;EXTERNAL&gt;::std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_wait\_until\` | 将调用转发给外部函数 std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_wait\_until。 | 外部符号 | — |
| [0x165930](0x165930.c) | \`std::\_\_shared\_ptr\_access&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x165940](0x165940.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165950](0x165950.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165960](0x165960.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165970](0x165970.c) | \`std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x165980](0x165980.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x165990](0x165990.c) | \`std::chrono::duration\_values&lt;long&gt;::zero\` | 将调用转交给 zero，不传入参数。 | 已注释 | — |
| [0x1659a0](0x1659a0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1659b0](0x1659b0.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1659c0](0x1659c0.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1659d0](0x1659d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1659e0](0x1659e0.c) | \`std::get&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1659f0](0x1659f0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x165a00](0x165a00.c) | \`&lt;EXTERNAL&gt;::std::locale::locale\` | 将调用转发给外部函数 std::locale::locale。 | 外部符号 | — |
| [0x165a10](0x165a10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x165a20](0x165a20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x165a30](0x165a30.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165a40](0x165a40.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_init\` | 将调用转发给外部函数 curl\_easy\_init。 | 外部符号 | — |
| [0x165a50](0x165a50.c) | \`std::\_\_unguarded\_partition&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165a60](0x165a60.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x165a70](0x165a70.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x165a80](0x165a80.c) | \`std::get&lt;1ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x165a90](0x165a90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getInt32\` | 将调用转发给外部函数 mmi::utils::MmiStorage::getInt32。 | 外部符号 | 调用约定未知 |
| [0x165aa0](0x165aa0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x165ab0](0x165ab0.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x165ac0](0x165ac0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x165ad0](0x165ad0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x165ae0](0x165ae0.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x165af0](0x165af0.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165b00](0x165b00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x165b10](0x165b10.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::getSharedState\` | 将调用转交给 getSharedState，不传入参数。 | 已注释 | — |
| [0x165b20](0x165b20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165b30](0x165b30.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x165b40](0x165b40.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165b50](0x165b50.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165b60](0x165b60.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x165b70](0x165b70.c) | \`&lt;EXTERNAL&gt;::std::\_V2::generic\_category\` | 将调用转发给外部函数 std::\_V2::generic\_category。 | 外部符号 | 调用约定未知 |
| [0x165b80](0x165b80.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x165b90](0x165b90.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165ba0](0x165ba0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x165bb0](0x165bb0.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x165bc0](0x165bc0.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 将调用转发给外部函数 mmi::power::defaultPowerManager。 | 外部符号 | 调用约定未知 |
| [0x165bd0](0x165bd0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x165be0](0x165be0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x165bf0](0x165bf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165c00](0x165c00.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result\_base\*&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x165c10](0x165c10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x165c20](0x165c20.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165c30](0x165c30.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x165c40](0x165c40.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165c50](0x165c50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator--\` | \_\_normal\_iterator：执行递减操作。 | 已注释 | — |
| [0x165c60](0x165c60.c) | \`std::\_\_weak\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x165c70](0x165c70.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x165c80](0x165c80.c) | \`std::move&lt;\_IO\_FILE\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165c90](0x165c90.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165ca0](0x165ca0.c) | \`std::error\_code::value\` | 将调用转交给 value。 | 已注释 | — |
| [0x165cb0](0x165cb0.c) | \`std::swap&lt;mmi::log::ILogManagerClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x165cc0](0x165cc0.c) | \`std::\_\_addressof&lt;std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x165cd0](0x165cd0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165ce0](0x165ce0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 将调用转交给 \_M\_remove\_bucket\_begin。 | 已注释 | — |
| [0x165cf0](0x165cf0.c) | \`std::setprecision\` | 将调用转交给 setprecision。 | 已注释 | 调用约定未知 |
| [0x165d00](0x165d00.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x165d10](0x165d10.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165d20](0x165d20.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x165d30](0x165d30.c) | \`std::\_\_insertion\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165d40](0x165d40.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,312ul,1ul,0ul,true,true&gt;::\_\_calc\` | 将调用转交给 \_\_calc。 | 已注释 | — |
| [0x165d50](0x165d50.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x165d60](0x165d60.c) | \`std::\_\_get\_helper&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165d70](0x165d70.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x165d80](0x165d80.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x165d90](0x165d90.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165da0](0x165da0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x165db0](0x165db0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165dc0](0x165dc0.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x165dd0](0x165dd0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x165de0](0x165de0.c) | \`std::move&lt;std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165df0](0x165df0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x165e00](0x165e00.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x165e10](0x165e10.c) | \`&lt;EXTERNAL&gt;::difftime\` | 将调用转发给外部函数 difftime。 | 外部符号 | 调用约定未知 |
| [0x165e20](0x165e20.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x165e30](0x165e30.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165e40](0x165e40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x165e50](0x165e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x165e60](0x165e60.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x165e70](0x165e70.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x165e80](0x165e80.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；本地入口关联外部符号 std::ofstream::\~ofstream。 | 外部符号 | — |
| [0x165e90](0x165e90.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x165ea0](0x165ea0.c) | \`mmi::log::LogUpload::LogUpload\` | 构造 LogUpload 对象。 | 已注释 | — |
| [0x165eb0](0x165eb0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x165ec0](0x165ec0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x165ed0](0x165ed0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x165ee0](0x165ee0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x165ef0](0x165ef0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;::destroy&lt;mmi::log::LogManagerClient&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x165f00](0x165f00.c) | \`mmi::log::HttpClient::HttpClient\` | 构造 HttpClient 对象。 | 已注释 | — |
| [0x165f10](0x165f10.c) | \`(mmi::log::FourGMonitor::\*&amp;std::\_\_get\_helper&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;(std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&amp;))\` | 功能未能确认；可见对 \_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x165f20](0x165f20.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x165f30](0x165f30.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x165f40](0x165f40.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x165f50](0x165f50.c) | \`mmi::log::LogUpload::excPackageCMD\` | 将调用转交给 excPackageCMD。 | 已注释 | — |
| [0x165f60](0x165f60.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x165f70](0x165f70.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165f80](0x165f80.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x165f90](0x165f90.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 将调用转发给外部函数 std::ofstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x165fa0](0x165fa0.c) | \`std::once\_flag::once\_flag\` | 构造 once\_flag 对象。 | 已注释 | — |
| [0x165fb0](0x165fb0.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165fc0](0x165fc0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165fd0](0x165fd0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x165fe0](0x165fe0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x165ff0](0x165ff0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x166000](0x166000.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x166010](0x166010.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x166020](0x166020.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166030](0x166030.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166040](0x166040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x166050](0x166050.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166060](0x166060.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl&lt;mmi::log::FourGMonitor\*&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x166070](0x166070.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x166080](0x166080.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166090](0x166090.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1660a0](0x1660a0.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x1660b0](0x1660b0.c) | \`std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::failed\` | 将调用转交给 failed。 | 已注释 | — |
| [0x1660c0](0x1660c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1660d0](0x1660d0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x1660e0](0x1660e0.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1660f0](0x1660f0.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::isEqual\` | 将调用转发给外部函数 Json::ValueIteratorBase::isEqual。 | 外部符号 | 调用约定未知 |
| [0x166100](0x166100.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166110](0x166110.c) | \`std::\_\_invoke&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166120](0x166120.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166130](0x166130.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x166140](0x166140.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x166150](0x166150.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166160](0x166160.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166170](0x166170.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x166180](0x166180.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\_M\_set\` | 将调用转交给 \_M\_set。 | 已注释 | — |
| [0x166190](0x166190.c) | \`std::thread::joinable\` | 将调用转交给 joinable。 | 已注释 | — |
| [0x1661a0](0x1661a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1661b0](0x1661b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1661c0](0x1661c0.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1661d0](0x1661d0.c) | \`std::error\_code::error\_code\` | 构造 error\_code 对象。 | 已注释 | — |
| [0x1661e0](0x1661e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x1661f0](0x1661f0.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x166200](0x166200.c) | \`std::tuple&lt;mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::tuple&lt;mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x166210](0x166210.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166220](0x166220.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166230](0x166230.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166240](0x166240.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x166250](0x166250.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x166260](0x166260.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166270](0x166270.c) | \`std::make\_error\_condition\` | 将调用转交给 make\_error\_condition，不传入参数。 | 已注释 | — |
| [0x166280](0x166280.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166290](0x166290.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1662a0](0x1662a0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x1662b0](0x1662b0.c) | \`std::forward&lt;std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1662c0](0x1662c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x1662d0](0x1662d0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1662e0](0x1662e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1662f0](0x1662f0.c) | \`std::future&lt;bool&gt;::operator=\` | future：执行赋值操作。 | 已注释 | — |
| [0x166300](0x166300.c) | \`&lt;EXTERNAL&gt;::std::streambuf::sbumpc\` | 将调用转发给外部函数 std::streambuf::sbumpc。 | 外部符号 | 调用约定未知 |
| [0x166310](0x166310.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x166320](0x166320.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166330](0x166330.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166340](0x166340.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x166350](0x166350.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x166360](0x166360.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166370](0x166370.c) | \`mmi::log::StatCollector::collectNetDev\` | 将调用转交给 collectNetDev。 | 已注释 | — |
| [0x166380](0x166380.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val::\_Iter\_less\_val\` | 构造 \_Iter\_less\_val 对象。 | 已注释 | — |
| [0x166390](0x166390.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1000l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x1663a0](0x1663a0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1663b0](0x1663b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1663c0](0x1663c0.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1663d0](0x1663d0.c) | \`std::atomic&lt;bool&gt;::store\` | 将调用转交给 store，不传入参数。 | 已注释 | — |
| [0x1663e0](0x1663e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1663f0](0x1663f0.c) | \`std::error\_condition::error\_condition&lt;std::errc,void&gt;\` | 构造 error\_condition 对象。 | 已注释 | — |
| [0x166400](0x166400.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x166410](0x166410.c) | \`std::char\_traits&lt;char&gt;::to\_char\_type\` | 将调用转交给 to\_char\_type。 | 已注释 | — |
| [0x166420](0x166420.c) | \`std::move&lt;mmi::mmi\_error\_t&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166430](0x166430.c) | \`std::make\_shared&lt;mmi::log::LogRpcClientListener,mmi::log::LogManagerClient\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x166440](0x166440.c) | \`mmi::log::StatCollector::writeFooter\` | StatCollector：写入 Footer。 | 已注释 | — |
| [0x166450](0x166450.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x166460](0x166460.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_M\_tail\` | 将调用转交给 \_M\_tail。 | 已注释 | — |
| [0x166470](0x166470.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x166480](0x166480.c) | \`mmi::log::HttpClient::Config::\~Config\` | 析构 Config 对象。 | 已注释 | — |
| [0x166490](0x166490.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1664a0](0x1664a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1664b0](0x1664b0.c) | \`std::ios\_base::setf\` | 将调用转交给 setf，不传入参数。 | 已注释 | — |
| [0x1664c0](0x1664c0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1664d0](0x1664d0.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1664e0](0x1664e0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1664f0](0x1664f0.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x166500](0x166500.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x166510](0x166510.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x166520](0x166520.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x166530](0x166530.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_M\_swap\` | \_\_basic\_future：交换内部状态。 | 已注释 | — |
| [0x166540](0x166540.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166550](0x166550.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166560](0x166560.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::\~CharReaderBuilder\` | 功能未能确认；本地入口关联外部符号 Json::CharReaderBuilder::\~CharReaderBuilder。 | 外部符号 | — |
| [0x166570](0x166570.c) | \`mmi::log::FourGMonitor::FourGMonitor\` | 构造 FourGMonitor 对象。 | 已注释 | — |
| [0x166580](0x166580.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x166590](0x166590.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result\_base\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1665a0](0x1665a0.c) | \`std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1665b0](0x1665b0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1665c0](0x1665c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1665d0](0x1665d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::destroy&lt;mmi::log::LogManagerClient&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1665e0](0x1665e0.c) | \`std::uniform\_int\_distribution&lt;int&gt;::uniform\_int\_distribution\` | 构造 uniform\_int\_distribution 对象。 | 已注释 | — |
| [0x1665f0](0x1665f0.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x166600](0x166600.c) | \`std::weak\_ptr&lt;mmi::log::LogManagerClient&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x166610](0x166610.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x166620](0x166620.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x166630](0x166630.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x166640](0x166640.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166650](0x166650.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166660](0x166660.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166670](0x166670.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x166680](0x166680.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x166690](0x166690.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1666a0](0x1666a0.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_init\` | 将调用转发给外部函数 std::random\_device::\_M\_init。 | 外部符号 | 调用约定未知 |
| [0x1666b0](0x1666b0.c) | \`std::forward&lt;mmi::log::LogManagerClient\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1666c0](0x1666c0.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1666d0](0x1666d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1666e0](0x1666e0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1666f0](0x1666f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x166700](0x166700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x166710](0x166710.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166720](0x166720.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x166730](0x166730.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166740](0x166740.c) | \`mmi::log::HttpClient::Config::Config\` | 构造 Config 对象。 | 已注释 | — |
| [0x166750](0x166750.c) | \`std::forward&lt;std::\_\_future\_base::\_Result\_base\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166760](0x166760.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x166770](0x166770.c) | \`&lt;EXTERNAL&gt;::curl\_global\_init\` | 将调用转发给外部函数 curl\_global\_init。 | 外部符号 | — |
| [0x166780](0x166780.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::removeMessages\` | 将调用转发给外部函数 mmi::utils::BaseService::removeMessages。 | 外部符号 | — |
| [0x166790](0x166790.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x1667a0](0x1667a0.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1667b0](0x1667b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1667c0](0x1667c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1667d0](0x1667d0.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1667e0](0x1667e0.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1667f0](0x1667f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x166800](0x166800.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166810](0x166810.c) | \`std::\_\_basic\_future&lt;bool&gt;::wait\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166820](0x166820.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x166830](0x166830.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166840](0x166840.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_cleanup\` | 将调用转发给外部函数 curl\_easy\_cleanup。 | 外部符号 | — |
| [0x166850](0x166850.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166860](0x166860.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166870](0x166870.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x166880](0x166880.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x166890](0x166890.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x1668a0](0x1668a0.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1668b0](0x1668b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1668c0](0x1668c0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1668d0](0x1668d0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1668e0](0x1668e0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::emplace\_back&lt;std::\_\_cxx11::string&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1668f0](0x1668f0.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166900](0x166900.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x166910](0x166910.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166920](0x166920.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x166930](0x166930.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166940](0x166940.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x166950](0x166950.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x166960](0x166960.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x166970](0x166970.c) | \`mmi::log::HttpClient::putFile\` | 将调用转交给 putFile，不传入参数。 | 已注释 | — |
| [0x166980](0x166980.c) | \`std::swap&lt;std::\_\_future\_base::\_State\_baseV2\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166990](0x166990.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1669a0](0x1669a0.c) | \`(\*&amp;std::\_\_get\_helper&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;(std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;&amp;))\` | 功能未能确认；可见对 \_\_\_ 的调用。 | 未确认 | — |
| [0x1669b0](0x1669b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;&gt;::destroy&lt;mmi::log::LogRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1669c0](0x1669c0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1669d0](0x1669d0.c) | \`mmi::log::LogService::LogUploadByRetry\` | 将调用转交给 LogUploadByRetry。 | 已注释 | — |
| [0x1669e0](0x1669e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1669f0](0x1669f0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x166a00](0x166a00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x166a10](0x166a10.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166a20](0x166a20.c) | \`std::\_Head\_base&lt;0ul,void(mmi::log::FourGMonitor::\*)(),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x166a30](0x166a30.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166a40](0x166a40.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x166a50](0x166a50.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166a60](0x166a60.c) | \`std::\_\_addressof&lt;std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#1}&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166a70](0x166a70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x166a80](0x166a80.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166a90](0x166a90.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166aa0](0x166aa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166ab0](0x166ab0.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166ac0](0x166ac0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166ad0](0x166ad0.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x166ae0](0x166ae0.c) | \`mmi::log::HttpClient::Config::Config\` | 构造 Config 对象。 | 已注释 | — |
| [0x166af0](0x166af0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x166b00](0x166b00.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x166b10](0x166b10.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1l,1l&gt;,long,true,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166b20](0x166b20.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x166b30](0x166b30.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166b40](0x166b40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x166b50](0x166b50.c) | \`std::error\_condition::category\` | 将调用转交给 category。 | 已注释 | — |
| [0x166b60](0x166b60.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166b70](0x166b70.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x166b80](0x166b80.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x166b90](0x166b90.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x166ba0](0x166ba0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x166bb0](0x166bb0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166bc0](0x166bc0.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166bd0](0x166bd0.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x166be0](0x166be0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x166bf0](0x166bf0.c) | \`mmi::log::LogUpload::clearLogDirectory\` | LogUpload：清除 LogDirectory。 | 已注释 | — |
| [0x166c00](0x166c00.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x166c10](0x166c10.c) | \`std::shared\_ptr&lt;mmi::log::LogRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166c20](0x166c20.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166c30](0x166c30.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x166c40](0x166c40.c) | \`std::function&lt;void(long,long,long,long)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x166c50](0x166c50.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166c60](0x166c60.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x166c70](0x166c70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x166c80](0x166c80.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x166c90](0x166c90.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x166ca0](0x166ca0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x166cb0](0x166cb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x166cc0](0x166cc0.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166cd0](0x166cd0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x166ce0](0x166ce0.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::mersenne\_twister\_engine\` | 构造 mersenne\_twister\_engine 对象。 | 已注释 | — |
| [0x166cf0](0x166cf0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x166d00](0x166d00.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x166d10](0x166d10.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::param\_type\` | 构造 param\_type 对象。 | 已注释 | — |
| [0x166d20](0x166d20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x166d30](0x166d30.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::swap\` | 将调用转发给外部函数 std::\_\_exception\_ptr::exception\_ptr::swap。 | 外部符号 | 调用约定未知 |
| [0x166d40](0x166d40.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x166d50](0x166d50.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166d60](0x166d60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x166d70](0x166d70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x166d80](0x166d80.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166d90](0x166d90.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x166da0](0x166da0.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | tuple：执行赋值操作。 | 已注释 | — |
| [0x166db0](0x166db0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166dc0](0x166dc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166dd0](0x166dd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x166de0](0x166de0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x166df0](0x166df0.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x166e00](0x166e00.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x166e10](0x166e10.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x166e20](0x166e20.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_M\_load\_and\_test\_until\` | 将调用转交给 \_M\_load\_and\_test\_until，不传入参数。 | 已注释 | — |
| [0x166e30](0x166e30.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x166e40](0x166e40.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x166e50](0x166e50.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x166e60](0x166e60.c) | \`std::shared\_ptr&lt;mmi::log::LogManagerClient&gt;::shared\_ptr&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x166e70](0x166e70.c) | \`mmi::log::FourGMonitor::stop\` | 将调用转交给 stop。 | 已注释 | — |
| [0x166e80](0x166e80.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x166e90](0x166e90.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x166ea0](0x166ea0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::HttpClientUtil::getSk\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 mmi::utils::HttpClientUtil::getSk\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x166eb0](0x166eb0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x166ec0](0x166ec0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x166ed0](0x166ed0.c) | \`std::\_\_addressof&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166ee0](0x166ee0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x166ef0](0x166ef0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x166f00](0x166f00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x166f10](0x166f10.c) | \`&lt;EXTERNAL&gt;::curl\_global\_cleanup\` | 将调用转发给外部函数 curl\_global\_cleanup。 | 外部符号 | — |
| [0x166f20](0x166f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x166f30](0x166f30.c) | \`std::enable\_shared\_from\_this&lt;mmi::log::LogManagerClient&gt;::\_M\_weak\_assign&lt;mmi::log::LogManagerClient&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166f40](0x166f40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x166f50](0x166f50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x166f60](0x166f60.c) | \`std::\_\_weak\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x166f70](0x166f70.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x166f80](0x166f80.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166f90](0x166f90.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166fa0](0x166fa0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166fb0](0x166fb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x166fc0](0x166fc0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166fd0](0x166fd0.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x166fe0](0x166fe0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x166ff0](0x166ff0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x167000](0x167000.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167010](0x167010.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x167020](0x167020.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x167030](0x167030.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167040](0x167040.c) | \`std::function&lt;bool(std::shared\_ptr&lt;mmi::utils::Message&gt;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x167050](0x167050.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x167060](0x167060.c) | \`std::\_\_introsort\_loop&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,long,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167070](0x167070.c) | \`std::atomic&lt;unsigned\_int&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x167080](0x167080.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x167090](0x167090.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1670a0](0x1670a0.c) | \`\_\_gnu\_cxx::\_\_ops::\_Val\_less\_iter::operator()\` | \_Val\_less\_iter：执行函数调用运算。 | 已注释 | — |
| [0x1670b0](0x1670b0.c) | \`std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1670c0](0x1670c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1670d0](0x1670d0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1670e0](0x1670e0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x1670f0](0x1670f0.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x167100](0x167100.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x167110](0x167110.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x167120](0x167120.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x167130](0x167130.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 将调用转发给外部函数 std::ofstream::close。 | 外部符号 | 调用约定未知 |
| [0x167140](0x167140.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x167150](0x167150.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x167160](0x167160.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x167170](0x167170.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x167180](0x167180.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x167190](0x167190.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1671a0](0x1671a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1671b0](0x1671b0.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x1671c0](0x1671c0.c) | \`std::\_\_invoke\_impl&lt;void,void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1671d0](0x1671d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1671e0](0x1671e0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1671f0](0x1671f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x167200](0x167200.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x167210](0x167210.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x167220](0x167220.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x167230](0x167230.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x167240](0x167240.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x167250](0x167250.c) | \`std::thread::operator=\` | thread：执行赋值操作。 | 已注释 | — |
| [0x167260](0x167260.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x167270](0x167270.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x167280](0x167280.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167290](0x167290.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 将调用转发给外部函数 std::thread::detach。 | 外部符号 | 调用约定未知 |
| [0x1672a0](0x1672a0.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1672b0](0x1672b0.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1672c0](0x1672c0.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1672d0](0x1672d0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 将调用转发给外部函数 std::ifstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x1672e0](0x1672e0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1672f0](0x1672f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x167300](0x167300.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x167310](0x167310.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::\~exception\_ptr\` | 功能未能确认；本地入口关联外部符号 std::\_\_exception\_ptr::exception\_ptr::\~exception\_ptr。 | 外部符号 | — |
| [0x167320](0x167320.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167330](0x167330.c) | \`std::call\_once(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#2}::operator.cast.to.function.pointer\` | 功能未能确认；可见对 lambda、operator\_cast\_to\_function\_pointer 的调用。 | 未确认 | — |
| [0x167340](0x167340.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x167350](0x167350.c) | \`std::forward&lt;\_IO\_FILE\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167360](0x167360.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x167370](0x167370.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x167380](0x167380.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167390](0x167390.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x1673a0](0x1673a0.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1673b0](0x1673b0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1673c0](0x1673c0.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1673d0](0x1673d0.c) | \`std::move&lt;std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1673e0](0x1673e0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1673f0](0x1673f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x167400](0x167400.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x167410](0x167410.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x167420](0x167420.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x167430](0x167430.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x167440](0x167440.c) | \`&lt;EXTERNAL&gt;::Json::Value::isInt\` | 将调用转发给外部函数 Json::Value::isInt。 | 外部符号 | 调用约定未知 |
| [0x167450](0x167450.c) | \`mmi::log::LogUpload::getInstance\` | 将调用转交给 getInstance，不传入参数。 | 已注释 | — |
| [0x167460](0x167460.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x167470](0x167470.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 将调用转发给外部函数 gethostname。 | 外部符号 | 调用约定未知 |
| [0x167480](0x167480.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x167490](0x167490.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1674a0](0x1674a0.c) | \`&lt;EXTERNAL&gt;::popen\` | 将调用转发给外部函数 popen。 | 外部符号 | 调用约定未知 |
| [0x1674b0](0x1674b0.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1674c0](0x1674c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1674d0](0x1674d0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1674e0](0x1674e0.c) | \`std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x1674f0](0x1674f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167500](0x167500.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x167510](0x167510.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x167520](0x167520.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x167530](0x167530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::construct&lt;mmi::log::LogRpcClientListener,mmi::log::LogManagerClient\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x167540](0x167540.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x167550](0x167550.c) | \`std::\_\_future\_base::\_State\_baseV2::wait\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167560](0x167560.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x167570](0x167570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x167580](0x167580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x167590](0x167590.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 将调用转发给外部函数 mmi::utils::BaseService::start。 | 外部符号 | 调用约定未知 |
| [0x1675a0](0x1675a0.c) | \`std::move&lt;std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1675b0](0x1675b0.c) | \`std::initializer\_list&lt;std::\_\_cxx11::string&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x1675c0](0x1675c0.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::steady\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x1675d0](0x1675d0.c) | \`&lt;EXTERNAL&gt;::std::ios::\_M\_setstate\` | 将调用转发给外部函数 std::ios::\_M\_setstate。 | 外部符号 | — |
| [0x1675e0](0x1675e0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1675f0](0x1675f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x167600](0x167600.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x167610](0x167610.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_future\_error\` | 将调用转发给外部函数 std::\_\_throw\_future\_error。 | 外部符号 | 调用约定未知 |
| [0x167620](0x167620.c) | \`std::forward&lt;std::\_\_future\_base::\_State\_baseV2\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167630](0x167630.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x167640](0x167640.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167650](0x167650.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x167660](0x167660.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x167670](0x167670.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x167680](0x167680.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167690](0x167690.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1676a0](0x1676a0.c) | \`mmi::log::LogUpload::getFileSize\` | 将调用转交给 getFileSize。 | 已注释 | — |
| [0x1676b0](0x1676b0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1676c0](0x1676c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::SignatureUtil::hmaSha1Base64\` | 将调用转发给外部函数 mmi::utils::SignatureUtil::hmaSha1Base64。 | 外部符号 | 调用约定未知 |
| [0x1676d0](0x1676d0.c) | \`std::\_Construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1676e0](0x1676e0.c) | \`mmi::log::LogService::LogUploadByUser\` | 将调用转交给 LogUploadByUser，不传入参数。 | 已注释 | — |
| [0x1676f0](0x1676f0.c) | \`std::operator&lt;\` | std：比较两个值的先后次序。 | 已注释 | 调用约定未知 |
| [0x167700](0x167700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167710](0x167710.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x167720](0x167720.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x167730](0x167730.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167740](0x167740.c) | \`&lt;EXTERNAL&gt;::std::logic\_error::logic\_error\` | 将调用转发给外部函数 std::logic\_error::logic\_error。 | 外部符号 | — |
| [0x167750](0x167750.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x167760](0x167760.c) | \`mmi::log::StatCollector::collectProcVmstat\` | 将调用转交给 collectProcVmstat。 | 已注释 | — |
| [0x167770](0x167770.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x167780](0x167780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x167790](0x167790.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 功能未能确认；本地入口关联外部符号 Json::StreamWriterBuilder::\~StreamWriterBuilder。 | 外部符号 | — |
| [0x1677a0](0x1677a0.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x1677b0](0x1677b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1677c0](0x1677c0.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1677d0](0x1677d0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1677e0](0x1677e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1677f0](0x1677f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167800](0x167800.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x167810](0x167810.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_setopt\` | 将调用转发给外部函数 curl\_easy\_setopt。 | 外部符号 | — |
| [0x167820](0x167820.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167830](0x167830.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167840](0x167840.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167850](0x167850.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x167860](0x167860.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x167870](0x167870.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x167880](0x167880.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167890](0x167890.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1678a0](0x1678a0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1678b0](0x1678b0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1678c0](0x1678c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1678d0](0x1678d0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1678e0](0x1678e0.c) | \`mmi::log::LogUpload::cleanupTempFiles\` | 将调用转交给 cleanupTempFiles。 | 已注释 | — |
| [0x1678f0](0x1678f0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x167900](0x167900.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167910](0x167910.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x167920](0x167920.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x167930](0x167930.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x167940](0x167940.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x167950](0x167950.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x167960](0x167960.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x167970](0x167970.c) | \`mmi::log::LogService::getBrandInfo\` | 将调用转交给 getBrandInfo。 | 已注释 | — |
| [0x167980](0x167980.c) | \`std::\_\_atomic\_base&lt;int&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x167990](0x167990.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1679a0](0x1679a0.c) | \`mmi::log::LogService::getSourceName\` | 将调用转交给 getSourceName，不传入参数。 | 已注释 | — |
| [0x1679b0](0x1679b0.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x1679c0](0x1679c0.c) | \`mmi::log::JsonFileInfo::JsonFileInfo\` | 构造 JsonFileInfo 对象。 | 已注释 | — |
| [0x1679d0](0x1679d0.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1679e0](0x1679e0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1679f0](0x1679f0.c) | \`std::function&lt;void(long,long,long,long)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x167a00](0x167a00.c) | \`mmi::log::LogManagerClient::LogManagerClient\` | 构造 LogManagerClient 对象。 | 已注释 | — |
| [0x167a10](0x167a10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x167a20](0x167a20.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x167a30](0x167a30.c) | \`mmi::log::LogUpload::packageCMD\` | 将调用转交给 packageCMD。 | 已注释 | — |
| [0x167a40](0x167a40.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x167a50](0x167a50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x167a60](0x167a60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167a70](0x167a70.c) | \`std::\_\_addressof&lt;std::\_\_cxx11::string&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167a80](0x167a80.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167a90](0x167a90.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x167aa0](0x167aa0.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167ab0](0x167ab0.c) | \`mmi::log::StatCollector::collectLoadavg\` | 将调用转交给 collectLoadavg。 | 已注释 | — |
| [0x167ac0](0x167ac0.c) | \`std::\_\_distance&lt;std::\_\_cxx11::string\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167ad0](0x167ad0.c) | \`&lt;EXTERNAL&gt;::std::locale::\~locale\` | 功能未能确认；本地入口关联外部符号 std::locale::\~locale。 | 外部符号 | — |
| [0x167ae0](0x167ae0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x167af0](0x167af0.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x167b00](0x167b00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x167b10](0x167b10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167b20](0x167b20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x167b30](0x167b30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x167b40](0x167b40.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x167b50](0x167b50.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x167b60](0x167b60.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x167b70](0x167b70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x167b80](0x167b80.c) | \`std::random\_device::operator()\` | random\_device：执行函数调用运算。 | 已注释 | — |
| [0x167b90](0x167b90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x167ba0](0x167ba0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x167bb0](0x167bb0.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\_Result\` | 构造 \_Result 对象。 | 已注释 | — |
| [0x167bc0](0x167bc0.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167bd0](0x167bd0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x167be0](0x167be0.c) | \`mmi::log::HttpClient::Response::Response\` | 构造 Response 对象。 | 已注释 | — |
| [0x167bf0](0x167bf0.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x167c00](0x167c00.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x167c10](0x167c10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x167c20](0x167c20.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x167c30](0x167c30.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x167c40](0x167c40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x167c50](0x167c50.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x167c60](0x167c60.c) | \`std::\_\_future\_base::\_State\_baseV2::\~\_State\_baseV2\` | 析构 \_State\_baseV2 对象。 | 已注释 | — |
| [0x167c70](0x167c70.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 Json::Value::asString\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x167c80](0x167c80.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167c90](0x167c90.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x167ca0](0x167ca0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x167cb0](0x167cb0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167cc0](0x167cc0.c) | \`mmi::log::HttpClient::performRequest\` | 将调用转交给 performRequest。 | 已注释 | — |
| [0x167cd0](0x167cd0.c) | \`&lt;EXTERNAL&gt;::strftime\` | 将调用转发给外部函数 strftime。 | 外部符号 | 调用约定未知 |
| [0x167ce0](0x167ce0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x167cf0](0x167cf0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x167d00](0x167d00.c) | \`std::\_\_get\_helper&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167d10](0x167d10.c) | \`mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x167d20](0x167d20.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x167d30](0x167d30.c) | \`std::error\_code::category\` | 将调用转交给 category。 | 已注释 | — |
| [0x167d40](0x167d40.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167d50](0x167d50.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x167d60](0x167d60.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x167d70](0x167d70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x167d80](0x167d80.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167d90](0x167d90.c) | \`mmi::log::FourGMonitor::\~FourGMonitor\` | 析构 FourGMonitor 对象。 | 已注释 | — |
| [0x167da0](0x167da0.c) | \`std::error\_condition::value\` | 将调用转交给 value。 | 已注释 | — |
| [0x167db0](0x167db0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x167dc0](0x167dc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x167dd0](0x167dd0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::\_\_cxx11::string\_const\*,std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167de0](0x167de0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x167df0](0x167df0.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167e00](0x167e00.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167e10](0x167e10.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x167e20](0x167e20.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x167e30](0x167e30.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x167e40](0x167e40.c) | \`std::future&lt;bool&gt;::future\` | 构造 future 对象。 | 已注释 | — |
| [0x167e50](0x167e50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x167e60](0x167e60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x167e70](0x167e70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x167e80](0x167e80.c) | \`mmi::log::LogUpload::isUploading\` | 将调用转交给 isUploading。 | 已注释 | — |
| [0x167e90](0x167e90.c) | \`mmi::log::LogManagerClient::onRpcNotify\` | LogManagerClient：处理 RpcNotify 事件。 | 已注释 | — |
| [0x167ea0](0x167ea0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x167eb0](0x167eb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x167ec0](0x167ec0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167ed0](0x167ed0.c) | \`&lt;EXTERNAL&gt;::Json::parseFromStream\` | 将调用转发给外部函数 Json::parseFromStream。 | 外部符号 | 调用约定未知 |
| [0x167ee0](0x167ee0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x167ef0](0x167ef0.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x167f00](0x167f00.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;int,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x167f10](0x167f10.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x167f20](0x167f20.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x167f30](0x167f30.c) | \`std::\_\_unguarded\_partition\_pivot&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x167f40](0x167f40.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_Head\_base&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x167f50](0x167f50.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167f60](0x167f60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x167f70](0x167f70.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x167f80](0x167f80.c) | \`std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x167f90](0x167f90.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x167fa0](0x167fa0.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\_M\_join\` | 将调用转交给 \_M\_join。 | 已注释 | — |
| [0x167fb0](0x167fb0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x167fc0](0x167fc0.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::equal\` | 将调用转交给 equal。 | 已注释 | — |
| [0x167fd0](0x167fd0.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x167fe0](0x167fe0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167ff0](0x167ff0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168000](0x168000.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x168010](0x168010.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168020](0x168020.c) | \`std::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x168030](0x168030.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000000000l&gt;,double,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x168040](0x168040.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::empty\` | vector：判断是否为空。 | 已注释 | — |
| [0x168050](0x168050.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168060](0x168060.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x168070](0x168070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x168080](0x168080.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x168090](0x168090.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1680a0](0x1680a0.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1680b0](0x1680b0.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_set\_retrieved\_flag\` | 将调用转交给 \_M\_set\_retrieved\_flag。 | 已注释 | — |
| [0x1680c0](0x1680c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1680d0](0x1680d0.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1680e0](0x1680e0.c) | \`std::function&lt;void(long,long,long,long)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1680f0](0x1680f0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x168100](0x168100.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168110](0x168110.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x168120](0x168120.c) | \`std::\_\_future\_base::\_State\_baseV2::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x168130](0x168130.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x168140](0x168140.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168150](0x168150.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x168160](0x168160.c) | \`mmi::log::StatCollector::collectAll\` | 将调用转交给 collectAll。 | 已注释 | — |
| [0x168170](0x168170.c) | \`&lt;EXTERNAL&gt;::std::future\_error::\~future\_error\` | 功能未能确认；本地入口关联外部符号 std::future\_error::\~future\_error。 | 外部符号 | — |
| [0x168180](0x168180.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168190](0x168190.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1681a0](0x1681a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1681b0](0x1681b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1681c0](0x1681c0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 将调用转交给 \_S\_propagate\_on\_copy\_assign，不传入参数。 | 已注释 | — |
| [0x1681d0](0x1681d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::construct&lt;mmi::log::LogManagerClient&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1681e0](0x1681e0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1681f0](0x1681f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x168200](0x168200.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168210](0x168210.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x168220](0x168220.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168230](0x168230.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x168240](0x168240.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x168250](0x168250.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,std::\_\_cxx11::string\*,std::\_\_cxx11::string\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x168260](0x168260.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x168270](0x168270.c) | \`std::\_\_cxx11::to\_string\` | 将调用转交给 to\_string。 | 已注释 | — |
| [0x168280](0x168280.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168290](0x168290.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1682a0](0x1682a0.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1682b0](0x1682b0.c) | \`std::\_\_invoke\_impl&lt;void,void(std::thread::\*)(),std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1682c0](0x1682c0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1682d0](0x1682d0.c) | \`std::\_Head\_base&lt;0ul,mmi::log::HttpClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1682e0](0x1682e0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1682f0](0x1682f0.c) | \`mmi::log::JsonFileInfo::\~JsonFileInfo\` | 析构 JsonFileInfo 对象。 | 已注释 | — |
| [0x168300](0x168300.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x168310](0x168310.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x168320](0x168320.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x168330](0x168330.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x168340](0x168340.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x168350](0x168350.c) | \`mmi::log::HttpClient::Response::\~Response\` | 析构 Response 对象。 | 已注释 | — |
| [0x168360](0x168360.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x168370](0x168370.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x168380](0x168380.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x168390](0x168390.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1683a0](0x1683a0.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::log::HttpClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1683b0](0x1683b0.c) | \`std::operator&amp;=\` | 功能未能确认。 | 未确认 | — |
| [0x1683c0](0x1683c0.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x1683d0](0x1683d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1683e0](0x1683e0.c) | \`std::move&lt;std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1683f0](0x1683f0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168400](0x168400.c) | \`std::\_\_addressof&lt;std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#1}&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x168410](0x168410.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x168420](0x168420.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_Optional\_base&lt;mmi::mmi\_error\_t,false&gt;\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x168430](0x168430.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x168440](0x168440.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x168450](0x168450.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x168460](0x168460.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x168470](0x168470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x168480](0x168480.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168490](0x168490.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1684a0](0x1684a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1684b0](0x1684b0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x1684c0](0x1684c0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 将调用转发给外部函数 std::ifstream::ifstream。 | 外部符号 | — |
| [0x1684d0](0x1684d0.c) | \`std::chrono::\_V2::system\_clock::to\_time\_t\` | 将调用转交给 to\_time\_t。 | 已注释 | — |
| [0x1684e0](0x1684e0.c) | \`mmi::log::HttpClient::initCurl\` | HttpClient：初始化 Curl。 | 已注释 | — |
| [0x1684f0](0x1684f0.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x168500](0x168500.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x168510](0x168510.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x168520](0x168520.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x168530](0x168530.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x168540](0x168540.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168550](0x168550.c) | \`std::\_\_unguarded\_linear\_insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Val\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168560](0x168560.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x168570](0x168570.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x168580](0x168580.c) | \`std::enable\_shared\_from\_this&lt;mmi::log::LogManagerClient&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x168590](0x168590.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1685a0](0x1685a0.c) | \`mmi::log::LogUpload::uploadPackage\` | 将调用转交给 uploadPackage。 | 已注释 | — |
| [0x1685b0](0x1685b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1685c0](0x1685c0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1685d0](0x1685d0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1685e0](0x1685e0.c) | \`std::shared\_ptr&lt;mmi::log::LogManagerClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1685f0](0x1685f0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x168600](0x168600.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x168610](0x168610.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x168620](0x168620.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x168630](0x168630.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x168640](0x168640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x168650](0x168650.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x168660](0x168660.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x168670](0x168670.c) | \`std::default\_delete&lt;mmi::log::HttpClient&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x168680](0x168680.c) | \`std::atomic&lt;int&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x168690](0x168690.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1686a0](0x1686a0.c) | \`std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1686b0](0x1686b0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x1686c0](0x1686c0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1686d0](0x1686d0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x1686e0](0x1686e0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1686f0](0x1686f0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168700](0x168700.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x168710](0x168710.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x168720](0x168720.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168730](0x168730.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168740](0x168740.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x168750](0x168750.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x168760](0x168760.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::setError\` | CFSharedState：设置 Error。 | 已注释 | — |
| [0x168770](0x168770.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x168780](0x168780.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_getinfo\` | 将调用转发给外部函数 curl\_easy\_getinfo。 | 外部符号 | — |
| [0x168790](0x168790.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1687a0](0x1687a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1687b0](0x1687b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1687c0](0x1687c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1687d0](0x1687d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1687e0](0x1687e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1687f0](0x1687f0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x168800](0x168800.c) | \`std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x168810](0x168810.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 将调用转发给外部函数 std::\_\_exception\_ptr::exception\_ptr::exception\_ptr。 | 外部符号 | — |
| [0x168820](0x168820.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x168830](0x168830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x168840](0x168840.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x168850](0x168850.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x168860](0x168860.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x168870](0x168870.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x168880](0x168880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x168890](0x168890.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1688a0](0x1688a0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1688b0](0x1688b0.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1688c0](0x1688c0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::power::IPowerManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1688d0](0x1688d0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x1688e0](0x1688e0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1688f0](0x1688f0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168900](0x168900.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x168910](0x168910.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x168920](0x168920.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x168930](0x168930.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x168940](0x168940.c) | \`std::move&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168950](0x168950.c) | \`std::chrono::time\_point\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x168960](0x168960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x168970](0x168970.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x168980](0x168980.c) | \`std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x168990](0x168990.c) | \`mmi::log::LogService::\~LogService\` | 析构 LogService 对象。 | 已注释 | — |
| [0x1689a0](0x1689a0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1689b0](0x1689b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1689c0](0x1689c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogManagerClient&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1689d0](0x1689d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1689e0](0x1689e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1689f0](0x1689f0.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x168a00](0x168a00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x168a10](0x168a10.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168a20](0x168a20.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x168a30](0x168a30.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 将调用转发给外部函数 mmi::utils::BaseService::BaseService。 | 外部符号 | — |
| [0x168a40](0x168a40.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x168a50](0x168a50.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x168a60](0x168a60.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168a70](0x168a70.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x168a80](0x168a80.c) | \`(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;std::forward&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*)&gt;(std::remove\_reference&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*)&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x168a90](0x168a90.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x168aa0](0x168aa0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168ab0](0x168ab0.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x168ac0](0x168ac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x168ad0](0x168ad0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x168ae0](0x168ae0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x168af0](0x168af0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x168b00](0x168b00.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168b10](0x168b10.c) | \`mmi::log::ILogManagerClient::ILogManagerClient\` | 构造 ILogManagerClient 对象。 | 已注释 | — |
| [0x168b20](0x168b20.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::log::LogManagerClient&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168b30](0x168b30.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168b40](0x168b40.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168b50](0x168b50.c) | \`std::chrono::operator&lt;=\` | 功能未能确认。 | 未确认 | — |
| [0x168b60](0x168b60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x168b70](0x168b70.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x168b80](0x168b80.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168b90](0x168b90.c) | \`std::\_\_cxx11::string::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x168ba0](0x168ba0.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x168bb0](0x168bb0.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::b\` | 将调用转交给 b。 | 已注释 | — |
| [0x168bc0](0x168bc0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x168bd0](0x168bd0.c) | \`mmi::log::LogService::postRequestGetRegion\` | 将调用转交给 postRequestGetRegion。 | 已注释 | — |
| [0x168be0](0x168be0.c) | \`std::forward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168bf0](0x168bf0.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x168c00](0x168c00.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x168c10](0x168c10.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x168c20](0x168c20.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168c30](0x168c30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x168c40](0x168c40.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x168c50](0x168c50.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x168c60](0x168c60.c) | \`mmi::log::LogService::sendLogUploadResultTo4G\` | LogService：发送 LogUploadResultTo4G。 | 已注释 | — |
| [0x168c70](0x168c70.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x168c80](0x168c80.c) | \`std::thread::thread&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x168c90](0x168c90.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x168ca0](0x168ca0.c) | \`std::make\_exception\_ptr&lt;std::future\_error&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x168cb0](0x168cb0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x168cc0](0x168cc0.c) | \`std::\_\_niter\_base&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168cd0](0x168cd0.c) | \`mmi::log::LogUpload::setUploadinfo\` | LogUpload：设置 Uploadinfo。 | 已注释 | — |
| [0x168ce0](0x168ce0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x168cf0](0x168cf0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x168d00](0x168d00.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_destruct\` | 将调用转交给 \_M\_destruct。 | 已注释 | — |
| [0x168d10](0x168d10.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Message&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168d20](0x168d20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x168d30](0x168d30.c) | \`std::tuple&lt;\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::tuple&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x168d40](0x168d40.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x168d50](0x168d50.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x168d60](0x168d60.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x168d70](0x168d70.c) | \`mmi::log::StatCollector::getCurrentTime\[abi:cxx11\]\` | 将调用转交给 getCurrentTime\_abi\_cxx11\_。 | 已注释 | — |
| [0x168d80](0x168d80.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x168d90](0x168d90.c) | \`std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::ostreambuf\_iterator\` | 构造 ostreambuf\_iterator 对象。 | 已注释 | — |
| [0x168da0](0x168da0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x168db0](0x168db0.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168dc0](0x168dc0.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator\*\` | 解引用 istreambuf\_iterator 以访问所指对象。 | 已注释 | — |
| [0x168dd0](0x168dd0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168de0](0x168de0.c) | \`std::move&lt;std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168df0](0x168df0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x168e00](0x168e00.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x168e10](0x168e10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x168e20](0x168e20.c) | \`std::\_\_atomic\_base&lt;unsigned\_int&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x168e30](0x168e30.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168e40](0x168e40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x168e50](0x168e50.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x168e60](0x168e60.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_initialize\_dispatch&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x168e70](0x168e70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x168e80](0x168e80.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x168e90](0x168e90.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x168ea0](0x168ea0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;&gt;::construct&lt;mmi::log::LogRpcClientListener,mmi::log::LogManagerClient\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168eb0](0x168eb0.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x168ec0](0x168ec0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogManagerClient&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x168ed0](0x168ed0.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168ee0](0x168ee0.c) | \`&lt;EXTERNAL&gt;::std::ios::fill\` | 将调用转发给外部函数 std::ios::fill。 | 外部符号 | 调用约定未知 |
| [0x168ef0](0x168ef0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x168f00](0x168f00.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168f10](0x168f10.c) | \`mmi::log::StatCollector::StatCollector\` | 构造 StatCollector 对象。 | 已注释 | — |
| [0x168f20](0x168f20.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x168f30](0x168f30.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168f40](0x168f40.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x168f50](0x168f50.c) | \`&lt;EXTERNAL&gt;::std::use\_facet&lt;std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::use\_facet。 | 外部符号 | 调用约定未知 |
| [0x168f60](0x168f60.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x168f70](0x168f70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x168f80](0x168f80.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168f90](0x168f90.c) | \`std::forward&lt;std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168fa0](0x168fa0.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x168fb0](0x168fb0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x168fc0](0x168fc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x168fd0](0x168fd0.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x168fe0](0x168fe0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x168ff0](0x168ff0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x169000](0x169000.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 将调用转发给外部函数 Json::Value::operator\[\]。 | 外部符号 | 调用约定未知 |
| [0x169010](0x169010.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x169020](0x169020.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x169030](0x169030.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x169040](0x169040.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x169050](0x169050.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::a\` | 将调用转交给 a。 | 已注释 | — |
| [0x169060](0x169060.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x169070](0x169070.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x169080](0x169080.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x169090](0x169090.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1690a0](0x1690a0.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1690b0](0x1690b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1690c0](0x1690c0.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1690d0](0x1690d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1690e0](0x1690e0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x1690f0](0x1690f0.c) | \`std::weak\_ptr&lt;mmi::log::ILogManagerClient&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x169100](0x169100.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;bool&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x169110](0x169110.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169120](0x169120.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x169130](0x169130.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x169140](0x169140.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x169150](0x169150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x169160](0x169160.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x169170](0x169170.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169180](0x169180.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169190](0x169190.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1691a0](0x1691a0.c) | \`mmi::log::HttpClient::\~HttpClient\` | 析构 HttpClient 对象。 | 已注释 | — |
| [0x1691b0](0x1691b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1691c0](0x1691c0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1691d0](0x1691d0.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1691e0](0x1691e0.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1691f0](0x1691f0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x169200](0x169200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x169210](0x169210.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x169220](0x169220.c) | \`std::\_Head\_base&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x169230](0x169230.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169240](0x169240.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x169250](0x169250.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x169260](0x169260.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x169270](0x169270.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x169280](0x169280.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169290](0x169290.c) | \`std::shared\_ptr&lt;mmi::log::ILogManagerClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1692a0](0x1692a0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1692b0](0x1692b0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1692c0](0x1692c0.c) | \`mmi::log::LogService::getIMEI\` | 将调用转交给 getIMEI。 | 已注释 | — |
| [0x1692d0](0x1692d0.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1692e0](0x1692e0.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1692f0](0x1692f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x169300](0x169300.c) | \`mmi::log::StatCollector::collectInterrupts\` | 将调用转交给 collectInterrupts。 | 已注释 | — |
| [0x169310](0x169310.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x169320](0x169320.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x169330](0x169330.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169340](0x169340.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result\_base\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x169350](0x169350.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x169360](0x169360.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x169370](0x169370.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x169380](0x169380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x169390](0x169390.c) | \`&lt;EXTERNAL&gt;::std::\_\_future\_base::\_Result\_base::\_Result\_base\` | 将调用转发给外部函数 std::\_\_future\_base::\_Result\_base::\_Result\_base。 | 外部符号 | — |
| [0x1693a0](0x1693a0.c) | \`&lt;EXTERNAL&gt;::std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转发给外部函数 std::time\_put::put。 | 外部符号 | — |
| [0x1693b0](0x1693b0.c) | \`mmi::log::UploadConfig::UploadConfig\` | 构造 UploadConfig 对象。 | 已注释 | — |
| [0x1693c0](0x1693c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1693d0](0x1693d0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1693e0](0x1693e0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1693f0](0x1693f0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x169400](0x169400.c) | \`std::\_Head\_base&lt;0ul,mmi::log::HttpClient\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x169410](0x169410.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x169420](0x169420.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x169430](0x169430.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x169440](0x169440.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x169450](0x169450.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169460](0x169460.c) | \`&lt;EXTERNAL&gt;::std::logic\_error::logic\_error\` | 将调用转发给外部函数 std::logic\_error::logic\_error。 | 外部符号 | — |
| [0x169470](0x169470.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x169480](0x169480.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x169490](0x169490.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1694a0](0x1694a0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x1694b0](0x1694b0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1694c0](0x1694c0.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1694d0](0x1694d0.c) | \`std::shared\_ptr&lt;mmi::log::ILogManagerClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1694e0](0x1694e0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isNull\` | 将调用转发给外部函数 Json::Value::isNull。 | 外部符号 | 调用约定未知 |
| [0x1694f0](0x1694f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all\` | 将调用转发给外部函数 std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all。 | 外部符号 | 调用约定未知 |
| [0x169500](0x169500.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169510](0x169510.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x169520](0x169520.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x169530](0x169530.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x169540](0x169540.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x169550](0x169550.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x169560](0x169560.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x169570](0x169570.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x169580](0x169580.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169590](0x169590.c) | \`std::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x1695a0](0x1695a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1695b0](0x1695b0.c) | \`std::forward&lt;long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1695c0](0x1695c0.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x1695d0](0x1695d0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1695e0](0x1695e0.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x1695f0](0x1695f0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x169600](0x169600.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169610](0x169610.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::registerProperty。 | 外部符号 | 调用约定未知 |
| [0x169620](0x169620.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169630](0x169630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x169640](0x169640.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::log::HttpClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x169650](0x169650.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x169660](0x169660.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x169670](0x169670.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::seed\` | 将调用转交给 seed。 | 已注释 | — |
| [0x169680](0x169680.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_M\_get\_result\` | 将调用转交给 \_M\_get\_result。 | 已注释 | — |
| [0x169690](0x169690.c) | \`mmi::log::LogUpload::buildSignParamString\[abi:cxx11\]\` | 将调用转交给 buildSignParamString\_abi\_cxx11\_。 | 已注释 | — |
| [0x1696a0](0x1696a0.c) | \`std::future&lt;bool&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x1696b0](0x1696b0.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1696c0](0x1696c0.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x1696d0](0x1696d0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | \_\_uniq\_ptr\_impl：执行赋值操作。 | 已注释 | — |
| [0x1696e0](0x1696e0.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x1696f0](0x1696f0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x169700](0x169700.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x169710](0x169710.c) | \`std::swap&lt;mmi::log::HttpClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x169720](0x169720.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_strerror\` | 将调用转发给外部函数 curl\_easy\_strerror。 | 外部符号 | — |
| [0x169750](0x169750.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x169768](0x169768.c) | \`FUN\_00169768\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x169798](0x169798.c) | \`FUN\_00169798\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1697d0](0x1697d0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00169768。 | 未确认 | — |
| [0x169818](0x169818.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x16981c](0x16981c.c) | \`FUN\_0016981c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x16983c](0x16983c.c) | \`FUN\_0016983c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x169878](0x169878.c) | \`FUN\_00169878\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x1698b4](0x1698b4.c) | \`FUN\_001698b4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1698e4](0x1698e4.c) | \`FUN\_001698e4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x169914](0x169914.c) | \`FUN\_00169914\` | 功能未能确认。 | 未确认 | — |
| [0x169950](0x169950.c) | \`FUN\_00169950\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x169980](0x169980.c) | \`FUN\_00169980\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x1699cc](0x1699cc.c) | \`FUN\_001699cc\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x169a1c](0x169a1c.c) | \`mmi::log::LogService::initLogDirectories\` | LogService：初始化 LogDirectories。 | 已注释 | — |
| [0x169ce8](0x169ce8.c) | \`mmi::log::LogService::getSourceFromPid\` | LogService：读取 SourceFromPid。 | 已注释 | — |
| [0x169d7c](0x169d7c.c) | \`mmi::log::LogService::getFilePath\[abi:cxx11\]\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x169fe8](0x169fe8.c) | \`mmi::log::LogService::getSourceName\` | LogService：读取 SourceName。 | 已注释 | — |
| [0x16a05c](0x16a05c.c) | \`mmi::log::LogService::getTimestamp\[abi:cxx11\]\` | 功能未能确认；可见对 std::chrono::\_V2::system\_clock::now、std::chrono::\_V2::system\_clock::to\_time\_t 的调用。 | 未确认 | — |
| [0x16a19c](0x16a19c.c) | \`mmi::log::LogService::writeLogToFile\` | LogService：写入 LogToFile。 | 已注释 | — |
| [0x16a3f8](0x16a3f8.c) | \`mmi::log::LogService::getVinNumber\` | LogService：读取 VinNumber。 | 已注释 | — |
| [0x16a500](0x16a500.c) | \`mmi::log::LogService::getIMEI\` | LogService：读取 IMEI。 | 已注释 | — |
| [0x16a608](0x16a608.c) | \`mmi::log::LogService::getBrandInfo\` | LogService：读取 BrandInfo。 | 已注释 | — |
| [0x16a7d0](0x16a7d0.c) | \`mmi::log::LogService::getRegionFrom4G\` | 功能未能确认；记录 log\_service 日志“send ADV\_PID\_LOG\_REQUEST\_4G\_REGION message.”。 | 未确认 | — |
| [0x16a8a4](0x16a8a4.c) | \`mmi::log::LogService::forceExecuteLogrotate\` | 调用 system 并返回其结果。 | 已注释 | — |
| [0x16a8c8](0x16a8c8.c) | \`mmi::log::LogService::sentLogUploadDoneToMCU\` | 功能未能确认；记录 log\_service 日志“send ADV\_PID\_LOG\_SOC\_NOTIFY\_MCU\_UPLOAD\_DONE message.”。 | 未确认 | — |
| [0x16a998](0x16a998.c) | \`mmi::log::LogService::sendLogUploadResultTo4G\` | LogService：发送 LogUploadResultTo4G。 | 已注释 | — |
| [0x16aaa0](0x16aaa0.c) | \`mmi::log::LogService::onMessageReceived\` | LogService：处理 MessageReceived 事件。 | 已注释 | — |
| [0x16ab68](0x16ab68.c) | \`FUN\_0016ab68\` | 直接返回常量 1。 | 已注释 | — |
| [0x16ab80](0x16ab80.c) | \`mmi::log::LogService::onCPProperty\` | LogService：处理 CPProperty 事件。 | 已注释 | — |
| [0x16b3c0](0x16b3c0.c) | \`mmi::log::LogService::onRpcRequest\` | LogService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x16b830](0x16b830.c) | \`mmi::log::LogService::LogService\` | 构造 LogService 对象。 | 已注释 | — |
| [0x16ba68](0x16ba68.c) | \`mmi::log::LogService::\~LogService\` | 析构 LogService 对象。 | 已注释 | — |
| [0x16baec](0x16baec.c) | \`mmi::log::LogService::\~LogService\` | 析构 LogService 对象。 | 已注释 | — |
| [0x16bb14](0x16bb14.c) | \`mmi::log::LogService::start\` | 功能未能确认；记录 log\_service 日志“LogService::start”。 | 未确认 | — |
| [0x16bc50](0x16bc50.c) | \`mmi::log::LogService::stop\` | 功能未能确认；记录 log\_service 日志“LogService stopped.”。 | 未确认 | — |
| [0x16bca4](0x16bca4.c) | \`FUN\_0016bca4\` | 直接返回常量 1。 | 已注释 | — |
| [0x16bcbc](0x16bcbc.c) | \`mmi::log::LogService::LogUploadByRetry\` | 功能未能确认；可见对 mmi::utils::BaseService::removeMessages、function 的调用。 | 未确认 | — |
| [0x16bda8](0x16bda8.c) | \`FUN\_0016bda8\` | 直接返回常量 1。 | 已注释 | — |
| [0x16bdc0](0x16bdc0.c) | \`mmi::log::LogService::LogUploadByUser\` | 功能未能确认；记录 log\_service 日志“LogService::LogUploadByUser.”。 | 未确认 | — |
| [0x16bea8](0x16bea8.c) | \`mmi::log::LogService::postLogUploadRetry\` | 功能未能确认；可见对 mmi::utils::BaseService::postMsg 的调用。 | 未确认 | — |
| [0x16c010](0x16c010.c) | \`mmi::log::LogService::postRequestGetRegion\` | 将调用转交给 mmi::utils::BaseService::postMsg。 | 已注释 | — |
| [0x16c038](0x16c038.c) | \`mmi::log::LogService::setRegionToUploadInfo\` | LogService：设置 RegionToUploadInfo。 | 已注释 | — |
| [0x16c064](0x16c064.c) | \`mmi::log::LogService::getRegion\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x16c160](0x16c160.c) | \`FUN\_0016c160\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、std::\_\_cxx11::string::empty 的调用。 | 未确认 | — |
| [0x16c338](0x16c338.c) | \`FUN\_0016c338\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x16c35c](0x16c35c.c) | \`mmi::log::LogService::triggerLogUpload\` | 功能未能确认；记录 log\_service 日志“LogService::triggerLogUpload.”。 | 未确认 | — |
| [0x16c654](0x16c654.c) | \`mmi::log::LogService::onSystemPowerStatus\` | LogService：处理 SystemPowerStatus 事件。 | 已注释 | — |
| [0x16c738](0x16c738.c) | \`FUN\_0016c738\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x16c7c8](0x16c7c8.c) | \`FUN\_0016c7c8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x16c858](0x16c858.c) | \`FUN\_0016c858\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x16c8e8](0x16c8e8.c) | \`FUN\_0016c8e8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x16c978](0x16c978.c) | \`FUN\_0016c978\` | 直接返回常量 1。 | 已注释 | — |
| [0x16c98c](0x16c98c.c) | \`FUN\_0016c98c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16c9a0](0x16c9a0.c) | \`FUN\_0016c9a0\` | 功能未能确认；函数体调用了 FUN\_0016c98c、FUN\_0016cf60。 | 未确认 | — |
| [0x16c9dc](0x16c9dc.c) | \`FUN\_0016c9dc\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x16ca3c](0x16ca3c.c) | \`FUN\_0016ca3c\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16caf4](0x16caf4.c) | \`FUN\_0016caf4\` | 直接返回常量 1。 | 已注释 | — |
| [0x16cb08](0x16cb08.c) | \`FUN\_0016cb08\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16cb1c](0x16cb1c.c) | \`FUN\_0016cb1c\` | 功能未能确认；函数体调用了 FUN\_0016cb08、FUN\_0016d040。 | 未确认 | — |
| [0x16cb58](0x16cb58.c) | \`FUN\_0016cb58\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x16cbb8](0x16cbb8.c) | \`FUN\_0016cbb8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16cc70](0x16cc70.c) | \`FUN\_0016cc70\` | 直接返回常量 1。 | 已注释 | — |
| [0x16cc84](0x16cc84.c) | \`FUN\_0016cc84\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16cc98](0x16cc98.c) | \`FUN\_0016cc98\` | 功能未能确认；函数体调用了 FUN\_0016cc84、FUN\_0016d120。 | 未确认 | — |
| [0x16ccd4](0x16ccd4.c) | \`FUN\_0016ccd4\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x16cd34](0x16cd34.c) | \`FUN\_0016cd34\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16cdec](0x16cdec.c) | \`FUN\_0016cdec\` | 直接返回常量 1。 | 已注释 | — |
| [0x16ce00](0x16ce00.c) | \`FUN\_0016ce00\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ce14](0x16ce14.c) | \`FUN\_0016ce14\` | 功能未能确认；函数体调用了 FUN\_0016ce00、FUN\_0016d258。 | 未确认 | — |
| [0x16ce50](0x16ce50.c) | \`FUN\_0016ce50\` | 功能未能确认；函数体调用了 FUN\_0016d2c8、FUN\_0016c160。 | 未确认 | — |
| [0x16cea8](0x16cea8.c) | \`FUN\_0016cea8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16cf60](0x16cf60.c) | \`FUN\_0016cf60\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16cf9c](0x16cf9c.c) | \`FUN\_0016cf9c\` | 功能未能确认；函数体调用了 FUN\_0016d420、FUN\_0016d43c。 | 未确认 | — |
| [0x16cfc4](0x16cfc4.c) | \`FUN\_0016cfc4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16cfe0](0x16cfe0.c) | \`FUN\_0016cfe0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16d01c](0x16d01c.c) | \`FUN\_0016d01c\` | 将调用转交给 FUN\_0016d450。 | 已注释 | — |
| [0x16d040](0x16d040.c) | \`FUN\_0016d040\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16d07c](0x16d07c.c) | \`FUN\_0016d07c\` | 功能未能确认；函数体调用了 FUN\_0016d46c、FUN\_0016d488。 | 未确认 | — |
| [0x16d0a4](0x16d0a4.c) | \`FUN\_0016d0a4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d0c0](0x16d0c0.c) | \`FUN\_0016d0c0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16d0fc](0x16d0fc.c) | \`FUN\_0016d0fc\` | 将调用转交给 FUN\_0016d49c。 | 已注释 | — |
| [0x16d120](0x16d120.c) | \`FUN\_0016d120\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16d15c](0x16d15c.c) | \`FUN\_0016d15c\` | 功能未能确认；函数体调用了 FUN\_0016d4b8、FUN\_0016d4d4。 | 未确认 | — |
| [0x16d184](0x16d184.c) | \`FUN\_0016d184\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d1a0](0x16d1a0.c) | \`FUN\_0016d1a0\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16d1dc](0x16d1dc.c) | \`FUN\_0016d1dc\` | 将调用转交给 FUN\_0016d4e8。 | 已注释 | — |
| [0x16d200](0x16d200.c) | \`FUN\_0016d200\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x16d258](0x16d258.c) | \`FUN\_0016d258\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x16d2c8](0x16d2c8.c) | \`FUN\_0016d2c8\` | 功能未能确认；函数体调用了 FUN\_0016d504。 | 未确认 | — |
| [0x16d2f0](0x16d2f0.c) | \`FUN\_0016d2f0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d30c](0x16d30c.c) | \`FUN\_0016d30c\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x16d364](0x16d364.c) | \`FUN\_0016d364\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x16d3d4](0x16d3d4.c) | \`FUN\_0016d3d4\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x16d420](0x16d420.c) | \`FUN\_0016d420\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d43c](0x16d43c.c) | \`FUN\_0016d43c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16d450](0x16d450.c) | \`FUN\_0016d450\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d46c](0x16d46c.c) | \`FUN\_0016d46c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d488](0x16d488.c) | \`FUN\_0016d488\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16d49c](0x16d49c.c) | \`FUN\_0016d49c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d4b8](0x16d4b8.c) | \`FUN\_0016d4b8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d4d4](0x16d4d4.c) | \`FUN\_0016d4d4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16d4e8](0x16d4e8.c) | \`FUN\_0016d4e8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d504](0x16d504.c) | \`FUN\_0016d504\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16d520](0x16d520.c) | \`FUN\_0016d520\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x16d5f0](0x16d5f0.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0016d520。 | 已注释 | — |
| [0x16d60c](0x16d60c.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x16d680](0x16d680.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x16d698](0x16d698.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16d6b0](0x16d6b0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x16d6d8](0x16d6d8.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x16d714](0x16d714.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x16d754](0x16d754.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x16d7a4](0x16d7a4.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16d7bc](0x16d7bc.c) | \`std::chrono::\_V2::system\_clock::to\_time\_t\` | 功能未能确认；可见对 time\_since\_epoch、count 的调用。 | 未确认 | — |
| [0x16d7f0](0x16d7f0.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x16d828](0x16d828.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00169878。 | 已注释 | — |
| [0x16d848](0x16d848.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16d85c](0x16d85c.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16d870](0x16d870.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x16d88c](0x16d88c.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x16d8cc](0x16d8cc.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x16d8ec](0x16d8ec.c) | \`std::atomic&lt;bool&gt;::load\` | 功能未能确认。 | 未确认 | — |
| [0x16d93c](0x16d93c.c) | \`std::atomic&lt;int&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x16d964](0x16d964.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x16d96c](0x16d96c.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x16d974](0x16d974.c) | \`mmi::log::LogUpload::getInstance\` | LogUpload：读取 Instance。 | 已注释 | — |
| [0x16da38](0x16da38.c) | \`mmi::log::LogUpload::isUploading\` | LogUpload：判断是否为 Uploading。 | 已注释 | — |
| [0x16da60](0x16da60.c) | \`mmi::utils::BaseService::onListenerUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16da7c](0x16da7c.c) | \`mmi::utils::BaseService::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16da94](0x16da94.c) | \`mmi::utils::BaseService::onKeyEvent\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16dab0](0x16dab0.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16dac8](0x16dac8.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16dae4](0x16dae4.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16dafc](0x16dafc.c) | \`std::chrono::operator%\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x16db58](0x16db58.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16db74](0x16db74.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16db8c](0x16db8c.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16dbb0](0x16dbb0.c) | \`std::shared\_ptr&lt;mmi::system::ISystemConfig&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16dbd0](0x16dbd0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16dbf4](0x16dbf4.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16dc14](0x16dc14.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16dc5c](0x16dc5c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16dc84](0x16dc84.c) | \`std::function&lt;bool(std::shared\_ptr&lt;mmi::utils::Message&gt;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16dca4](0x16dca4.c) | \`mmi::log::JsonFileInfo::JsonFileInfo\` | 构造 JsonFileInfo 对象。 | 已注释 | — |
| [0x16dd00](0x16dd00.c) | \`mmi::log::JsonFileInfo::\~JsonFileInfo\` | 析构 JsonFileInfo 对象。 | 已注释 | — |
| [0x16dd5c](0x16dd5c.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x16dd80](0x16dd80.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x16dda0](0x16dda0.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16ddc4](0x16ddc4.c) | \`std::shared\_ptr&lt;mmi::system::ISystemManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16dde4](0x16dde4.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16de08](0x16de08.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16de28](0x16de28.c) | \`mmi::log::JsonFileInfo::JsonFileInfo\` | 构造 JsonFileInfo 对象。 | 已注释 | — |
| [0x16dfa8](0x16dfa8.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16dfc8](0x16dfc8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x16e020](0x16e020.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x16e050](0x16e050.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x16e06c](0x16e06c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x16e08c](0x16e08c.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x16e0b4](0x16e0b4.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x16e0cc](0x16e0cc.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16e144](0x16e144.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16e160](0x16e160.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16e178](0x16e178.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x16e1a0](0x16e1a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16e1d4](0x16e1d4.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x16e208](0x16e208.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x16e22c](0x16e22c.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x16e264](0x16e264.c) | \`std::\_\_atomic\_base&lt;int&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x16e288](0x16e288.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x16e2b0](0x16e2b0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16e2d0](0x16e2d0.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16e2f0](0x16e2f0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16e360](0x16e360.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16e3b0](0x16e3b0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16e444](0x16e444.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x16e488](0x16e488.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x16e4b0](0x16e4b0.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x16e500](0x16e500.c) | \`std::operator+\` | 功能未能确认；可见对 length、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x16e590](0x16e590.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x16e5d4](0x16e5d4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16e5f8](0x16e5f8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e614](0x16e614.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16e638](0x16e638.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e654](0x16e654.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e674](0x16e674.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e698](0x16e698.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e6fc](0x16e6fc.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e718](0x16e718.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x16e740](0x16e740.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16e788](0x16e788.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e7a4](0x16e7a4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x16e7cc](0x16e7cc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::empty\` | vector：判断是否为空。 | 已注释 | — |
| [0x16e808](0x16e808.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator\*\` | 解引用 \_\_shared\_ptr\_access 以访问所指对象。 | 已注释 | — |
| [0x16e824](0x16e824.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x16e848](0x16e848.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16e86c](0x16e86c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16e8cc](0x16e8cc.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、\_M\_replace 的调用。 | 未确认 | — |
| [0x16e908](0x16e908.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x16e92c](0x16e92c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x16e9d0](0x16e9d0.c) | \`std::shared\_ptr&lt;mmi::system::ISystemManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e9f0](0x16e9f0.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16ea2c](0x16ea2c.c) | \`std::shared\_ptr&lt;mmi::system::ISystemManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16ea68](0x16ea68.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x16ea70](0x16ea70.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x16ec20](0x16ec20.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x16eee4](0x16eee4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16ef98](0x16ef98.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16efb4](0x16efb4.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16f008](0x16f008.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x16f020](0x16f020.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x16f068](0x16f068.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x16f088](0x16f088.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x16f0c0](0x16f0c0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x16f0f0](0x16f0f0.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x16f140](0x16f140.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x16f190](0x16f190.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x16f274](0x16f274.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x16f28c](0x16f28c.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x16f2c4](0x16f2c4.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f2d8](0x16f2d8.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x16f31c](0x16f31c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x16f3ac](0x16f3ac.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f3c0](0x16f3c0.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f3d4](0x16f3d4.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f3e8](0x16f3e8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x16f428](0x16f428.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16f43c](0x16f43c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16f450](0x16f450.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16f470](0x16f470.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16f498](0x16f498.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16f4e8](0x16f4e8.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x16f500](0x16f500.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x16f538](0x16f538.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x16f574](0x16f574.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x16f614](0x16f614.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16f628](0x16f628.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f654](0x16f654.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x16f7bc](0x16f7bc.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x16f804](0x16f804.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f820](0x16f820.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f83c](0x16f83c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f868](0x16f868.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f888](0x16f888.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f8a8](0x16f8a8.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f8ec](0x16f8ec.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f908](0x16f908.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16f920](0x16f920.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x16f948](0x16f948.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f964](0x16f964.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f988](0x16f988.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16f9a8](0x16f9a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16f9d8](0x16f9d8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16fa08](0x16fa08.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x16fa4c](0x16fa4c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x16fa8c](0x16fa8c.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x16fad4](0x16fad4.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x16fd88](0x16fd88.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x16fdd4](0x16fdd4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 功能未能确认；可见对 \_M\_check\_len、size 的调用。 | 未确认 | — |
| [0x16ffe8](0x16ffe8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x170038](0x170038.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x170064](0x170064.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::power::IPowerManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170078](0x170078.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1700bc](0x1700bc.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::system::ISystemManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1700d0](0x1700d0.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x170114](0x170114.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x170150](0x170150.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x170164](0x170164.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x170178](0x170178.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x170190](0x170190.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1701e0](0x1701e0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x170204](0x170204.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17022c](0x17022c.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x170250](0x170250.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170278](0x170278.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x1702a0](0x1702a0.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1702c8](0x1702c8.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x170314](0x170314.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17032c](0x17032c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x170350](0x170350.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x170374](0x170374.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x1703a4](0x1703a4.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1703d4](0x1703d4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1703f0](0x1703f0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170420](0x170420.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x17043c](0x17043c.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x170474](0x170474.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1704e4](0x1704e4.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x1705a8](0x1705a8.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1705bc](0x1705bc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1705f8](0x1705f8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x170614](0x170614.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x170630](0x170630.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x170670](0x170670.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1706ac](0x1706ac.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x1706c4](0x1706c4.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1706d8](0x1706d8.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x170700](0x170700.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x170738](0x170738.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170768](0x170768.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170790](0x170790.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x17087c](0x17087c.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x170894](0x170894.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemConfig,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1708ac](0x1708ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1708c0](0x1708c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1708d4](0x1708d4.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x170920](0x170920.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x170938](0x170938.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x170950](0x170950.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::Message&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x170964](0x170964.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1709a0](0x1709a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1709c8](0x1709c8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1709dc](0x1709dc.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x170a68](0x170a68.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x170ab4](0x170ab4.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x170c0c](0x170c0c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x170c20](0x170c20.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170c48](0x170c48.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x170d14](0x170d14.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x170d4c](0x170d4c.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x170d9c](0x170d9c.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x170dc8](0x170dc8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x170e04](0x170e04.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170e18](0x170e18.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x170e74](0x170e74.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x170eb8](0x170eb8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170ecc](0x170ecc.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x170f28](0x170f28.c) | \`std::\_\_shared\_ptr&lt;mmi::system::ISystemManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x170f6c](0x170f6c.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x170f8c](0x170f8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170fbc](0x170fbc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171008](0x171008.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x171024](0x171024.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x171100](0x171100.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x171128](0x171128.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x171158](0x171158.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x171190](0x171190.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1711a8](0x1711a8.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1711d8](0x1711d8.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1711f4](0x1711f4.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x171230](0x171230.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x171308](0x171308.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171330](0x171330.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x171358](0x171358.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x171380](0x171380.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1713a8](0x1713a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1713d8](0x1713d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x171400](0x171400.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x171434](0x171434.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17144c](0x17144c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1714e8](0x1714e8.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Message&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1714fc](0x1714fc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171558](0x171558.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x17158c](0x17158c.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1715b8](0x1715b8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1715d8](0x1715d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x171600](0x171600.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x171624](0x171624.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x171654](0x171654.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17167c](0x17167c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1716ac](0x1716ac.c) | \`std::move&lt;mmi::power::IPowerManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1716c0](0x1716c0.c) | \`std::swap&lt;mmi::power::IPowerManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x171714](0x171714.c) | \`std::move&lt;mmi::system::ISystemManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171728](0x171728.c) | \`std::swap&lt;mmi::system::ISystemManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17177c](0x17177c.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x171798](0x171798.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1717bc](0x1717bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1717d0](0x1717d0.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x17180c](0x17180c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1718e4](0x1718e4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x171964](0x171964.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x171978](0x171978.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x171998](0x171998.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1719ac](0x1719ac.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1719d0](0x1719d0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x171a0c](0x171a0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171a28](0x171a28.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x171a80](0x171a80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171a98](0x171a98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x171abc](0x171abc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171b0c](0x171b0c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x171b38](0x171b38.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x171c5c](0x171c5c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171c74](0x171c74.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x171ca4](0x171ca4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171cc0](0x171cc0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x171cd4](0x171cd4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171d20](0x171d20.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x171d44](0x171d44.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x171d78](0x171d78.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171d90](0x171d90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x171db4](0x171db4.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x171dd0](0x171dd0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x171df0](0x171df0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x171e04](0x171e04.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x171e28](0x171e28.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x171e64](0x171e64.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x171f74](0x171f74.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171f88](0x171f88.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x171fd0](0x171fd0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x171ff4](0x171ff4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x172014](0x172014.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x172054](0x172054.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x17209c](0x17209c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1720bc](0x1720bc.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1720d0](0x1720d0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1720f8](0x1720f8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x172118](0x172118.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x172138](0x172138.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1721ec](0x1721ec.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17220c](0x17220c.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17223c](0x17223c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x172250](0x172250.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x17227c](0x17227c.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x172290](0x172290.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172330](0x172330.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x172370](0x172370.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x172384](0x172384.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1723d8](0x1723d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1723ec](0x1723ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172400](0x172400.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x172428](0x172428.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x172468](0x172468.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x172498](0x172498.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1724ac](0x1724ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1724c4](0x1724c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1724ec](0x1724ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x17250c](0x17250c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x172544](0x172544.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x172558](0x172558.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x17259c](0x17259c.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1725e4](0x1725e4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17260c](0x17260c.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x172620](0x172620.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x172634](0x172634.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x172668](0x172668.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1726c4](0x1726c4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1726d8](0x1726d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1726fc](0x1726fc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x172724](0x172724.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x172740](0x172740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1727d8](0x1727d8.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x172834](0x172834.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x172854](0x172854.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1728a8](0x1728a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1728d8](0x1728d8.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x17293c](0x17293c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x172954](0x172954.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x172968](0x172968.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x172988](0x172988.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1729a8](0x1729a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x172a00](0x172a00.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x172a18](0x172a18.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x172a2c](0x172a2c.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x172a60](0x172a60.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x172a80](0x172a80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172a94](0x172a94.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172aa8](0x172aa8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x172ac8](0x172ac8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x172b1c](0x172b1c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x172b68](0x172b68.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x172bb8](0x172bb8.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x172c10](0x172c10.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x172c30](0x172c30.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x172c70](0x172c70.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x172ccc](0x172ccc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x172d04](0x172d04.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x172d2c](0x172d2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x172d44](0x172d44.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172d84](0x172d84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172dac](0x172dac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x172df0](0x172df0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x172e48](0x172e48.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x172e90](0x172e90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172eac](0x172eac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172ed4](0x172ed4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172ee8](0x172ee8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x172f0c](0x172f0c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x172f5c](0x172f5c.c) | \`FUN\_00172f5c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x172f7c](0x172f7c.c) | \`FUN\_00172f7c\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x172fc0](0x172fc0.c) | \`FUN\_00172fc0\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x172ffc](0x172ffc.c) | \`FUN\_00172ffc\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x173038](0x173038.c) | \`FUN\_00173038\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x173068](0x173068.c) | \`FUN\_00173068\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x173098](0x173098.c) | \`FUN\_00173098\` | 功能未能确认。 | 未确认 | — |
| [0x1730d4](0x1730d4.c) | \`FUN\_001730d4\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x173104](0x173104.c) | \`FUN\_00173104\` | 功能未能确认；函数体调用了 FUN\_00172f5c、FUN\_00173098。 | 未确认 | — |
| [0x173150](0x173150.c) | \`FUN\_00173150\` | 功能未能确认；函数体调用了 FUN\_00172f5c、FUN\_001730d4。 | 未确认 | — |
| [0x1731a0](0x1731a0.c) | \`mmi::log::LogUpload::LogUpload\` | 构造 LogUpload 对象。 | 已注释 | — |
| [0x1732a4](0x1732a4.c) | \`mmi::log::LogUpload::\~LogUpload\` | 析构 LogUpload 对象。 | 已注释 | — |
| [0x173358](0x173358.c) | \`mmi::log::LogUpload::packageCMD\` | 功能未能确认；可见对 std::\_\_cxx11::stringstream::stringstream、std::\_\_cxx11::stringstream::str 的调用。 | 未确认 | — |
| [0x173588](0x173588.c) | \`mmi::log::LogUpload::excPackageCMD\` | 功能未能确认；可见对 std::\_\_cxx11::stringstream::stringstream、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1738d8](0x1738d8.c) | \`mmi::log::LogUpload::packageLogFiles\` | 功能未能确认；记录 log\_upload 日志“Failed to execute tar command”。 | 未确认 | — |
| [0x173b5c](0x173b5c.c) | \`mmi::log::LogUpload::buildSignParamString\[abi:cxx11\]\` | 功能未能确认；可见对 vector、Json::Value::begin 的调用。 | 未确认 | — |
| [0x173e4c](0x173e4c.c) | \`mmi::log::LogUpload::getPresignedUrl\` | 功能未能确认；可见对 buildRequestPayload\_abi\_cxx11\_、HttpClient::Config::Config 的调用。 | 未确认 | — |
| [0x174298](0x174298.c) | \`mmi::log::LogUpload::buildRequestPayload\[abi:cxx11\]\` | 功能未能确认；可见对 generateNonce\_abi\_cxx11\_、generateTimestamp\_abi\_cxx11\_ 的调用。 | 未确认 | — |
| [0x1747e4](0x1747e4.c) | \`mmi::log::LogUpload::generateNonce\[abi:cxx11\]\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1748f4](0x1748f4.c) | \`mmi::log::LogUpload::generateTimestamp\[abi:cxx11\]\` | 功能未能确认；可见对 std::chrono::\_V2::system\_clock::now、time\_since\_epoch 的调用。 | 未确认 | — |
| [0x174950](0x174950.c) | \`mmi::log::LogUpload::parsePresignedUrl\` | LogUpload：解析 PresignedUrl。 | 已注释 | — |
| [0x174db8](0x174db8.c) | \`mmi::log::LogUpload::checkFile\` | LogUpload：检查 File。 | 已注释 | — |
| [0x174ed4](0x174ed4.c) | \`mmi::log::LogUpload::getFileSize\` | LogUpload：读取 FileSize。 | 已注释 | — |
| [0x174f28](0x174f28.c) | \`mmi::log::LogUpload::shouldRetry\` | 返回表达式 (int)param\_2 &lt; \*(int \*)((ulong)(uint)param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x174f58](0x174f58.c) | \`FUN\_00174f58\` | 功能未能确认；可见对 \_mmi\_vlog 的调用。 | 未确认 | — |
| [0x174fe8](0x174fe8.c) | \`mmi::log::LogUpload::uploadPacketToPreSingnedUrl\` | 功能未能确认；记录 log\_upload 日志“All upload attempts failed”。 | 未确认 | — |
| [0x1754d8](0x1754d8.c) | \`mmi::log::LogUpload::uploadPackage\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、getPresignedUrl 的调用。 | 未确认 | — |
| [0x1756fc](0x1756fc.c) | \`FUN\_001756fc\` | 功能未能确认；可见对 mmi::log::StatCollector::StatCollector、mmi::log::StatCollector::setAppendMode 的调用。 | 未确认 | — |
| [0x175778](0x175778.c) | \`FUN\_00175778\` | 调用 mmi::log::LogUpload::packageLogFiles 并返回其结果。 | 已注释 | — |
| [0x1757ac](0x1757ac.c) | \`FUN\_001757ac\` | 调用 mmi::log::LogUpload::uploadPackage 并返回其结果。 | 已注释 | — |
| [0x1757e0](0x1757e0.c) | \`mmi::log::LogUpload::uploadInThread\` | 功能未能确认；记录 log\_upload 日志“Upload in thread.”。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x175e34](0x175e34.c) | \`mmi::log::LogUpload::isMessagesFileOverSize\` | LogUpload：判断是否为 MessagesFileOverSize。 | 已注释 | — |
| [0x175f1c](0x175f1c.c) | \`mmi::log::LogUpload::clearLogDirectory\` | LogUpload：清除 LogDirectory。 | 已注释 | — |
| [0x176078](0x176078.c) | \`mmi::log::LogUpload::cleanupTempFiles\` | 功能未能确认；可见对 std::\_\_cxx11::string::empty、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x176198](0x176198.c) | \`mmi::log::LogUpload::notifyUploadComplete\` | LogUpload：通知 UploadComplete。 | 已注释 | — |
| [0x17628c](0x17628c.c) | \`mmi::log::LogUpload::setUploadinfo\` | LogUpload：设置 Uploadinfo。 | 已注释 | — |
| [0x176374](0x176374.c) | \`mmi::log::LogUpload::safeCallback\` | 功能未能确认；可见对 std::function::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x176488](0x176488.c) | \`FUN\_00176488\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1764ac](0x1764ac.c) | \`FUN\_001764ac\` | 功能未能确认；记录 log\_upload 日志“Upload state reset by RAII”。 | 未确认 | — |
| [0x1764fc](0x1764fc.c) | \`FUN\_001764fc\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、mmi::log::LogUpload::uploadInThread 的调用。 | 未确认 | — |
| [0x17676c](0x17676c.c) | \`FUN\_0017676c\` | 功能未能确认；可见对 function 的调用。 | 未确认 | — |
| [0x176790](0x176790.c) | \`mmi::log::LogUpload::logUploadAsync\` | 功能未能确认；记录 log\_upload 日志“logUploadAsync called”。 | 未确认 | — |
| [0x176a98](0x176a98.c) | \`mmi::log::LogUpload::logUploadAsync\` | 功能未能确认；可见对 function、logUploadAsync 的调用。 | 未确认 | — |
| [0x176af0](0x176af0.c) | \`mmi::log::LogUpload::setUploadCallback\` | LogUpload：设置 UploadCallback。 | 已注释 | — |
| [0x176b50](0x176b50.c) | \`FUN\_00176b50\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x176be0](0x176be0.c) | \`FUN\_00176be0\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x176da8](0x176da8.c) | \`FUN\_00176da8\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x176f70](0x176f70.c) | \`FUN\_00176f70\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x177138](0x177138.c) | \`FUN\_00177138\` | 功能未能确认；函数体调用了 FUN\_00177580、FUN\_001776cc。 | 未确认 | — |
| [0x17716c](0x17716c.c) | \`FUN\_0017716c\` | 将调用转交给 FUN\_0017676c。 | 已注释 | — |
| [0x17718c](0x17718c.c) | \`FUN\_0017718c\` | 将调用转交给 FUN\_0017716c。 | 已注释 | — |
| [0x1771ac](0x1771ac.c) | \`FUN\_001771ac\` | 将调用转交给 FUN\_0017718c。 | 已注释 | — |
| [0x1771cc](0x1771cc.c) | \`FUN\_001771cc\` | 将调用转交给 FUN\_001771ac。 | 已注释 | — |
| [0x1771ec](0x1771ec.c) | \`FUN\_001771ec\` | 功能未能确认；可见对 shared\_ptr、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x1773d8](0x1773d8.c) | \`FUN\_001773d8\` | 直接返回常量 1。 | 已注释 | — |
| [0x1773ec](0x1773ec.c) | \`FUN\_001773ec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177400](0x177400.c) | \`FUN\_00177400\` | 功能未能确认；函数体调用了 FUN\_001773ec、FUN\_0017782c。 | 未确认 | — |
| [0x17743c](0x17743c.c) | \`FUN\_0017743c\` | 功能未能确认；函数体调用了 FUN\_00177868、FUN\_00174f58。 | 未确认 | — |
| [0x1774c8](0x1774c8.c) | \`FUN\_001774c8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x177580](0x177580.c) | \`FUN\_00177580\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177594](0x177594.c) | \`FUN\_00177594\` | 功能未能确认；函数体调用了 FUN\_00177580、FUN\_001775d0。 | 未确认 | — |
| [0x1775d0](0x1775d0.c) | \`FUN\_001775d0\` | 功能未能确认；函数体调用了 FUN\_00177580、FUN\_00177654。 | 未确认 | — |
| [0x17760c](0x17760c.c) | \`FUN\_0017760c\` | 功能未能确认；可见对 function 的调用。 | 未确认 | — |
| [0x177654](0x177654.c) | \`FUN\_00177654\` | 功能未能确认；函数体调用了 FUN\_00177580、FUN\_0017760c。 | 未确认 | — |
| [0x177690](0x177690.c) | \`FUN\_00177690\` | 功能未能确认；函数体调用了 FUN\_00177580、FUN\_00177594。 | 未确认 | — |
| [0x1776cc](0x1776cc.c) | \`FUN\_001776cc\` | 功能未能确认；函数体调用了 FUN\_00177580、FUN\_001764fc。 | 未确认 | — |
| [0x1776f4](0x1776f4.c) | \`FUN\_001776f4\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x177718](0x177718.c) | \`FUN\_00177718\` | 将调用转交给 FUN\_001776f4。 | 已注释 | — |
| [0x177738](0x177738.c) | \`FUN\_00177738\` | 功能未能确认；函数体调用了 FUN\_0017790c、FUN\_00177920。 | 未确认 | — |
| [0x177790](0x177790.c) | \`FUN\_00177790\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x1777b4](0x1777b4.c) | \`FUN\_001777b4\` | 将调用转交给 FUN\_00177790。 | 已注释 | — |
| [0x1777d4](0x1777d4.c) | \`FUN\_001777d4\` | 功能未能确认；函数体调用了 FUN\_0017790c、FUN\_001779c0。 | 未确认 | — |
| [0x17782c](0x17782c.c) | \`FUN\_0017782c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x177868](0x177868.c) | \`FUN\_00177868\` | 功能未能确认；函数体调用了 FUN\_00177a60、FUN\_00177a7c。 | 未确认 | — |
| [0x177890](0x177890.c) | \`FUN\_00177890\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1778ac](0x1778ac.c) | \`FUN\_001778ac\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x1778e8](0x1778e8.c) | \`FUN\_001778e8\` | 将调用转交给 FUN\_00177a90。 | 已注释 | — |
| [0x17790c](0x17790c.c) | \`FUN\_0017790c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177920](0x177920.c) | \`FUN\_00177920\` | 功能未能确认；函数体调用了 FUN\_00177aac、FUN\_00177aec。 | 未确认 | — |
| [0x177984](0x177984.c) | \`FUN\_00177984\` | 功能未能确认；函数体调用了 FUN\_00177b44、FUN\_00177b58。 | 未确认 | — |
| [0x1779c0](0x1779c0.c) | \`FUN\_001779c0\` | 功能未能确认；函数体调用了 FUN\_00177bb4、FUN\_00177aec。 | 未确认 | — |
| [0x177a24](0x177a24.c) | \`FUN\_00177a24\` | 功能未能确认；函数体调用了 FUN\_00177c38、FUN\_00177c4c。 | 未确认 | — |
| [0x177a60](0x177a60.c) | \`FUN\_00177a60\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x177a7c](0x177a7c.c) | \`FUN\_00177a7c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177a90](0x177a90.c) | \`FUN\_00177a90\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x177aac](0x177aac.c) | \`FUN\_00177aac\` | 将调用转交给 FUN\_00177ca8。 | 已注释 | — |
| [0x177acc](0x177acc.c) | \`FUN\_00177acc\` | 将调用转交给 FUN\_00177cbc。 | 已注释 | — |
| [0x177aec](0x177aec.c) | \`FUN\_00177aec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177b00](0x177b00.c) | \`FUN\_00177b00\` | 功能未能确认；函数体调用了 FUN\_00177aec、FUN\_00177cd0。 | 未确认 | — |
| [0x177b44](0x177b44.c) | \`FUN\_00177b44\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177b58](0x177b58.c) | \`FUN\_00177b58\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x177bb4](0x177bb4.c) | \`FUN\_00177bb4\` | 将调用转交给 FUN\_00177d1c。 | 已注释 | — |
| [0x177bd4](0x177bd4.c) | \`FUN\_00177bd4\` | 将调用转交给 FUN\_00177d30。 | 已注释 | — |
| [0x177bf4](0x177bf4.c) | \`FUN\_00177bf4\` | 功能未能确认；函数体调用了 FUN\_00177aec、FUN\_00177d44。 | 未确认 | — |
| [0x177c38](0x177c38.c) | \`FUN\_00177c38\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x177c4c](0x177c4c.c) | \`FUN\_00177c4c\` | 功能未能确认；可见对 \_\_shared\_count、\_M\_swap 的调用。 | 未确认 | — |
| [0x177ca8](0x177ca8.c) | \`FUN\_00177ca8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x177cbc](0x177cbc.c) | \`FUN\_00177cbc\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x177cd0](0x177cd0.c) | \`FUN\_00177cd0\` | 功能未能确认；函数体调用了 FUN\_00177aec、FUN\_00177d90。 | 未确认 | — |
| [0x177d1c](0x177d1c.c) | \`FUN\_00177d1c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x177d30](0x177d30.c) | \`FUN\_00177d30\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x177d44](0x177d44.c) | \`FUN\_00177d44\` | 功能未能确认；函数体调用了 FUN\_00177aec、FUN\_00177e2c。 | 未确认 | — |
| [0x177d90](0x177d90.c) | \`FUN\_00177d90\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x177e2c](0x177e2c.c) | \`FUN\_00177e2c\` | 功能未能确认；可见对 \_M\_get\_deleter 的调用。 | 未确认 | — |
| [0x177ec8](0x177ec8.c) | \`FUN\_00177ec8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x177fec](0x177fec.c) | \`FUN\_00177fec\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x178004](0x178004.c) | \`FUN\_00178004\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x178128](0x178128.c) | \`FUN\_00178128\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x178140](0x178140.c) | \`FUN\_00178140\` | 将调用转交给 FUN\_001785b0。 | 已注释 | — |
| [0x178164](0x178164.c) | \`FUN\_00178164\` | 将调用转交给 FUN\_001785c4。 | 已注释 | — |
| [0x178184](0x178184.c) | \`FUN\_00178184\` | 功能未能确认；函数体调用了 FUN\_001785d8、FUN\_00178600。 | 未确认 | — |
| [0x1781c4](0x1781c4.c) | \`FUN\_001781c4\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x17820c](0x17820c.c) | \`FUN\_0017820c\` | 将调用转交给 FUN\_00178670。 | 已注释 | — |
| [0x17822c](0x17822c.c) | \`FUN\_0017822c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x178240](0x178240.c) | \`FUN\_00178240\` | 将调用转交给 FUN\_00178684。 | 已注释 | — |
| [0x178268](0x178268.c) | \`FUN\_00178268\` | 将调用转交给 FUN\_00177acc。 | 已注释 | — |
| [0x178288](0x178288.c) | \`FUN\_00178288\` | 将调用转交给 FUN\_00178268。 | 已注释 | — |
| [0x1782a8](0x1782a8.c) | \`FUN\_001782a8\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x178358](0x178358.c) | \`FUN\_00178358\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x178378](0x178378.c) | \`FUN\_00178378\` | 将调用转交给 FUN\_0017871c。 | 已注释 | — |
| [0x17839c](0x17839c.c) | \`FUN\_0017839c\` | 将调用转交给 FUN\_00178730。 | 已注释 | — |
| [0x1783bc](0x1783bc.c) | \`FUN\_001783bc\` | 功能未能确认；函数体调用了 FUN\_00178744、FUN\_0017876c。 | 未确认 | — |
| [0x1783fc](0x1783fc.c) | \`FUN\_001783fc\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x178444](0x178444.c) | \`FUN\_00178444\` | 将调用转交给 FUN\_001787dc。 | 已注释 | — |
| [0x178464](0x178464.c) | \`FUN\_00178464\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x178478](0x178478.c) | \`FUN\_00178478\` | 将调用转交给 FUN\_001787f0。 | 已注释 | — |
| [0x1784a0](0x1784a0.c) | \`FUN\_001784a0\` | 将调用转交给 FUN\_00177bd4。 | 已注释 | — |
| [0x1784c0](0x1784c0.c) | \`FUN\_001784c0\` | 将调用转交给 FUN\_001784a0。 | 已注释 | — |
| [0x1784e0](0x1784e0.c) | \`FUN\_001784e0\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x178590](0x178590.c) | \`FUN\_00178590\` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1785b0](0x1785b0.c) | \`FUN\_001785b0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1785c4](0x1785c4.c) | \`FUN\_001785c4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1785d8](0x1785d8.c) | \`FUN\_001785d8\` | 将调用转交给 FUN\_00178888。 | 已注释 | — |
| [0x178600](0x178600.c) | \`FUN\_00178600\` | 功能未能确认；函数体调用了 FUN\_001788e4。 | 未确认 | — |
| [0x178640](0x178640.c) | \`FUN\_00178640\` | 将调用转交给 FUN\_001788f8。 | 已注释 | — |
| [0x178670](0x178670.c) | \`FUN\_00178670\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x178684](0x178684.c) | \`FUN\_00178684\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x17869c](0x17869c.c) | \`FUN\_0017869c\` | 将调用转交给 FUN\_0017891c。 | 已注释 | — |
| [0x1786c4](0x1786c4.c) | \`FUN\_001786c4\` | 将调用转交给 FUN\_00178944。 | 已注释 | — |
| [0x1786e4](0x1786e4.c) | \`FUN\_001786e4\` | 功能未能确认；函数体调用了 FUN\_00177aec、FUN\_00178960。 | 未确认 | — |
| [0x17871c](0x17871c.c) | \`FUN\_0017871c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x178730](0x178730.c) | \`FUN\_00178730\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x178744](0x178744.c) | \`FUN\_00178744\` | 将调用转交给 FUN\_001789d4。 | 已注释 | — |
| [0x17876c](0x17876c.c) | \`FUN\_0017876c\` | 功能未能确认；函数体调用了 FUN\_00178a30。 | 未确认 | — |
| [0x1787ac](0x1787ac.c) | \`FUN\_001787ac\` | 将调用转交给 FUN\_00178a44。 | 已注释 | — |
| [0x1787dc](0x1787dc.c) | \`FUN\_001787dc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1787f0](0x1787f0.c) | \`FUN\_001787f0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x178808](0x178808.c) | \`FUN\_00178808\` | 将调用转交给 FUN\_00178a68。 | 已注释 | — |
| [0x178830](0x178830.c) | \`FUN\_00178830\` | 将调用转交给 FUN\_00178a90。 | 已注释 | — |
| [0x178850](0x178850.c) | \`FUN\_00178850\` | 功能未能确认；函数体调用了 FUN\_00177aec、FUN\_00178aac。 | 未确认 | — |
| [0x178888](0x178888.c) | \`FUN\_00178888\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x1788e4](0x1788e4.c) | \`FUN\_001788e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1788f8](0x1788f8.c) | \`FUN\_001788f8\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x17891c](0x17891c.c) | \`FUN\_0017891c\` | 将调用转交给 FUN\_00178240。 | 已注释 | — |
| [0x178944](0x178944.c) | \`FUN\_00178944\` | 将调用转交给 FUN\_00178b40。 | 已注释 | — |
| [0x178960](0x178960.c) | \`FUN\_00178960\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x1789d4](0x1789d4.c) | \`FUN\_001789d4\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x178a30](0x178a30.c) | \`FUN\_00178a30\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x178a44](0x178a44.c) | \`FUN\_00178a44\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x178a68](0x178a68.c) | \`FUN\_00178a68\` | 将调用转交给 FUN\_00178478。 | 已注释 | — |
| [0x178a90](0x178a90.c) | \`FUN\_00178a90\` | 将调用转交给 FUN\_00178dd0。 | 已注释 | — |
| [0x178aac](0x178aac.c) | \`FUN\_00178aac\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x178b20](0x178b20.c) | \`FUN\_00178b20\` | 直接返回常量 0x249249249249249。 | 已注释 | — |
| [0x178b40](0x178b40.c) | \`FUN\_00178b40\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x178b54](0x178b54.c) | \`FUN\_00178b54\` | 将调用转交给 FUN\_00178e8c。 | 已注释 | — |
| [0x178b7c](0x178b7c.c) | \`FUN\_00178b7c\` | 将调用转交给 FUN\_00178b54。 | 已注释 | — |
| [0x178ba4](0x178ba4.c) | \`FUN\_00178ba4\` | 功能未能确认；可见对 std::\_\_future\_base::\_State\_baseV2::\_M\_set\_result、function 的调用。 | 未确认 | — |
| [0x178cd0](0x178cd0.c) | \`FUN\_00178cd0\` | 功能未能确认；可见对 \_Result、thread 的调用。 | 未确认 | — |
| [0x178db8](0x178db8.c) | \`FUN\_00178db8\` | 直接返回常量 0x2aaaaaaaaaaaaaa。 | 已注释 | — |
| [0x178dd0](0x178dd0.c) | \`FUN\_00178dd0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x178de4](0x178de4.c) | \`FUN\_00178de4\` | 功能未能确认；可见对 std::\_\_future\_base::\_State\_baseV2::\_State\_baseV2、\_Result 的调用。 | 未确认 | — |
| [0x178e8c](0x178e8c.c) | \`FUN\_00178e8c\` | 功能未能确认；函数体调用了 FUN\_00179078、FUN\_00177580。 | 未确认 | — |
| [0x178ecc](0x178ecc.c) | \`FUN\_00178ecc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x178ee0](0x178ee0.c) | \`FUN\_00178ee0\` | 功能未能确认；函数体调用了 FUN\_00178ecc。 | 未确认 | — |
| [0x178f20](0x178f20.c) | \`FUN\_00178f20\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x178fb0](0x178fb0.c) | \`FUN\_00178fb0\` | 功能未能确认；函数体调用了 FUN\_00179208、FUN\_00179304。 | 未确认 | — |
| [0x178fe4](0x178fe4.c) | \`FUN\_00178fe4\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x179078](0x179078.c) | \`FUN\_00179078\` | 将调用转交给 FUN\_00179388。 | 已注释 | — |
| [0x179094](0x179094.c) | \`FUN\_00179094\` | 直接返回常量 1。 | 已注释 | — |
| [0x1790a8](0x1790a8.c) | \`FUN\_001790a8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1790bc](0x1790bc.c) | \`FUN\_001790bc\` | 功能未能确认；函数体调用了 FUN\_001790a8、FUN\_0017939c。 | 未确认 | — |
| [0x1790f8](0x1790f8.c) | \`FUN\_001790f8\` | 功能未能确认；可见对 unique\_ptr 的调用。 | 未确认 | — |
| [0x179150](0x179150.c) | \`FUN\_00179150\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x179208](0x179208.c) | \`FUN\_00179208\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17921c](0x17921c.c) | \`FUN\_0017921c\` | 功能未能确认；函数体调用了 FUN\_00179208、FUN\_00179258。 | 未确认 | — |
| [0x179258](0x179258.c) | \`FUN\_00179258\` | 功能未能确认；函数体调用了 FUN\_00179208、FUN\_00179294。 | 未确认 | — |
| [0x179294](0x179294.c) | \`FUN\_00179294\` | 功能未能确认；函数体调用了 FUN\_00179208。 | 未确认 | — |
| [0x1792c8](0x1792c8.c) | \`FUN\_001792c8\` | 功能未能确认；函数体调用了 FUN\_00179208、FUN\_0017921c。 | 未确认 | — |
| [0x179304](0x179304.c) | \`FUN\_00179304\` | 功能未能确认；函数体调用了 FUN\_00179208、FUN\_00178ba4。 | 未确认 | — |
| [0x17932c](0x17932c.c) | \`FUN\_0017932c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x179388](0x179388.c) | \`FUN\_00179388\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17939c](0x17939c.c) | \`FUN\_0017939c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x1793f0](0x1793f0.c) | \`FUN\_001793f0\` | 功能未能确认；函数体调用了 FUN\_00179648、FUN\_00179664。 | 未确认 | — |
| [0x179418](0x179418.c) | \`FUN\_00179418\` | 功能未能确认；可见对 \_M\_set、unique\_ptr 的调用。 | 未确认 | — |
| [0x1794f8](0x1794f8.c) | \`FUN\_001794f8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x179514](0x179514.c) | \`FUN\_00179514\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x179568](0x179568.c) | \`FUN\_00179568\` | 将调用转交给 FUN\_00179698。 | 已注释 | — |
| [0x17958c](0x17958c.c) | \`FUN\_0017958c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1795a0](0x1795a0.c) | \`FUN\_001795a0\` | 将调用转交给 FUN\_001796b4。 | 已注释 | — |
| [0x1795c8](0x1795c8.c) | \`FUN\_001795c8\` | 将调用转交给 FUN\_001795a0。 | 已注释 | — |
| [0x1795f0](0x1795f0.c) | \`FUN\_001795f0\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x179648](0x179648.c) | \`FUN\_00179648\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x179664](0x179664.c) | \`FUN\_00179664\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x179678](0x179678.c) | \`FUN\_00179678\` | 调用 FUN\_001796f4 并返回其结果。 | 已注释 | — |
| [0x179698](0x179698.c) | \`FUN\_00179698\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1796b4](0x1796b4.c) | \`FUN\_001796b4\` | 功能未能确认；函数体调用了 FUN\_00179720、FUN\_00179208。 | 未确认 | — |
| [0x1796f4](0x1796f4.c) | \`FUN\_001796f4\` | 功能未能确认；函数体调用了 FUN\_0017973c、FUN\_00179750。 | 未确认 | — |
| [0x179720](0x179720.c) | \`FUN\_00179720\` | 将调用转交给 FUN\_00179770。 | 已注释 | — |
| [0x17973c](0x17973c.c) | \`FUN\_0017973c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x179750](0x179750.c) | \`FUN\_00179750\` | 功能未能确认；函数体调用了 FUN\_00179784、FUN\_001797a0。 | 未确认 | — |
| [0x179770](0x179770.c) | \`FUN\_00179770\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x179784](0x179784.c) | \`FUN\_00179784\` | 将调用转交给 FUN\_001797b4。 | 已注释 | — |
| [0x1797a0](0x1797a0.c) | \`FUN\_001797a0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1797b4](0x1797b4.c) | \`FUN\_001797b4\` | 将调用转交给 FUN\_00179078。 | 已注释 | — |
| [0x1797d0](0x1797d0.c) | \`FUN\_001797d0\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x179800](0x179800.c) | \`FUN\_00179800\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x179828](0x179828.c) | \`FUN\_00179828\` | 功能未能确认；可见对 unique\_ptr、\_State\_baseV2 的调用。 | 未确认 | — |
| [0x179870](0x179870.c) | \`FUN\_00179870\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x179898](0x179898.c) | \`FUN\_00179898\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x179b68](0x179b68.c) | \`FUN\_00179b68\` | 将调用转交给 FUN\_00179f44。 | 已注释 | — |
| [0x179b8c](0x179b8c.c) | \`FUN\_00179b8c\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x179bc8](0x179bc8.c) | \`FUN\_00179bc8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x179bf0](0x179bf0.c) | \`FUN\_00179bf0\` | 功能未能确认；函数体调用了 FUN\_00179f64、FUN\_00178830。 | 未确认 | — |
| [0x179c34](0x179c34.c) | \`FUN\_00179c34\` | 功能未能确认；函数体调用了 FUN\_00179f64、FUN\_00178378。 | 未确认 | — |
| [0x179cd4](0x179cd4.c) | \`FUN\_00179cd4\` | 功能未能确认；可见对 \_Sp\_counted\_base 的调用。 | 未确认 | — |
| [0x179d10](0x179d10.c) | \`FUN\_00179d10\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x179d38](0x179d38.c) | \`FUN\_00179d38\` | 功能未能确认；函数体调用了 FUN\_00179fa8、FUN\_001786c4。 | 未确认 | — |
| [0x179d7c](0x179d7c.c) | \`FUN\_00179d7c\` | 功能未能确认；函数体调用了 FUN\_00179fa8、FUN\_00178140。 | 未确认 | — |
| [0x179eb0](0x179eb0.c) | \`FUN\_00179eb0\` | 功能未能确认；可见对 std::thread::joinable、std::thread::join 的调用。 | 未确认 | — |
| [0x179f1c](0x179f1c.c) | \`FUN\_00179f1c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x179f44](0x179f44.c) | \`FUN\_00179f44\` | 将调用转交给 FUN\_00179fec。 | 已注释 | — |
| [0x179f64](0x179f64.c) | \`FUN\_00179f64\` | 将调用转交给 FUN\_0017a018。 | 已注释 | — |
| [0x179f80](0x179f80.c) | \`FUN\_00179f80\` | 将调用转交给 FUN\_0017a02c。 | 已注释 | — |
| [0x179fa8](0x179fa8.c) | \`FUN\_00179fa8\` | 将调用转交给 FUN\_0017a050。 | 已注释 | — |
| [0x179fc4](0x179fc4.c) | \`FUN\_00179fc4\` | 将调用转交给 FUN\_0017a064。 | 已注释 | — |
| [0x179fec](0x179fec.c) | \`FUN\_00179fec\` | 功能未能确认；函数体调用了 FUN\_0017a088、FUN\_0017a09c。 | 未确认 | — |
| [0x17a018](0x17a018.c) | \`FUN\_0017a018\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17a02c](0x17a02c.c) | \`FUN\_0017a02c\` | 将调用转交给 FUN\_00179828。 | 已注释 | — |
| [0x17a050](0x17a050.c) | \`FUN\_0017a050\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17a064](0x17a064.c) | \`FUN\_0017a064\` | 将调用转交给 FUN\_00179eb0。 | 已注释 | — |
| [0x17a088](0x17a088.c) | \`FUN\_0017a088\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17a09c](0x17a09c.c) | \`FUN\_0017a09c\` | 功能未能确认；函数体调用了 FUN\_0017a0bc、FUN\_0017a0d8。 | 未确认 | — |
| [0x17a0bc](0x17a0bc.c) | \`FUN\_0017a0bc\` | 将调用转交给 FUN\_0017a0ec。 | 已注释 | — |
| [0x17a0d8](0x17a0d8.c) | \`FUN\_0017a0d8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17a0ec](0x17a0ec.c) | \`FUN\_0017a0ec\` | 将调用转交给 FUN\_00179720。 | 已注释 | — |
| [0x17a108](0x17a108.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_00179898。 | 已注释 | — |
| [0x17a124](0x17a124.c) | \`\_\_gnu\_cxx::\_\_ops::\_\_iter\_less\_iter\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17a128](0x17a128.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val::\_Iter\_less\_val\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17a140](0x17a140.c) | \`\_\_gnu\_cxx::\_\_ops::\_\_val\_comp\_iter\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x17a154](0x17a154.c) | \`std::\_\_lg\` | 返回表达式 0x3f - (long)(int)LZCOUNT(param\_1) 的值。 | 已注释 | 调用约定未知 |
| [0x17a178](0x17a178.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x17a1d8](0x17a1d8.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x17a1f8](0x17a1f8.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x17a228](0x17a228.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator=\` | exception\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17a264](0x17a264.c) | \`std::\_\_cxx11::to\_string\` | 功能未能确认。 | 未确认 | — |
| [0x17a2ac](0x17a2ac.c) | \`std::\_\_cxx11::to\_string\` | 功能未能确认。 | 未确认 | — |
| [0x17a2f4](0x17a2f4.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x17a318](0x17a318.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x17a350](0x17a350.c) | \`mmi::log::HttpClient::Config::addHeader\` | Config：添加 Header。 | 已注释 | — |
| [0x17a384](0x17a384.c) | \`std::atomic\_flag::atomic\_flag\` | 构造 atomic\_flag 对象。 | 已注释 | — |
| [0x17a3b4](0x17a3b4.c) | \`std::atomic\_flag::\_S\_init\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17a3c8](0x17a3c8.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x17a3f0](0x17a3f0.c) | \`std::atomic&lt;bool&gt;::store\` | 功能未能确认。 | 未确认 | — |
| [0x17a444](0x17a444.c) | \`std::atomic&lt;bool&gt;::compare\_exchange\_strong\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x17a4f0](0x17a4f0.c) | \`std::atomic&lt;unsigned\_int&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x17a518](0x17a518.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x17a540](0x17a540.c) | \`std::chrono::duration\_values&lt;long&gt;::zero\` | 直接返回常量 0。 | 已注释 | — |
| [0x17a548](0x17a548.c) | \`std::error\_code::error\_code\` | 构造 error\_code 对象。 | 已注释 | — |
| [0x17a57c](0x17a57c.c) | \`std::error\_code::value\` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x17a594](0x17a594.c) | \`std::error\_code::category\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x17a5ac](0x17a5ac.c) | \`std::error\_code::message\[abi:cxx11\]\` | 功能未能确认；可见对 category、value 的调用。 | 未确认 | — |
| [0x17a608](0x17a608.c) | \`std::error\_condition::error\_condition\` | 构造 error\_condition 对象。 | 已注释 | — |
| [0x17a63c](0x17a63c.c) | \`std::error\_condition::value\` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x17a654](0x17a654.c) | \`std::error\_condition::category\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x17a66c](0x17a66c.c) | \`std::make\_error\_condition\` | 功能未能确认；可见对 std::\_V2::generic\_category、error\_condition::error\_condition 的调用。 | 未确认 | — |
| [0x17a69c](0x17a69c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17a740](0x17a740.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17a770](0x17a770.c) | \`std::system\_error::code\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x17a788](0x17a788.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x17a7a4](0x17a7a4.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x17a7d4](0x17a7d4.c) | \`std::thread::operator=\` | thread：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x17a814](0x17a814.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x17a83c](0x17a83c.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x17a874](0x17a874.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x17a89c](0x17a89c.c) | \`std::make\_error\_code\` | 功能未能确认；可见对 std::future\_category、error\_code::error\_code 的调用。 | 未确认 | — |
| [0x17a8cc](0x17a8cc.c) | \`std::future\_error::future\_error\` | 构造 future\_error 对象。 | 已注释 | — |
| [0x17a900](0x17a900.c) | \`std::future\_error::future\_error\` | 构造 future\_error 对象。 | 已注释 | — |
| [0x17a9b4](0x17a9b4.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x17a9d4](0x17a9d4.c) | \`std::\_\_future\_base::\_Result\_base::\_Deleter::operator()\` | \_Deleter：执行函数调用运算。 | 已注释 | — |
| [0x17aa04](0x17aa04.c) | \`std::once\_flag::once\_flag\` | 构造 once\_flag 对象。 | 已注释 | — |
| [0x17aa20](0x17aa20.c) | \`std::\_\_future\_base::\_State\_baseV2::\_State\_baseV2\` | 构造 \_State\_baseV2 对象。 | 已注释 | — |
| [0x17aa84](0x17aa84.c) | \`std::\_\_future\_base::\_State\_baseV2::wait\` | 功能未能确认；可见对 \_M\_load\_and\_test 的调用。 | 未确认 | — |
| [0x17ab44](0x17ab44.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_set\_result\` | 功能未能确认；可见对 std::\_\_throw\_future\_error、std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all 的调用。 | 未确认 | — |
| [0x17ac68](0x17ac68.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_break\_promise\` | 功能未能确认；可见对 unique\_ptr::operator\_cast\_to\_bool、future\_error::future\_error 的调用。 | 未确认 | — |
| [0x17ad54](0x17ad54.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_set\_retrieved\_flag\` | 功能未能确认；可见对 std::\_\_throw\_future\_error 的调用。 | 未确认 | — |
| [0x17ada8](0x17ada8.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_do\_set\` | 功能未能确认；可见对 swap、unique\_ptr 的调用。 | 未确认 | — |
| [0x17adfc](0x17adfc.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_complete\_async\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17ae10](0x17ae10.c) | \`std::\_\_future\_base::\_State\_baseV2::\_M\_is\_deferred\_future\` | 直接返回常量 0。 | 已注释 | — |
| [0x17ae24](0x17ae24.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17ae48](0x17ae48.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x17ae68](0x17ae68.c) | \`std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x17ae88](0x17ae88.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\_M\_complete\_async\` | 将调用转交给 \_M\_join。 | 已注释 | — |
| [0x17aea8](0x17aea8.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\_M\_join\` | 功能未能确认。 | 未确认 | — |
| [0x17aefc](0x17aefc.c) | \`Json::ValueIteratorBase::operator!=\` | ValueIteratorBase：比较两个值是否不同。 | 已注释 | — |
| [0x17af2c](0x17af2c.c) | \`Json::ValueConstIterator::operator++\` | ValueConstIterator：执行递增操作。 | 已注释 | — |
| [0x17af4c](0x17af4c.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x17af6c](0x17af6c.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x17af8c](0x17af8c.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x17afc4](0x17afc4.c) | \`std::ios\_base::getloc\` | 功能未能确认；可见对 std::locale::locale 的调用。 | 未确认 | — |
| [0x17affc](0x17affc.c) | \`mmi::log::StatCollector::setAppendMode\` | StatCollector：设置 AppendMode。 | 已注释 | — |
| [0x17b020](0x17b020.c) | \`mmi::log::StatCollector::setVerbose\` | StatCollector：设置 Verbose。 | 已注释 | — |
| [0x17b044](0x17b044.c) | \`std::random\_device::random\_device\` | 构造 random\_device 对象。 | 已注释 | — |
| [0x17b06c](0x17b06c.c) | \`std::random\_device::\~random\_device\` | 析构 random\_device 对象。 | 已注释 | — |
| [0x17b08c](0x17b08c.c) | \`std::random\_device::operator()\` | random\_device：执行函数调用运算。 | 已注释 | — |
| [0x17b0a8](0x17b0a8.c) | \`mmi::log::UploadConfig::UploadConfig\` | 构造 UploadConfig 对象。 | 已注释 | — |
| [0x17b0f4](0x17b0f4.c) | \`std::\_\_basic\_future&lt;bool&gt;::\~\_\_basic\_future\` | 析构 \_\_basic\_future 对象。 | 已注释 | — |
| [0x17b114](0x17b114.c) | \`std::future&lt;bool&gt;::\~future\` | 析构 future 对象。 | 已注释 | — |
| [0x17b134](0x17b134.c) | \`mmi::log::HttpClient::Config::Config\` | 构造 Config 对象。 | 已注释 | — |
| [0x17b174](0x17b174.c) | \`mmi::log::HttpClient::Config::\~Config\` | 析构 Config 对象。 | 已注释 | — |
| [0x17b198](0x17b198.c) | \`mmi::log::HttpClient::Response::\~Response\` | 析构 Response 对象。 | 已注释 | — |
| [0x17b1c8](0x17b1c8.c) | \`FUN\_0017b1c8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x17b1f0](0x17b1f0.c) | \`std::function&lt;void(long,long,long,long)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x17b210](0x17b210.c) | \`std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x17b248](0x17b248.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 time\_since\_epoch 的调用。 | 未确认 | — |
| [0x17b284](0x17b284.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x17b2e8](0x17b2e8.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17b300](0x17b300.c) | \`std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;::count\` | 功能未能确认。 | 未确认 | — |
| [0x17b318](0x17b318.c) | \`mmi::log::StatCollector::\~StatCollector\` | 析构 StatCollector 对象。 | 已注释 | — |
| [0x17b344](0x17b344.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x17b374](0x17b374.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x17b428](0x17b428.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x17b564](0x17b564.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x17b580](0x17b580.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x17b5a0](0x17b5a0.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x17b5f0](0x17b5f0.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::emplace\_back&lt;std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x17b6bc](0x17b6bc.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x17b6e0](0x17b6e0.c) | \`std::\_\_atomic\_base&lt;unsigned\_int&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x17b704](0x17b704.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x17b72c](0x17b72c.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x17b784](0x17b784.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::size、\_\_cxx11::string::capacity 的调用。 | 未确认 | 调用约定未知 |
| [0x17b848](0x17b848.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::insert、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x17b890](0x17b890.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17b8ec](0x17b8ec.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17b90c](0x17b90c.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x17b92c](0x17b92c.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x17b954](0x17b954.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x17b9b0](0x17b9b0.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_\_atomic\_futex\_unsigned\` | 构造 \_\_atomic\_futex\_unsigned 对象。 | 已注释 | — |
| [0x17b9d8](0x17b9d8.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator\*\` | 解引用 unique\_ptr 以访问所指对象。 | 已注释 | — |
| [0x17b9f4](0x17b9f4.c) | \`std::\_\_addressof&lt;std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17ba08](0x17ba08.c) | \`std::\_\_addressof&lt;bool&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17ba1c](0x17ba1c.c) | \`std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda、\_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x17ba94](0x17ba94.c) | \`std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#2}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x17bacc](0x17bacc.c) | \`std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#2}::\_FUN\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x17bae4](0x17bae4.c) | \`std::call\_once(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#2}::operator.cast.to.function.pointer\` | 功能未能确认；可见对 lambda、operator\_cast\_to\_function\_pointer 的调用。 | 未确认 | — |
| [0x17bafc](0x17bafc.c) | \`std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;\` | 功能未能确认；可见对 \_lambda、call\_once 的调用。 | 未确认 | 调用约定未知 |
| [0x17bbc4](0x17bbc4.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17bbec](0x17bbec.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x17bc08](0x17bc08.c) | \`std::future\_error::future\_error\` | 构造 future\_error 对象。 | 已注释 | — |
| [0x17bc54](0x17bc54.c) | \`std::make\_exception\_ptr&lt;std::future\_error&gt;\` | 功能未能确认；可见对 future\_error::future\_error、std::\_\_exception\_ptr::exception\_ptr::exception\_ptr 的调用。 | 未确认 | — |
| [0x17bcc8](0x17bcc8.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17bcfc](0x17bcfc.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::swap\` | unique\_ptr：交换对象内容。 | 已注释 | — |
| [0x17bd24](0x17bd24.c) | \`std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x17bd74](0x17bd74.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17bdbc](0x17bdbc.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17bde4](0x17bde4.c) | \`std::move&lt;std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17bdf8](0x17bdf8.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17be34](0x17be34.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x17be58](0x17be58.c) | \`std::\_\_shared\_ptr\_access&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x17be74](0x17be74.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x17beb8](0x17beb8.c) | \`std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda、\_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x17bf00](0x17bf00.c) | \`std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#2}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x17bf38](0x17bf38.c) | \`std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#2}::\_FUN\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x17bf50](0x17bf50.c) | \`std::call\_once(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#2}::operator.cast.to.function.pointer\` | 功能未能确认；可见对 lambda、operator\_cast\_to\_function\_pointer 的调用。 | 未确认 | — |
| [0x17bf68](0x17bf68.c) | \`std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;\` | 功能未能确认；可见对 \_lambda、call\_once 的调用。 | 未确认 | 调用约定未知 |
| [0x17c018](0x17c018.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x17c068](0x17c068.c) | \`std::move&lt;bool&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17c07c](0x17c07c.c) | \`std::tuple&lt;mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::tuple&lt;mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17c09c](0x17c09c.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x17c0bc](0x17c0bc.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::log::HttpClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x17c0e4](0x17c0e4.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x17c140](0x17c140.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x17c160](0x17c160.c) | \`std::future&lt;bool&gt;::future\` | 构造 future 对象。 | 已注释 | — |
| [0x17c180](0x17c180.c) | \`std::make\_unique&lt;mmi::log::HttpClient&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x17c1dc](0x17c1dc.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17c220](0x17c220.c) | \`std::\_\_basic\_future&lt;bool&gt;::valid\` | 调用 std::\_\_shared\_ptr::operator\_cast\_to\_bool 并返回其结果。 | 已注释 | — |
| [0x17c240](0x17c240.c) | \`std::\_\_basic\_future&lt;bool&gt;::wait\` | 功能未能确认；可见对 \_\_future\_base::\_State\_baseV2::wait 的调用。 | 未确认 | — |
| [0x17c26c](0x17c26c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x17c2ec](0x17c2ec.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x17c310](0x17c310.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x17c330](0x17c330.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x17c360](0x17c360.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17c384](0x17c384.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x17c3ac](0x17c3ac.c) | \`std::sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 按指定顺序排列元素。 | 已注释 | 调用约定未知 |
| [0x17c3e4](0x17c3e4.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x17c428](0x17c428.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x17c450](0x17c450.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17c468](0x17c468.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x17c48c](0x17c48c.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x17c4a8](0x17c4a8.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::mersenne\_twister\_engine\` | 构造 mersenne\_twister\_engine 对象。 | 已注释 | — |
| [0x17c4d0](0x17c4d0.c) | \`std::uniform\_int\_distribution&lt;int&gt;::uniform\_int\_distribution\` | 构造 uniform\_int\_distribution 对象。 | 已注释 | — |
| [0x17c500](0x17c500.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x17c52c](0x17c52c.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x17c55c](0x17c55c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;int,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x17c588](0x17c588.c) | \`std::chrono::operator&lt;=\` | 功能未能确认。 | 未确认 | — |
| [0x17c5b8](0x17c5b8.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::zero\` | 功能未能确认；可见对 zero 的调用。 | 未确认 | — |
| [0x17c5e0](0x17c5e0.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x17c638](0x17c638.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17c654](0x17c654.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x17c6a4](0x17c6a4.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17c6c0](0x17c6c0.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x17c724](0x17c724.c) | \`std::this\_thread::sleep\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 zero、count 的调用。 | 未确认 | — |
| [0x17c7e0](0x17c7e0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17c804](0x17c804.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x17c85c](0x17c85c.c) | \`std::put\_time&lt;char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17c880](0x17c880.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 std::ostream::sentry::sentry、std::ostream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x17cac0](0x17cac0.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x17cae8](0x17cae8.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x17cb60](0x17cb60.c) | \`std::\_\_basic\_future&lt;bool&gt;::wait\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17cb90](0x17cb90.c) | \`std::future&lt;bool&gt;::get\` | 功能未能确认；可见对 \_Reset::\_Reset、\_M\_get\_result 的调用。 | 未确认 | — |
| [0x17cbf0](0x17cbf0.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x17cc80](0x17cc80.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17cca0](0x17cca0.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17cccc](0x17cccc.c) | \`std::future&lt;bool&gt;::operator=\` | future：执行赋值操作。 | 已注释 | — |
| [0x17cd10](0x17cd10.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x17cd34](0x17cd34.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x17cd70](0x17cd70.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x17cddc](0x17cddc.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17cdfc](0x17cdfc.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x17ce1c](0x17ce1c.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x17ce6c](0x17ce6c.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17ce80](0x17ce80.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ceac](0x17ceac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17cf00](0x17cf00.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x17cf28](0x17cf28.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x17d15c](0x17d15c.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x17d194](0x17d194.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x17d1ac](0x17d1ac.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17d1c8](0x17d1c8.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x17d1f0](0x17d1f0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x17d240](0x17d240.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x17d27c](0x17d27c.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d290](0x17d290.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17d2b8](0x17d2b8.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x17d2d4](0x17d2d4.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x17d2f0](0x17d2f0.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_M\_load\_and\_test\` | 将调用转交给 \_M\_load\_and\_test\_until。 | 已注释 | — |
| [0x17d340](0x17d340.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x17d35c](0x17d35c.c) | \`(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;std::forward&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*)&gt;(std::remove\_reference&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*)&gt;::type&amp;))\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d370](0x17d370.c) | \`std::forward&lt;std::\_\_future\_base::\_State\_baseV2\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17d384](0x17d384.c) | \`std::forward&lt;std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17d398](0x17d398.c) | \`std::forward&lt;bool\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17d3ac](0x17d3ac.c) | \`std::\_\_invoke&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x17d424](0x17d424.c) | \`std::\_\_addressof&lt;std::call\_once&lt;void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;(std::once\_flag&amp;,void(std::\_\_future\_base::\_State\_baseV2::\*&amp;&amp;)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*&amp;&amp;,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*&amp;&amp;,bool\*&amp;&amp;)::{lambda()#1}&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d438](0x17d438.c) | \`std::\_\_exception\_ptr::\_\_dest\_thunk&lt;std::future\_error&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17d464](0x17d464.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17d480](0x17d480.c) | \`std::forward&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17d494](0x17d494.c) | \`std::\_Head\_base&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x17d4b8](0x17d4b8.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17d4e0](0x17d4e0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x17d508](0x17d508.c) | \`std::move&lt;std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d51c](0x17d51c.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17d574](0x17d574.c) | \`std::move&lt;std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d588](0x17d588.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_tail\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17d59c](0x17d59c.c) | \`std::\_Head\_base&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17d5b0](0x17d5b0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | \_\_uniq\_ptr\_impl：执行赋值操作。 | 已注释 | — |
| [0x17d5d8](0x17d5d8.c) | \`std::swap&lt;std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17d630](0x17d630.c) | \`std::\_\_future\_base::\_State\_baseV2::\_S\_check&lt;std::\_\_future\_base::\_State\_baseV2&gt;\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、std::\_\_throw\_future\_error 的调用。 | 未确认 | — |
| [0x17d66c](0x17d66c.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x17d6a0](0x17d6a0.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17d6fc](0x17d6fc.c) | \`std::\_\_shared\_ptr\_access&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x17d718](0x17d718.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x17d764](0x17d764.c) | \`std::move&lt;std::\_\_future\_base::\_State\_baseV2\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17d778](0x17d778.c) | \`std::swap&lt;std::\_\_future\_base::\_State\_baseV2\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17d7cc](0x17d7cc.c) | \`(std::thread::\*&amp;&amp;std::forward&lt;void(std::thread::\*)()&gt;(std::remove\_reference&lt;void(std::thread::\*)()&gt;::type&amp;))\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x17d7e0](0x17d7e0.c) | \`std::forward&lt;std::thread\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17d7f4](0x17d7f4.c) | \`std::\_\_invoke&lt;void(std::thread::\*)(),std::thread\*&gt;\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x17d83c](0x17d83c.c) | \`std::\_\_addressof&lt;std::call\_once&lt;void(std::thread::\*)(),std::thread\*&gt;(std::once\_flag&amp;,void(std::thread::\*&amp;&amp;)(),std::thread\*&amp;&amp;)::{lambda()#1}&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x17d850](0x17d850.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17d870](0x17d870.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x17d8c0](0x17d8c0.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x17d8d4](0x17d8d4.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17d900](0x17d900.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x17d95c](0x17d95c.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17d984](0x17d984.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x17d9a0](0x17d9a0.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x17d9bc](0x17d9bc.c) | \`std::default\_delete&lt;mmi::log::HttpClient&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x17da00](0x17da00.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_\_basic\_future\` | 构造 \_\_basic\_future 对象。 | 已注释 | — |
| [0x17da20](0x17da20.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::log::HttpClient&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x17da48](0x17da48.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::reset\` | 功能未能确认；可见对 \_M\_ptr、get\_deleter 的调用。 | 未确认 | — |
| [0x17daa8](0x17daa8.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::release\` | 功能未能确认；可见对 get、\_M\_ptr 的调用。 | 未确认 | — |
| [0x17dad8](0x17dad8.c) | \`std::forward&lt;std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17daec](0x17daec.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x17db0c](0x17db0c.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::emplace\_back&lt;std::\_\_cxx11::string&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x17dbac](0x17dbac.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x17dbd4](0x17dbd4.c) | \`std::\_\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_lg 的调用。 | 未确认 | 调用约定未知 |
| [0x17dc4c](0x17dc4c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x17dc60](0x17dc60.c) | \`std::unique\_ptr&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x17dc7c](0x17dc7c.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::seed\` | 功能未能确认；可见将 0x138 写入 this 偏移 0x9c0 处的操作。 | 未确认 | — |
| [0x17dd50](0x17dd50.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::param\_type\` | 构造 param\_type 对象。 | 已注释 | — |
| [0x17dd84](0x17dd84.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x17de68](0x17de68.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x17dea8](0x17dea8.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x17dee4](0x17dee4.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000000000l&gt;,double,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x17df30](0x17df30.c) | \`std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::ostreambuf\_iterator\` | 构造 ostreambuf\_iterator 对象。 | 已注释 | — |
| [0x17df70](0x17df70.c) | \`std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::failed\` | 返回表达式 this\[8\] 的值。 | 已注释 | — |
| [0x17df88](0x17df88.c) | \`std::\_\_future\_base::\_State\_baseV2::wait\_for&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 std::chrono::\_V2::system\_clock::now 的调用。 | 未确认 | — |
| [0x17e140](0x17e140.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_Reset::\_Reset\` | 构造 \_Reset 对象。 | 已注释 | — |
| [0x17e164](0x17e164.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_Reset::\~\_Reset\` | 析构 \_Reset 对象。 | 已注释 | — |
| [0x17e188](0x17e188.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_M\_get\_result\` | 功能未能确认；可见对 \_\_future\_base::\_State\_baseV2::wait、\_\_exception\_ptr::exception\_ptr::exception\_ptr 的调用。 | 未确认 | — |
| [0x17e230](0x17e230.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\_M\_value\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x17e250](0x17e250.c) | \`std::shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17e28c](0x17e28c.c) | \`std::error\_condition::error\_condition&lt;std::errc,void&gt;\` | 构造 error\_condition 对象。 | 已注释 | — |
| [0x17e2b8](0x17e2b8.c) | \`std::future&lt;bool&gt;::future\` | 构造 future 对象。 | 已注释 | — |
| [0x17e2e0](0x17e2e0.c) | \`std::move&lt;std::future&lt;bool&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17e2f4](0x17e2f4.c) | \`std::future&lt;bool&gt;::future\` | 构造 future 对象。 | 已注释 | — |
| [0x17e330](0x17e330.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_M\_swap\` | \_\_basic\_future：交换内部状态。 | 已注释 | — |
| [0x17e358](0x17e358.c) | \`std::function&lt;void(bool,std::\_\_cxx11::string\_const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x17e3b8](0x17e3b8.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17e3f0](0x17e3f0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17e410](0x17e410.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17e44c](0x17e44c.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17e474](0x17e474.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::\_\_cxx11::string\_const&amp;,std::\_\_cxx11::string\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17e4fc](0x17e4fc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x17e524](0x17e524.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17e5f0](0x17e5f0.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x17e614](0x17e614.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17e658](0x17e658.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17e690](0x17e690.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x17e6a4](0x17e6a4.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17e6f4](0x17e6f4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17e71c](0x17e71c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17e760](0x17e760.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x17e778](0x17e778.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x17e7b8](0x17e7b8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x17e828](0x17e828.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17e848](0x17e848.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x17e864](0x17e864.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17e880](0x17e880.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x17e89c](0x17e89c.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_M\_load\_and\_test\_until\` | 功能未能确认；可见对 std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_wait\_until 的调用。 | 未确认 | — |
| [0x17e9a0](0x17e9a0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x17e9c0](0x17e9c0.c) | \`std::\_\_invoke\_impl&lt;void,void(std::\_\_future\_base::\_State\_baseV2::\*)(std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*),std::\_\_future\_base::\_State\_baseV2\*,std::function&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;()&gt;\*,bool\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ea80](0x17ea80.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x17ea9c](0x17ea9c.c) | \`std::forward&lt;std::\_\_future\_base::\_Result\_base\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17eab0](0x17eab0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result\_base\*&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x17eae0](0x17eae0.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | tuple：执行赋值操作。 | 已注释 | — |
| [0x17eb10](0x17eb10.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x17eb28](0x17eb28.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result\_base\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x17eb78](0x17eb78.c) | \`std::\_\_invoke\_impl&lt;void,void(std::thread::\*)(),std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ec00](0x17ec00.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x17ec20](0x17ec20.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x17ec5c](0x17ec5c.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17ec84](0x17ec84.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x17ecac](0x17ecac.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x17ecd4](0x17ecd4.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x17ecf0](0x17ecf0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x17ed0c](0x17ed0c.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x17ed4c](0x17ed4c.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17ed6c](0x17ed6c.c) | \`std::\_Head\_base&lt;0ul,mmi::log::HttpClient\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x17ed88](0x17ed88.c) | \`std::get&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17eda4](0x17eda4.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x17edc0](0x17edc0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x17edfc](0x17edfc.c) | \`std::move&lt;mmi::log::HttpClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17ee10](0x17ee10.c) | \`std::swap&lt;mmi::log::HttpClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17ee64](0x17ee64.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x17ee9c](0x17ee9c.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17eeb0](0x17eeb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x17eee8](0x17eee8.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x17f100](0x17f100.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x17f138](0x17f138.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x17f17c](0x17f17c.c) | \`std::\_\_introsort\_loop&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,long,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17f230](0x17f230.c) | \`std::\_\_final\_insertion\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17f2c8](0x17f2c8.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::log::HttpClient,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x17f2e8](0x17f2e8.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,0ul,1ul,0ul&gt;\` | 功能未能确认；可见对 \_\_calc 的调用。 | 未确认 | — |
| [0x17f304](0x17f304.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,312ul,1ul,0ul&gt;\` | 功能未能确认；可见对 \_\_calc 的调用。 | 未确认 | — |
| [0x17f320](0x17f320.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::b\` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x17f338](0x17f338.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::a\` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x17f350](0x17f350.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::operator()\` | mersenne\_twister\_engine：执行函数调用运算。 | 已注释 | — |
| [0x17f410](0x17f410.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17f42c](0x17f42c.c) | \`std::forward&lt;long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17f440](0x17f440.c) | \`std::chrono::duration&lt;double,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;double,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x17f468](0x17f468.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;bool&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x17f484](0x17f484.c) | \`std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17f4c8](0x17f4c8.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_\_basic\_future\` | 构造 \_\_basic\_future 对象。 | 已注释 | — |
| [0x17f520](0x17f520.c) | \`std::\_\_basic\_future&lt;bool&gt;::\_\_basic\_future\` | 构造 \_\_basic\_future 对象。 | 已注释 | — |
| [0x17f55c](0x17f55c.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17f570](0x17f570.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17f5c4](0x17f5c4.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17f5d8](0x17f5d8.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17f62c](0x17f62c.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,bool&amp;&amp;,std::\_\_cxx11::string\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17f640](0x17f640.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,bool&amp;&amp;,std::\_\_cxx11::string\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17f694](0x17f694.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17f6b4](0x17f6b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17f6c8](0x17f6c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17f6f8](0x17f6f8.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17f740](0x17f740.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x17f798](0x17f798.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x17f7b8](0x17f7b8.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x17f7e4](0x17f7e4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x17f80c](0x17f80c.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x17f830](0x17f830.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17f860](0x17f860.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x17f88c](0x17f88c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x17f8b0](0x17f8b0.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x17f918](0x17f918.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x17f980](0x17f980.c) | \`std::\_Head\_base&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17f994](0x17f994.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x17f9b0](0x17f9b0.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17f9cc](0x17f9cc.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17f9e8](0x17f9e8.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x17f9fc](0x17f9fc.c) | \`std::move&lt;std::tuple&lt;std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x17fa10](0x17fa10.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | \_Tuple\_impl：执行赋值操作。 | 已注释 | — |
| [0x17fa70](0x17fa70.c) | \`std::forward&lt;std::\_\_future\_base::\_Result\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x17fa84](0x17fa84.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl&lt;std::\_\_future\_base::\_Result\_base\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x17fad8](0x17fad8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17faec](0x17faec.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x17fb1c](0x17fb1c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17fb64](0x17fb64.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x17fba0](0x17fba0.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17fbbc](0x17fbbc.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x17fbd8](0x17fbd8.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17fbec](0x17fbec.c) | \`std::\_\_get\_helper&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x17fc08](0x17fc08.c) | \`std::get&lt;1ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x17fc24](0x17fc24.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17fc44](0x17fc44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x17fc90](0x17fc90.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x17fd5c](0x17fd5c.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x17fd94](0x17fd94.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string\*,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x17fde4](0x17fde4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17fe0c](0x17fe0c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17fe50](0x17fe50.c) | \`std::\_\_partial\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x17fe9c](0x17fe9c.c) | \`std::\_\_unguarded\_partition\_pivot&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x17ff40](0x17ff40.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17ff80](0x17ff80.c) | \`std::\_\_insertion\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter::operator、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x18009c](0x18009c.c) | \`std::\_\_unguarded\_insertion\_sort&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_ops::\_\_val\_comp\_iter 的调用。 | 未确认 | 调用约定未知 |
| [0x180104](0x180104.c) | \`std::get&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x180120](0x180120.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,0ul,1ul,0ul,true,false&gt;::\_\_calc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18013c](0x18013c.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,312ul,1ul,0ul,true,true&gt;::\_\_calc\` | 功能未能确认。 | 未确认 | — |
| [0x180198](0x180198.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul&gt;::\_M\_gen\_rand\` | 功能未能确认；可见将 0 写入 this 偏移 0x9c0 处的操作。 | 未确认 | — |
| [0x180370](0x180370.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x1803bc](0x1803bc.c) | \`std::chrono::operator+\` | 功能未能确认；可见对 time\_since\_epoch、time\_point 的调用。 | 未确认 | — |
| [0x180400](0x180400.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;bool&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x180414](0x180414.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;std::\_\_future\_base::\_State\_baseV2,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x180428](0x180428.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18043c](0x18043c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x180460](0x180460.c) | \`std::\_\_addressof&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x180474](0x180474.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认；可见对 pair 的调用。 | 未确认 | 调用约定未知 |
| [0x180494](0x180494.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1804b0](0x1804b0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1804c4](0x1804c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x180514](0x180514.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x180538](0x180538.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x18056c](0x18056c.c) | \`std::\_\_get\_helper&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x180588](0x180588.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1805a4](0x1805a4.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator=\` | \_Tuple\_impl：执行赋值操作。 | 已注释 | — |
| [0x1805d4](0x1805d4.c) | \`std::\_Tuple\_impl&lt;1ul,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x180604](0x180604.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result\_base\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x180634](0x180634.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x180658](0x180658.c) | \`std::\_\_addressof&lt;std::\_\_cxx11::string&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x18066c](0x18066c.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 string 的调用。 | 未确认 | 调用约定未知 |
| [0x18068c](0x18068c.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1806ac](0x1806ac.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1806c8](0x1806c8.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1806e4](0x1806e4.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x180700](0x180700.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x18071c](0x18071c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x180730](0x180730.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x180750](0x180750.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x18077c](0x18077c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1807a4](0x1807a4.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::\_\_cxx11::string,std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x1807c8](0x1807c8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1807f8](0x1807f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x18081c](0x18081c.c) | \`std::\_\_heap\_select&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter::operator 的调用。 | 未确认 | 调用约定未知 |
| [0x1808b4](0x1808b4.c) | \`std::\_\_sort\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x180914](0x180914.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter::operator()\` | \_Iter\_less\_iter：执行函数调用运算。 | 已注释 | — |
| [0x18095c](0x18095c.c) | \`std::\_\_move\_median\_to\_first&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter::operator 的调用。 | 未确认 | 调用约定未知 |
| [0x180a6c](0x180a6c.c) | \`std::\_\_unguarded\_partition&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter::operator 的调用。 | 未确认 | — |
| [0x180b24](0x180b24.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x180b68](0x180b68.c) | \`std::move\_backward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x180bb0](0x180bb0.c) | \`std::\_\_unguarded\_linear\_insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Val\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_gnu\_cxx::\_\_ops::\_Val\_less\_iter::operator 的调用。 | 未确认 | 调用约定未知 |
| [0x180c70](0x180c70.c) | \`std::\_\_get\_helper&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x180c8c](0x180c8c.c) | \`std::chrono::operator+\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x180cf0](0x180cf0.c) | \`std::chrono::time\_point\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认；可见对 time\_since\_epoch、time\_point 的调用。 | 未确认 | — |
| [0x180d2c](0x180d2c.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x180d48](0x180d48.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 time\_since\_epoch 的调用。 | 未确认 | — |
| [0x180d84](0x180d84.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x180de8](0x180de8.c) | \`std::\_\_atomic\_futex\_unsigned&lt;2147483648u&gt;::\_M\_load\_and\_test\_until\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认；可见对 time\_since\_epoch、\_M\_load\_and\_test\_until 的调用。 | 未确认 | — |
| [0x180e68](0x180e68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x180e7c](0x180e7c.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x180f24](0x180f24.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x180f40](0x180f40.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x180f68](0x180f68.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x180f84](0x180f84.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x180fa0](0x180fa0.c) | \`std::\_Head\_base&lt;0ul,mmi::log::HttpClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x180fb4](0x180fb4.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x180fd0](0x180fd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x180fec](0x180fec.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x181000](0x181000.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x181050](0x181050.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x181074](0x181074.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1810a8](0x1810a8.c) | \`std::\_\_make\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::string、string 的调用。 | 未确认 | 调用约定未知 |
| [0x1811d0](0x1811d0.c) | \`\_\_gnu\_cxx::operator&lt;\` | \_\_gnu\_cxx：比较两个值的先后次序。 | 已注释 | — |
| [0x181214](0x181214.c) | \`std::\_\_pop\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::string、string 的调用。 | 未确认 | 调用约定未知 |
| [0x1812e4](0x1812e4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::operator--\` | \_\_normal\_iterator：执行递减操作。 | 已注释 | — |
| [0x18130c](0x18130c.c) | \`std::operator&lt;\` | std：比较两个值的先后次序。 | 已注释 | 调用约定未知 |
| [0x181338](0x181338.c) | \`std::iter\_swap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18137c](0x18137c.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x181390](0x181390.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1813f8](0x1813f8.c) | \`\_\_gnu\_cxx::\_\_ops::\_Val\_less\_iter::operator()\` | \_Val\_less\_iter：执行函数调用运算。 | 已注释 | — |
| [0x18142c](0x18142c.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::log::HttpClient\*,std::default\_delete&lt;mmi::log::HttpClient&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x181448](0x181448.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1000l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x181484](0x181484.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1l,1l&gt;,long,true,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x1814b4](0x1814b4.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x1814f0](0x1814f0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x181520](0x181520.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x181548](0x181548.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x181560](0x181560.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x1815a4](0x1815a4.c) | \`std::\_Construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x1815ec](0x1815ec.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result\_base\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x181600](0x181600.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x181620](0x181620.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x18163c](0x18163c.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x181650](0x181650.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x18166c](0x18166c.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::log::HttpClient&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x181680](0x181680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x181694](0x181694.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18173c](0x18173c.c) | \`std::\_\_adjust\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,long,std::\_\_cxx11::string,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&gt;\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter::operator、\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val::\_Iter\_less\_val 的调用。 | 未确认 | 调用约定未知 |
| [0x181940](0x181940.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1819d4](0x1819d4.c) | \`std::swap&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1819fc](0x1819fc.c) | \`std::\_\_niter\_base&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x181a1c](0x181a1c.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,std::\_\_cxx11::string\*,std::\_\_cxx11::string\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x181a4c](0x181a4c.c) | \`std::\_Head\_base&lt;0ul,mmi::log::HttpClient\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x181a60](0x181a60.c) | \`std::move\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x181a78](0x181a78.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x181ab8](0x181ab8.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x181acc](0x181acc.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x181ae0](0x181ae0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x181af4](0x181af4.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x181b24](0x181b24.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x181b4c](0x181b4c.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x181b64](0x181b64.c) | \`std::\_Construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x181bac](0x181bac.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_iter&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x181bc0](0x181bc0.c) | \`std::\_\_push\_heap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,long,std::\_\_cxx11::string,\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val&gt;\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val::operator 的调用。 | 未确认 | 调用约定未知 |
| [0x181ce4](0x181ce4.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x181d3c](0x181d3c.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x182044](0x182044.c) | \`std::\_\_copy\_move\_backward&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1820c0](0x1820c0.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1820d8](0x1820d8.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x182118](0x182118.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_less\_val::operator()\` | \_Iter\_less\_val：执行函数调用运算。 | 已注释 | — |
| [0x182148](0x182148.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x182170](0x182170.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x182198](0x182198.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x1821b4](0x1821b4.c) | \`std::\_\_future\_base::\_State\_baseV2::\~\_State\_baseV2\` | 析构 \_State\_baseV2 对象。 | 已注释 | — |
| [0x1821ec](0x1821ec.c) | \`std::\_\_future\_base::\_State\_baseV2::\~\_State\_baseV2\` | 析构 \_State\_baseV2 对象。 | 已注释 | — |
| [0x182214](0x182214.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x182234](0x182234.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\_Async\_state\_commonV2\` | 构造 \_Async\_state\_commonV2 对象。 | 已注释 | — |
| [0x182280](0x182280.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\~\_Async\_state\_commonV2\` | 析构 \_Async\_state\_commonV2 对象。 | 已注释 | — |
| [0x1822c0](0x1822c0.c) | \`std::\_\_future\_base::\_Async\_state\_commonV2::\~\_Async\_state\_commonV2\` | 析构 \_Async\_state\_commonV2 对象。 | 已注释 | — |
| [0x1822e8](0x1822e8.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\_Result\` | 构造 \_Result 对象。 | 已注释 | — |
| [0x182324](0x182324.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x18234c](0x18234c.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1823a8](0x1823a8.c) | \`std::\_\_addressof&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1823bc](0x1823bc.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1823e4](0x1823e4.c) | \`std::move&lt;std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1823f8](0x1823f8.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result\_base,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x182448](0x182448.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x182484](0x182484.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1824a0](0x1824a0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x1824bc](0x1824bc.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x1824d8](0x1824d8.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::release\` | 功能未能确认；可见对 get、\_M\_ptr 的调用。 | 未确认 | — |
| [0x182508](0x182508.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x182528](0x182528.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x182544](0x182544.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x182560](0x182560.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x182580](0x182580.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1825a8](0x1825a8.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1825c4](0x1825c4.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1825e0](0x1825e0.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x1825fc](0x1825fc.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\_M\_set\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x182658](0x182658.c) | \`std::unique\_ptr&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1826a8](0x1826a8.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1826c4](0x1826c4.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1826e0](0x1826e0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1826fc](0x1826fc.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_\_uniq\_ptr\_impl&lt;std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x182748](0x182748.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x182764](0x182764.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x182778](0x182778.c) | \`std::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::tuple&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1827c8](0x1827c8.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1827e4](0x1827e4.c) | \`std::forward&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1827f8](0x1827f8.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;::\_Tuple\_impl&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;,std::\_\_future\_base::\_Result\_base::\_Deleter,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x18284c](0x18284c.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x182860](0x182860.c) | \`std::\_Head\_base&lt;0ul,std::\_\_future\_base::\_Result&lt;bool&gt;\*,false&gt;::\_Head\_base&lt;std::\_\_future\_base::\_Result&lt;bool&gt;\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x182890](0x182890.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\_M\_destroy\` | \_Result：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1828cc](0x1828cc.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\~\_Result\` | 析构 \_Result 对象。 | 已注释 | — |
| [0x182918](0x182918.c) | \`std::\_\_future\_base::\_Result&lt;bool&gt;::\~\_Result\` | 析构 \_Result 对象。 | 已注释 | — |
| [0x182940](0x182940.c) | \`mmi::log::StatCollector::StatCollector\` | 构造 StatCollector 对象。 | 已注释 | — |
| [0x1829b8](0x1829b8.c) | \`mmi::log::StatCollector::getCurrentTime\[abi:cxx11\]\` | 功能未能确认；可见对 time、localtime 的调用。 | 未确认 | — |
| [0x182a50](0x182a50.c) | \`mmi::log::StatCollector::getTimestamp\[abi:cxx11\]\` | 功能未能确认；可见对 localtime、strftime 的调用。 | 未确认 | — |
| [0x182ae0](0x182ae0.c) | \`mmi::log::StatCollector::execCommand\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、allocator 的调用。 | 未确认 | — |
| [0x182c90](0x182c90.c) | \`mmi::log::StatCollector::readFile\` | StatCollector：读取 File。 | 已注释 | — |
| [0x182d90](0x182d90.c) | \`mmi::log::StatCollector::collectAll\` | 功能未能确认；可见对 std::\_\_cxx11::string::find\_last\_of、std::\_\_cxx11::string::substr 的调用。 | 未确认 | — |
| [0x18329c](0x18329c.c) | \`mmi::log::StatCollector::writeHeader\` | StatCollector：写入 Header。 | 已注释 | — |
| [0x183538](0x183538.c) | \`mmi::log::StatCollector::writeSeparator\` | StatCollector：写入 Separator。 | 已注释 | — |
| [0x1835ec](0x1835ec.c) | \`mmi::log::StatCollector::collectMpstat\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1836d8](0x1836d8.c) | \`mmi::log::StatCollector::collectVmstat\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1837c4](0x1837c4.c) | \`mmi::log::StatCollector::collectNetstat\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x18397c](0x18397c.c) | \`mmi::log::StatCollector::collectMeminfo\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x183be4](0x183be4.c) | \`mmi::log::StatCollector::collectProcStat\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x183e60](0x183e60.c) | \`mmi::log::StatCollector::collectLoadavg\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x183f4c](0x183f4c.c) | \`mmi::log::StatCollector::collectUptime\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x184038](0x184038.c) | \`mmi::log::StatCollector::collectNetDev\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x184124](0x184124.c) | \`mmi::log::StatCollector::collectProcVmstat\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1845e8](0x1845e8.c) | \`mmi::log::StatCollector::collectInterrupts\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x184794](0x184794.c) | \`mmi::log::StatCollector::collectProcessStats\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x184b74](0x184b74.c) | \`mmi::log::StatCollector::collectSystemSnapshot\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x184df8](0x184df8.c) | \`mmi::log::StatCollector::writeFooter\` | StatCollector：写入 Footer。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x185084](0x185084.c) | \`mmi::log::StatCollector::cleanupLog\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、std::ifstream::ifstream 的调用。 | 未确认 | — |
| [0x1853f0](0x1853f0.c) | \`FUN\_001853f0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x185450](0x185450.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_001853f0。 | 已注释 | — |
| [0x18546c](0x18546c.c) | \`std::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x18549c](0x18549c.c) | \`std::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | 移除不可达块 |
| [0x185504](0x185504.c) | \`std::char\_traits&lt;char&gt;::to\_char\_type\` | 返回表达式 \*param\_1 &amp; 0xff 的值。 | 已注释 | — |
| [0x185520](0x185520.c) | \`std::char\_traits&lt;char&gt;::eq\_int\_type\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x185550](0x185550.c) | \`std::char\_traits&lt;char&gt;::eof\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x185558](0x185558.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x185578](0x185578.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x185598](0x185598.c) | \`std::operator\~\` | 功能未能确认。 | 未确认 | — |
| [0x1855b0](0x1855b0.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x1855e8](0x1855e8.c) | \`std::operator&amp;=\` | 功能未能确认。 | 未确认 | — |
| [0x185620](0x185620.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x185658](0x185658.c) | \`std::ios\_base::setf\` | 功能未能确认。 | 未确认 | — |
| [0x1856b8](0x1856b8.c) | \`std::fixed\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x1856e0](0x1856e0.c) | \`std::setprecision\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1856f4](0x1856f4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x185768](0x185768.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::istreambuf\_iterator\` | 构造 istreambuf\_iterator 对象。 | 已注释 | — |
| [0x1857c0](0x1857c0.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::istreambuf\_iterator\` | 构造 istreambuf\_iterator 对象。 | 已注释 | — |
| [0x1857f0](0x1857f0.c) | \`std::\_\_cxx11::string::string&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x18585c](0x18585c.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x185888](0x185888.c) | \`std::\_\_cxx11::string::substr\` | 功能未能确认；可见对 \_M\_check、string 的调用。 | 未确认 | — |
| [0x1858e0](0x1858e0.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x185918](0x185918.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x185988](0x185988.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1859d4](0x1859d4.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x185a54](0x185a54.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x185a7c](0x185a7c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x185aac](0x185aac.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x185b70](0x185b70.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x185c3c](0x185c3c.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x185d9c](0x185d9c.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x185dc4](0x185dc4.c) | \`std::initializer\_list&lt;std::\_\_cxx11::string&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x185ddc](0x185ddc.c) | \`std::initializer\_list&lt;std::\_\_cxx11::string&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x185e14](0x185e14.c) | \`std::distance&lt;std::\_\_cxx11::string\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x185e50](0x185e50.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_range\_initialize&lt;std::\_\_cxx11::string\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x185ef0](0x185ef0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x185f28](0x185f28.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x186140](0x186140.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x186178](0x186178.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1861b8](0x1861b8.c) | \`std::initializer\_list&lt;std::\_\_cxx11::string&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x1861d0](0x1861d0.c) | \`std::\_\_iterator\_category&lt;std::\_\_cxx11::string\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1861e4](0x1861e4.c) | \`std::\_\_distance&lt;std::\_\_cxx11::string\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 5 的值。 | 已注释 | — |
| [0x18620c](0x18620c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::\_\_cxx11::string\_const\*,std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18623c](0x18623c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1862b0](0x1862b0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x186450](0x186450.c) | \`std::allocator&lt;std::\_\_cxx11::string&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x186478](0x186478.c) | \`std::uninitialized\_copy&lt;std::\_\_cxx11::string\_const\*,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1864ac](0x1864ac.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1864dc](0x1864dc.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator\*\` | 解引用 istreambuf\_iterator 以访问所指对象。 | 已注释 | — |
| [0x186508](0x186508.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x18654c](0x18654c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x186564](0x186564.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::\_\_cxx11::string\_const\*,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1865f8](0x1865f8.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::equal\` | 功能未能确认；可见对 \_M\_at\_eof 的调用。 | 未确认 | — |
| [0x18663c](0x18663c.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::\_M\_get\` | istreambuf\_iterator：访问内部保存的值。 | 已注释 | — |
| [0x1866f0](0x1866f0.c) | \`std::\_Construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x186760](0x186760.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::\_M\_at\_eof\` | 功能未能确认；可见对 \_M\_get、eq\_int\_type 的调用。 | 未确认 | — |
| [0x186798](0x186798.c) | \`mmi::log::HttpClient::HttpClient\` | 构造 HttpClient 对象。 | 已注释 | — |
| [0x186838](0x186838.c) | \`mmi::log::HttpClient::\~HttpClient\` | 析构 HttpClient 对象。 | 已注释 | — |
| [0x186868](0x186868.c) | \`mmi::log::HttpClient::initCurl\` | HttpClient：初始化 Curl。 | 已注释 | — |
| [0x1868f0](0x1868f0.c) | \`mmi::log::HttpClient::cleanupCurl\` | 功能未能确认；可见对 curl\_easy\_cleanup 的调用。 | 未确认 | — |
| [0x18692c](0x18692c.c) | \`mmi::log::HttpClient::get\` | 功能未能确认；可见对 Response::Response、Response 的调用。 | 未确认 | — |
| [0x186a38](0x186a38.c) | \`mmi::log::HttpClient::postJson\` | 功能未能确认；可见对 Response::Response、Response 的调用。 | 未确认 | — |
| [0x186c30](0x186c30.c) | \`mmi::log::HttpClient::putFile\` | 功能未能确认；可见对 Response::Response、Response 的调用。 | 未确认 | — |
| [0x186f48](0x186f48.c) | \`mmi::log::HttpClient::applyConfig\` | 功能未能确认；可见对 curl\_easy\_setopt、begin 的调用。 | 未确认 | — |
| [0x1871f0](0x1871f0.c) | \`mmi::log::HttpClient::performRequest\` | 功能未能确认；可见对 Response::Response、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x1873c4](0x1873c4.c) | \`mmi::log::HttpClient::writeCallback\` | HttpClient：写入 Callback。 | 已注释 | — |
| [0x187410](0x187410.c) | \`mmi::log::HttpClient::progressCallback\` | 功能未能确认；可见对 std::function::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x187494](0x187494.c) | \`FUN\_00187494\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x1874f4](0x1874f4.c) | \`\_INIT\_4\` | 将调用转交给 FUN\_00187494。 | 已注释 | — |
| [0x187510](0x187510.c) | \`mmi::log::HttpClient::Response::Response\` | 构造 Response 对象。 | 已注释 | — |
| [0x187560](0x187560.c) | \`mmi::log::HttpClient::Response::Response\` | 构造 Response 对象。 | 已注释 | — |
| [0x1875f4](0x1875f4.c) | \`mmi::log::HttpClient::Config::Config\` | 构造 Config 对象。 | 已注释 | — |
| [0x18765c](0x18765c.c) | \`std::move&lt;\_IO\_FILE\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x187670](0x187670.c) | \`std::function&lt;void(long,long,long,long)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x187690](0x187690.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x187774](0x187774.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1877c4](0x1877c4.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x187818](0x187818.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x187840](0x187840.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x18785c](0x18785c.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x187884](0x187884.c) | \`std::function&lt;void(long,long,long,long)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x1878c0](0x1878c0.c) | \`std::function&lt;void(long,long,long,long)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x187950](0x187950.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x187980](0x187980.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1879b0](0x1879b0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1879f4](0x1879f4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x187a1c](0x187a1c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x187a34](0x187a34.c) | \`std::function&lt;void(long,long,long,long)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x187adc](0x187adc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x187b0c](0x187b0c.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x187b60](0x187b60.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x187b90](0x187b90.c) | \`std::move&lt;int(\*&amp;)(\_IO\_FILE\*)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x187ba4](0x187ba4.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_\_uniq\_ptr\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x187bf0](0x187bf0.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x187c0c](0x187c0c.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x187c28](0x187c28.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x187c48](0x187c48.c) | \`std::function&lt;void(long,long,long,long)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x187ca8](0x187ca8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x187cd0](0x187cd0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x187ce4](0x187ce4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x187d14](0x187d14.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x187d54](0x187d54.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x187db4](0x187db4.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x187de8](0x187de8.c) | \`(\*&amp;&amp;std::forward&lt;int(\*)(\_IO\_FILE\*)&gt;(std::remove\_reference&lt;int(\*)(\_IO\_FILE\*)&gt;::type&amp;))\` | 返回表达式 (int)param\_1 的值。 | 已注释 | — |
| [0x187dfc](0x187dfc.c) | \`std::tuple&lt;\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::tuple&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x187e4c](0x187e4c.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x187e68](0x187e68.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x187e84](0x187e84.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x187ea0](0x187ea0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x187eb4](0x187eb4.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;,long&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x187f08](0x187f08.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x187f30](0x187f30.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x187fd8](0x187fd8.c) | \`std::forward&lt;\_IO\_FILE\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x187fec](0x187fec.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x188048](0x188048.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x188064](0x188064.c) | \`std::get&lt;1ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x188080](0x188080.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x18809c](0x18809c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1880b4](0x1880b4.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x188114](0x188114.c) | \`std::\_Construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x188184](0x188184.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1881c0](0x1881c0.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_Head\_base&lt;\_IO\_FILE\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1881f0](0x1881f0.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x188210](0x188210.c) | \`(\*&amp;std::\_\_get\_helper&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;(std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;&amp;))\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | — |
| [0x18822c](0x18822c.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x18824c](0x18824c.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x188260](0x188260.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_Head\_base&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x188290](0x188290.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1882a4](0x1882a4.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1882c0](0x1882c0.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1882d4](0x1882d4.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1882e8](0x1882e8.c) | \`FUN\_001882e8\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x188308](0x188308.c) | \`FUN\_00188308\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x188344](0x188344.c) | \`FUN\_00188344\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x188380](0x188380.c) | \`mmi::log::FourGMonitor::FourGMonitor\` | 构造 FourGMonitor 对象。 | 已注释 | — |
| [0x1883f4](0x1883f4.c) | \`mmi::log::FourGMonitor::\~FourGMonitor\` | 析构 FourGMonitor 对象。 | 已注释 | — |
| [0x188420](0x188420.c) | \`mmi::log::FourGMonitor::openSerialPort\` | FourGMonitor：打开 SerialPort。 | 已注释 | — |
| [0x188504](0x188504.c) | \`mmi::log::FourGMonitor::start\` | 功能未能确认；记录 log\_fourG\_monitor 日志“4G monitor is already running, ignore start”。 | 未确认 | — |
| [0x1885d8](0x1885d8.c) | \`mmi::log::FourGMonitor::stop\` | 功能未能确认；记录 log\_fourG\_monitor 日志“4G monitor stopping...”。 | 未确认 | — |
| [0x1886b8](0x1886b8.c) | \`mmi::log::FourGMonitor::isRunning\` | FourGMonitor：判断是否为 Running。 | 已注释 | — |
| [0x1886dc](0x1886dc.c) | \`mmi::log::FourGMonitor::printRemainLog\` | 功能未能确认；可见对 lock\_guard、memcpy 的调用。 | 未确认 | — |
| [0x188888](0x188888.c) | \`mmi::log::FourGMonitor::monitorLoop\` | 功能未能确认；记录 log\_fourG\_monitor 日志“exit monitor loop, serial port closed success”。 | 未确认 | — |
| [0x188fc0](0x188fc0.c) | \`std::\_\_invoke&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x189008](0x189008.c) | \`std::thread::thread&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x1890ac](0x1890ac.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x18912c](0x18912c.c) | \`(mmi::log::FourGMonitor::\*&amp;&amp;std::forward&lt;void(mmi::log::FourGMonitor::\*)()&gt;(std::remove\_reference&lt;void(mmi::log::FourGMonitor::\*)()&gt;::type&amp;))\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x189140](0x189140.c) | \`std::forward&lt;mmi::log::FourGMonitor\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x189154](0x189154.c) | \`std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1891a4](0x1891a4.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x189200](0x189200.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl&lt;mmi::log::FourGMonitor\*&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x18923c](0x18923c.c) | \`std::\_Head\_base&lt;1ul,mmi::log::FourGMonitor\*,false&gt;::\_Head\_base&lt;mmi::log::FourGMonitor\*&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x18926c](0x18926c.c) | \`std::thread::\_\_make\_invoker&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x1892c4](0x1892c4.c) | \`std::\_\_invoke\_impl&lt;void,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18934c](0x18934c.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;\` | 功能未能确认；可见对 \_State\_impl 的调用。 | 未确认 | — |
| [0x1893a8](0x1893a8.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x189468](0x189468.c) | \`std::\_Head\_base&lt;0ul,void(mmi::log::FourGMonitor::\*)(),false&gt;::\_Head\_base&lt;void(mmi::log::FourGMonitor::\*)()&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x189498](0x189498.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1894ac](0x1894ac.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1894ec](0x1894ec.c) | \`std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x189514](0x189514.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x18953c](0x18953c.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x189598](0x189598.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1895b4](0x1895b4.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x189614](0x189614.c) | \`std::\_Head\_base&lt;1ul,mmi::log::FourGMonitor\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x189628](0x189628.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_M\_tail\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18963c](0x18963c.c) | \`std::move&lt;std::\_Tuple\_impl&lt;1ul,mmi::log::FourGMonitor\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x189650](0x189650.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x189670](0x189670.c) | \`std::\_Head\_base&lt;0ul,void(mmi::log::FourGMonitor::\*)(),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x189684](0x189684.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1896b8](0x1896b8.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1896e0](0x1896e0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | — |
| [0x189704](0x189704.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x189724](0x189724.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&gt;::\_M\_invoke&lt;0ul,1ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x189770](0x189770.c) | \`std::move&lt;std::tuple&lt;void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x189784](0x189784.c) | \`std::get&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1897a4](0x1897a4.c) | \`std::get&lt;1ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1897c4](0x1897c4.c) | \`std::get&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1897e0](0x1897e0.c) | \`(mmi::log::FourGMonitor::\*&amp;&amp;std::forward&lt;void(mmi::log::FourGMonitor::\*&amp;&amp;)()&gt;(std::remove\_reference&lt;void(mmi::log::FourGMonitor::\*&amp;&amp;)()&gt;::type&amp;))\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x1897f4](0x1897f4.c) | \`std::get&lt;1ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x189810](0x189810.c) | \`std::forward&lt;mmi::log::FourGMonitor\*&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x189824](0x189824.c) | \`(mmi::log::FourGMonitor::\*&amp;std::\_\_get\_helper&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;(std::\_Tuple\_impl&lt;0ul,void(mmi::log::FourGMonitor::\*)(),mmi::log::FourGMonitor\*&gt;&amp;))\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x189840](0x189840.c) | \`std::\_\_get\_helper&lt;1ul,mmi::log::FourGMonitor\*&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x18985c](0x18985c.c) | \`FUN\_0018985c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x18987c](0x18987c.c) | \`FUN\_0018987c\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x1898b8](0x1898b8.c) | \`FUN\_001898b8\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1898f4](0x1898f4.c) | \`FUN\_001898f4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x189924](0x189924.c) | \`FUN\_00189924\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x189954](0x189954.c) | \`FUN\_00189954\` | 功能未能确认。 | 未确认 | — |
| [0x189990](0x189990.c) | \`FUN\_00189990\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1899c0](0x1899c0.c) | \`FUN\_001899c0\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_release。 | 未确认 | — |
| [0x189a0c](0x189a0c.c) | \`FUN\_00189a0c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_add\_ref。 | 未确认 | — |
| [0x189a5c](0x189a5c.c) | \`mmi::log::LogManagerClient::LogManagerClient\` | 构造 LogManagerClient 对象。 | 已注释 | — |
| [0x189bdc](0x189bdc.c) | \`mmi::log::LogManagerClient::\~LogManagerClient\` | 析构 LogManagerClient 对象。 | 已注释 | — |
| [0x189cb4](0x189cb4.c) | \`mmi::log::LogManagerClient::\~LogManagerClient\` | 析构 LogManagerClient 对象。 | 已注释 | — |
| [0x189cdc](0x189cdc.c) | \`FUN\_00189cdc\` | 功能未能确认；可见对 lock、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x189e20](0x189e20.c) | \`FUN\_00189e20\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x189e40](0x189e40.c) | \`FUN\_00189e40\` | 功能未能确认；可见对 lock、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x189f20](0x189f20.c) | \`FUN\_00189f20\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x189f40](0x189f40.c) | \`mmi::log::LogManagerClient::excStartLogUpload\` | 功能未能确认；可见对 std::\_\_cxx11::string::empty、std::\_\_cxx11::string::begin 的调用。 | 未确认 | — |
| [0x18a268](0x18a268.c) | \`FUN\_0018a268\` | 功能未能确认；可见对 lock、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x18a3ac](0x18a3ac.c) | \`FUN\_0018a3ac\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18a3cc](0x18a3cc.c) | \`FUN\_0018a3cc\` | 功能未能确认；可见对 lock、std::\_\_shared\_ptr::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x18a4ac](0x18a4ac.c) | \`FUN\_0018a4ac\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18a4cc](0x18a4cc.c) | \`mmi::log::LogManagerClient::startLogUpload\` | LogManagerClient：启动 LogUpload。 | 已注释 | — |
| [0x18a75c](0x18a75c.c) | \`mmi::log::LogManagerClient::onRpcNotify\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a778](0x18a778.c) | \`mmi::log::defaultLogManager\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x18a834](0x18a834.c) | \`FUN\_0018a834\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x18a8c4](0x18a8c4.c) | \`FUN\_0018a8c4\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x18a954](0x18a954.c) | \`FUN\_0018a954\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x18a9e4](0x18a9e4.c) | \`FUN\_0018a9e4\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x18aa74](0x18aa74.c) | \`FUN\_0018aa74\` | 直接返回常量 1。 | 已注释 | — |
| [0x18aa88](0x18aa88.c) | \`FUN\_0018aa88\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18aa9c](0x18aa9c.c) | \`FUN\_0018aa9c\` | 功能未能确认；函数体调用了 FUN\_0018aa88、FUN\_0018b034。 | 未确认 | — |
| [0x18aad8](0x18aad8.c) | \`FUN\_0018aad8\` | 功能未能确认；函数体调用了 FUN\_0018b08c、FUN\_00189cdc。 | 未确认 | — |
| [0x18ab1c](0x18ab1c.c) | \`FUN\_0018ab1c\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x18abd4](0x18abd4.c) | \`FUN\_0018abd4\` | 直接返回常量 1。 | 已注释 | — |
| [0x18abe8](0x18abe8.c) | \`FUN\_0018abe8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18abfc](0x18abfc.c) | \`FUN\_0018abfc\` | 功能未能确认；函数体调用了 FUN\_0018abe8、FUN\_0018b1e4。 | 未确认 | — |
| [0x18ac38](0x18ac38.c) | \`FUN\_0018ac38\` | 功能未能确认；函数体调用了 FUN\_0018b23c、FUN\_00189e40。 | 未确认 | — |
| [0x18ac80](0x18ac80.c) | \`FUN\_0018ac80\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x18ad38](0x18ad38.c) | \`FUN\_0018ad38\` | 直接返回常量 1。 | 已注释 | — |
| [0x18ad4c](0x18ad4c.c) | \`FUN\_0018ad4c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18ad60](0x18ad60.c) | \`FUN\_0018ad60\` | 功能未能确认；函数体调用了 FUN\_0018ad4c、FUN\_0018b394。 | 未确认 | — |
| [0x18ad9c](0x18ad9c.c) | \`FUN\_0018ad9c\` | 功能未能确认；函数体调用了 FUN\_0018b3ec、FUN\_0018a268。 | 未确认 | — |
| [0x18ade0](0x18ade0.c) | \`FUN\_0018ade0\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x18ae98](0x18ae98.c) | \`FUN\_0018ae98\` | 直接返回常量 1。 | 已注释 | — |
| [0x18aeac](0x18aeac.c) | \`FUN\_0018aeac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x18aec0](0x18aec0.c) | \`FUN\_0018aec0\` | 功能未能确认；函数体调用了 FUN\_0018aeac、FUN\_0018b544。 | 未确认 | — |
| [0x18aefc](0x18aefc.c) | \`FUN\_0018aefc\` | 功能未能确认；函数体调用了 FUN\_0018b59c、FUN\_0018a3cc。 | 未确认 | — |
| [0x18af44](0x18af44.c) | \`FUN\_0018af44\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x18affc](0x18affc.c) | \`FUN\_0018affc\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b034](0x18b034.c) | \`FUN\_0018b034\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b08c](0x18b08c.c) | \`FUN\_0018b08c\` | 功能未能确认；函数体调用了 FUN\_0018b6bc。 | 未确认 | — |
| [0x18b0b4](0x18b0b4.c) | \`FUN\_0018b0b4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b0d0](0x18b0d0.c) | \`FUN\_0018b0d0\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b108](0x18b108.c) | \`FUN\_0018b108\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b160](0x18b160.c) | \`FUN\_0018b160\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x18b1ac](0x18b1ac.c) | \`FUN\_0018b1ac\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b1e4](0x18b1e4.c) | \`FUN\_0018b1e4\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b23c](0x18b23c.c) | \`FUN\_0018b23c\` | 功能未能确认；函数体调用了 FUN\_0018b6d8。 | 未确认 | — |
| [0x18b264](0x18b264.c) | \`FUN\_0018b264\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b280](0x18b280.c) | \`FUN\_0018b280\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b2b8](0x18b2b8.c) | \`FUN\_0018b2b8\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b310](0x18b310.c) | \`FUN\_0018b310\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x18b35c](0x18b35c.c) | \`FUN\_0018b35c\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b394](0x18b394.c) | \`FUN\_0018b394\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b3ec](0x18b3ec.c) | \`FUN\_0018b3ec\` | 功能未能确认；函数体调用了 FUN\_0018b6f4。 | 未确认 | — |
| [0x18b414](0x18b414.c) | \`FUN\_0018b414\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b430](0x18b430.c) | \`FUN\_0018b430\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b468](0x18b468.c) | \`FUN\_0018b468\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b4c0](0x18b4c0.c) | \`FUN\_0018b4c0\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x18b50c](0x18b50c.c) | \`FUN\_0018b50c\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b544](0x18b544.c) | \`FUN\_0018b544\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b59c](0x18b59c.c) | \`FUN\_0018b59c\` | 功能未能确认；函数体调用了 FUN\_0018b710。 | 未确认 | — |
| [0x18b5c4](0x18b5c4.c) | \`FUN\_0018b5c4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b5e0](0x18b5e0.c) | \`FUN\_0018b5e0\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x18b618](0x18b618.c) | \`FUN\_0018b618\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x18b670](0x18b670.c) | \`FUN\_0018b670\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x18b6bc](0x18b6bc.c) | \`FUN\_0018b6bc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b6d8](0x18b6d8.c) | \`FUN\_0018b6d8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b6f4](0x18b6f4.c) | \`FUN\_0018b6f4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b710](0x18b710.c) | \`FUN\_0018b710\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x18b72c](0x18b72c.c) | \`FUN\_0018b72c\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x18b818](0x18b818.c) | \`\_INIT\_5\` | 将调用转交给 FUN\_0018b72c。 | 已注释 | — |
| [0x18b834](0x18b834.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x18b84c](0x18b84c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x18b8dc](0x18b8dc.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x18b8f8](0x18b8f8.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x18b928](0x18b928.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x18b940](0x18b940.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x18b964](0x18b964.c) | \`mmi::utils::CFDefaultTaskRunner::execute\` | 功能未能确认；可见对 std::thread::detach、thread 的调用。 | 未确认 | — |
| [0x18b9c4](0x18b9c4.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x18b9fc](0x18b9fc.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x18ba20](0x18ba20.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x18ba40](0x18ba40.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x18ba60](0x18ba60.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x18bac0](0x18bac0.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x18bae8](0x18bae8.c) | \`mmi::log::LogRpcClientListener::LogRpcClientListener\` | 构造 LogRpcClientListener 对象。 | 已注释 | — |
| [0x18bb2c](0x18bb2c.c) | \`mmi::log::LogRpcClientListener::onNotify\` | LogRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x18bbd4](0x18bbd4.c) | \`mmi::log::ILogManagerClient::ILogManagerClient\` | 构造 ILogManagerClient 对象。 | 已注释 | — |
| [0x18bbfc](0x18bbfc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18bc20](0x18bc20.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18bc40](0x18bc40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18bc64](0x18bc64.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18bc84](0x18bc84.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18bca8](0x18bca8.c) | \`std::shared\_ptr&lt;mmi::log::LogRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18bcc8](0x18bcc8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18bd10](0x18bd10.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18bd38](0x18bd38.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18bd5c](0x18bd5c.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18bd7c](0x18bd7c.c) | \`FUN\_0018bd7c\` | 功能未能确认；可见对 \_\_shared\_ptr 的调用。 | 未确认 | — |
| [0x18bd9c](0x18bd9c.c) | \`FUN\_0018bd9c\` | 功能未能确认；可见对 \_\_shared\_count 的调用。 | 未确认 | — |
| [0x18bdc8](0x18bdc8.c) | \`FUN\_0018bdc8\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x18bde4](0x18bde4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18be08](0x18be08.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18be28](0x18be28.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18be4c](0x18be4c.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18be6c](0x18be6c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18beb4](0x18beb4.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18bedc](0x18bedc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18bf00](0x18bf00.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18bf20](0x18bf20.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18bf44](0x18bf44.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x18bf64](0x18bf64.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x18bf84](0x18bf84.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x18bfa4](0x18bfa4.c) | \`std::\_\_weak\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18bfc8](0x18bfc8.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x18bfe4](0x18bfe4.c) | \`std::weak\_ptr&lt;mmi::log::ILogManagerClient&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x18c004](0x18c004.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18c028](0x18c028.c) | \`std::shared\_ptr&lt;mmi::log::ILogManagerClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18c048](0x18c048.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18c06c](0x18c06c.c) | \`std::shared\_ptr&lt;mmi::log::LogManagerClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18c08c](0x18c08c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x18c0ac](0x18c0ac.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18c0c0](0x18c0c0.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18c0f4](0x18c0f4.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x18c114](0x18c114.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x18c134](0x18c134.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x18c154](0x18c154.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x18c174](0x18c174.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x18c194](0x18c194.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x18c240](0x18c240.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x18c274](0x18c274.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x18c298](0x18c298.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x18c2bc](0x18c2bc.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18c2e0](0x18c2e0.c) | \`std::weak\_ptr&lt;mmi::log::LogManagerClient&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x18c300](0x18c300.c) | \`std::weak\_ptr&lt;mmi::log::LogManagerClient&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x18c320](0x18c320.c) | \`std::enable\_shared\_from\_this&lt;mmi::log::LogManagerClient&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x18c340](0x18c340.c) | \`std::enable\_shared\_from\_this&lt;mmi::log::LogManagerClient&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x18c360](0x18c360.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18c380](0x18c380.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18c3a0](0x18c3a0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18c3dc](0x18c3dc.c) | \`std::make\_shared&lt;mmi::log::LogRpcClientListener,mmi::log::LogManagerClient\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x18c440](0x18c440.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18c47c](0x18c47c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x18c498](0x18c498.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x18c4ec](0x18c4ec.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18c528](0x18c528.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x18c558](0x18c558.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x18c5a0](0x18c5a0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x18c61c](0x18c61c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x18c638](0x18c638.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18c65c](0x18c65c.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x18c67c](0x18c67c.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |
| [0x18c738](0x18c738.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x18c754](0x18c754.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x18c770](0x18c770.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18c7b8](0x18c7b8.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18c7e0](0x18c7e0.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::getSharedState\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x18c814](0x18c814.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x18c83c](0x18c83c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x18c870](0x18c870.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x18c8a4](0x18c8a4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x18c8c8](0x18c8c8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x18c8f0](0x18c8f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x18c90c](0x18c90c.c) | \`std::move&lt;mmi::mmi\_error\_t&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18c920](0x18c920.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x18c948](0x18c948.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x18c970](0x18c970.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x18cae0](0x18cae0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x18cb50](0x18cb50.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::setError\` | CFSharedState：设置 Error。 | 已注释 | — |
| [0x18cc78](0x18cc78.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x18cce8](0x18cce8.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::getFuturePtr\` | 功能未能确认。 | 未确认 | — |
| [0x18cd18](0x18cd18.c) | \`std::weak\_ptr&lt;mmi::log::ILogManagerClient&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x18cd4c](0x18cd4c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x18cd70](0x18cd70.c) | \`std::make\_shared&lt;mmi::log::LogManagerClient&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x18cdc4](0x18cdc4.c) | \`std::shared\_ptr&lt;mmi::log::ILogManagerClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18ce00](0x18ce00.c) | \`std::weak\_ptr&lt;mmi::log::ILogManagerClient&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18ce28](0x18ce28.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18ce3c](0x18ce3c.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x18ce78](0x18ce78.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x18ceb4](0x18ceb4.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x18cef0](0x18cef0.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18cf2c](0x18cf2c.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18cf54](0x18cf54.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_State\_impl 的调用。 | 未确认 | — |
| [0x18cfb0](0x18cfb0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x18cfd8](0x18cfd8.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18d004](0x18d004.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18d030](0x18d030.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18d05c](0x18d05c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18d070](0x18d070.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18d0b4](0x18d0b4.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x18d0d4](0x18d0d4.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18d0f4](0x18d0f4.c) | \`std::forward&lt;mmi::log::LogManagerClient\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18d108](0x18d108.c) | \`std::allocate\_shared&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18d14c](0x18d14c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::log::LogRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18d160](0x18d160.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18d1a4](0x18d1a4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x18d1c0](0x18d1c0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x18d1e0](0x18d1e0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18d200](0x18d200.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18d230](0x18d230.c) | \`std::move&lt;std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18d244](0x18d244.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18d288](0x18d288.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x18d2b0](0x18d2b0.c) | \`std::forward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18d2c4](0x18d2c4.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18d324](0x18d324.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x18d340](0x18d340.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x18d364](0x18d364.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x18d3a0](0x18d3a0.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18d3dc](0x18d3dc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x18d3f8](0x18d3f8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x18d414](0x18d414.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18d45c](0x18d45c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x18d4b0](0x18d4b0.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18d4e0](0x18d4e0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x18d4fc](0x18d4fc.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x18d51c](0x18d51c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x18d56c](0x18d56c.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::optional&lt;mmi::mmi\_error\_t,true&gt;\` | 构造 optional 对象。 | 已注释 | — |
| [0x18d5ac](0x18d5ac.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::operator=\` | \_Optional\_base：执行赋值操作。 | 已注释 | — |
| [0x18d644](0x18d644.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x18d694](0x18d694.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x18d6b8](0x18d6b8.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x18d6e0](0x18d6e0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x18d724](0x18d724.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x18d74c](0x18d74c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x18d764](0x18d764.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x18d7b4](0x18d7b4.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x18d7f0](0x18d7f0.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x18d80c](0x18d80c.c) | \`std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x18d868](0x18d868.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x18d884](0x18d884.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18d898](0x18d898.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x18d8c8](0x18d8c8.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x18d8e8](0x18d8e8.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x18d910](0x18d910.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x18d930](0x18d930.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x18da2c](0x18da2c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x18da4c](0x18da4c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x18da9c](0x18da9c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x18daec](0x18daec.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x18db10](0x18db10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x18db38](0x18db38.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x18db7c](0x18db7c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x18dba4](0x18dba4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x18dbbc](0x18dbbc.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x18dc18](0x18dc18.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18dc2c](0x18dc2c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x18dc5c](0x18dc5c.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x18dd18](0x18dd18.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x18dd7c](0x18dd7c.c) | \`std::shared\_ptr&lt;mmi::log::ILogManagerClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18ddac](0x18ddac.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x18ddcc](0x18ddcc.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18ddec](0x18ddec.c) | \`std::allocate\_shared&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18de1c](0x18de1c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::log::LogManagerClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18de30](0x18de30.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18de74](0x18de74.c) | \`std::\_\_weak\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18deb4](0x18deb4.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x18dee4](0x18dee4.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x18df24](0x18df24.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18df38](0x18df38.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x18df60](0x18df60.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x18df88](0x18df88.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x18dfe4](0x18dfe4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_hash\_code、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x18e074](0x18e074.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18e088](0x18e088.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18e0e4](0x18e0e4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x18e128](0x18e128.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18e13c](0x18e13c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18e150](0x18e150.c) | \`std::shared\_ptr&lt;mmi::log::LogRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18e19c](0x18e19c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18e1b0](0x18e1b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18e20c](0x18e20c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x18e250](0x18e250.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x18e268](0x18e268.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18e27c](0x18e27c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18e290](0x18e290.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18e2c0](0x18e2c0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18e2d4](0x18e2d4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18e330](0x18e330.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x18e374](0x18e374.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18e3dc](0x18e3dc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x18e3f4](0x18e3f4.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x18e4c4](0x18e4c4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x18e4dc](0x18e4dc.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18e50c](0x18e50c.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18e520](0x18e520.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18e564](0x18e564.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x18e57c](0x18e57c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x18e5c4](0x18e5c4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18e630](0x18e630.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x18e648](0x18e648.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x18e668](0x18e668.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x18e688](0x18e688.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x18e6d8](0x18e6d8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x18e6ec](0x18e6ec.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18e718](0x18e718.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18e72c](0x18e72c.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload&lt;mmi::mmi\_error\_t&gt;\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x18e76c](0x18e76c.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_Optional\_base&lt;mmi::mmi\_error\_t,false&gt;\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x18e7b0](0x18e7b0.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x18e7c4](0x18e7c4.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_construct&lt;mmi::mmi\_error\_t&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x18e818](0x18e818.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_reset\` | 功能未能确认；可见对 \_M\_destruct 的调用。 | 未确认 | — |
| [0x18e848](0x18e848.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x18e8a8](0x18e8a8.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x18e8d0](0x18e8d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x18e8f8](0x18e8f8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x18e90c](0x18e90c.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x18e944](0x18e944.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x18e964](0x18e964.c) | \`std::forward&lt;mmi::mmi\_error\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18e978](0x18e978.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x18e9a0](0x18e9a0.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18e9b4](0x18e9b4.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18e9fc](0x18e9fc.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x18ea24](0x18ea24.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x18ea40](0x18ea40.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |

<a id="range-4"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x18eaa0](0x18eaa0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x18eaec](0x18eaec.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x18eb1c](0x18eb1c.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x18eb3c](0x18eb3c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x18eb80](0x18eb80.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x18ebac](0x18ebac.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x18ebe8](0x18ebe8.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x18ec18](0x18ec18.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x18ec34](0x18ec34.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x18ec90](0x18ec90.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x18ecc0](0x18ecc0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x18ece0](0x18ece0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x18ed00](0x18ed00.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x18ed50](0x18ed50.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x18ed64](0x18ed64.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18ed90](0x18ed90.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x18edf0](0x18edf0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x18ee18](0x18ee18.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x18ee40](0x18ee40.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x18ee54](0x18ee54.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x18eeb4](0x18eeb4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x18eee4](0x18eee4.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x18ef04](0x18ef04.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18ef24](0x18ef24.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x18ef38](0x18ef38.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18ef7c](0x18ef7c.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18efe8](0x18efe8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18effc](0x18effc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18f010](0x18f010.c) | \`std::shared\_ptr&lt;mmi::log::LogManagerClient&gt;::shared\_ptr&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x18f040](0x18f040.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18f054](0x18f054.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18f0b0](0x18f0b0.c) | \`std::\_\_shared\_ptr&lt;mmi::log::ILogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x18f0f4](0x18f0f4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x18f158](0x18f158.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x18f1b8](0x18f1b8.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x18f1f8](0x18f1f8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x18f230](0x18f230.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x18f268](0x18f268.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x18f354](0x18f354.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x18f48c](0x18f48c.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18f4a0](0x18f4a0.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x18f4f4](0x18f4f4.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18f590](0x18f590.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18f5a4](0x18f5a4.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x18f5f8](0x18f5f8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18f678](0x18f678.c) | \`std::move&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18f68c](0x18f68c.c) | \`std::swap&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x18f6e0](0x18f6e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18f798](0x18f798.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x18f7ec](0x18f7ec.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x18f814](0x18f814.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x18f834](0x18f834.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x18f854](0x18f854.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x18f968](0x18f968.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x18fa94](0x18fa94.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x18fab4](0x18fab4.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x18fad0](0x18fad0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18fb18](0x18fb18.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18fb2c](0x18fb2c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x18fb88](0x18fb88.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x18fbcc](0x18fbcc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x18fbf4](0x18fbf4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x18fc5c](0x18fc5c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x18fc94](0x18fc94.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x18fccc](0x18fccc.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x18fcec](0x18fcec.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x18fd28](0x18fd28.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18fd50](0x18fd50.c) | \`std::\_\_addressof&lt;mmi::mmi\_error\_t&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x18fd64](0x18fd64.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_destruct\` | 功能未能确认。 | 未确认 | — |
| [0x18fd80](0x18fd80.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18fd94](0x18fd94.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x18fde8](0x18fde8.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18fe10](0x18fe10.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x18fe6c](0x18fe6c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x18feb4](0x18feb4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x18fecc](0x18fecc.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x18fee0](0x18fee0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x18ff34](0x18ff34.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x18ff48](0x18ff48.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x18ffa8](0x18ffa8.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x190004](0x190004.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x18\] 的值。 | 已注释 | — |
| [0x19001c](0x19001c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x1900a0](0x1900a0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x1900b4](0x1900b4.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x190154](0x190154.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x19018c](0x19018c.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1901ac](0x1901ac.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1901e8](0x1901e8.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x190210](0x190210.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x190224](0x190224.c) | \`std::swap&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x190278](0x190278.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1902a0](0x1902a0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1902b4](0x1902b4.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x190308](0x190308.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1903a8](0x1903a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1903bc](0x1903bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1903d0](0x1903d0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19041c](0x19041c.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x19049c](0x19049c.c) | \`std::move&lt;mmi::log::ILogManagerClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1904b0](0x1904b0.c) | \`std::swap&lt;mmi::log::ILogManagerClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x190504](0x190504.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x190518](0x190518.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19056c](0x19056c.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x190588](0x190588.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1905a4](0x1905a4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1905d8](0x1905d8.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1905f0](0x1905f0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x190648](0x190648.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x190678](0x190678.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 功能未能确认；可见将 param\_2 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x19073c](0x19073c.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x190764](0x190764.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x1907ec](0x1907ec.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,mmi::log::LogManagerClient\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x190910](0x190910.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::log::LogRpcClientListener,mmi::log::LogRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190928](0x190928.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x190a38](0x190a38.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190a50](0x190a50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x190b90](0x190b90.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x190bb8](0x190bb8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x190bd4](0x190bd4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x190bfc](0x190bfc.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x190c10](0x190c10.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x190c34](0x190c34.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x190c54](0x190c54.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x190c74](0x190c74.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x190c88](0x190c88.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x190c9c](0x190c9c.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x190cb0](0x190cb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x190d18](0x190d18.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x190d48](0x190d48.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x190db4](0x190db4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x190dd0](0x190dd0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x190df4](0x190df4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190e10](0x190e10.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x190f18](0x190f18.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x190f2c](0x190f2c.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x190f80](0x190f80.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x190fa0](0x190fa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190fb4](0x190fb4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x190fe4](0x190fe4.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19102c](0x19102c.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x191048](0x191048.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x19105c](0x19105c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x19108c](0x19108c.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1910a0](0x1910a0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x191184](0x191184.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x191198](0x191198.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1911d0](0x1911d0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1911f8](0x1911f8.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x191410](0x191410.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x191448](0x191448.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x191468](0x191468.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19147c](0x19147c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1914ac](0x1914ac.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1914f4](0x1914f4.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x191510](0x191510.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x191524](0x191524.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x19155c](0x19155c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x191774](0x191774.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1917ac](0x1917ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x191848](0x191848.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x191958](0x191958.c) | \`std::\_\_shared\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::log::LogManagerClient,mmi::log::LogManagerClient&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x1919cc](0x1919cc.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1919e0](0x1919e0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1919f4](0x1919f4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x191a10](0x191a10.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x191a5c](0x191a5c.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x191a78](0x191a78.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x191a94](0x191a94.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x191b18](0x191b18.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x191b3c](0x191b3c.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x191b58](0x191b58.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x191b80](0x191b80.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::log::LogRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x191ba4](0x191ba4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x191bc4](0x191bc4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x191c04](0x191c04.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x191c4c](0x191c4c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x191c6c](0x191c6c.c) | \`std::move&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x191c80](0x191c80.c) | \`std::allocator&lt;mmi::log::LogRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x191ca8](0x191ca8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x191cc8](0x191cc8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x191ce8](0x191ce8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x191d9c](0x191d9c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x191dbc](0x191dbc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x191de0](0x191de0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x191e00](0x191e00.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x191e40](0x191e40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x191e88](0x191e88.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x191ea8](0x191ea8.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x191ebc](0x191ebc.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x191ee4](0x191ee4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x191f04](0x191f04.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x191f24](0x191f24.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x191fc4](0x191fc4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x191fe4](0x191fe4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1920ac](0x1920ac.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1920d0](0x1920d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1920e4](0x1920e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x192134](0x192134.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x192148](0x192148.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19215c](0x19215c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x192178](0x192178.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1921a0](0x1921a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x192240](0x192240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x192264](0x192264.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x1923c8](0x1923c8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1923dc](0x1923dc.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1923f0](0x1923f0.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19240c](0x19240c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x192420](0x192420.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x192444](0x192444.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x192458](0x192458.c) | \`std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x192478](0x192478.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t\_const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x192498](0x192498.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x1924c8](0x1924c8.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1924f8](0x1924f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x192544](0x192544.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x19256c](0x19256c.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x192638](0x192638.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x19265c](0x19265c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1926a0](0x1926a0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1926d8](0x1926d8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1926ec](0x1926ec.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x192700](0x192700.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x192750](0x192750.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x192778](0x192778.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1927a4](0x1927a4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1927e0](0x1927e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x192824](0x192824.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x19283c](0x19283c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x192850](0x192850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x192874](0x192874.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x192888](0x192888.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x1928a8](0x1928a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1928f4](0x1928f4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1929c0](0x1929c0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x192a04](0x192a04.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x192a3c](0x192a3c.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x192a8c](0x192a8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x192ab4](0x192ab4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x192af8](0x192af8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x192c1c](0x192c1c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x192c34](0x192c34.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::log::LogManagerClient&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x192c58](0x192c58.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x192c78](0x192c78.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x192cb8](0x192cb8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x192d00](0x192d00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x192d20](0x192d20.c) | \`std::move&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x192d34](0x192d34.c) | \`std::allocator&lt;mmi::log::LogManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x192d5c](0x192d5c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogManagerClient&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x192d7c](0x192d7c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x192d9c](0x192d9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x192e3c](0x192e3c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x192e5c](0x192e5c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x192e74](0x192e74.c) | \`std::enable\_shared\_from\_this&lt;mmi::log::LogManagerClient&gt;::\_M\_weak\_assign&lt;mmi::log::LogManagerClient&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x192ea4](0x192ea4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x192eb8](0x192eb8.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x192eec](0x192eec.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x192f00](0x192f00.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x192f14](0x192f14.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x192f30](0x192f30.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x192f54](0x192f54.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x192f70](0x192f70.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x192f94](0x192f94.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x192fb8](0x192fb8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x192fcc](0x192fcc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x192fe0](0x192fe0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x193008](0x193008.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x193048](0x193048.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x193078](0x193078.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19308c](0x19308c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1930a4](0x1930a4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1930cc](0x1930cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1930ec](0x1930ec.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;&gt;::construct&lt;mmi::log::LogRpcClientListener,mmi::log::LogManagerClient\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x193124](0x193124.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x193138](0x193138.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19314c](0x19314c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x193174](0x193174.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1931b4](0x1931b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1931e4](0x1931e4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1931f8](0x1931f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x193210](0x193210.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x193238](0x193238.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x193258](0x193258.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x193280](0x193280.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1932d4](0x1932d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1932e8](0x1932e8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1932fc](0x1932fc.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x19333c](0x19333c.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x193378](0x193378.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x1933cc](0x1933cc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1933e4](0x1933e4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x193418](0x193418.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x19342c](0x19342c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x19345c](0x19345c.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x193490](0x193490.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1934b0](0x1934b0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1934dc](0x1934dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x193504](0x193504.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x193528](0x193528.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x193558](0x193558.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x19357c](0x19357c.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1935a4](0x1935a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1935d4](0x1935d4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1935f4](0x1935f4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x193620](0x193620.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x193648](0x193648.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x19366c](0x19366c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x19369c](0x19369c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1936c0](0x1936c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1936e4](0x1936e4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x193704](0x193704.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x193744](0x193744.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x19378c](0x19378c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1937ac](0x1937ac.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1937c0](0x1937c0.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1937e8](0x1937e8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x193808](0x193808.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x193828](0x193828.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1938dc](0x1938dc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1938fc](0x1938fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x193910](0x193910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x193924](0x193924.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x19394c](0x19394c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x19398c](0x19398c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1939bc](0x1939bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1939d0](0x1939d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1939e8](0x1939e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x193a10](0x193a10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x193a30](0x193a30.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;::construct&lt;mmi::log::LogManagerClient&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x193a58](0x193a58.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x193ab0](0x193ab0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x193ad0](0x193ad0.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x193ae4](0x193ae4.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x193b00](0x193b00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x193b50](0x193b50.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x193b64](0x193b64.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x193b88](0x193b88.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x193bb0](0x193bb0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x193bcc](0x193bcc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::construct&lt;mmi::log::LogRpcClientListener,mmi::log::LogManagerClient\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x193c18](0x193c18.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x193c68](0x193c68.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x193c7c](0x193c7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x193ca0](0x193ca0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x193cc8](0x193cc8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x193ce4](0x193ce4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x193d08](0x193d08.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x193d28](0x193d28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x193db0](0x193db0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x193e64](0x193e64.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x193e80](0x193e80.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x193e94](0x193e94.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x193ee0](0x193ee0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x193f78](0x193f78.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x193fc4](0x193fc4.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x193ff0](0x193ff0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x19400c](0x19400c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x194020](0x194020.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x194070](0x194070.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x194094](0x194094.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1940c8](0x1940c8.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194110](0x194110.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x194134](0x194134.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x194150](0x194150.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x194164](0x194164.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1941b4](0x1941b4.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1941d8](0x1941d8.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x19420c](0x19420c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x194220](0x194220.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x194234](0x194234.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x19425c](0x19425c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x19429c](0x19429c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1942cc](0x1942cc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1942e0](0x1942e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1942f8](0x1942f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x194320](0x194320.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x194340](0x194340.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x194378](0x194378.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1943dc](0x1943dc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1943f0](0x1943f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x194414](0x194414.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogManagerClient&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x19443c](0x19443c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogManagerClient&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x194458](0x194458.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::construct&lt;mmi::log::LogManagerClient&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1944b8](0x1944b8.c) | \`std::\_\_weak\_ptr&lt;mmi::log::LogManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1944d8](0x1944d8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1944f4](0x1944f4.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x194508](0x194508.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x19451c](0x19451c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x194530](0x194530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x194544](0x194544.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x194558](0x194558.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x194578](0x194578.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19459c](0x19459c.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x1945c8](0x1945c8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x194628](0x194628.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x194640](0x194640.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19465c](0x19465c.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19467c](0x19467c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1946a0](0x1946a0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1946c0](0x1946c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1946e8](0x1946e8.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1946fc](0x1946fc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x194738](0x194738.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x1947ac](0x1947ac.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1947f4](0x1947f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x194808](0x194808.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1948b0](0x1948b0.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1948c4](0x1948c4.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x1948e4](0x1948e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1948f8](0x1948f8.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1949a0](0x1949a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1949f0](0x1949f0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x194a04](0x194a04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x194a28](0x194a28.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x194a50](0x194a50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x194a6c](0x194a6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x194acc](0x194acc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x194aec](0x194aec.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::log::LogManagerClient&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x194b00](0x194b00.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x194b38](0x194b38.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x194b4c](0x194b4c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x194b78](0x194b78.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x194bdc](0x194bdc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x194c04](0x194c04.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_initialize\_dispatch&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194c3c](0x194c3c.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x194c58](0x194c58.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x194c84](0x194c84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x194c98](0x194c98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x194cac](0x194cac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x194cfc](0x194cfc.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x194d18](0x194d18.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x194d48](0x194d48.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x194d5c](0x194d5c.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x194db0](0x194db0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x194de0](0x194de0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x194e08](0x194e08.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x194e20](0x194e20.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x194e68](0x194e68.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x194e98](0x194e98.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x194ec0](0x194ec0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x194ed8](0x194ed8.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x194f20](0x194f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x194f34](0x194f34.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x194f48](0x194f48.c) | \`mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x194f70](0x194f70.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x194f90](0x194f90.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x194fb0](0x194fb0.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x194fc4](0x194fc4.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x195008](0x195008.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x195040](0x195040.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1950dc](0x1950dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1950f0](0x1950f0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x19510c](0x19510c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x195130](0x195130.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x195150](0x195150.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x195184](0x195184.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x19519c](0x19519c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1951dc](0x1951dc.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1951f4](0x1951f4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x195234](0x195234.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x195248](0x195248.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19525c](0x19525c.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1952a8](0x1952a8.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1952bc](0x1952bc.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1952e4](0x1952e4.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x195314](0x195314.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x19536c](0x19536c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x195408](0x195408.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x195448](0x195448.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x19547c](0x19547c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1955a0](0x1955a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1955b8](0x1955b8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1955cc](0x1955cc.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1955f8](0x1955f8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x19561c](0x19561c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x19563c](0x19563c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x19567c](0x19567c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1956c4](0x1956c4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1956e4](0x1956e4.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1956f8](0x1956f8.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x195720](0x195720.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x195740](0x195740.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x195760](0x195760.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x195814](0x195814.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x195834](0x195834.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x19587c](0x19587c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x195890](0x195890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1958a4](0x1958a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1958cc](0x1958cc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x19590c](0x19590c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x19593c](0x19593c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x195950](0x195950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x195968](0x195968.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x195990](0x195990.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1959b0](0x1959b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1959e8](0x1959e8.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1959fc](0x1959fc.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x195a50](0x195a50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x195aac](0x195aac.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x195ac0](0x195ac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x195ae4](0x195ae4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x195b0c](0x195b0c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x195b28](0x195b28.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x195b70](0x195b70.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x195b98](0x195b98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x195c2c](0x195c2c.c) | \`std::\_\_niter\_base&lt;char\_const\*,std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x195c4c](0x195c4c.c) | \`std::\_\_copy\_move\_a&lt;false,char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x195c7c](0x195c7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x195c94](0x195c94.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x195ca8](0x195ca8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x195ccc](0x195ccc.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x195cec](0x195cec.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x195d0c](0x195d0c.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |
| [0x195e14](0x195e14.c) | \`std::\_\_copy\_move&lt;false,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x195e84](0x195e84.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x195e98](0x195e98.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x195eec](0x195eec.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x195f10](0x195f10.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x195f4c](0x195f4c.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x195f88](0x195f88.c) | \`std::\_Optional\_payload&lt;mmi::mmi\_error\_t,true,true&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x195fa4](0x195fa4.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x195fc4](0x195fc4.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x195fe4](0x195fe4.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x196004](0x196004.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196034](0x196034.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x196048](0x196048.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1960a4](0x1960a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x196100](0x196100.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x196114](0x196114.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x196128](0x196128.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x196158](0x196158.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1961d8](0x1961d8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1962e8](0x1962e8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x196300](0x196300.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x196324](0x196324.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x196344](0x196344.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x196384](0x196384.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1963cc](0x1963cc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1963ec](0x1963ec.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x196400](0x196400.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x196428](0x196428.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x196448](0x196448.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x196468](0x196468.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196508](0x196508.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x196528](0x196528.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19653c](0x19653c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x196550](0x196550.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x196578](0x196578.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1965b8](0x1965b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1965e8](0x1965e8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1965fc](0x1965fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x196614](0x196614.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x19663c](0x19663c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x19665c](0x19665c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x196684](0x196684.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1966e0](0x1966e0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1966f4](0x1966f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x196718](0x196718.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x196740](0x196740.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x19675c](0x19675c.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x196784](0x196784.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x1967ac](0x1967ac.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x1967d4](0x1967d4.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x196808](0x196808.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x19683c](0x19683c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x196854](0x196854.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x196868](0x196868.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1968a8](0x1968a8.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1968d0](0x1968d0.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x196904](0x196904.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x19692c](0x19692c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x19696c](0x19696c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196994](0x196994.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1969d8](0x1969d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x196a30](0x196a30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x196a78](0x196a78.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196ab8](0x196ab8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196ae0](0x196ae0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x196b24](0x196b24.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x196b7c](0x196b7c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x196bc4](0x196bc4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196c04](0x196c04.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196c2c](0x196c2c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x196c70](0x196c70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x196cc8](0x196cc8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x196d10](0x196d10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196d50](0x196d50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196d78](0x196d78.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x196dbc](0x196dbc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x196e14](0x196e14.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x196e5c](0x196e5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196e9c](0x196e9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196ec4](0x196ec4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x196f08](0x196f08.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x196f60](0x196f60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x196fa8](0x196fa8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x196fe8](0x196fe8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x197010](0x197010.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x197054](0x197054.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1970ac](0x1970ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1970f4](0x1970f4.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | — |
| [0x197118](0x197118.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x197134](0x197134.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x19715c](0x19715c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x197178](0x197178.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1971a0](0x1971a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1971bc](0x1971bc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1971e4](0x1971e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogManagerClient,std::allocator&lt;mmi::log::LogManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x197200](0x197200.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogManagerClient&gt;&gt;::destroy&lt;mmi::log::LogManagerClient&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x197228](0x197228.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x197244](0x197244.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x19726c](0x19726c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::log::LogRpcClientListener,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x197288](0x197288.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::log::LogRpcClientListener&gt;&gt;::destroy&lt;mmi::log::LogRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1972b0](0x1972b0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x1972d0](0x1972d0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1972e4](0x1972e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x197318](0x197318.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19732c](0x19732c.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x197374](0x197374.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x197398](0x197398.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1973ac](0x1973ac.c) | \`mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x1973cc](0x1973cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1973f0](0x1973f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogManagerClient&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x197404](0x197404.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogManagerClient&gt;::destroy&lt;mmi::log::LogManagerClient&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x197438](0x197438.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19744c](0x19744c.c) | \`mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x19746c](0x19746c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::mmi\_error\_t&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x197490](0x197490.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::log::LogRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1974a4](0x1974a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::log::LogRpcClientListener&gt;::destroy&lt;mmi::log::LogRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1974bc](0x1974bc.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x1974e8](0x1974e8.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1974fc](0x1974fc.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19751c](0x19751c.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x197538](0x197538.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x19754c](0x19754c.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x197568](0x197568.c) | \`FUN\_00197568\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x197578](0x197578.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1d4000](0x1d4000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4008](0x1d4008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4018](0x1d4018.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4020](0x1d4020.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4028](0x1d4028.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4030](0x1d4030.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4038](0x1d4038.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4040](0x1d4040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4048](0x1d4048.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4050](0x1d4050.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4058](0x1d4058.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4060](0x1d4060.c) | \`&lt;EXTERNAL&gt;::\_\_once\_proxy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4068](0x1d4068.c) | \`&lt;EXTERNAL&gt;::Json::Value::toStyledString\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4070](0x1d4070.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4078](0x1d4078.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_reset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4080](0x1d4080.c) | \`&lt;EXTERNAL&gt;::std::ostream::sentry::operator.cast.to.bool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4088](0x1d4088.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4090](0x1d4090.c) | \`&lt;EXTERNAL&gt;::std::ostream::sentry::\~sentry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4098](0x1d4098.c) | \`&lt;EXTERNAL&gt;::std::ios::setstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d40a0](0x1d40a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d40a8](0x1d40a8.c) | \`&lt;EXTERNAL&gt;::std::ios::rdbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d40b0](0x1d40b0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d40b8](0x1d40b8.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d40c0](0x1d40c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d40c8](0x1d40c8.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d40d0](0x1d40d0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d40d8](0x1d40d8.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_fini\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d40e0](0x1d40e0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d40e8](0x1d40e8.c) | \`&lt;EXTERNAL&gt;::std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d40f0](0x1d40f0.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4100](0x1d4100.c) | \`&lt;EXTERNAL&gt;::Json::Value::\~Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4108](0x1d4108.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4110](0x1d4110.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::name\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4118](0x1d4118.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4128](0x1d4128.c) | \`&lt;EXTERNAL&gt;::pclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4130](0x1d4130.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4138](0x1d4138.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4140](0x1d4140.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_getval\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4148](0x1d4148.c) | \`&lt;EXTERNAL&gt;::std::rethrow\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4150](0x1d4150.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4158](0x1d4158.c) | \`&lt;EXTERNAL&gt;::Json::Value::begin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4168](0x1d4168.c) | \`&lt;EXTERNAL&gt;::Json::Value::isString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4170](0x1d4170.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4178](0x1d4178.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4180](0x1d4180.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4188](0x1d4188.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4190](0x1d4190.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4198](0x1d4198.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d41a0](0x1d41a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41a8](0x1d41a8.c) | \`&lt;EXTERNAL&gt;::std::ios::operator.cast.to.bool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41b0](0x1d41b0.c) | \`&lt;EXTERNAL&gt;::std::current\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d41c0](0x1d41c0.c) | \`&lt;EXTERNAL&gt;::curl\_slist\_append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41c8](0x1d41c8.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41d0](0x1d41d0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41d8](0x1d41d8.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::StreamWriterBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41e0](0x1d41e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41e8](0x1d41e8.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41f0](0x1d41f0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d41f8](0x1d41f8.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4200](0x1d4200.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4208](0x1d4208.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4210](0x1d4210.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4218](0x1d4218.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_init\_primary\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4220](0x1d4220.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4228](0x1d4228.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4230](0x1d4230.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4238](0x1d4238.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4240](0x1d4240.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4248](0x1d4248.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::istringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4250](0x1d4250.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4258](0x1d4258.c) | \`&lt;EXTERNAL&gt;::Json::writeString\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4260](0x1d4260.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4268](0x1d4268.c) | \`&lt;EXTERNAL&gt;::std::streambuf::sgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4270](0x1d4270.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4278](0x1d4278.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4280](0x1d4280.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::operator==\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4288](0x1d4288.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4290](0x1d4290.c) | \`&lt;EXTERNAL&gt;::Json::Value::isMember\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4298](0x1d4298.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d42a0](0x1d42a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d42a8](0x1d42a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::SignatureUtil::urlEncodeRFC3986\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d42b0](0x1d42b0.c) | \`&lt;EXTERNAL&gt;::std::ostream::sentry::sentry\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d42b8](0x1d42b8.c) | \`&lt;EXTERNAL&gt;::Json::Value::asInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d42c0](0x1d42c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::istringstream::\~istringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d42c8](0x1d42c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d42d0](0x1d42d0.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::CharReaderBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d42d8](0x1d42d8.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d42e0](0x1d42e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d42e8](0x1d42e8.c) | \`&lt;EXTERNAL&gt;::std::future\_category\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d42f0](0x1d42f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::HttpClientUtil::getAk\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d42f8](0x1d42f8.c) | \`&lt;EXTERNAL&gt;::Json::Value::end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4300](0x1d4300.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4308](0x1d4308.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4310](0x1d4310.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4318](0x1d4318.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4320](0x1d4320.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4328](0x1d4328.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_perform\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4330](0x1d4330.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4338](0x1d4338.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::replyClientExt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4340](0x1d4340.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4348](0x1d4348.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4350](0x1d4350.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4358](0x1d4358.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4360](0x1d4360.c) | \`&lt;EXTERNAL&gt;::std::ofstream::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4368](0x1d4368.c) | \`&lt;EXTERNAL&gt;::mmi::system::defaultSystemManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4370](0x1d4370.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4378](0x1d4378.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4380](0x1d4380.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4388](0x1d4388.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4390](0x1d4390.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4398](0x1d4398.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d43a0](0x1d43a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d43a8](0x1d43a8.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d43b0](0x1d43b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_wait\_until\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d43b8](0x1d43b8.c) | \`&lt;EXTERNAL&gt;::std::locale::locale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d43c8](0x1d43c8.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d43d0](0x1d43d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d43d8](0x1d43d8.c) | \`&lt;EXTERNAL&gt;::std::\_V2::generic\_category\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d43e0](0x1d43e0.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d43e8](0x1d43e8.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d43f0](0x1d43f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d43f8](0x1d43f8.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4400](0x1d4400.c) | \`&lt;EXTERNAL&gt;::difftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4408](0x1d4408.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4410](0x1d4410.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4418](0x1d4418.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4420](0x1d4420.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::isEqual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4428](0x1d4428.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4430](0x1d4430.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4438](0x1d4438.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4440](0x1d4440.c) | \`&lt;EXTERNAL&gt;::std::streambuf::sbumpc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4448](0x1d4448.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4450](0x1d4450.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::\~CharReaderBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4458](0x1d4458.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4460](0x1d4460.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4470](0x1d4470.c) | \`&lt;EXTERNAL&gt;::curl\_global\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4478](0x1d4478.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::removeMessages\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4488](0x1d4488.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_cleanup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4490](0x1d4490.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4498](0x1d4498.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44a0](0x1d44a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::swap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44b0](0x1d44b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::HttpClientUtil::getSk\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44b8](0x1d44b8.c) | \`&lt;EXTERNAL&gt;::curl\_global\_cleanup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d44c0](0x1d44c0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d44c8](0x1d44c8.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44d0](0x1d44d0.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44d8](0x1d44d8.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44e0](0x1d44e0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44e8](0x1d44e8.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::\~exception\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d44f0](0x1d44f0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d44f8](0x1d44f8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4500](0x1d4500.c) | \`&lt;EXTERNAL&gt;::Json::Value::isInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4508](0x1d4508.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4510](0x1d4510.c) | \`&lt;EXTERNAL&gt;::gethostname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4518](0x1d4518.c) | \`&lt;EXTERNAL&gt;::popen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4520](0x1d4520.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4528](0x1d4528.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4530](0x1d4530.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4538](0x1d4538.c) | \`&lt;EXTERNAL&gt;::std::ios::\_M\_setstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4540](0x1d4540.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_future\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4548](0x1d4548.c) | \`&lt;EXTERNAL&gt;::mmi::utils::SignatureUtil::hmaSha1Base64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4550](0x1d4550.c) | \`&lt;EXTERNAL&gt;::std::logic\_error::logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4558](0x1d4558.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4560](0x1d4560.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4568](0x1d4568.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_setopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4570](0x1d4570.c) | \`&lt;EXTERNAL&gt;::std::locale::\~locale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4578](0x1d4578.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4580](0x1d4580.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4588](0x1d4588.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4590](0x1d4590.c) | \`&lt;EXTERNAL&gt;::strftime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4598](0x1d4598.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45a0](0x1d45a0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d45a8](0x1d45a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45b0](0x1d45b0.c) | \`&lt;EXTERNAL&gt;::Json::parseFromStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d45b8](0x1d45b8.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d45c0](0x1d45c0.c) | \`&lt;EXTERNAL&gt;::std::future\_error::\~future\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45d0](0x1d45d0.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45d8](0x1d45d8.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45e0](0x1d45e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45e8](0x1d45e8.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_getinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45f0](0x1d45f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d45f8](0x1d45f8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4600](0x1d4600.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4608](0x1d4608.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4610](0x1d4610.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4618](0x1d4618.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4620](0x1d4620.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4628](0x1d4628.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4630](0x1d4630.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4638](0x1d4638.c) | \`&lt;EXTERNAL&gt;::std::ios::fill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4640](0x1d4640.c) | \`&lt;EXTERNAL&gt;::std::use\_facet&lt;std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4648](0x1d4648.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4650](0x1d4650.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4660](0x1d4660.c) | \`&lt;EXTERNAL&gt;::std::\_\_future\_base::\_Result\_base::\_Result\_base\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4668](0x1d4668.c) | \`&lt;EXTERNAL&gt;::std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4670](0x1d4670.c) | \`&lt;EXTERNAL&gt;::std::logic\_error::logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4678](0x1d4678.c) | \`&lt;EXTERNAL&gt;::Json::Value::isNull\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4680](0x1d4680.c) | \`&lt;EXTERNAL&gt;::std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4688](0x1d4688.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d4690](0x1d4690.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1d4698](0x1d4698.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d46a0](0x1d46a0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1d46a8](0x1d46a8.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
