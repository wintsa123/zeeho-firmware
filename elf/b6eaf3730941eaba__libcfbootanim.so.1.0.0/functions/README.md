<!-- index_readmes.py -->

# libcfbootanim.so.1.0.0 · AArch64 · b6eaf3730941 函数索引

[上级组件](../README.md)

正文 2701 · 未确认 640 · 截断正文 116 · 无正文 1 · 外部符号 228 · 控制流预警 593

地址分段：[0x142c70–0x146b00](#range-0) · [0x146b10–0x166e9c](#range-1) · [0x166ec4–0x1993c0](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x142c70](0x142c70.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x142c90](0x142c90.c) | \`FUN\_00142c90\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x142cb0](0x142cb0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x142cc0](0x142cc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x142cd0](0x142cd0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x142ce0](0x142ce0.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x142cf0](0x142cf0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x142d00](0x142d00.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x142d10](0x142d10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::destroy&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x142d20](0x142d20.c) | \`std::\_\_fill\_a&lt;unsigned\_short\*,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x142d30](0x142d30.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x142d40](0x142d40.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x142d50](0x142d50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x142d60](0x142d60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x142d70](0x142d70.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x142d80](0x142d80.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x142d90](0x142d90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x142da0](0x142da0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x142db0](0x142db0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x142dc0](0x142dc0.c) | \`std::\_\_fill\_a&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x142dd0](0x142dd0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x142de0](0x142de0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x142df0](0x142df0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x142e00](0x142e00.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x142e10](0x142e10.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x142e20](0x142e20.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x142e30](0x142e30.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x142e40](0x142e40.c) | \`std::\_\_niter\_base&lt;unsigned\_short\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x142e50](0x142e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x142e60](0x142e60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x142e70](0x142e70.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x142e80](0x142e80.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x142e90](0x142e90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x142ea0](0x142ea0.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x142eb0](0x142eb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x142ec0](0x142ec0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x142ed0](0x142ed0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x142ee0](0x142ee0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x142ef0](0x142ef0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x142f00](0x142f00.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x142f10](0x142f10.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x142f20](0x142f20.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x142f30](0x142f30.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x142f40](0x142f40.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x142f50](0x142f50.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x142f60](0x142f60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x142f70](0x142f70.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x142f80](0x142f80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x142f90](0x142f90.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x142fa0](0x142fa0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x142fb0](0x142fb0.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x142fc0](0x142fc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x142fd0](0x142fd0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x142fe0](0x142fe0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x142ff0](0x142ff0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x143000](0x143000.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x143010](0x143010.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x143020](0x143020.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x143030](0x143030.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x143040](0x143040.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x143050](0x143050.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x143060](0x143060.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x143070](0x143070.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143080](0x143080.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x143090](0x143090.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1430a0](0x1430a0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1430b0](0x1430b0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1430c0](0x1430c0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1430d0](0x1430d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x1430e0](0x1430e0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x1430f0](0x1430f0.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x143100](0x143100.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x143110](0x143110.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x143120](0x143120.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x143130](0x143130.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 将调用转发给外部函数 mmi::utils::Message::findString。 | 外部符号 | 调用约定未知 |
| [0x143140](0x143140.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x143150](0x143150.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x143160](0x143160.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x143170](0x143170.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143180](0x143180.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x143190](0x143190.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1431a0](0x1431a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1431b0](0x1431b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1431c0](0x1431c0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x1431d0](0x1431d0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1431e0](0x1431e0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1431f0](0x1431f0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143200](0x143200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x143210](0x143210.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x143220](0x143220.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x143230](0x143230.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x143240](0x143240.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x143250](0x143250.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x143260](0x143260.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143270](0x143270.c) | \`std::move&lt;mmi::power::IPowerObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x143280](0x143280.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x143290](0x143290.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1432a0](0x1432a0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x1432b0](0x1432b0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1432c0](0x1432c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1432d0](0x1432d0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x1432e0](0x1432e0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1432f0](0x1432f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x143300](0x143300.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x143310](0x143310.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x143320](0x143320.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x143330](0x143330.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x143340](0x143340.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x143350](0x143350.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143360](0x143360.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x143370](0x143370.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x143380](0x143380.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x143390](0x143390.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1433a0](0x1433a0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1433b0](0x1433b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1433c0](0x1433c0.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1433d0](0x1433d0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x1433e0](0x1433e0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x1433f0](0x1433f0.c) | \`std::\_\_distance&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143400](0x143400.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x143410](0x143410.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x143420](0x143420.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationClient&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x143430](0x143430.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x143440](0x143440.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x143450](0x143450.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x143460](0x143460.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x143470](0x143470.c) | \`mmi::boot\_animation::BootAnimationManagerRpcClientListener::BootAnimationManagerRpcClientListener\` | 构造 BootAnimationManagerRpcClientListener 对象。 | 已注释 | — |
| [0x143480](0x143480.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x143490](0x143490.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1434a0](0x1434a0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1434b0](0x1434b0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1434c0](0x1434c0.c) | \`std::get&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1434d0](0x1434d0.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1434e0](0x1434e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1434f0](0x1434f0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143500](0x143500.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x143510](0x143510.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x143520](0x143520.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x143530](0x143530.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x143540](0x143540.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x143550](0x143550.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x143560](0x143560.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143570](0x143570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x143580](0x143580.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x143590](0x143590.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1435a0](0x1435a0.c) | \`std::forward&lt;mmi::boot\_animation::BootAnimationClient\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1435b0](0x1435b0.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x1435c0](0x1435c0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1435d0](0x1435d0.c) | \`&lt;EXTERNAL&gt;::png\_read\_info\` | 将调用转发给外部函数 png\_read\_info。 | 外部符号 | — |
| [0x1435e0](0x1435e0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1435f0](0x1435f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x143600](0x143600.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x143610](0x143610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x143620](0x143620.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x143630](0x143630.c) | \`std::forward&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x143640](0x143640.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x143650](0x143650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x143660](0x143660.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143670](0x143670.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x143680](0x143680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x143690](0x143690.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1436a0](0x1436a0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1436b0](0x1436b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1436c0](0x1436c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1436d0](0x1436d0.c) | \`std::move&lt;mmi::power::IPowerManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1436e0](0x1436e0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1436f0](0x1436f0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143700](0x143700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x143710](0x143710.c) | \`std::copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x143720](0x143720.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x143730](0x143730.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x143740](0x143740.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x143750](0x143750.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x143760](0x143760.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x143770](0x143770.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143780](0x143780.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x143790](0x143790.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1437a0](0x1437a0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1437b0](0x1437b0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1437c0](0x1437c0.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\_const\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1437d0](0x1437d0.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1437e0](0x1437e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1437f0](0x1437f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x143800](0x143800.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x143810](0x143810.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x143820](0x143820.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x143830](0x143830.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x143840](0x143840.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x143850](0x143850.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x143860](0x143860.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143870](0x143870.c) | \`stbi\_loadf\_from\_file\` | 将调用转交给 stbi\_loadf\_from\_file，不传入参数。 | 已注释 | — |
| [0x143880](0x143880.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x143890](0x143890.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x1438a0](0x1438a0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x1438b0](0x1438b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1438c0](0x1438c0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1438d0](0x1438d0.c) | \`std::atomic&lt;bool&gt;::load\` | 将调用转交给 load，不传入参数。 | 已注释 | — |
| [0x1438e0](0x1438e0.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1438f0](0x1438f0.c) | \`mmi::boot\_animation::BootAnimationService::onRpcRequest\` | BootAnimationService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x143900](0x143900.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x143910](0x143910.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143920](0x143920.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x143930](0x143930.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x143940](0x143940.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x143950](0x143950.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x143960](0x143960.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x143970](0x143970.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x143980](0x143980.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x143990](0x143990.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1439a0](0x1439a0.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1439b0](0x1439b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1439c0](0x1439c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1439d0](0x1439d0.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1439e0](0x1439e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 将调用转发给外部函数 mmi::utils::Message::post。 | 外部符号 | 调用约定未知 |
| [0x1439f0](0x1439f0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143a00](0x143a00.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x143a10](0x143a10.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x143a20](0x143a20.c) | \`mmi::boot\_animation::BootAnimationService::rgbToFb\` | 将调用转交给 rgbToFb。 | 已注释 | — |
| [0x143a30](0x143a30.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x143a40](0x143a40.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x143a50](0x143a50.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x143a60](0x143a60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x143a70](0x143a70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143a80](0x143a80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143a90](0x143a90.c) | \`&lt;EXTERNAL&gt;::png\_read\_image\` | 将调用转发给外部函数 png\_read\_image。 | 外部符号 | — |
| [0x143aa0](0x143aa0.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x143ab0](0x143ab0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x143ac0](0x143ac0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x143ad0](0x143ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x143ae0](0x143ae0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x143af0](0x143af0.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | — |
| [0x143b00](0x143b00.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x143b10](0x143b10.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x143b20](0x143b20.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x143b30](0x143b30.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x143b40](0x143b40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::construct&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x143b50](0x143b50.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x143b60](0x143b60.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143b70](0x143b70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x143b80](0x143b80.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x143b90](0x143b90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x143ba0](0x143ba0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143bb0](0x143bb0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x143bc0](0x143bc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x143bd0](0x143bd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x143be0](0x143be0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x143bf0](0x143bf0.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 将调用转发给外部函数 std::thread::join。 | 外部符号 | 调用约定未知 |
| [0x143c00](0x143c00.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x143c10](0x143c10.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143c20](0x143c20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x143c30](0x143c30.c) | \`std::get&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x143c40](0x143c40.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143c50](0x143c50.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x143c60](0x143c60.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x143c70](0x143c70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x143c80](0x143c80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x143c90](0x143c90.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x143ca0](0x143ca0.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x143cb0](0x143cb0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x143cc0](0x143cc0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x143cd0](0x143cd0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x143ce0](0x143ce0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x143cf0](0x143cf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x143d00](0x143d00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x143d10](0x143d10.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x143d20](0x143d20.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x143d30](0x143d30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x143d40](0x143d40.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x143d50](0x143d50.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143d60](0x143d60.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x143d70](0x143d70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x143d80](0x143d80.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x143d90](0x143d90.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x143da0](0x143da0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x143db0](0x143db0.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x143dc0](0x143dc0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x143dd0](0x143dd0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x143de0](0x143de0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x143df0](0x143df0.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x143e00](0x143e00.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x143e10](0x143e10.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x143e20](0x143e20.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x143e30](0x143e30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x143e40](0x143e40.c) | \`mmi::boot\_animation::BootAnimationService::getScreenResolution\` | 将调用转交给 getScreenResolution。 | 已注释 | — |
| [0x143e50](0x143e50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x143e60](0x143e60.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x143e70](0x143e70.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x143e80](0x143e80.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x143e90](0x143e90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x143ea0](0x143ea0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x143eb0](0x143eb0.c) | \`&lt;EXTERNAL&gt;::feof\` | 将调用转发给外部函数 feof。 | 外部符号 | 调用约定未知 |
| [0x143ec0](0x143ec0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x143ed0](0x143ed0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x143ee0](0x143ee0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x143ef0](0x143ef0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x143f00](0x143f00.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x143f10](0x143f10.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x143f20](0x143f20.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x143f30](0x143f30.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x143f40](0x143f40.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::operator++\` | duration：执行递增操作。 | 已注释 | — |
| [0x143f50](0x143f50.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x143f60](0x143f60.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x143f70](0x143f70.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x143f80](0x143f80.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x143f90](0x143f90.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x143fa0](0x143fa0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x143fb0](0x143fb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x143fc0](0x143fc0.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x143fd0](0x143fd0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x143fe0](0x143fe0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x143ff0](0x143ff0.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationClient&gt;::\_M\_weak\_assign&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x144000](0x144000.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x144010](0x144010.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x144020](0x144020.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x144030](0x144030.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x144040](0x144040.c) | \`stbi\_load\_from\_file\` | 将调用转交给 stbi\_load\_from\_file，不传入参数。 | 已注释 | — |
| [0x144050](0x144050.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x144060](0x144060.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x144070](0x144070.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x144080](0x144080.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x144090](0x144090.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x1440a0](0x1440a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1440b0](0x1440b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1440c0](0x1440c0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1440d0](0x1440d0.c) | \`&lt;EXTERNAL&gt;::png\_destroy\_read\_struct\` | 将调用转发给外部函数 png\_destroy\_read\_struct。 | 外部符号 | — |
| [0x1440e0](0x1440e0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x1440f0](0x1440f0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x144100](0x144100.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；本地入口关联外部符号 operator.delete\[\]。 | 外部符号 | 调用约定未知 |
| [0x144110](0x144110.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x144120](0x144120.c) | \`&lt;EXTERNAL&gt;::png\_get\_image\_height\` | 将调用转发给外部函数 png\_get\_image\_height。 | 外部符号 | — |
| [0x144130](0x144130.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x144140](0x144140.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x144150](0x144150.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x144160](0x144160.c) | \`std::swap&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x144170](0x144170.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x144180](0x144180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x144190](0x144190.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1441a0](0x1441a0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1441b0](0x1441b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1441c0](0x1441c0.c) | \`&lt;EXTERNAL&gt;::png\_get\_image\_width\` | 将调用转发给外部函数 png\_get\_image\_width。 | 外部符号 | — |
| [0x1441d0](0x1441d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1441e0](0x1441e0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1441f0](0x1441f0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x144200](0x144200.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x144210](0x144210.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x144220](0x144220.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x144230](0x144230.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x144240](0x144240.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144250](0x144250.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x144260](0x144260.c) | \`mmi::boot\_animation::BootAnimationClient::BootAnimationClient\` | 构造 BootAnimationClient 对象。 | 已注释 | — |
| [0x144270](0x144270.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x144280](0x144280.c) | \`std::condition\_variable::wait\_until&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x144290](0x144290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1442a0](0x1442a0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1442b0](0x1442b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1442c0](0x1442c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1442d0](0x1442d0.c) | \`std::chrono::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x1442e0](0x1442e0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x1442f0](0x1442f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x144300](0x144300.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x144310](0x144310.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144320](0x144320.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x144330](0x144330.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x144340](0x144340.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x144350](0x144350.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144360](0x144360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x144370](0x144370.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x144380](0x144380.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x144390](0x144390.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x1443a0](0x1443a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationClient&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1443b0](0x1443b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1443c0](0x1443c0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x1443d0](0x1443d0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1443e0](0x1443e0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1443f0](0x1443f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x144400](0x144400.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x144410](0x144410.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x144420](0x144420.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x144430](0x144430.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x144440](0x144440.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x144450](0x144450.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x144460](0x144460.c) | \`std::uninitialized\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144470](0x144470.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x144480](0x144480.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144490](0x144490.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x1444a0](0x1444a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1444b0](0x1444b0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x1444c0](0x1444c0.c) | \`std::move&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1444d0](0x1444d0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1444e0](0x1444e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1444f0](0x1444f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x144500](0x144500.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x144510](0x144510.c) | \`&lt;EXTERNAL&gt;::ftell\` | 将调用转发给外部函数 ftell。 | 外部符号 | 调用约定未知 |
| [0x144520](0x144520.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x144530](0x144530.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x144540](0x144540.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x144550](0x144550.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x144560](0x144560.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x144570](0x144570.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x144580](0x144580.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x144590](0x144590.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1445a0](0x1445a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1445b0](0x1445b0.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x1445c0](0x1445c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1445d0](0x1445d0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x1445e0](0x1445e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1445f0](0x1445f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x144600](0x144600.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x144610](0x144610.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144620](0x144620.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x144630](0x144630.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x144640](0x144640.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x144650](0x144650.c) | \`std::swap&lt;mmi::power::IPowerManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x144660](0x144660.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x144670](0x144670.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 将调用转发给外部函数 fgetc。 | 外部符号 | 调用约定未知 |
| [0x144680](0x144680.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x144690](0x144690.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1446a0](0x1446a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::destroy&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1446b0](0x1446b0.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；本地入口关联外部符号 operator.new\[\]。 | 外部符号 | 调用约定未知 |
| [0x1446c0](0x1446c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1446d0](0x1446d0.c) | \`std::pow\` | 将调用转交给 pow。 | 已注释 | 调用约定未知 |
| [0x1446e0](0x1446e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1446f0](0x1446f0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x144700](0x144700.c) | \`(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;std::forward&lt;void(mmi::boot\_animation::BootAnimationService::\*)()&gt;(std::remove\_reference&lt;void(mmi::boot\_animation::BootAnimationService::\*)()&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x144710](0x144710.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x144720](0x144720.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x144730](0x144730.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::construct&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationClient\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x144740](0x144740.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x144750](0x144750.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x144760](0x144760.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144770](0x144770.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x144780](0x144780.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x144790](0x144790.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1447a0](0x1447a0.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x1447b0](0x1447b0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1447c0](0x1447c0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1447d0](0x1447d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1447e0](0x1447e0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x1447f0](0x1447f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x144800](0x144800.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x144810](0x144810.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x144820](0x144820.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x144830](0x144830.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x144840](0x144840.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x144850](0x144850.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x144860](0x144860.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x144870](0x144870.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x144880](0x144880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x144890](0x144890.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x1448a0](0x1448a0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x1448b0](0x1448b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1448c0](0x1448c0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1448d0](0x1448d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x1448e0](0x1448e0.c) | \`mmi::boot\_animation::BootAnimationClient::\~BootAnimationClient\` | 析构 BootAnimationClient 对象。 | 已注释 | — |
| [0x1448f0](0x1448f0.c) | \`std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x144900](0x144900.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x144910](0x144910.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x144920](0x144920.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x144930](0x144930.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x144940](0x144940.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x144950](0x144950.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x144960](0x144960.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x144970](0x144970.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x144980](0x144980.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x144990](0x144990.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1449a0](0x1449a0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1449b0](0x1449b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1449c0](0x1449c0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x1449d0](0x1449d0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1449e0](0x1449e0.c) | \`std::setw\` | 将调用转交给 setw。 | 已注释 | 调用约定未知 |
| [0x1449f0](0x1449f0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x144a00](0x144a00.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x144a10](0x144a10.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x144a20](0x144a20.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144a30](0x144a30.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x144a40](0x144a40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x144a50](0x144a50.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x144a60](0x144a60.c) | \`std::forward&lt;mmi::boot\_animation::BootAnimationService\*&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x144a70](0x144a70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x144a80](0x144a80.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x144a90](0x144a90.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x144aa0](0x144aa0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x144ab0](0x144ab0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x144ac0](0x144ac0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x144ad0](0x144ad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x144ae0](0x144ae0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x144af0](0x144af0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x144b00](0x144b00.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x144b10](0x144b10.c) | \`std::unique\_lock&lt;std::mutex&gt;::mutex\` | 将调用转交给 mutex。 | 已注释 | — |
| [0x144b20](0x144b20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x144b30](0x144b30.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144b40](0x144b40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x144b50](0x144b50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x144b60](0x144b60.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x144b70](0x144b70.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x144b80](0x144b80.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x144b90](0x144b90.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x144ba0](0x144ba0.c) | \`mmi::boot\_animation::BootAnimationService::startPlay\` | BootAnimationService：启动 Play。 | 已注释 | — |
| [0x144bb0](0x144bb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x144bc0](0x144bc0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x144bd0](0x144bd0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x144be0](0x144be0.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x144bf0](0x144bf0.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x144c00](0x144c00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x144c10](0x144c10.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x144c20](0x144c20.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x144c30](0x144c30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x144c40](0x144c40.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144c50](0x144c50.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x144c60](0x144c60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x144c70](0x144c70.c) | \`(mmi::boot\_animation::BootAnimationService::\*&amp;std::\_\_get\_helper&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;(std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&amp;))\` | 功能未能确认；可见对 \_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x144c80](0x144c80.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x144c90](0x144c90.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x144ca0](0x144ca0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x144cb0](0x144cb0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x144cc0](0x144cc0.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x144cd0](0x144cd0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x144ce0](0x144ce0.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x144cf0](0x144cf0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x144d00](0x144d00.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x144d10](0x144d10.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x144d20](0x144d20.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x144d30](0x144d30.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x144d40](0x144d40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x144d50](0x144d50.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x144d60](0x144d60.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144d70](0x144d70.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x144d80](0x144d80.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x144d90](0x144d90.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x144da0](0x144da0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144db0](0x144db0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x144dc0](0x144dc0.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144dd0](0x144dd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x144de0](0x144de0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x144df0](0x144df0.c) | \`std::\_\_get\_helper&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144e00](0x144e00.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x144e10](0x144e10.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x144e20](0x144e20.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144e30](0x144e30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x144e40](0x144e40.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x144e50](0x144e50.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x144e60](0x144e60.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x144e70](0x144e70.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144e80](0x144e80.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x144e90](0x144e90.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x144ea0](0x144ea0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x144eb0](0x144eb0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x144ec0](0x144ec0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x144ed0](0x144ed0.c) | \`&lt;EXTERNAL&gt;::powf\` | 将调用转发给外部函数 powf。 | 外部符号 | 调用约定未知 |
| [0x144ee0](0x144ee0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x144ef0](0x144ef0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x144f00](0x144f00.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x144f10](0x144f10.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x144f20](0x144f20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x144f30](0x144f30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x144f40](0x144f40.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x144f50](0x144f50.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x144f60](0x144f60.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x144f70](0x144f70.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x144f80](0x144f80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x144f90](0x144f90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x144fa0](0x144fa0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x144fb0](0x144fb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x144fc0](0x144fc0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x144fd0](0x144fd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x144fe0](0x144fe0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x144ff0](0x144ff0.c) | \`mmi::boot\_animation::BootAnimationService::uninitFramebuffer\` | 将调用转交给 uninitFramebuffer。 | 已注释 | — |
| [0x145000](0x145000.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x145010](0x145010.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x145020](0x145020.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x145030](0x145030.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x145040](0x145040.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x145050](0x145050.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x145060](0x145060.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x145070](0x145070.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x145080](0x145080.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x145090](0x145090.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1450a0](0x1450a0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1450b0](0x1450b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1450c0](0x1450c0.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1450d0](0x1450d0.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1450e0](0x1450e0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1450f0](0x1450f0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x145100](0x145100.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145110](0x145110.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x145120](0x145120.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x145130](0x145130.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x145140](0x145140.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x145150](0x145150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x145160](0x145160.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x145170](0x145170.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145180](0x145180.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x145190](0x145190.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1451a0](0x1451a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1451b0](0x1451b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1451c0](0x1451c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1451d0](0x1451d0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1451e0](0x1451e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1451f0](0x1451f0.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x145200](0x145200.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x145210](0x145210.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145220](0x145220.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x145230](0x145230.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x145240](0x145240.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x145250](0x145250.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x145260](0x145260.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x145270](0x145270.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x145280](0x145280.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x145290](0x145290.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1452a0](0x1452a0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1452b0](0x1452b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1452c0](0x1452c0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x1452d0](0x1452d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1452e0](0x1452e0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1452f0](0x1452f0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x145300](0x145300.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x145310](0x145310.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x145320](0x145320.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x145330](0x145330.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x145340](0x145340.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x145350](0x145350.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x145360](0x145360.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x145370](0x145370.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x145380](0x145380.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x145390](0x145390.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1453a0](0x1453a0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1453b0](0x1453b0.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1453c0](0x1453c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1453d0](0x1453d0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1453e0](0x1453e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1453f0](0x1453f0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x145400](0x145400.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x145410](0x145410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x145420](0x145420.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x145430](0x145430.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x145440](0x145440.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x145450](0x145450.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x145460](0x145460.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x145470](0x145470.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x145480](0x145480.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x145490](0x145490.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1454a0](0x1454a0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1454b0](0x1454b0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1454c0](0x1454c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1454d0](0x1454d0.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x1454e0](0x1454e0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1454f0](0x1454f0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x145500](0x145500.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x145510](0x145510.c) | \`mmi::boot\_animation::IBootAnimationManager::IBootAnimationManager\` | 构造 IBootAnimationManager 对象。 | 已注释 | — |
| [0x145520](0x145520.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x145530](0x145530.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x145540](0x145540.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x145550](0x145550.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x145560](0x145560.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x145570](0x145570.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x145580](0x145580.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x145590](0x145590.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1455a0](0x1455a0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1455b0](0x1455b0.c) | \`(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;std::forward&lt;void(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;)()&gt;(std::remove\_reference&lt;void(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;)()&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x1455c0](0x1455c0.c) | \`std::mutex::native\_handle\` | 将调用转交给 native\_handle。 | 已注释 | — |
| [0x1455d0](0x1455d0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1455e0](0x1455e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1455f0](0x1455f0.c) | \`mmi::boot\_animation::BootAnimationRpcRequestHandler::BootAnimationRpcRequestHandler\` | 构造 BootAnimationRpcRequestHandler 对象。 | 已注释 | — |
| [0x145600](0x145600.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x145610](0x145610.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x145620](0x145620.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x145630](0x145630.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x145640](0x145640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x145650](0x145650.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x145660](0x145660.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x145670](0x145670.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x145680](0x145680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x145690](0x145690.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1456a0](0x1456a0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1456b0](0x1456b0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1456c0](0x1456c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1456d0](0x1456d0.c) | \`std::fill&lt;unsigned\_short\*,int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x1456e0](0x1456e0.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1456f0](0x1456f0.c) | \`std::initializer\_list&lt;unsigned\_char&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x145700](0x145700.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x145710](0x145710.c) | \`stbi\_zlib\_decode\_malloc\_guesssize\` | 将调用转交给 stbi\_zlib\_decode\_malloc\_guesssize，不传入参数。 | 已注释 | — |
| [0x145720](0x145720.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x145730](0x145730.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x145740](0x145740.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::\~condition\_variable\` | 功能未能确认；本地入口关联外部符号 std::condition\_variable::\~condition\_variable。 | 外部符号 | — |
| [0x145750](0x145750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x145760](0x145760.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x145770](0x145770.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x145780](0x145780.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x145790](0x145790.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x1457a0](0x1457a0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1457b0](0x1457b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1457c0](0x1457c0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1457d0](0x1457d0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1457e0](0x1457e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1457f0](0x1457f0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x145800](0x145800.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x145810](0x145810.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x145820](0x145820.c) | \`mmi::boot\_animation::BootAnimationService::showBlackMask\` | BootAnimationService：显示 BlackMask。 | 已注释 | — |
| [0x145830](0x145830.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x145840](0x145840.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x145850](0x145850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x145860](0x145860.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x145870](0x145870.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x145880](0x145880.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x145890](0x145890.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1458a0](0x1458a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1458b0](0x1458b0.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1458c0](0x1458c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1458d0](0x1458d0.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::system\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x1458e0](0x1458e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x1458f0](0x1458f0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x145900](0x145900.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x145910](0x145910.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x145920](0x145920.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x145930](0x145930.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x145940](0x145940.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x145950](0x145950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x145960](0x145960.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x145970](0x145970.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145980](0x145980.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x145990](0x145990.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1459a0](0x1459a0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1459b0](0x1459b0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1459c0](0x1459c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1459d0](0x1459d0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1459e0](0x1459e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1459f0](0x1459f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x145a00](0x145a00.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145a10](0x145a10.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x145a20](0x145a20.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x145a30](0x145a30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x145a40](0x145a40.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x145a50](0x145a50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x145a60](0x145a60.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x145a70](0x145a70.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x145a80](0x145a80.c) | \`&lt;EXTERNAL&gt;::ldexpf\` | 将调用转发给外部函数 ldexpf。 | 外部符号 | 调用约定未知 |
| [0x145a90](0x145a90.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x145aa0](0x145aa0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x145ab0](0x145ab0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x145ac0](0x145ac0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x145ad0](0x145ad0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x145ae0](0x145ae0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x145af0](0x145af0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145b00](0x145b00.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x145b10](0x145b10.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x145b20](0x145b20.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x145b30](0x145b30.c) | \`mmi::boot\_animation::BootAnimationLooperHandler::\~BootAnimationLooperHandler\` | 析构 BootAnimationLooperHandler 对象。 | 已注释 | — |
| [0x145b40](0x145b40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x145b50](0x145b50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x145b60](0x145b60.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x145b70](0x145b70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x145b80](0x145b80.c) | \`stbi\_info\_from\_file\` | 将调用转交给 stbi\_info\_from\_file，不传入参数。 | 已注释 | — |
| [0x145b90](0x145b90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x145ba0](0x145ba0.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 将调用转发给外部函数 mmi::power::defaultPowerManager。 | 外部符号 | 调用约定未知 |
| [0x145bb0](0x145bb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x145bc0](0x145bc0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145bd0](0x145bd0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x145be0](0x145be0.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x145bf0](0x145bf0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x145c00](0x145c00.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x145c10](0x145c10.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x145c20](0x145c20.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x145c30](0x145c30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x145c40](0x145c40.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x145c50](0x145c50.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x145c60](0x145c60.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x145c70](0x145c70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x145c80](0x145c80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x145c90](0x145c90.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x145ca0](0x145ca0.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x145cb0](0x145cb0.c) | \`std::distance&lt;unsigned\_char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x145cc0](0x145cc0.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x145cd0](0x145cd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x145ce0](0x145ce0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x145cf0](0x145cf0.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x145d00](0x145d00.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationService&gt;::\_M\_weak\_assign&lt;mmi::boot\_animation::BootAnimationService&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x145d10](0x145d10.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x145d20](0x145d20.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x145d30](0x145d30.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x145d40](0x145d40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x145d50](0x145d50.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145d60](0x145d60.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x145d70](0x145d70.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x145d80](0x145d80.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x145d90](0x145d90.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x145da0](0x145da0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x145db0](0x145db0.c) | \`std::\_Head\_base&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x145dc0](0x145dc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationClient\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x145dd0](0x145dd0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x145de0](0x145de0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x145df0](0x145df0.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x145e00](0x145e00.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 将调用转发给外部函数 ungetc。 | 外部符号 | 调用约定未知 |
| [0x145e10](0x145e10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145e20](0x145e20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x145e30](0x145e30.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x145e40](0x145e40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::destroy&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x145e50](0x145e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x145e60](0x145e60.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x145e70](0x145e70.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x145e80](0x145e80.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x145e90](0x145e90.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x145ea0](0x145ea0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x145eb0](0x145eb0.c) | \`std::initializer\_list&lt;unsigned\_char&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x145ec0](0x145ec0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145ed0](0x145ed0.c) | \`std::thread::joinable\` | 将调用转交给 joinable。 | 已注释 | — |
| [0x145ee0](0x145ee0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x145ef0](0x145ef0.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x145f00](0x145f00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x145f10](0x145f10.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x145f20](0x145f20.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x145f30](0x145f30.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x145f40](0x145f40.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x145f50](0x145f50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145f60](0x145f60.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x145f70](0x145f70.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x145f80](0x145f80.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x145f90](0x145f90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x145fa0](0x145fa0.c) | \`std::get&lt;1ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x145fb0](0x145fb0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x145fc0](0x145fc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x145fd0](0x145fd0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x145fe0](0x145fe0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1000l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x145ff0](0x145ff0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x146000](0x146000.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x146010](0x146010.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x146020](0x146020.c) | \`std::\_\_miter\_base&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146030](0x146030.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x146040](0x146040.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146050](0x146050.c) | \`std::setfill&lt;char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146060](0x146060.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x146070](0x146070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x146080](0x146080.c) | \`mmi::boot\_animation::BootAnimationService::\~BootAnimationService\` | 析构 BootAnimationService 对象。 | 已注释 | — |
| [0x146090](0x146090.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1460a0](0x1460a0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1460b0](0x1460b0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1460c0](0x1460c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1460d0](0x1460d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1460e0](0x1460e0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1460f0](0x1460f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x146100](0x146100.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x146110](0x146110.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x146120](0x146120.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x146130](0x146130.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x146140](0x146140.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::construct&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x146150](0x146150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x146160](0x146160.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x146170](0x146170.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x146180](0x146180.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146190](0x146190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1461a0](0x1461a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1461b0](0x1461b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1461c0](0x1461c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1461d0](0x1461d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1461e0](0x1461e0.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1461f0](0x1461f0.c) | \`std::fill&lt;unsigned\_int\*,unsigned\_int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x146200](0x146200.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146210](0x146210.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146220](0x146220.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x146230](0x146230.c) | \`mmi::boot\_animation::BootAnimationPowerObserver::BootAnimationPowerObserver\` | 构造 BootAnimationPowerObserver 对象。 | 已注释 | — |
| [0x146240](0x146240.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x146250](0x146250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x146260](0x146260.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x146270](0x146270.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x146280](0x146280.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146290](0x146290.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1462a0](0x1462a0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1462b0](0x1462b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1462c0](0x1462c0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1462d0](0x1462d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1462e0](0x1462e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1462f0](0x1462f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x146300](0x146300.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x146310](0x146310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::construct&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x146320](0x146320.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x146330](0x146330.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146340](0x146340.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::condition\_variable\` | 将调用转发给外部函数 std::condition\_variable::condition\_variable。 | 外部符号 | — |
| [0x146350](0x146350.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x146360](0x146360.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x146370](0x146370.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146380](0x146380.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x146390](0x146390.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1463a0](0x1463a0.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1l,1l&gt;,long,true,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1463b0](0x1463b0.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x1463c0](0x1463c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x1463d0](0x1463d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x1463e0](0x1463e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1463f0](0x1463f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x146400](0x146400.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x146410](0x146410.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x146420](0x146420.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x146430](0x146430.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x146440](0x146440.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146450](0x146450.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x146460](0x146460.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x146470](0x146470.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x146480](0x146480.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x146490](0x146490.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1464a0](0x1464a0.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1464b0](0x1464b0.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1464c0](0x1464c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x1464d0](0x1464d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1464e0](0x1464e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1464f0](0x1464f0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x146500](0x146500.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x146510](0x146510.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x146520](0x146520.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146530](0x146530.c) | \`mmi::boot\_animation::BootAnimationService::stop\` | 将调用转交给 stop，不传入参数。 | 已注释 | — |
| [0x146540](0x146540.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x146550](0x146550.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x146560](0x146560.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::ostringstream::\~ostringstream。 | 外部符号 | — |
| [0x146570](0x146570.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x146580](0x146580.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x146590](0x146590.c) | \`std::get&lt;1ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1465a0](0x1465a0.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x1465b0](0x1465b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x1465c0](0x1465c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1465d0](0x1465d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1465e0](0x1465e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1465f0](0x1465f0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x146600](0x146600.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x146610](0x146610.c) | \`std::swap&lt;mmi::boot\_animation::IBootAnimationManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x146620](0x146620.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x146630](0x146630.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146640](0x146640.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146650](0x146650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x146660](0x146660.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x146670](0x146670.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x146680](0x146680.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146690](0x146690.c) | \`std::\_Head\_base&lt;1ul,mmi::boot\_animation::BootAnimationService\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1466a0](0x1466a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1466b0](0x1466b0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1466c0](0x1466c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1466d0](0x1466d0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1466e0](0x1466e0.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x1466f0](0x1466f0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x146700](0x146700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x146710](0x146710.c) | \`mmi::boot\_animation::BootAnimationService::BootAnimationService\` | 构造 BootAnimationService 对象。 | 已注释 | — |
| [0x146720](0x146720.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x146730](0x146730.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x146740](0x146740.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x146750](0x146750.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x146760](0x146760.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x146770](0x146770.c) | \`&lt;EXTERNAL&gt;::fseek\` | 将调用转发给外部函数 fseek。 | 外部符号 | 调用约定未知 |
| [0x146780](0x146780.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x146790](0x146790.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1467a0](0x1467a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1467b0](0x1467b0.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1467c0](0x1467c0.c) | \`std::thread::operator=\` | thread：执行赋值操作。 | 已注释 | — |
| [0x1467d0](0x1467d0.c) | \`mmi::boot\_animation::BootAnimationService::initFrameBuffer\` | BootAnimationService：初始化 FrameBuffer。 | 已注释 | — |
| [0x1467e0](0x1467e0.c) | \`mmi::boot\_animation::BootAnimationClient::onRpcNotify\` | BootAnimationClient：处理 RpcNotify 事件。 | 已注释 | — |
| [0x1467f0](0x1467f0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x146800](0x146800.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x146810](0x146810.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x146820](0x146820.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x146830](0x146830.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 将调用转发给外部函数 mmi::utils::Message::setString。 | 外部符号 | 调用约定未知 |
| [0x146840](0x146840.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x146850](0x146850.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x146860](0x146860.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x146870](0x146870.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x146880](0x146880.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x146890](0x146890.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1468a0](0x1468a0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1468b0](0x1468b0.c) | \`mmi::boot\_animation::BootAnimationService::stopPlay\` | BootAnimationService：停止 Play。 | 已注释 | — |
| [0x1468c0](0x1468c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x1468d0](0x1468d0.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x1468e0](0x1468e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1468f0](0x1468f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x146900](0x146900.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x146910](0x146910.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x146920](0x146920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x146930](0x146930.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x146940](0x146940.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x146950](0x146950.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x146960](0x146960.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x146970](0x146970.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x146980](0x146980.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x146990](0x146990.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1469a0](0x1469a0.c) | \`std::thread::\_\_make\_invoker&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1469b0](0x1469b0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1469c0](0x1469c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1469d0](0x1469d0.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::notify\_all\` | 将调用转发给外部函数 std::condition\_variable::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x1469e0](0x1469e0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1469f0](0x1469f0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x146a00](0x146a00.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x146a10](0x146a10.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::steady\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x146a20](0x146a20.c) | \`std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x146a30](0x146a30.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x146a40](0x146a40.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x146a50](0x146a50.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x146a60](0x146a60.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x146a70](0x146a70.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146a80](0x146a80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x146a90](0x146a90.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x146aa0](0x146aa0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x146ab0](0x146ab0.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x146ac0](0x146ac0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x146ad0](0x146ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x146ae0](0x146ae0.c) | \`mmi::boot\_animation::IBootAnimationManager::\~IBootAnimationManager\` | 析构 IBootAnimationManager 对象。 | 已注释 | — |
| [0x146af0](0x146af0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146b00](0x146b00.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x146b10](0x146b10.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationClient,mmi::boot\_animation::BootAnimationClient&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x146b20](0x146b20.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x146b30](0x146b30.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationService,mmi::boot\_animation::BootAnimationService&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x146b40](0x146b40.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x146b50](0x146b50.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146b60](0x146b60.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x146b70](0x146b70.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x146b80](0x146b80.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x146b90](0x146b90.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x146ba0](0x146ba0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x146bb0](0x146bb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x146bc0](0x146bc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x146bd0](0x146bd0.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x146be0](0x146be0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x146bf0](0x146bf0.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146c00](0x146c00.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x146c10](0x146c10.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x146c20](0x146c20.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x146c30](0x146c30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x146c40](0x146c40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x146c50](0x146c50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x146c60](0x146c60.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x146c70](0x146c70.c) | \`std::\_Head\_base&lt;1ul,mmi::boot\_animation::BootAnimationService\*,false&gt;::\_Head\_base&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x146c80](0x146c80.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x146c90](0x146c90.c) | \`std::thread::thread&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x146ca0](0x146ca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x146cb0](0x146cb0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146cc0](0x146cc0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x146cd0](0x146cd0.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x146ce0](0x146ce0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146cf0](0x146cf0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x146d00](0x146d00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x146d10](0x146d10.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x146d20](0x146d20.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146d30](0x146d30.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x146d40](0x146d40.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146d50](0x146d50.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146d60](0x146d60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x146d70](0x146d70.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x146d80](0x146d80.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146d90](0x146d90.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146da0](0x146da0.c) | \`mmi::boot\_animation::BootAnimationService::loadPngToRgb\` | BootAnimationService：加载 PngToRgb。 | 已注释 | — |
| [0x146db0](0x146db0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x146dc0](0x146dc0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x146dd0](0x146dd0.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x146de0](0x146de0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x146df0](0x146df0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x146e00](0x146e00.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x146e10](0x146e10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x146e20](0x146e20.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x146e30](0x146e30.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x146e40](0x146e40.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146e50](0x146e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x146e60](0x146e60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x146e70](0x146e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x146e80](0x146e80.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x146e90](0x146e90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x146ea0](0x146ea0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x146eb0](0x146eb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::destroy&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x146ec0](0x146ec0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x146ed0](0x146ed0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x146ee0](0x146ee0.c) | \`&lt;EXTERNAL&gt;::png\_create\_read\_struct\` | 将调用转发给外部函数 png\_create\_read\_struct。 | 外部符号 | — |
| [0x146ef0](0x146ef0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x146f00](0x146f00.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x146f10](0x146f10.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x146f20](0x146f20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x146f30](0x146f30.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x146f40](0x146f40.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x146f50](0x146f50.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x146f60](0x146f60.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x146f70](0x146f70.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x146f80](0x146f80.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x146f90](0x146f90.c) | \`std::\_Head\_base&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),false&gt;::\_Head\_base&lt;void(mmi::boot\_animation::BootAnimationService::\*)()&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x146fa0](0x146fa0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x146fb0](0x146fb0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x146fc0](0x146fc0.c) | \`stbi\_zlib\_decode\_malloc\_guesssize\_headerflag\` | 将调用转交给 stbi\_zlib\_decode\_malloc\_guesssize\_headerflag，不传入参数。 | 已注释 | — |
| [0x146fd0](0x146fd0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x146fe0](0x146fe0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x146ff0](0x146ff0.c) | \`std::\_\_fill\_a&lt;unsigned\_char\*,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147000](0x147000.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x147010](0x147010.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x147020](0x147020.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x147030](0x147030.c) | \`mmi::boot\_animation::BootAnimationLooperHandler::BootAnimationLooperHandler\` | 构造 BootAnimationLooperHandler 对象。 | 已注释 | — |
| [0x147040](0x147040.c) | \`std::move&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147050](0x147050.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x147060](0x147060.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x147070](0x147070.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x147080](0x147080.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147090](0x147090.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x1470a0](0x1470a0.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1470b0](0x1470b0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1470c0](0x1470c0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1470d0](0x1470d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1470e0](0x1470e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1470f0](0x1470f0.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x147100](0x147100.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 hash。 | 已注释 | — |
| [0x147110](0x147110.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x147120](0x147120.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147130](0x147130.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x147140](0x147140.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147150](0x147150.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x147160](0x147160.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x147170](0x147170.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147180](0x147180.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x147190](0x147190.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1471a0](0x1471a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1471b0](0x1471b0.c) | \`&lt;EXTERNAL&gt;::png\_create\_info\_struct\` | 将调用转发给外部函数 png\_create\_info\_struct。 | 外部符号 | — |
| [0x1471c0](0x1471c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1471d0](0x1471d0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1471e0](0x1471e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1471f0](0x1471f0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x147200](0x147200.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147210](0x147210.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x147220](0x147220.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147230](0x147230.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x147240](0x147240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x147250](0x147250.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x147260](0x147260.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x147270](0x147270.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x147280](0x147280.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x147290](0x147290.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x1472a0](0x1472a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1472b0](0x1472b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1472c0](0x1472c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1472d0](0x1472d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1472e0](0x1472e0.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1472f0](0x1472f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x147300](0x147300.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147310](0x147310.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x147320](0x147320.c) | \`std::move&lt;mmi::boot\_animation::IBootAnimationManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147330](0x147330.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x147340](0x147340.c) | \`mmi::boot\_animation::IBootAnimationManager::\~IBootAnimationManager\` | 析构 IBootAnimationManager 对象。 | 已注释 | — |
| [0x147350](0x147350.c) | \`&lt;EXTERNAL&gt;::png\_init\_io\` | 将调用转发给外部函数 png\_init\_io。 | 外部符号 | — |
| [0x147360](0x147360.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;::\_M\_invoke&lt;0ul,1ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x147370](0x147370.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x147380](0x147380.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x147390](0x147390.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x1473a0](0x1473a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1473b0](0x1473b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x1473c0](0x1473c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x1473d0](0x1473d0.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1473e0](0x1473e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1473f0](0x1473f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x147400](0x147400.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x147410](0x147410.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x147420](0x147420.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x147430](0x147430.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x147440](0x147440.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x147450](0x147450.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147460](0x147460.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x147470](0x147470.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x147480](0x147480.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147490](0x147490.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x1474a0](0x1474a0.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x1474b0](0x1474b0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x1474c0](0x1474c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1474d0](0x1474d0.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1474e0](0x1474e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1474f0](0x1474f0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147500](0x147500.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x147510](0x147510.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x147520](0x147520.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x147530](0x147530.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x147540](0x147540.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x147550](0x147550.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x147560](0x147560.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x147570](0x147570.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x147580](0x147580.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x147590](0x147590.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1475a0](0x1475a0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1475b0](0x1475b0.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1475c0](0x1475c0.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1475d0](0x1475d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1475e0](0x1475e0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1475f0](0x1475f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x147600](0x147600.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x147610](0x147610.c) | \`std::condition\_variable::\_\_wait\_until\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x147620](0x147620.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x147630](0x147630.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::power::IPowerManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147640](0x147640.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147650](0x147650.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x147660](0x147660.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x147670](0x147670.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147680](0x147680.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x147690](0x147690.c) | \`std::chrono::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1476a0](0x1476a0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1476b0](0x1476b0.c) | \`std::fill&lt;unsigned\_char\*,int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x1476c0](0x1476c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1476d0](0x1476d0.c) | \`std::\_\_invoke&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1476e0](0x1476e0.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x1476f0](0x1476f0.c) | \`std::chrono::time\_point\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x147700](0x147700.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x147710](0x147710.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147720](0x147720.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x147730](0x147730.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x147740](0x147740.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x147750](0x147750.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x147760](0x147760.c) | \`stbi\_is\_hdr\_from\_file\` | 将调用转交给 stbi\_is\_hdr\_from\_file，不传入参数。 | 已注释 | — |
| [0x147770](0x147770.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x147780](0x147780.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x147790](0x147790.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1477a0](0x1477a0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1477b0](0x1477b0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1477c0](0x1477c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1477d0](0x1477d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1477e0](0x1477e0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1477f0](0x1477f0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147800](0x147800.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x147810](0x147810.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x147820](0x147820.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x147830](0x147830.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147840](0x147840.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 将调用转发给外部函数 mmi::utils::Looper::unregisterHandler。 | 外部符号 | 调用约定未知 |
| [0x147850](0x147850.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x147860](0x147860.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x147870](0x147870.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147880](0x147880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x147890](0x147890.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1478a0](0x1478a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 将调用转发给外部函数 mmi::utils::createRpcServer。 | 外部符号 | 调用约定未知 |
| [0x1478b0](0x1478b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1478c0](0x1478c0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1478d0](0x1478d0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x1478e0](0x1478e0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1478f0](0x1478f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::ostringstream。 | 外部符号 | — |
| [0x147900](0x147900.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x147910](0x147910.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x147920](0x147920.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x147930](0x147930.c) | \`stbi\_is\_16\_bit\_from\_file\` | 将调用转交给 stbi\_is\_16\_bit\_from\_file，不传入参数。 | 已注释 | — |
| [0x147940](0x147940.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x147950](0x147950.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x147960](0x147960.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x147970](0x147970.c) | \`std::ldexp\` | 将调用转交给 ldexp。 | 已注释 | 调用约定未知 |
| [0x147980](0x147980.c) | \`std::swap&lt;mmi::power::IPowerObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x147990](0x147990.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1479a0](0x1479a0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1479b0](0x1479b0.c) | \`mmi::power::IPowerObserver::IPowerObserver\` | 构造 IPowerObserver 对象。 | 已注释 | — |
| [0x1479c0](0x1479c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1479d0](0x1479d0.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1479e0](0x1479e0.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1479f0](0x1479f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147a00](0x147a00.c) | \`std::initializer\_list&lt;unsigned\_char&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x147a10](0x147a10.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x147a20](0x147a20.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147a30](0x147a30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147a40](0x147a40.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147a50](0x147a50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x147a60](0x147a60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x147a70](0x147a70.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::str。 | 外部符号 | 调用约定未知 |
| [0x147a80](0x147a80.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x147a90](0x147a90.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147aa0](0x147aa0.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x147ab0](0x147ab0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x147ac0](0x147ac0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 将调用转发给外部函数 mmi::utils::Message::setPriority。 | 外部符号 | — |
| [0x147ad0](0x147ad0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x147ae0](0x147ae0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x147af0](0x147af0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x147b00](0x147b00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x147b10](0x147b10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x147b20](0x147b20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147b30](0x147b30.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147b40](0x147b40.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x147b50](0x147b50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x147b60](0x147b60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::destroy&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x147b70](0x147b70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x147b80](0x147b80.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x147b90](0x147b90.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x147ba0](0x147ba0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x147bb0](0x147bb0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x147bc0](0x147bc0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x147bd0](0x147bd0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x147be0](0x147be0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x147bf0](0x147bf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x147c00](0x147c00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147c10](0x147c10.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x147c20](0x147c20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::construct&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x147c30](0x147c30.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147c40](0x147c40.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x147c50](0x147c50.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x147c60](0x147c60.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x147c70](0x147c70.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x147c80](0x147c80.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147c90](0x147c90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x147ca0](0x147ca0.c) | \`stbi\_load\_from\_file\_16\` | 将调用转交给 stbi\_load\_from\_file\_16，不传入参数。 | 已注释 | — |
| [0x147cb0](0x147cb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x147cc0](0x147cc0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147cd0](0x147cd0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x147ce0](0x147ce0.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_M\_tail\` | 将调用转交给 \_M\_tail。 | 已注释 | — |
| [0x147cf0](0x147cf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x147d00](0x147d00.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x147d10](0x147d10.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x147d20](0x147d20.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x147d30](0x147d30.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x147d40](0x147d40.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147d50](0x147d50.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x147d60](0x147d60.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x147d70](0x147d70.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x147d80](0x147d80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x147d90](0x147d90.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x147da0](0x147da0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x147db0](0x147db0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x147dc0](0x147dc0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x147dd0](0x147dd0.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x147de0](0x147de0.c) | \`std::chrono::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x147df0](0x147df0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x147e00](0x147e00.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x147e10](0x147e10.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x147e20](0x147e20.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147e30](0x147e30.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147e40](0x147e40.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x147e50](0x147e50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x147e60](0x147e60.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x147e70](0x147e70.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x147e80](0x147e80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x147e90](0x147e90.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147ea0](0x147ea0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x147eb0](0x147eb0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationClient&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x147ec0](0x147ec0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x147ed0](0x147ed0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x147ee0](0x147ee0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x147ef0](0x147ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x147f00](0x147f00.c) | \`std::move&lt;std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x147f10](0x147f10.c) | \`std::\_\_invoke\_impl&lt;void,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x147f20](0x147f20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x147f30](0x147f30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x147f40](0x147f40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x147f50](0x147f50.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x147f60](0x147f60.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x147f70](0x147f70.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x147f80](0x147f80.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x147f90](0x147f90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x147fc0](0x147fc0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x147fd8](0x147fd8.c) | \`FUN\_00147fd8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x148008](0x148008.c) | \`FUN\_00148008\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x148040](0x148040.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00147fd8。 | 未确认 | — |
| [0x148088](0x148088.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x14808c](0x14808c.c) | \`FUN\_0014808c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1480ac](0x1480ac.c) | \`FUN\_001480ac\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x1480e8](0x1480e8.c) | \`FUN\_001480e8\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x148124](0x148124.c) | \`FUN\_00148124\` | 调用 pthread\_cond\_timedwait 并返回其结果。 | 已注释 | — |
| [0x148150](0x148150.c) | \`FUN\_00148150\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x148180](0x148180.c) | \`FUN\_00148180\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1481b0](0x1481b0.c) | \`FUN\_001481b0\` | 功能未能确认。 | 未确认 | — |
| [0x1481ec](0x1481ec.c) | \`FUN\_001481ec\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x14821c](0x14821c.c) | \`FUN\_0014821c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x148268](0x148268.c) | \`FUN\_00148268\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x1482b8](0x1482b8.c) | \`FUN\_001482b8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x14832c](0x14832c.c) | \`FUN\_0014832c\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1483d4](0x1483d4.c) | \`FUN\_001483d4\` | 从文件流读取数据（fread）。 | 已注释 | — |
| [0x148408](0x148408.c) | \`FUN\_00148408\` | 功能未能确认；可见对 fseek、fgetc 的调用。 | 未确认 | — |
| [0x14845c](0x14845c.c) | \`FUN\_0014845c\` | 功能未能确认；可见对 feof、ferror 的调用。 | 未确认 | — |
| [0x14849c](0x14849c.c) | \`FUN\_0014849c\` | 将调用转交给 FUN\_0014832c。 | 已注释 | — |
| [0x1484d0](0x1484d0.c) | \`FUN\_001484d0\` | 功能未能确认。 | 未确认 | — |
| [0x148504](0x148504.c) | \`stbi\_failure\_reason\` | 功能未能确认。 | 未确认 | — |
| [0x148530](0x148530.c) | \`FUN\_00148530\` | 功能未能确认；可见调用方 stbi\_load。 | 未确认 | — |
| [0x148568](0x148568.c) | \`FUN\_00148568\` | 分配堆内存（malloc）。 | 已注释 | — |
| [0x148584](0x148584.c) | \`FUN\_00148584\` | 返回表达式 -1 &lt; param\_2 &amp;&amp; param\_1 &lt;= 0x7fffffff - param\_2 的值。 | 已注释 | — |
| [0x1485c8](0x1485c8.c) | \`FUN\_001485c8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x14862c](0x14862c.c) | \`FUN\_0014862c\` | 功能未能确认；函数体调用了 FUN\_001485c8、FUN\_00148584。 | 未确认 | — |
| [0x148684](0x148684.c) | \`FUN\_00148684\` | 功能未能确认；函数体调用了 FUN\_001485c8、FUN\_00148584。 | 未确认 | — |
| [0x148704](0x148704.c) | \`FUN\_00148704\` | 功能未能确认；函数体调用了 FUN\_001485c8、FUN\_00148584。 | 未确认 | — |
| [0x1487b4](0x1487b4.c) | \`FUN\_001487b4\` | 功能未能确认；函数体调用了 FUN\_0014862c、FUN\_00148568。 | 未确认 | — |
| [0x148818](0x148818.c) | \`FUN\_00148818\` | 功能未能确认；函数体调用了 FUN\_00148684、FUN\_00148568。 | 未确认 | — |
| [0x14888c](0x14888c.c) | \`FUN\_0014888c\` | 功能未能确认；函数体调用了 FUN\_00148704、FUN\_00148568。 | 未确认 | — |
| [0x148910](0x148910.c) | \`FUN\_00148910\` | 功能未能确认。 | 未确认 | — |
| [0x1489b0](0x1489b0.c) | \`FUN\_001489b0\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x148a78](0x148a78.c) | \`stbi\_image\_free\` | 释放堆内存（free）。 | 已注释 | — |
| [0x148a98](0x148a98.c) | \`stbi\_set\_flip\_vertically\_on\_load\` | 将 param\_1 写入 DAT\_00198aac。 | 已注释 | — |
| [0x148abc](0x148abc.c) | \`stbi\_set\_flip\_vertically\_on\_load\_thread\` | 功能未能确认。 | 未确认 | — |
| [0x148b14](0x148b14.c) | \`FUN\_00148b14\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x148dd8](0x148dd8.c) | \`FUN\_00148dd8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x148e9c](0x148e9c.c) | \`FUN\_00148e9c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x148f84](0x148f84.c) | \`FUN\_00148f84\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1490c4](0x1490c4.c) | \`FUN\_001490c4\` | 功能未能确认；可见调用方 stbi\_load\_gif\_from\_memory。 | 未确认 | — |
| [0x149154](0x149154.c) | \`FUN\_00149154\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1492f4](0x1492f4.c) | \`FUN\_001492f4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14949c](0x14949c.c) | \`FUN\_0014949c\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x149588](0x149588.c) | \`FUN\_00149588\` | 打开文件流 并返回调用结果。 | 已注释 | — |
| [0x1495b4](0x1495b4.c) | \`stbi\_load\` | 功能未能确认；可见对 stbi\_load\_from\_file、fclose 的调用。 | 未确认 | — |
| [0x149638](0x149638.c) | \`stbi\_load\_from\_file\` | 功能未能确认；可见对 fseek 的调用。 | 未确认 | — |
| [0x1496bc](0x1496bc.c) | \`stbi\_load\_from\_file\_16\` | 功能未能确认；可见对 fseek 的调用。 | 未确认 | — |
| [0x149740](0x149740.c) | \`stbi\_load\_16\` | 功能未能确认；可见对 stbi\_load\_from\_file\_16、fclose 的调用。 | 未确认 | — |
| [0x1497c4](0x1497c4.c) | \`stbi\_load\_16\_from\_memory\` | 功能未能确认；函数体调用了 FUN\_001482b8、FUN\_001492f4。 | 未确认 | — |
| [0x149814](0x149814.c) | \`stbi\_load\_16\_from\_callbacks\` | 功能未能确认；函数体调用了 FUN\_0014832c、FUN\_001492f4。 | 未确认 | — |
| [0x149864](0x149864.c) | \`stbi\_load\_from\_memory\` | 功能未能确认；函数体调用了 FUN\_001482b8、FUN\_00149154。 | 未确认 | — |
| [0x1498b4](0x1498b4.c) | \`stbi\_load\_from\_callbacks\` | 功能未能确认；函数体调用了 FUN\_0014832c、FUN\_00149154。 | 未确认 | — |
| [0x149904](0x149904.c) | \`stbi\_load\_gif\_from\_memory\` | 功能未能确认；函数体调用了 FUN\_001482b8、FUN\_0015c14c。 | 未确认 | — |
| [0x149a08](0x149a08.c) | \`FUN\_00149a08\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x149b0c](0x149b0c.c) | \`stbi\_loadf\_from\_memory\` | 功能未能确认；函数体调用了 FUN\_001482b8、FUN\_00149a08。 | 未确认 | — |
| [0x149b5c](0x149b5c.c) | \`stbi\_loadf\_from\_callbacks\` | 功能未能确认；函数体调用了 FUN\_0014832c、FUN\_00149a08。 | 未确认 | — |
| [0x149bac](0x149bac.c) | \`stbi\_loadf\` | 功能未能确认；可见对 stbi\_loadf\_from\_file、fclose 的调用。 | 未确认 | — |
| [0x149c30](0x149c30.c) | \`stbi\_loadf\_from\_file\` | 功能未能确认；函数体调用了 FUN\_0014849c、FUN\_00149a08。 | 未确认 | — |
| [0x149c78](0x149c78.c) | \`stbi\_is\_hdr\_from\_memory\` | 功能未能确认；函数体调用了 FUN\_001482b8、FUN\_0015c7bc。 | 未确认 | — |
| [0x149ca8](0x149ca8.c) | \`stbi\_is\_hdr\` | 功能未能确认；可见对 stbi\_is\_hdr\_from\_file、fclose 的调用。 | 未确认 | — |
| [0x149cfc](0x149cfc.c) | \`stbi\_is\_hdr\_from\_file\` | 功能未能确认；可见对 ftell、fseek 的调用。 | 未确认 | — |
| [0x149d48](0x149d48.c) | \`stbi\_is\_hdr\_from\_callbacks\` | 功能未能确认；函数体调用了 FUN\_0014832c、FUN\_0015c7bc。 | 未确认 | — |
| [0x149d78](0x149d78.c) | \`stbi\_ldr\_to\_hdr\_gamma\` | 将 param\_1 写入 DAT\_001989f0。 | 已注释 | — |
| [0x149d9c](0x149d9c.c) | \`stbi\_ldr\_to\_hdr\_scale\` | 将 param\_1 写入 DAT\_001989f4。 | 已注释 | — |
| [0x149dc0](0x149dc0.c) | \`stbi\_hdr\_to\_ldr\_gamma\` | 功能未能确认。 | 未确认 | — |
| [0x149dec](0x149dec.c) | \`stbi\_hdr\_to\_ldr\_scale\` | 功能未能确认。 | 未确认 | — |
| [0x149e18](0x149e18.c) | \`FUN\_00149e18\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x149efc](0x149efc.c) | \`FUN\_00149efc\` | 功能未能确认；函数体调用了 FUN\_00149e18。 | 未确认 | — |
| [0x149f7c](0x149f7c.c) | \`FUN\_00149f7c\` | 功能未能确认；通过 param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x14a004](0x14a004.c) | \`FUN\_0014a004\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x14a0e0](0x14a0e0.c) | \`FUN\_0014a0e0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x14a228](0x14a228.c) | \`FUN\_0014a228\` | 功能未能确认；函数体调用了 FUN\_00149efc。 | 未确认 | — |
| [0x14a26c](0x14a26c.c) | \`FUN\_0014a26c\` | 功能未能确认；函数体调用了 FUN\_0014a228。 | 未确认 | — |
| [0x14a2a8](0x14a2a8.c) | \`FUN\_0014a2a8\` | 功能未能确认；函数体调用了 FUN\_00149efc。 | 未确认 | — |
| [0x14a2e4](0x14a2e4.c) | \`FUN\_0014a2e4\` | 功能未能确认；函数体调用了 FUN\_0014a2a8。 | 未确认 | — |
| [0x14a320](0x14a320.c) | \`FUN\_0014a320\` | 返回表达式 param\_1 \* 0x4d + param\_2 \* 0x96 + param\_3 \* 0x1d &gt;&gt; 8 &amp; 0xff 的值。 | 已注释 | — |
| [0x14a36c](0x14a36c.c) | \`FUN\_0014a36c\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14ab6c](0x14ab6c.c) | \`FUN\_0014ab6c\` | 返回表达式 param\_1 \* 0x4d + param\_2 \* 0x96 + param\_3 \* 0x1d &gt;&gt; 8 &amp; 0xffff 的值。 | 已注释 | — |
| [0x14abb8](0x14abb8.c) | \`FUN\_0014abb8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14b3d0](0x14b3d0.c) | \`FUN\_0014b3d0\` | 功能未能确认；可见对 std::pow 的调用。 | 未确认 | — |
| [0x14b5e4](0x14b5e4.c) | \`FUN\_0014b5e4\` | 功能未能确认；可见对 std::pow 的调用。 | 未确认 | — |
| [0x14b850](0x14b850.c) | \`FUN\_0014b850\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x14bb38](0x14bb38.c) | \`FUN\_0014bb38\` | 功能未能确认。 | 未确认 | — |
| [0x14bcdc](0x14bcdc.c) | \`FUN\_0014bcdc\` | 功能未能确认；函数体调用了 FUN\_00149efc。 | 未确认 | — |
| [0x14be04](0x14be04.c) | \`FUN\_0014be04\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x14c0e4](0x14c0e4.c) | \`FUN\_0014c0e4\` | 功能未能确认；函数体调用了 FUN\_0014bcdc。 | 未确认 | — |
| [0x14c220](0x14c220.c) | \`FUN\_0014c220\` | 功能未能确认；函数体调用了 FUN\_0014bcdc。 | 未确认 | — |
| [0x14c320](0x14c320.c) | \`FUN\_0014c320\` | 功能未能确认；函数体调用了 FUN\_0014bcdc。 | 未确认 | — |
| [0x14c3bc](0x14c3bc.c) | \`FUN\_0014c3bc\` | 功能未能确认；检查 uVar5 与掩码 0xf 按位与的结果是否为零。 | 未确认 | — |
| [0x14c7b8](0x14c7b8.c) | \`FUN\_0014c7b8\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x14ca00](0x14ca00.c) | \`FUN\_0014ca00\` | 功能未能确认；检查 uVar6 与掩码 0xf 按位与的结果是否为零。 | 未确认 | — |
| [0x14d0d8](0x14d0d8.c) | \`FUN\_0014d0d8\` | 功能未能确认；可见返回表达式 param\_1 &amp; 0xff。 | 未确认 | — |
| [0x14d124](0x14d124.c) | \`FUN\_0014d124\` | 功能未能确认；函数体调用了 FUN\_0014d0d8。 | 未确认 | — |
| [0x14da4c](0x14da4c.c) | \`FUN\_0014da4c\` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 0x905 处的操作。 | 未确认 | — |
| [0x14daec](0x14daec.c) | \`FUN\_0014daec\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4824 处的操作。 | 未确认 | — |
| [0x14dbc8](0x14dbc8.c) | \`FUN\_0014dbc8\` | 功能未能确认；函数体调用了 FUN\_0014daec、FUN\_0014c3bc。 | 未确认 | — |
| [0x14e970](0x14e970.c) | \`FUN\_0014e970\` | 功能未能确认。 | 未确认 | — |
| [0x14e9f4](0x14e9f4.c) | \`FUN\_0014e9f4\` | 功能未能确认；函数体调用了 FUN\_0014e970。 | 未确认 | — |
| [0x14ec44](0x14ec44.c) | \`FUN\_0014ec44\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x909 处的操作。 | 未确认 | — |
| [0x14f38c](0x14f38c.c) | \`FUN\_0014f38c\` | 功能未能确认；可见将 0x3f 写入 param\_1 偏移 0x907 处的操作。 | 未确认 | — |
| [0x14f79c](0x14f79c.c) | \`FUN\_0014f79c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x14f964](0x14f964.c) | \`FUN\_0014f964\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x90a 处的操作。 | 未确认 | — |
| [0x1505e0](0x1505e0.c) | \`FUN\_001505e0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x909 处的操作。 | 未确认 | — |
| [0x150770](0x150770.c) | \`FUN\_00150770\` | 功能未能确认；函数体调用了 FUN\_00149f7c、FUN\_00149efc。 | 未确认 | — |
| [0x150824](0x150824.c) | \`FUN\_00150824\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x90d 处的操作。 | 未确认 | — |
| [0x150a90](0x150a90.c) | \`FUN\_00150a90\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x150ab4](0x150ab4.c) | \`FUN\_00150ab4\` | 功能未能确认。 | 未确认 | — |
| [0x150b4c](0x150b4c.c) | \`FUN\_00150b4c\` | 功能未能确认；检查条件 param\_4 == 1。 | 未确认 | — |
| [0x1511d0](0x1511d0.c) | \`FUN\_001511d0\` | 功能未能确认。 | 未确认 | — |
| [0x151214](0x151214.c) | \`FUN\_00151214\` | 将调用转交给 FUN\_0014f79c。 | 已注释 | — |
| [0x151248](0x151248.c) | \`FUN\_00151248\` | 功能未能确认。 | 未确认 | — |
| [0x151288](0x151288.c) | \`FUN\_00151288\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x152274](0x152274.c) | \`FUN\_00152274\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x152314](0x152314.c) | \`FUN\_00152314\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x152398](0x152398.c) | \`FUN\_00152398\` | 功能未能确认；函数体调用了 FUN\_001505e0、FUN\_001484d0。 | 未确认 | — |
| [0x15246c](0x15246c.c) | \`FUN\_0015246c\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x1524f4](0x1524f4.c) | \`FUN\_001524f4\` | 功能未能确认。 | 未确认 | — |
| [0x1525a0](0x1525a0.c) | \`FUN\_001525a0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x152604](0x152604.c) | \`FUN\_00152604\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x15299c](0x15299c.c) | \`FUN\_0015299c\` | 返回表达式 param\_1\[1\] &lt;= \*param\_1 的值。 | 已注释 | — |
| [0x1529c8](0x1529c8.c) | \`FUN\_001529c8\` | 功能未能确认；函数体调用了 FUN\_0015299c。 | 未确认 | — |
| [0x152a0c](0x152a0c.c) | \`FUN\_00152a0c\` | 功能未能确认；函数体调用了 FUN\_001529c8。 | 未确认 | — |
| [0x152aa8](0x152aa8.c) | \`FUN\_00152aa8\` | 功能未能确认；函数体调用了 FUN\_00152a0c。 | 未确认 | — |
| [0x152b30](0x152b30.c) | \`FUN\_00152b30\` | 功能未能确认；函数体调用了 FUN\_001525a0。 | 未确认 | — |
| [0x152c74](0x152c74.c) | \`FUN\_00152c74\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x152d78](0x152d78.c) | \`FUN\_00152d78\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x152ed0](0x152ed0.c) | \`FUN\_00152ed0\` | 功能未能确认；函数体调用了 FUN\_00152c74、FUN\_00148530。 | 未确认 | — |
| [0x153258](0x153258.c) | \`FUN\_00153258\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x153574](0x153574.c) | \`FUN\_00153574\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x153794](0x153794.c) | \`FUN\_00153794\` | 功能未能确认；检查 uVar2 与掩码 0x20 按位与的结果是否为零。 | 未确认 | — |
| [0x153898](0x153898.c) | \`FUN\_00153898\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x153a3c](0x153a3c.c) | \`FUN\_00153a3c\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x153aa4](0x153aa4.c) | \`stbi\_zlib\_decode\_malloc\_guesssize\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x153b74](0x153b74.c) | \`stbi\_zlib\_decode\_malloc\` | 将调用转交给 stbi\_zlib\_decode\_malloc\_guesssize。 | 已注释 | — |
| [0x153ba4](0x153ba4.c) | \`stbi\_zlib\_decode\_malloc\_guesssize\_headerflag\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x153c78](0x153c78.c) | \`stbi\_zlib\_decode\_buffer\` | 功能未能确认；函数体调用了 FUN\_00153a3c。 | 未确认 | — |
| [0x153d04](0x153d04.c) | \`stbi\_zlib\_decode\_noheader\_malloc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x153dd0](0x153dd0.c) | \`stbi\_zlib\_decode\_noheader\_buffer\` | 功能未能确认；函数体调用了 FUN\_00153a3c。 | 未确认 | — |
| [0x153e5c](0x153e5c.c) | \`FUN\_00153e5c\` | 功能未能确认；函数体调用了 FUN\_0014a26c。 | 未确认 | — |
| [0x153e8c](0x153e8c.c) | \`FUN\_00153e8c\` | 功能未能确认；函数体调用了 FUN\_00149efc、FUN\_00148530。 | 未确认 | — |
| [0x153f04](0x153f04.c) | \`FUN\_00153f04\` | 功能未能确认。 | 未确认 | — |
| [0x153fc4](0x153fc4.c) | \`FUN\_00153fc4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x154194](0x154194.c) | \`FUN\_00154194\` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x154e24](0x154e24.c) | \`FUN\_00154e24\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x155264](0x155264.c) | \`FUN\_00155264\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1553f0](0x1553f0.c) | \`FUN\_001553f0\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x15557c](0x15557c.c) | \`FUN\_0015557c\` | 功能未能确认；检查条件 param\_4 == 3。 | 未确认 | — |
| [0x155788](0x155788.c) | \`stbi\_set\_unpremultiply\_on\_load\` | 将 param\_1 写入 DAT\_00198ab0。 | 已注释 | — |
| [0x1557ac](0x1557ac.c) | \`stbi\_convert\_iphone\_png\_to\_rgb\` | 将 param\_1 写入 DAT\_00198ab4。 | 已注释 | — |
| [0x1557d0](0x1557d0.c) | \`stbi\_set\_unpremultiply\_on\_load\_thread\` | 功能未能确认。 | 未确认 | — |
| [0x155828](0x155828.c) | \`stbi\_convert\_iphone\_png\_to\_rgb\_thread\` | 功能未能确认。 | 未确认 | — |
| [0x155880](0x155880.c) | \`FUN\_00155880\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x155b5c](0x155b5c.c) | \`FUN\_00155b5c\` | 功能未能确认；可见对 realloc、stbi\_zlib\_decode\_malloc\_guesssize\_headerflag 的调用。 | 未确认 | — |
| [0x15695c](0x15695c.c) | \`FUN\_0015695c\` | 功能未能确认；检查条件 \*param\_6 == 8。 | 未确认 | — |
| [0x156ba4](0x156ba4.c) | \`FUN\_00156ba4\` | 功能未能确认；函数体调用了 FUN\_0015695c。 | 未确认 | — |
| [0x156bf0](0x156bf0.c) | \`FUN\_00156bf0\` | 功能未能确认；函数体调用了 FUN\_00153e8c、FUN\_001484d0。 | 未确认 | — |
| [0x156c1c](0x156c1c.c) | \`FUN\_00156c1c\` | 功能未能确认；函数体调用了 FUN\_00155b5c、FUN\_001484d0。 | 未确认 | — |
| [0x156ce0](0x156ce0.c) | \`FUN\_00156ce0\` | 功能未能确认；函数体调用了 FUN\_00156c1c。 | 未确认 | — |
| [0x156d1c](0x156d1c.c) | \`FUN\_00156d1c\` | 功能未能确认；函数体调用了 FUN\_00156c1c、FUN\_001484d0。 | 未确认 | — |
| [0x156d88](0x156d88.c) | \`FUN\_00156d88\` | 功能未能确认；函数体调用了 FUN\_00149efc、FUN\_0014a2e4。 | 未确认 | — |
| [0x156e68](0x156e68.c) | \`FUN\_00156e68\` | 功能未能确认；函数体调用了 FUN\_00156d88、FUN\_001484d0。 | 未确认 | — |
| [0x156e94](0x156e94.c) | \`FUN\_00156e94\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x156f6c](0x156f6c.c) | \`FUN\_00156f6c\` | 功能未能确认。 | 未确认 | — |
| [0x156ffc](0x156ffc.c) | \`FUN\_00156ffc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x157100](0x157100.c) | \`FUN\_00157100\` | 功能未能确认；检查条件 param\_2 == 3。 | 未确认 | — |
| [0x1571fc](0x1571fc.c) | \`FUN\_001571fc\` | 功能未能确认；检查条件 param\_2\[1\] &lt; 0。 | 未确认 | — |
| [0x157700](0x157700.c) | \`FUN\_00157700\` | 功能未能确认；检查条件 param\_1\[1\] &lt; 0x1000001。 | 未确认 | — |
| [0x158718](0x158718.c) | \`FUN\_00158718\` | 功能未能确认；检查条件 param\_1 == 0x10。 | 未确认 | — |
| [0x1587d8](0x1587d8.c) | \`FUN\_001587d8\` | 功能未能确认；函数体调用了 FUN\_00149efc、FUN\_001484d0。 | 未确认 | — |
| [0x158a94](0x158a94.c) | \`FUN\_00158a94\` | 功能未能确认；函数体调用了 FUN\_00149efc、FUN\_0014a004。 | 未确认 | — |
| [0x158ca4](0x158ca4.c) | \`FUN\_00158ca4\` | 功能未能确认；函数体调用了 FUN\_0014a2a8。 | 未确认 | — |
| [0x158dcc](0x158dcc.c) | \`FUN\_00158dcc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1596a4](0x1596a4.c) | \`FUN\_001596a4\` | 功能未能确认；可见返回表达式 iVar1 == 0x38425053。 | 未确认 | — |
| [0x1596e8](0x1596e8.c) | \`FUN\_001596e8\` | 功能未能确认；函数体调用了 FUN\_00149efc。 | 未确认 | — |
| [0x159854](0x159854.c) | \`FUN\_00159854\` | 功能未能确认；检查条件 \*param\_6 == 0x10。 | 未确认 | — |
| [0x15a1d4](0x15a1d4.c) | \`FUN\_0015a1d4\` | 功能未能确认；函数体调用了 FUN\_00149efc。 | 未确认 | — |
| [0x15a248](0x15a248.c) | \`FUN\_0015a248\` | 功能未能确认；函数体调用了 FUN\_0015a1d4、FUN\_00149efc。 | 未确认 | — |
| [0x15a2e8](0x15a2e8.c) | \`FUN\_0015a2e8\` | 功能未能确认；函数体调用了 FUN\_00149f7c、FUN\_00148530。 | 未确认 | — |
| [0x15a3a4](0x15a3a4.c) | \`FUN\_0015a3a4\` | 功能未能确认。 | 未确认 | — |
| [0x15a428](0x15a428.c) | \`FUN\_0015a428\` | 功能未能确认；检查 local\_4 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x15a9a0](0x15a9a0.c) | \`FUN\_0015a9a0\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x15abd4](0x15abd4.c) | \`FUN\_0015abd4\` | 功能未能确认；函数体调用了 FUN\_0015a248、FUN\_001484d0。 | 未确认 | — |
| [0x15ac00](0x15ac00.c) | \`FUN\_0015ac00\` | 功能未能确认；函数体调用了 FUN\_00149efc。 | 未确认 | — |
| [0x15acdc](0x15acdc.c) | \`FUN\_0015acdc\` | 功能未能确认；函数体调用了 FUN\_0015ac00、FUN\_001484d0。 | 未确认 | — |
| [0x15ad08](0x15ad08.c) | \`FUN\_0015ad08\` | 功能未能确认；函数体调用了 FUN\_00149efc。 | 未确认 | — |
| [0x15adec](0x15adec.c) | \`FUN\_0015adec\` | 功能未能确认；检查条件 \*param\_2 &lt; 0x1000001。 | 未确认 | — |
| [0x15b044](0x15b044.c) | \`FUN\_0015b044\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x15b110](0x15b110.c) | \`FUN\_0015b110\` | 功能未能确认；函数体调用了 FUN\_0015b110。 | 未确认 | — |
| [0x15b3b8](0x15b3b8.c) | \`FUN\_0015b3b8\` | 功能未能确认；函数体调用了 FUN\_00149efc、FUN\_0014a004。 | 未确认 | — |
| [0x15b7c0](0x15b7c0.c) | \`FUN\_0015b7c0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15c0c0](0x15c0c0.c) | \`FUN\_0015c0c0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x15c14c](0x15c14c.c) | \`FUN\_0015c14c\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15c5d0](0x15c5d0.c) | \`FUN\_0015c5d0\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x15c700](0x15c700.c) | \`FUN\_0015c700\` | 将调用转交给 FUN\_0015b044。 | 已注释 | — |
| [0x15c734](0x15c734.c) | \`FUN\_0015c734\` | 功能未能确认；函数体调用了 FUN\_001484d0、FUN\_00149efc。 | 未确认 | — |
| [0x15c7bc](0x15c7bc.c) | \`FUN\_0015c7bc\` | 功能未能确认；可见调用方 stbi\_is\_hdr\_from\_memory。 | 未确认 | — |
| [0x15c820](0x15c820.c) | \`FUN\_0015c820\` | 功能未能确认；函数体调用了 FUN\_00149efc、FUN\_00149f7c。 | 未确认 | — |
| [0x15c918](0x15c918.c) | \`FUN\_0015c918\` | 功能未能确认；可见对 std::ldexp 的调用。 | 未确认 | — |
| [0x15caec](0x15caec.c) | \`FUN\_0015caec\` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 未确认 | — |
| [0x15d270](0x15d270.c) | \`FUN\_0015d270\` | 功能未能确认；可见对 strcmp、strncmp 的调用。 | 未确认 | — |
| [0x15d470](0x15d470.c) | \`FUN\_0015d470\` | 功能未能确认；函数体调用了 FUN\_001571fc、FUN\_001484d0。 | 未确认 | — |
| [0x15d564](0x15d564.c) | \`FUN\_0015d564\` | 功能未能确认；函数体调用了 FUN\_0014a26c、FUN\_0014a228。 | 未确认 | — |
| [0x15d6fc](0x15d6fc.c) | \`FUN\_0015d6fc\` | 功能未能确认；函数体调用了 FUN\_0014a26c、FUN\_0014a228。 | 未确认 | — |
| [0x15d7e0](0x15d7e0.c) | \`FUN\_0015d7e0\` | 功能未能确认；检查 local\_4 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x15da4c](0x15da4c.c) | \`FUN\_0015da4c\` | 功能未能确认；函数体调用了 FUN\_00149efc、FUN\_001484d0。 | 未确认 | — |
| [0x15dab8](0x15dab8.c) | \`FUN\_0015dab8\` | 功能未能确认；检查条件 \*param\_6 == 0。 | 未确认 | — |
| [0x15ddc8](0x15ddc8.c) | \`FUN\_0015ddc8\` | 功能未能确认。 | 未确认 | — |
| [0x15de2c](0x15de2c.c) | \`FUN\_0015de2c\` | 功能未能确认；函数体调用了 FUN\_00149f7c、FUN\_0015ddc8。 | 未确认 | — |
| [0x15df2c](0x15df2c.c) | \`FUN\_0015df2c\` | 功能未能确认。 | 未确认 | — |
| [0x15df60](0x15df60.c) | \`FUN\_0015df60\` | 功能未能确认；函数体调用了 FUN\_00149f7c、FUN\_0015df2c。 | 未确认 | — |
| [0x15e040](0x15e040.c) | \`FUN\_0015e040\` | 功能未能确认；函数体调用了 FUN\_001484d0、FUN\_00149efc。 | 未确认 | — |
| [0x15e21c](0x15e21c.c) | \`FUN\_0015e21c\` | 功能未能确认；可见返回表达式 iVar1 == 0x10。 | 未确认 | — |
| [0x15e264](0x15e264.c) | \`FUN\_0015e264\` | 功能未能确认；可见调用方 stbi\_info\_from\_file。 | 未确认 | — |
| [0x15e440](0x15e440.c) | \`FUN\_0015e440\` | 功能未能确认；可见调用方 stbi\_is\_16\_bit\_from\_file。 | 未确认 | — |
| [0x15e4c4](0x15e4c4.c) | \`stbi\_info\` | 功能未能确认；可见对 stbi\_info\_from\_file、fclose 的调用。 | 未确认 | — |
| [0x15e53c](0x15e53c.c) | \`stbi\_info\_from\_file\` | 功能未能确认；可见对 ftell、fseek 的调用。 | 未确认 | — |
| [0x15e5a0](0x15e5a0.c) | \`stbi\_is\_16\_bit\` | 功能未能确认；可见对 stbi\_is\_16\_bit\_from\_file、fclose 的调用。 | 未确认 | — |
| [0x15e600](0x15e600.c) | \`stbi\_is\_16\_bit\_from\_file\` | 功能未能确认；可见对 ftell、fseek 的调用。 | 未确认 | — |
| [0x15e64c](0x15e64c.c) | \`stbi\_info\_from\_memory\` | 功能未能确认；函数体调用了 FUN\_001482b8、FUN\_0015e264。 | 未确认 | — |
| [0x15e694](0x15e694.c) | \`stbi\_info\_from\_callbacks\` | 功能未能确认；函数体调用了 FUN\_0014832c、FUN\_0015e264。 | 未确认 | — |
| [0x15e6dc](0x15e6dc.c) | \`stbi\_is\_16\_bit\_from\_memory\` | 功能未能确认；函数体调用了 FUN\_001482b8、FUN\_0015e440。 | 未确认 | — |
| [0x15e70c](0x15e70c.c) | \`stbi\_is\_16\_bit\_from\_callbacks\` | 功能未能确认；函数体调用了 FUN\_0014832c、FUN\_0015e440。 | 未确认 | — |
| [0x15e73c](0x15e73c.c) | \`mmi::boot\_animation::BootAnimationService::BootAnimationService\` | 构造 BootAnimationService 对象。 | 已注释 | — |
| [0x15ea88](0x15ea88.c) | \`mmi::boot\_animation::BootAnimationService::\~BootAnimationService\` | 析构 BootAnimationService 对象。 | 已注释 | — |
| [0x15eca8](0x15eca8.c) | \`mmi::boot\_animation::BootAnimationService::\~BootAnimationService\` | 析构 BootAnimationService 对象。 | 已注释 | — |
| [0x15ecd0](0x15ecd0.c) | \`mmi::boot\_animation::BootAnimationService::getInstance\` | 功能未能确认；可见对 BootAnimationService、shared\_ptr 的调用。 | 未确认 | — |
| [0x15ede0](0x15ede0.c) | \`mmi::boot\_animation::BootAnimationService::start\` | 功能未能确认；记录 BootAni 日志“start”。 | 未确认 | — |
| [0x15f094](0x15f094.c) | \`mmi::boot\_animation::BootAnimationService::stop\` | 将调用转交给 \_mmi\_vlog。 | 已注释 | — |
| [0x15f0d0](0x15f0d0.c) | \`mmi::boot\_animation::BootAnimationService::onRpcRequest\` | BootAnimationService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x15f1b8](0x15f1b8.c) | \`mmi::boot\_animation::BootAnimationService::initFrameBuffer\` | BootAnimationService：初始化 FrameBuffer。 | 已注释 | — |
| [0x15f458](0x15f458.c) | \`mmi::boot\_animation::BootAnimationService::uninitFramebuffer\` | 功能未能确认；可见对 munmap、close 的调用。 | 未确认 | — |
| [0x15f4cc](0x15f4cc.c) | \`mmi::boot\_animation::BootAnimationService::loadPngToRgb\` | BootAnimationService：加载 PngToRgb。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x15f908](0x15f908.c) | \`mmi::boot\_animation::BootAnimationService::rgbToFb\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x15feb0](0x15feb0.c) | \`FUN\_0015feb0\` | 功能未能确认；可见对 load 的调用。 | 未确认 | — |
| [0x15fee4](0x15fee4.c) | \`mmi::boot\_animation::BootAnimationService::runAnimation\` | 功能未能确认；记录 BootAni 日志“Animation play completed”。 | 未确认 | — |
| [0x160200](0x160200.c) | \`mmi::boot\_animation::BootAnimationService::startPlay\` | BootAnimationService：启动 Play。 | 已注释 | — |
| [0x1603cc](0x1603cc.c) | \`mmi::boot\_animation::BootAnimationService::stopPlay\` | BootAnimationService：停止 Play。 | 已注释 | — |
| [0x16066c](0x16066c.c) | \`mmi::boot\_animation::BootAnimationService::showBlackMask\` | BootAnimationService：显示 BlackMask。 | 已注释 | — |
| [0x160914](0x160914.c) | \`mmi::boot\_animation::BootAnimationService::getScreenResolution\` | BootAnimationService：读取 ScreenResolution。 | 已注释 | — |
| [0x160a00](0x160a00.c) | \`FUN\_00160a00\` | 功能未能确认；可见对 std::chrono::\_V2::system\_clock::now 的调用。 | 未确认 | — |
| [0x160a8c](0x160a8c.c) | \`FUN\_00160a8c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x160aa0](0x160aa0.c) | \`FUN\_00160aa0\` | 功能未能确认；函数体调用了 FUN\_0015feb0。 | 未确认 | — |
| [0x160b14](0x160b14.c) | \`FUN\_00160b14\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x160b74](0x160b74.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00160b14。 | 已注释 | — |
| [0x160b90](0x160b90.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x160bb8](0x160bb8.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x160c18](0x160c18.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x160c54](0x160c54.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x160c94](0x160c94.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x160ce4](0x160ce4.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x160d58](0x160d58.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x160d70](0x160d70.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x160d88](0x160d88.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x160db4](0x160db4.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x160dfc](0x160dfc.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x160e1c](0x160e1c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x160e34](0x160e34.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x160e8c](0x160e8c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x160eb4](0x160eb4.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x160ed0](0x160ed0.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x160f00](0x160f00.c) | \`std::thread::operator=\` | thread：执行赋值操作。 | 已注释 | 子程序不返回 |
| [0x160f40](0x160f40.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x160f68](0x160f68.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x160fa0](0x160fa0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x160fc8](0x160fc8.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x160fe4](0x160fe4.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x161014](0x161014.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x16102c](0x16102c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x161050](0x161050.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x161088](0x161088.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_001480e8。 | 已注释 | — |
| [0x1610a8](0x1610a8.c) | \`std::mutex::native\_handle\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1610bc](0x1610bc.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x1610e4](0x1610e4.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x16110c](0x16110c.c) | \`std::atomic&lt;bool&gt;::load\` | 功能未能确认。 | 未确认 | — |
| [0x16115c](0x16115c.c) | \`mmi::power::IPowerObserver::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x161174](0x161174.c) | \`mmi::power::IPowerObserver::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x161190](0x161190.c) | \`mmi::power::IPowerObserver::onSystemPowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1611a8](0x1611a8.c) | \`mmi::power::IPowerObserver::onDelayedPowerOff\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1611c4](0x1611c4.c) | \`mmi::power::IPowerObserver::onDelayedPowerOff2\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1611e0](0x1611e0.c) | \`std::setw\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1611f4](0x1611f4.c) | \`std::ldexp\` | 将调用转交给 ldexpf。 | 已注释 | 调用约定未知 |
| [0x161218](0x161218.c) | \`std::pow\` | 将调用转交给 powf。 | 已注释 | 调用约定未知 |
| [0x16123c](0x16123c.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x161264](0x161264.c) | \`mmi::boot\_animation::BootAnimationRpcRequestHandler::BootAnimationRpcRequestHandler\` | 构造 BootAnimationRpcRequestHandler 对象。 | 已注释 | — |
| [0x1612cc](0x1612cc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1612f0](0x1612f0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161310](0x161310.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161358](0x161358.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16137c](0x16137c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1613a4](0x1613a4.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1613c4](0x1613c4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16140c](0x16140c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161430](0x161430.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161458](0x161458.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161478](0x161478.c) | \`mmi::boot\_animation::BootAnimationRpcRequestHandler::handleRequest\` | BootAnimationRpcRequestHandler：处理 Request。 | 已注释 | — |
| [0x161780](0x161780.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x1617b8](0x1617b8.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x1617e0](0x1617e0.c) | \`mmi::boot\_animation::BootAnimationLooperHandler::BootAnimationLooperHandler\` | 构造 BootAnimationLooperHandler 对象。 | 已注释 | — |
| [0x161824](0x161824.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x161840](0x161840.c) | \`mmi::boot\_animation::BootAnimationLooperHandler::onMessageReceived\` | BootAnimationLooperHandler：处理 MessageReceived 事件。 | 已注释 | — |
| [0x161b78](0x161b78.c) | \`mmi::power::IPowerObserver::IPowerObserver\` | 构造 IPowerObserver 对象。 | 已注释 | — |
| [0x161ba0](0x161ba0.c) | \`mmi::boot\_animation::BootAnimationPowerObserver::BootAnimationPowerObserver\` | 构造 BootAnimationPowerObserver 对象。 | 已注释 | — |
| [0x161be4](0x161be4.c) | \`mmi::boot\_animation::BootAnimationPowerObserver::onVehiclePowerStatus\` | BootAnimationPowerObserver：处理 VehiclePowerStatus 事件。 | 已注释 | — |
| [0x161cb4](0x161cb4.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x161cdc](0x161cdc.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x161cfc](0x161cfc.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x161d20](0x161d20.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x161d40](0x161d40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161d64](0x161d64.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161d84](0x161d84.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161da8](0x161da8.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161dc8](0x161dc8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161dec](0x161dec.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161e0c](0x161e0c.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161e30](0x161e30.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161e50](0x161e50.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161e74](0x161e74.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161e94](0x161e94.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161eb8](0x161eb8.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161ed8](0x161ed8.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161efc](0x161efc.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161f1c](0x161f1c.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161f64](0x161f64.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161f8c](0x161f8c.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x161fb0](0x161fb0.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x161fd0](0x161fd0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162018](0x162018.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162040](0x162040.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162064](0x162064.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x162084](0x162084.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1620a0](0x1620a0.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 time\_since\_epoch 的调用。 | 未确认 | — |
| [0x1620dc](0x1620dc.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x162140](0x162140.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x162158](0x162158.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x162188](0x162188.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x16223c](0x16223c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x162294](0x162294.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x1622c4](0x1622c4.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1622e0](0x1622e0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x162300](0x162300.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x162328](0x162328.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x162344](0x162344.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x16235c](0x16235c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x16237c](0x16237c.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x162394](0x162394.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1623b0](0x1623b0.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1623c8](0x1623c8.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x1623f0](0x1623f0.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x162418](0x162418.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x162474](0x162474.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1624cc](0x1624cc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162500](0x162500.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x162534](0x162534.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x162558](0x162558.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x16257c](0x16257c.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x1625cc](0x1625cc.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162620](0x162620.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16263c](0x16263c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1626d0](0x1626d0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x162718](0x162718.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x162750](0x162750.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x162774](0x162774.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x162794](0x162794.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1627b4](0x1627b4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x162814](0x162814.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162854](0x162854.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16287c](0x16287c.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x162938](0x162938.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16298c](0x16298c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1629a8](0x1629a8.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1629cc](0x1629cc.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1629ec](0x1629ec.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x162a0c](0x162a0c.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x162a2c](0x162a2c.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x162a4c](0x162a4c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162a6c](0x162a6c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162a8c](0x162a8c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162aac](0x162aac.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162acc](0x162acc.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162aec](0x162aec.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162b0c](0x162b0c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162b48](0x162b48.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162b9c](0x162b9c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162bd8](0x162bd8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162bf4](0x162bf4.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162c58](0x162c58.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162c94](0x162c94.c) | \`std::shared\_ptr&lt;mmi::power::IPowerManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162cd0](0x162cd0.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162d34](0x162d34.c) | \`std::shared\_ptr&lt;mmi::power::IPowerObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162d70](0x162d70.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x162d94](0x162d94.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x162db8](0x162db8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162dd4](0x162dd4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x162df8](0x162df8.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162e1c](0x162e1c.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationService&gt;::shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162e44](0x162e44.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162ea8](0x162ea8.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162ee4](0x162ee4.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x162f08](0x162f08.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x162f2c](0x162f2c.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x162f48](0x162f48.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x162f70](0x162f70.c) | \`std::setfill&lt;char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x162f84](0x162f84.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x162f9c](0x162f9c.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x162fec](0x162fec.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x163044](0x163044.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x163090](0x163090.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x1630c0](0x1630c0.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x163124](0x163124.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163140](0x163140.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x163180](0x163180.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x1631d8](0x1631d8.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1631f8](0x1631f8.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163218](0x163218.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x163288](0x163288.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1632d8](0x1632d8.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16333c](0x16333c.c) | \`std::\_\_invoke&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x163384](0x163384.c) | \`std::thread::thread&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x163428](0x163428.c) | \`std::fill&lt;unsigned\_short\*,int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x163474](0x163474.c) | \`std::fill&lt;unsigned\_char\*,int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x1634c0](0x1634c0.c) | \`std::fill&lt;unsigned\_int\*,unsigned\_int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x16350c](0x16350c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x163524](0x163524.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x16356c](0x16356c.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x16358c](0x16358c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1635c4](0x1635c4.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1635f4](0x1635f4.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::ratio&lt;1l,1000000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x163644](0x163644.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16365c](0x16365c.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163678](0x163678.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_point\` | 构造 time\_point 对象。 | 已注释 | — |
| [0x1636a0](0x1636a0.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1636b4](0x1636b4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x163768](0x163768.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1637b8](0x1637b8.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1637d0](0x1637d0.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x163808](0x163808.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x163898](0x163898.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1638f4](0x1638f4.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163914](0x163914.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163934](0x163934.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163964](0x163964.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163980](0x163980.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x1639a8](0x1639a8.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x1639cc](0x1639cc.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1639f4](0x1639f4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x163a28](0x163a28.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x163a68](0x163a68.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x163ab0](0x163ab0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x163ad4](0x163ad4.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x163b04](0x163b04.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x163b20](0x163b20.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x163b40](0x163b40.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x163b7c](0x163b7c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x163ba0](0x163ba0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x163c18](0x163c18.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163c38](0x163c38.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163c58](0x163c58.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163c88](0x163c88.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163ca4](0x163ca4.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x163cd0](0x163cd0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163cfc](0x163cfc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163d28](0x163d28.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163d54](0x163d54.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163d80](0x163d80.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163dac](0x163dac.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163dd8](0x163dd8.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163dec](0x163dec.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163e30](0x163e30.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163e50](0x163e50.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163e70](0x163e70.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163ea0](0x163ea0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163eb4](0x163eb4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163ef8](0x163ef8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x163f14](0x163f14.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163f34](0x163f34.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163f54](0x163f54.c) | \`std::forward&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x163f68](0x163f68.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163fac](0x163fac.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163fc0](0x163fc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164004](0x164004.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::power::IPowerManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164018](0x164018.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16405c](0x16405c.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16407c](0x16407c.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16409c](0x16409c.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1640e0](0x1640e0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1640f4](0x1640f4.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x164138](0x164138.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x164154](0x164154.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164198](0x164198.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1641b8](0x1641b8.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1641d8](0x1641d8.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16421c](0x16421c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164230](0x164230.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16428c](0x16428c.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x1642d8](0x1642d8.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1642f4](0x1642f4.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x16431c](0x16431c.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x164330](0x164330.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::mutex::lock 的调用。 | 未确认 | — |
| [0x164390](0x164390.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、std::mutex::unlock 的调用。 | 未确认 | — |
| [0x1643ec](0x1643ec.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1000l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x164428](0x164428.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::operator++\` | duration：执行递增操作。 | 已注释 | — |
| [0x164450](0x164450.c) | \`std::chrono::operator+\` | 功能未能确认；可见对 time\_since\_epoch、time\_point 的调用。 | 未确认 | — |
| [0x164494](0x164494.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1644a8](0x1644a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1644bc](0x1644bc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1644dc](0x1644dc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x164504](0x164504.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x164550](0x164550.c) | \`std::initializer\_list&lt;unsigned\_char&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x164568](0x164568.c) | \`std::initializer\_list&lt;unsigned\_char&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x16459c](0x16459c.c) | \`std::distance&lt;unsigned\_char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1645d8](0x1645d8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x164674](0x164674.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x164688](0x164688.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1646b4](0x1646b4.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1646c8](0x1646c8.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16470c](0x16470c.c) | \`(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;std::forward&lt;void(mmi::boot\_animation::BootAnimationService::\*)()&gt;(std::remove\_reference&lt;void(mmi::boot\_animation::BootAnimationService::\*)()&gt;::type&amp;))\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x164720](0x164720.c) | \`std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x164770](0x164770.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1647cc](0x1647cc.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x164808](0x164808.c) | \`std::\_Head\_base&lt;1ul,mmi::boot\_animation::BootAnimationService\*,false&gt;::\_Head\_base&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x164838](0x164838.c) | \`std::thread::\_\_make\_invoker&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x164890](0x164890.c) | \`std::\_\_invoke\_impl&lt;void,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164918](0x164918.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;\` | 功能未能确认；可见对 \_State\_impl 的调用。 | 未确认 | — |
| [0x164974](0x164974.c) | \`std::\_\_niter\_base&lt;unsigned\_short\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x164988](0x164988.c) | \`std::\_\_fill\_a&lt;unsigned\_short\*,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1649e0](0x1649e0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1649f4](0x1649f4.c) | \`std::\_\_fill\_a&lt;unsigned\_char\*,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164a4c](0x164a4c.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x164a60](0x164a60.c) | \`std::\_\_fill\_a&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164ab4](0x164ab4.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x164ae4](0x164ae4.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x164b20](0x164b20.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x164b70](0x164b70.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x164b8c](0x164b8c.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164bc4](0x164bc4.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1000000000l,1l&gt;,long,false,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x164c04](0x164c04.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x164c34](0x164c34.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x164c48](0x164c48.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x164cb8](0x164cb8.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x164d7c](0x164d7c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x164d90](0x164d90.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164da4](0x164da4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x164dc8](0x164dc8.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x164dec](0x164dec.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x164e10](0x164e10.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x164e4c](0x164e4c.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x164e74](0x164e74.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x164e9c](0x164e9c.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x164eb8](0x164eb8.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x164ed4](0x164ed4.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x164f14](0x164f14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x164f28](0x164f28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x164f3c](0x164f3c.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164f6c](0x164f6c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x164f84](0x164f84.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x165054](0x165054.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x165094](0x165094.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x1650e8](0x1650e8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x165168](0x165168.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x16518c](0x16518c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x1651ac](0x1651ac.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1651c4](0x1651c4.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1651f4](0x1651f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165208](0x165208.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16521c](0x16521c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16524c](0x16524c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165264](0x165264.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x165280](0x165280.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165294](0x165294.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1652f0](0x1652f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x165334](0x165334.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165348](0x165348.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16535c](0x16535c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16538c](0x16538c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1653a0](0x1653a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1653fc](0x1653fc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x165440](0x165440.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165458](0x165458.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16546c](0x16546c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165480](0x165480.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1654cc](0x1654cc.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1654e0](0x1654e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16553c](0x16553c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x165580](0x165580.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165594](0x165594.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1655f0](0x1655f0.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x165634](0x165634.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165648](0x165648.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16565c](0x16565c.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1656a8](0x1656a8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1656bc](0x1656bc.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x165718](0x165718.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16575c](0x16575c.c) | \`std::\_\_shared\_ptr&lt;mmi::power::IPowerManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165774](0x165774.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1657a0](0x1657a0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationService,mmi::boot\_animation::BootAnimationService&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x165814](0x165814.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165828](0x165828.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16583c](0x16583c.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165888](0x165888.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x1658c8](0x1658c8.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x165b7c](0x165b7c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165b94](0x165b94.c) | \`std::chrono::operator+\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x165bf8](0x165bf8.c) | \`std::condition\_variable::wait\_until&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165c24](0x165c24.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x165c64](0x165c64.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x165ca0](0x165ca0.c) | \`std::initializer\_list&lt;unsigned\_char&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x165cb8](0x165cb8.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165ccc](0x165ccc.c) | \`std::\_\_distance&lt;unsigned\_char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x165cf0](0x165cf0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x165d28](0x165d28.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\_const\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165d58](0x165d58.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x165d80](0x165d80.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165dcc](0x165dcc.c) | \`std::\_Head\_base&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),false&gt;::\_Head\_base&lt;void(mmi::boot\_animation::BootAnimationService::\*)()&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x165dfc](0x165dfc.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165e10](0x165e10.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x165e50](0x165e50.c) | \`std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x165e78](0x165e78.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x165ea0](0x165ea0.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x165efc](0x165efc.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165f34](0x165f34.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x165f54](0x165f54.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x165f84](0x165f84.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x165fa0](0x165fa0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x165fdc](0x165fdc.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1660b4](0x1660b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1660e4](0x1660e4.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16610c](0x16610c.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x166158](0x166158.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x1662b0](0x1662b0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1662d8](0x1662d8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x166300](0x166300.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x16633c](0x16633c.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x166358](0x166358.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x166374](0x166374.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1663f4](0x1663f4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x16641c](0x16641c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x166454](0x166454.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x1664a8](0x1664a8.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1664d0](0x1664d0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x1664f0](0x1664f0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x166510](0x166510.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x166624](0x166624.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x166750](0x166750.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x166770](0x166770.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x16678c](0x16678c.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x1667b4](0x1667b4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1667d0](0x1667d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166818](0x166818.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166898](0x166898.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1668ac](0x1668ac.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166900](0x166900.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166980](0x166980.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166994](0x166994.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1669e8](0x1669e8.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166a84](0x166a84.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166a98](0x166a98.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166aec](0x166aec.c) | \`std::move&lt;mmi::power::IPowerManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166b00](0x166b00.c) | \`std::swap&lt;mmi::power::IPowerManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166b54](0x166b54.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166bf0](0x166bf0.c) | \`std::move&lt;mmi::power::IPowerObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166c04](0x166c04.c) | \`std::swap&lt;mmi::power::IPowerObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166c58](0x166c58.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x166ce0](0x166ce0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x166cf8](0x166cf8.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationService&gt;::\_M\_weak\_assign&lt;mmi::boot\_animation::BootAnimationService&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x166d28](0x166d28.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166dc4](0x166dc4.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x166e50](0x166e50.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x166e9c](0x166e9c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x166ec4](0x166ec4.c) | \`std::chrono::time\_point\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1l&gt;&gt;,std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认；可见对 time\_since\_epoch、time\_point 的调用。 | 未确认 | — |
| [0x166f00](0x166f00.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166f1c](0x166f1c.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 time\_since\_epoch 的调用。 | 未确认 | — |
| [0x166f58](0x166f58.c) | \`std::chrono::operator-\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x166fbc](0x166fbc.c) | \`std::condition\_variable::\_\_wait\_until\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;\` | 功能未能确认；可见对 time\_since\_epoch、count 的调用。 | 未确认 | — |
| [0x167080](0x167080.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1670a8](0x1670a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1670d8](0x1670d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167100](0x167100.c) | \`std::uninitialized\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167134](0x167134.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16714c](0x16714c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1671e8](0x1671e8.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x167204](0x167204.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x167264](0x167264.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1672a0](0x1672a0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x167378](0x167378.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x167394](0x167394.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1673b8](0x1673b8.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1673cc](0x1673cc.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x1673ec](0x1673ec.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167400](0x167400.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x167424](0x167424.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x167510](0x167510.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x16754c](0x16754c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x167568](0x167568.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x1675c0](0x1675c0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1675e0](0x1675e0.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1675fc](0x1675fc.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x167618](0x167618.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x167728](0x167728.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x16779c](0x16779c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1677b8](0x1677b8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1677ec](0x1677ec.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x1678d8](0x1678d8.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x167900](0x167900.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16791c](0x16791c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167944](0x167944.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167958](0x167958.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16797c](0x16797c.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16799c](0x16799c.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1679b0](0x1679b0.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1679c4](0x1679c4.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1679d8](0x1679d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x167a40](0x167a40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x167a70](0x167a70.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x167adc](0x167adc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x167af8](0x167af8.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x167b1c](0x167b1c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x167b44](0x167b44.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x167c4c](0x167c4c.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x167c74](0x167c74.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x167cfc](0x167cfc.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x167d20](0x167d20.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x167d34](0x167d34.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x167e44](0x167e44.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x167e5c](0x167e5c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x167f6c](0x167f6c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x167fc0](0x167fc0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1680e4](0x1680e4.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationLooperHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x168158](0x168158.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16827c](0x16827c.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationPowerObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168294](0x168294.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x1682d8](0x1682d8.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x168330](0x168330.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x168454](0x168454.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16846c](0x16846c.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x1684a0](0x1684a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1684ec](0x1684ec.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,std::ratio&lt;1l,1l&gt;,long,true,true&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x16851c](0x16851c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::duration&lt;long,std::ratio&lt;1l,1l&gt;,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x168558](0x168558.c) | \`std::unique\_lock&lt;std::mutex&gt;::mutex\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x168570](0x168570.c) | \`std::chrono::operator&lt;\` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x1685b0](0x1685b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1685c8](0x1685c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1685ec](0x1685ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x168638](0x168638.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x168664](0x168664.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x168788](0x168788.c) | \`std::\_Head\_base&lt;1ul,mmi::boot\_animation::BootAnimationService\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16879c](0x16879c.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_M\_tail\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1687b0](0x1687b0.c) | \`std::move&lt;std::\_Tuple\_impl&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1687c4](0x1687c4.c) | \`std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1687e4](0x1687e4.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x168804](0x168804.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168818](0x168818.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x16883c](0x16883c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x168878](0x168878.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x168894](0x168894.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1688a8](0x1688a8.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1688d0](0x1688d0.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1688ec](0x1688ec.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x168908](0x168908.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16892c](0x16892c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16894c](0x16894c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x16898c](0x16898c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1689d4](0x1689d4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1689f4](0x1689f4.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168a08](0x168a08.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168a30](0x168a30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x168a50](0x168a50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x168a70](0x168a70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x168b10](0x168b10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x168b30](0x168b30.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x168b48](0x168b48.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x168b78](0x168b78.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168b8c](0x168b8c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x168ba8](0x168ba8.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x168bc0](0x168bc0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x168c18](0x168c18.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x168c48](0x168c48.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x168c6c](0x168c6c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168c80](0x168c80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x168cd0](0x168cd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168ce4](0x168ce4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168cf8](0x168cf8.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x168d20](0x168d20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x168dc0](0x168dc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x168de4](0x168de4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x168f48](0x168f48.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168f5c](0x168f5c.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168f70](0x168f70.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x168f8c](0x168f8c.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x168fa8](0x168fa8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x168fd0](0x168fd0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168ff4](0x168ff4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169014](0x169014.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x169054](0x169054.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16909c](0x16909c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1690bc](0x1690bc.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1690d0](0x1690d0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1690f8](0x1690f8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x169118](0x169118.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169138](0x169138.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1691d8](0x1691d8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1691f8](0x1691f8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16921c](0x16921c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16923c](0x16923c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x16927c](0x16927c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1692c4](0x1692c4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1692e4](0x1692e4.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1692f8](0x1692f8.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169320](0x169320.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x169340](0x169340.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169360](0x169360.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169400](0x169400.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169420](0x169420.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x169438](0x169438.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x169468](0x169468.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16948c](0x16948c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1694ac](0x1694ac.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1694ec](0x1694ec.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x169534](0x169534.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x169554](0x169554.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x169568](0x169568.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169590](0x169590.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1695b0](0x1695b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1695d0](0x1695d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169684](0x169684.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1696a4](0x1696a4.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x1696bc](0x1696bc.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x1696ec](0x1696ec.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169710](0x169710.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169730](0x169730.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x169770](0x169770.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1697b8](0x1697b8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1697d8](0x1697d8.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1697ec](0x1697ec.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169814](0x169814.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x169834](0x169834.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169854](0x169854.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169908](0x169908.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169928](0x169928.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x169968](0x169968.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x169988](0x169988.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x1699ec](0x1699ec.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169a10](0x169a10.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169a30](0x169a30.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x169a70](0x169a70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x169ab8](0x169ab8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x169ad8](0x169ad8.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x169aec](0x169aec.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169b14](0x169b14.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x169b34](0x169b34.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169b54](0x169b54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169c08](0x169c08.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169c28](0x169c28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x169c3c](0x169c3c.c) | \`std::copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x169c84](0x169c84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169d38](0x169d38.c) | \`std::\_Head\_base&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x169d4c](0x169d4c.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x169d60](0x169d60.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x169d80](0x169d80.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x169d9c](0x169d9c.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x169db0](0x169db0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x169dcc](0x169dcc.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169de0](0x169de0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169df4](0x169df4.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169e18](0x169e18.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169e38](0x169e38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169e4c](0x169e4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169e60](0x169e60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x169e88](0x169e88.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x169ec8](0x169ec8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x169ef8](0x169ef8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169f0c](0x169f0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169f24](0x169f24.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x169f4c](0x169f4c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x169f6c](0x169f6c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x169f94](0x169f94.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x169fec](0x169fec.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x16a060](0x16a060.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16a07c](0x16a07c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16a098](0x16a098.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x16a0d8](0x16a0d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16a0ec](0x16a0ec.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16a12c](0x16a12c.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x16a158](0x16a158.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16a194](0x16a194.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x16a1e8](0x16a1e8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16a200](0x16a200.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x16a234](0x16a234.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x16a248](0x16a248.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16a264](0x16a264.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16a288](0x16a288.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a29c](0x16a29c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a2b0](0x16a2b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a2d8](0x16a2d8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a318](0x16a318.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a348](0x16a348.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a35c](0x16a35c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a374](0x16a374.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16a39c](0x16a39c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16a3bc](0x16a3bc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a3e4](0x16a3e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a3f8](0x16a3f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a40c](0x16a40c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a434](0x16a434.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a474](0x16a474.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a4a4](0x16a4a4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a4b8](0x16a4b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a4d0](0x16a4d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16a4f8](0x16a4f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16a518](0x16a518.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a540](0x16a540.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x16a598](0x16a598.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a5ac](0x16a5ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a5c0](0x16a5c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a5e8](0x16a5e8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a628](0x16a628.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a658](0x16a658.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a66c](0x16a66c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a684](0x16a684.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16a6ac](0x16a6ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16a6cc](0x16a6cc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a704](0x16a704.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x16a75c](0x16a75c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a770](0x16a770.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a784](0x16a784.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a7ac](0x16a7ac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a7ec](0x16a7ec.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a81c](0x16a81c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a830](0x16a830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a848](0x16a848.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16a870](0x16a870.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16a890](0x16a890.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a8c8](0x16a8c8.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x16a900](0x16a900.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x16a928](0x16a928.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a93c](0x16a93c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a950](0x16a950.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a978](0x16a978.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a9b8](0x16a9b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a9e8](0x16a9e8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a9fc](0x16a9fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16aa14](0x16aa14.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16aa3c](0x16aa3c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16aa5c](0x16aa5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16aa94](0x16aa94.c) | \`std::\_\_miter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x16aaa8](0x16aaa8.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16aafc](0x16aafc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16ab34](0x16ab34.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ab48](0x16ab48.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16ab5c](0x16ab5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16abac](0x16abac.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16abc0](0x16abc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16abe4](0x16abe4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16ac0c](0x16ac0c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16ac28](0x16ac28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16acb4](0x16acb4.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x16acd4](0x16acd4.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x16ad00](0x16ad00.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ad14](0x16ad14.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16ad30](0x16ad30.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16ad44](0x16ad44.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16ad9c](0x16ad9c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16ae34](0x16ae34.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x16ae80](0x16ae80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16aedc](0x16aedc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16aef0](0x16aef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16af14](0x16af14.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16af3c](0x16af3c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16af58](0x16af58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16af88](0x16af88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16afec](0x16afec.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b000](0x16b000.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16b024](0x16b024.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b04c](0x16b04c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16b068](0x16b068.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b0cc](0x16b0cc.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x16b0ec](0x16b0ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16b148](0x16b148.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b15c](0x16b15c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16b180](0x16b180.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b1a8](0x16b1a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16b1c4](0x16b1c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::construct&lt;mmi::boot\_animation::BootAnimationLooperHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b238](0x16b238.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x16b258](0x16b258.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16b2a8](0x16b2a8.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b2bc](0x16b2bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16b2e0](0x16b2e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b308](0x16b308.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16b324](0x16b324.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::construct&lt;mmi::boot\_animation::BootAnimationPowerObserver,mmi::boot\_animation::BootAnimationService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b370](0x16b370.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16b3c0](0x16b3c0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b3d4](0x16b3d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16b3f8](0x16b3f8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b420](0x16b420.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16b43c](0x16b43c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::construct&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,mmi::boot\_animation::BootAnimationService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b4b0](0x16b4b0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x16b4c4](0x16b4c4.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16b4f8](0x16b4f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b56c](0x16b56c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16b580](0x16b580.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16b594](0x16b594.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b5b8](0x16b5b8.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16b638](0x16b638.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16b650](0x16b650.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16b66c](0x16b66c.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b68c](0x16b68c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16b6b0](0x16b6b0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16b6d0](0x16b6d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16b6f8](0x16b6f8.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b70c](0x16b70c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x16b748](0x16b748.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x16b7bc](0x16b7bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16b7d4](0x16b7d4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16b7e8](0x16b7e8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16b808](0x16b808.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16b828](0x16b828.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16b83c](0x16b83c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16b85c](0x16b85c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16b870](0x16b870.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16b884](0x16b884.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16b898](0x16b898.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16b8ac](0x16b8ac.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16b8c0](0x16b8c0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x16b918](0x16b918.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x16b9fc](0x16b9fc.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16ba18](0x16ba18.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16ba44](0x16ba44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ba58](0x16ba58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ba6c](0x16ba6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16babc](0x16babc.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16bad8](0x16bad8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16bb08](0x16bb08.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16bb28](0x16bb28.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x16bb58](0x16bb58.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16bb6c](0x16bb6c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16bbc0](0x16bbc0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16bbf0](0x16bbf0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16bc20](0x16bc20.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16bc50](0x16bc50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16bc64](0x16bc64.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16bc80](0x16bc80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16bca4](0x16bca4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16bcdc](0x16bcdc.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x16bd0c](0x16bd0c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x16bd68](0x16bd68.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16bd90](0x16bd90.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16bdc4](0x16bdc4.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x16bdf0](0x16bdf0.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16be38](0x16be38.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16be4c](0x16be4c.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16bea0](0x16bea0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x16bec0](0x16bec0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16bed4](0x16bed4.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x16bf08](0x16bf08.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x16bf30](0x16bf30.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x16bf64](0x16bf64.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x16bf8c](0x16bf8c.c) | \`mmi::boot\_animation::BootAnimationLooperHandler::\~BootAnimationLooperHandler\` | 析构 BootAnimationLooperHandler 对象。 | 已注释 | — |
| [0x16bfc0](0x16bfc0.c) | \`mmi::boot\_animation::BootAnimationLooperHandler::\~BootAnimationLooperHandler\` | 析构 BootAnimationLooperHandler 对象。 | 已注释 | — |
| [0x16bfe8](0x16bfe8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c028](0x16c028.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c050](0x16c050.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c094](0x16c094.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c0ec](0x16c0ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c134](0x16c134.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c174](0x16c174.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c19c](0x16c19c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c1e0](0x16c1e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c238](0x16c238.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c280](0x16c280.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c2c0](0x16c2c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c2e8](0x16c2e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c32c](0x16c32c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c384](0x16c384.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c3cc](0x16c3cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c40c](0x16c40c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c434](0x16c434.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c478](0x16c478.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c4d0](0x16c4d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c518](0x16c518.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c558](0x16c558.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c580](0x16c580.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c5c4](0x16c5c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c61c](0x16c61c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c664](0x16c664.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c6a4](0x16c6a4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c6cc](0x16c6cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c710](0x16c710.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c768](0x16c768.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c7b0](0x16c7b0.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x16c7fc](0x16c7fc.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c828](0x16c828.c) | \`std::\_Sp\_counted\_ptr&lt;mmi::boot\_animation::BootAnimationService\*,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x16c840](0x16c840.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | — |
| [0x16c864](0x16c864.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c880](0x16c880.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c8a8](0x16c8a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationPowerObserver,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c8c4](0x16c8c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c8ec](0x16c8ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationLooperHandler,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c908](0x16c908.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c930](0x16c930.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c94c](0x16c94c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c974](0x16c974.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c990](0x16c990.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c9b8](0x16c9b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c9d4](0x16c9d4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c9fc](0x16c9fc.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x16ca1c](0x16ca1c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ca30](0x16ca30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;::destroy&lt;mmi::boot\_animation::BootAnimationRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ca48](0x16ca48.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ca5c](0x16ca5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;::destroy&lt;mmi::boot\_animation::BootAnimationPowerObserver&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ca74](0x16ca74.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ca88](0x16ca88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;::destroy&lt;mmi::boot\_animation::BootAnimationLooperHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16cab8](0x16cab8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16cacc](0x16cacc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16caf0](0x16caf0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16cb04](0x16cb04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16cb28](0x16cb28.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16cb3c](0x16cb3c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16cb6c](0x16cb6c.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&gt;::\_M\_invoke&lt;0ul,1ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x16cbb8](0x16cbb8.c) | \`std::move&lt;std::tuple&lt;void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16cbcc](0x16cbcc.c) | \`std::get&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16cbec](0x16cbec.c) | \`std::get&lt;1ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16cc0c](0x16cc0c.c) | \`std::get&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16cc28](0x16cc28.c) | \`(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;std::forward&lt;void(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;)()&gt;(std::remove\_reference&lt;void(mmi::boot\_animation::BootAnimationService::\*&amp;&amp;)()&gt;::type&amp;))\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x16cc3c](0x16cc3c.c) | \`std::get&lt;1ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16cc58](0x16cc58.c) | \`std::forward&lt;mmi::boot\_animation::BootAnimationService\*&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16cc6c](0x16cc6c.c) | \`(mmi::boot\_animation::BootAnimationService::\*&amp;std::\_\_get\_helper&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;(std::\_Tuple\_impl&lt;0ul,void(mmi::boot\_animation::BootAnimationService::\*)(),mmi::boot\_animation::BootAnimationService\*&gt;&amp;))\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16cc88](0x16cc88.c) | \`std::\_\_get\_helper&lt;1ul,mmi::boot\_animation::BootAnimationService\*&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16cca4](0x16cca4.c) | \`FUN\_0016cca4\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x16ccc4](0x16ccc4.c) | \`FUN\_0016ccc4\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x16cd00](0x16cd00.c) | \`FUN\_0016cd00\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x16cd3c](0x16cd3c.c) | \`FUN\_0016cd3c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x16cd6c](0x16cd6c.c) | \`FUN\_0016cd6c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x16cd9c](0x16cd9c.c) | \`FUN\_0016cd9c\` | 功能未能确认。 | 未确认 | — |
| [0x16cdd8](0x16cdd8.c) | \`FUN\_0016cdd8\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x16ce08](0x16ce08.c) | \`FUN\_0016ce08\` | 功能未能确认；函数体调用了 FUN\_0016cca4、FUN\_0016cd9c。 | 未确认 | — |
| [0x16ce54](0x16ce54.c) | \`FUN\_0016ce54\` | 功能未能确认；函数体调用了 FUN\_0016cca4、FUN\_0016cdd8。 | 未确认 | — |
| [0x16cea4](0x16cea4.c) | \`mmi::boot\_animation::BootAnimationManagerRpcClientListener::onNotify\` | BootAnimationManagerRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x16d004](0x16d004.c) | \`mmi::boot\_animation::BootAnimationClient::BootAnimationClient\` | 构造 BootAnimationClient 对象。 | 已注释 | — |
| [0x16d234](0x16d234.c) | \`mmi::boot\_animation::BootAnimationClient::\~BootAnimationClient\` | 析构 BootAnimationClient 对象。 | 已注释 | — |
| [0x16d344](0x16d344.c) | \`mmi::boot\_animation::BootAnimationClient::\~BootAnimationClient\` | 析构 BootAnimationClient 对象。 | 已注释 | — |
| [0x16d36c](0x16d36c.c) | \`mmi::boot\_animation::BootAnimationClient::addListener\` | BootAnimationClient：添加 Listener。 | 已注释 | — |
| [0x16d5d4](0x16d5d4.c) | \`mmi::boot\_animation::BootAnimationClient::removeListener\` | BootAnimationClient：移除 Listener。 | 已注释 | — |
| [0x16d7c8](0x16d7c8.c) | \`mmi::boot\_animation::BootAnimationClient::playAnimation\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x16d87c](0x16d87c.c) | \`mmi::boot\_animation::BootAnimationClient::stopAnimation\` | BootAnimationClient：停止 Animation。 | 已注释 | — |
| [0x16d930](0x16d930.c) | \`mmi::boot\_animation::BootAnimationClient::showBlackMask\` | BootAnimationClient：显示 BlackMask。 | 已注释 | — |
| [0x16d9e4](0x16d9e4.c) | \`mmi::boot\_animation::BootAnimationClient::onRpcNotify\` | BootAnimationClient：处理 RpcNotify 事件。 | 已注释 | — |
| [0x16dc00](0x16dc00.c) | \`mmi::boot\_animation::getBootAnimationManagerInstance\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x16dcbc](0x16dcbc.c) | \`FUN\_0016dcbc\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x16dda8](0x16dda8.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0016dcbc。 | 已注释 | — |
| [0x16ddc4](0x16ddc4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x16de54](0x16de54.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x16de8c](0x16de8c.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x16deb0](0x16deb0.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x16def8](0x16def8.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x16df18](0x16df18.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x16df38](0x16df38.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x16df58](0x16df58.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x16df78](0x16df78.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x16df98](0x16df98.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x16dfc0](0x16dfc0.c) | \`mmi::boot\_animation::BootAnimationManagerRpcClientListener::BootAnimationManagerRpcClientListener\` | 构造 BootAnimationManagerRpcClientListener 对象。 | 已注释 | — |
| [0x16e004](0x16e004.c) | \`mmi::boot\_animation::IBootAnimationManager::IBootAnimationManager\` | 构造 IBootAnimationManager 对象。 | 已注释 | — |
| [0x16e02c](0x16e02c.c) | \`mmi::boot\_animation::IBootAnimationManager::\~IBootAnimationManager\` | 析构 IBootAnimationManager 对象。 | 已注释 | — |
| [0x16e054](0x16e054.c) | \`mmi::boot\_animation::IBootAnimationManager::\~IBootAnimationManager\` | 析构 IBootAnimationManager 对象。 | 已注释 | — |
| [0x16e07c](0x16e07c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e0a0](0x16e0a0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e0c0](0x16e0c0.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e0e4](0x16e0e4.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e104](0x16e104.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x16e170](0x16e170.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x16e190](0x16e190.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e1b4](0x16e1b4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e1d4](0x16e1d4.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e1f8](0x16e1f8.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e218](0x16e218.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16e23c](0x16e23c.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x16e25c](0x16e25c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e280](0x16e280.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e2a0](0x16e2a0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16e2e8](0x16e2e8.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16e310](0x16e310.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16e334](0x16e334.c) | \`FUN\_0016e334\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x16e350](0x16e350.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x16e370](0x16e370.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e394](0x16e394.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e3b4](0x16e3b4.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e3d8](0x16e3d8.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e3f8](0x16e3f8.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x16e430](0x16e430.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16e450](0x16e450.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16e470](0x16e470.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16e4e0](0x16e4e0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16e530](0x16e530.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16e554](0x16e554.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16e574](0x16e574.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x16e594](0x16e594.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationClient&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x16e5b4](0x16e5b4.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x16e5d4](0x16e5d4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e5f4](0x16e5f4.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e614](0x16e614.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16e634](0x16e634.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16e684](0x16e684.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e6c0](0x16e6c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16e6e4](0x16e6e4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e700](0x16e700.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x16e734](0x16e734.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16e798](0x16e798.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e7d4](0x16e7d4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e7fc](0x16e7fc.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16e814](0x16e814.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16e838](0x16e838.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x16e884](0x16e884.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x16e8b4](0x16e8b4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16e8d8](0x16e8d8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16e900](0x16e900.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x16e944](0x16e944.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x16e95c](0x16e95c.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x16e990](0x16e990.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16e9bc](0x16e9bc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16e9ec](0x16e9ec.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x16ea40](0x16ea40.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16ea80](0x16ea80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x16eac0](0x16eac0.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16eae8](0x16eae8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x16eb18](0x16eb18.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x16eb44](0x16eb44.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x16eb6c](0x16eb6c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16eb8c](0x16eb8c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16ebb0](0x16ebb0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x16ebf4](0x16ebf4.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x16ec28](0x16ec28.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x16ec40](0x16ec40.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x16ec88](0x16ec88.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16eca4](0x16eca4.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x16ecd8](0x16ecd8.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16ecfc](0x16ecfc.c) | \`std::make\_shared&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16ed50](0x16ed50.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16ed8c](0x16ed8c.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16edb4](0x16edb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16edc8](0x16edc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16eddc](0x16eddc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16edfc](0x16edfc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16ee24](0x16ee24.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16ee74](0x16ee74.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x16ee8c](0x16ee8c.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x16eec4](0x16eec4.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x16ef00](0x16ef00.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x16efa0](0x16efa0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16efb4](0x16efb4.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16efe0](0x16efe0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16f00c](0x16f00c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f038](0x16f038.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f064](0x16f064.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16f084](0x16f084.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x16f0a4](0x16f0a4.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16f0f4](0x16f0f4.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16f108](0x16f108.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f134](0x16f134.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f148](0x16f148.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f18c](0x16f18c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f1a8](0x16f1a8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16f1ec](0x16f1ec.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f20c](0x16f20c.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f22c](0x16f22c.c) | \`std::forward&lt;mmi::boot\_animation::BootAnimationClient\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16f240](0x16f240.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f284](0x16f284.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f298](0x16f298.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f2dc](0x16f2dc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f324](0x16f324.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16f338](0x16f338.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x16f398](0x16f398.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x16f3f4](0x16f3f4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16f41c](0x16f41c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16f430](0x16f430.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16f460](0x16f460.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x16f490](0x16f490.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x16f4d4](0x16f4d4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x16f514](0x16f514.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x16f5c0](0x16f5c0.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16f608](0x16f608.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f61c](0x16f61c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x16f6bc](0x16f6bc.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16f6e8](0x16f6e8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16f704](0x16f704.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16f734](0x16f734.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16f754](0x16f754.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16f774](0x16f774.c) | \`std::allocate\_shared&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f7a4](0x16f7a4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16f7b8](0x16f7b8.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f7fc](0x16f7fc.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16f83c](0x16f83c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16f87c](0x16f87c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16f8b8](0x16f8b8.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x16f8d0](0x16f8d0.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f8e4](0x16f8e4.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x16f90c](0x16f90c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x16f944](0x16f944.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f974](0x16f974.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16f99c](0x16f99c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16f9b8](0x16f9b8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x16f9f0](0x16f9f0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16fa10](0x16fa10.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x16fa4c](0x16fa4c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16fa74](0x16fa74.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fa88](0x16fa88.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fae4](0x16fae4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16fafc](0x16fafc.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fb10](0x16fb10.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16fb64](0x16fb64.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16fb78](0x16fb78.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16fb8c](0x16fb8c.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16fbd8](0x16fbd8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16fbec](0x16fbec.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fc48](0x16fc48.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16fc8c](0x16fc8c.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16fcf8](0x16fcf8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16fd20](0x16fd20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16fd34](0x16fd34.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x16fd7c](0x16fd7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16fda4](0x16fda4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x16fdec](0x16fdec.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16fe00](0x16fe00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16fe38](0x16fe38.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x170050](0x170050.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x170088](0x170088.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1700f4](0x1700f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170108](0x170108.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17011c](0x17011c.c) | \`std::shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient&gt;::shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x17014c](0x17014c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170160](0x170160.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1701bc](0x1701bc.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::IBootAnimationManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x170200](0x170200.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x170228](0x170228.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170258](0x170258.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x170280](0x170280.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1702b4](0x1702b4.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1702cc](0x1702cc.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1702ec](0x1702ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170300](0x170300.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x170330](0x170330.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x170378](0x170378.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x170414](0x170414.c) | \`std::move&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170428](0x170428.c) | \`std::swap&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x17047c](0x17047c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1704e4](0x1704e4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x17051c](0x17051c.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x170530](0x170530.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x170598](0x170598.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1705bc](0x1705bc.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1705e4](0x1705e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x170630](0x170630.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1706fc](0x1706fc.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x170740](0x170740.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x170778](0x170778.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1707c8](0x1707c8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x17080c](0x17080c.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x17088c](0x17088c.c) | \`std::move&lt;mmi::boot\_animation::IBootAnimationManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1708a0](0x1708a0.c) | \`std::swap&lt;mmi::boot\_animation::IBootAnimationManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1708f4](0x1708f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17090c](0x17090c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x170930](0x170930.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x170980](0x170980.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1709ac](0x1709ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1709c0](0x1709c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1709e4](0x1709e4.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1709f8](0x1709f8.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x170a18](0x170a18.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x170b3c](0x170b3c.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x170b54](0x170b54.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x170b74](0x170b74.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x170ba4](0x170ba4.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x170c00](0x170c00.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x170c20](0x170c20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x170c48](0x170c48.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x170c6c](0x170c6c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x170c9c](0x170c9c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x170dac](0x170dac.c) | \`std::\_\_shared\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::boot\_animation::BootAnimationClient,mmi::boot\_animation::BootAnimationClient&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x170e20](0x170e20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x170e34](0x170e34.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x170e7c](0x170e7c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x170ea0](0x170ea0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x170ec0](0x170ec0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x170f00](0x170f00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x170f48](0x170f48.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x170f68](0x170f68.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x170f7c](0x170f7c.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x170fa4](0x170fa4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x170fc4](0x170fc4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x170fe4](0x170fe4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x171098](0x171098.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1710b8](0x1710b8.c) | \`std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1710e0](0x1710e0.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x17115c](0x17115c.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171170](0x171170.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1711a0](0x1711a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1711bc](0x1711bc.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1711d0](0x1711d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171220](0x171220.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x171244](0x171244.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x171278](0x171278.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x17129c](0x17129c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1712bc](0x1712bc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1712fc](0x1712fc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x171344](0x171344.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x171364](0x171364.c) | \`std::move&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x171378](0x171378.c) | \`std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1713a0](0x1713a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1713c0](0x1713c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1713e0](0x1713e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x171480](0x171480.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1714a0](0x1714a0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x1714b8](0x1714b8.c) | \`std::enable\_shared\_from\_this&lt;mmi::boot\_animation::BootAnimationClient&gt;::\_M\_weak\_assign&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x1714e8](0x1714e8.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1714fc](0x1714fc.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x171550](0x171550.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171564](0x171564.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x171578](0x171578.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1715a0](0x1715a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1715e0](0x1715e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x171610](0x171610.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x171624](0x171624.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17163c](0x17163c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x171664](0x171664.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x171684](0x171684.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationClient\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1716bc](0x1716bc.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x17170c](0x17170c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171720](0x171720.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1717c8](0x1717c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1717dc](0x1717dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1717f0](0x1717f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x171818](0x171818.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x171858](0x171858.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x171888](0x171888.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x17189c](0x17189c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1718b4](0x1718b4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1718dc](0x1718dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1718fc](0x1718fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;::construct&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x171924](0x171924.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x17197c](0x17197c.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x171990](0x171990.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1719c4](0x1719c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171a14](0x171a14.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x171a28](0x171a28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x171a4c](0x171a4c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x171a74](0x171a74.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x171a90](0x171a90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::construct&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,mmi::boot\_animation::BootAnimationClient\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x171adc](0x171adc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x171b2c](0x171b2c.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x171b5c](0x171b5c.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x171b84](0x171b84.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x171b9c](0x171b9c.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;,std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x171be4](0x171be4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x171c48](0x171c48.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x171c5c](0x171c5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x171c80](0x171c80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x171ca8](0x171ca8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationClient&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x171cc4](0x171cc4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::construct&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x171d24](0x171d24.c) | \`std::\_\_weak\_ptr&lt;mmi::boot\_animation::BootAnimationClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x171d44](0x171d44.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x171da8](0x171da8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171dbc](0x171dbc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x171dd0](0x171dd0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::boot\_animation::IBootAnimationListener&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x171de8](0x171de8.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x171e28](0x171e28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x171e48](0x171e48.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::boot\_animation::BootAnimationClient&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x171e5c](0x171e5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x171e9c](0x171e9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x171ec4](0x171ec4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x171f08](0x171f08.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x171f60](0x171f60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x171fa8](0x171fa8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x171fe8](0x171fe8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x172010](0x172010.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x172054](0x172054.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1720ac](0x1720ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1720f4](0x1720f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationClient,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172110](0x172110.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x172138](0x172138.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x172154](0x172154.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;&gt;::destroy&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x17217c](0x17217c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x172190](0x172190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationClient&gt;::destroy&lt;mmi::boot\_animation::BootAnimationClient&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1721c0](0x1721c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1721d4](0x1721d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;::destroy&lt;mmi::boot\_animation::BootAnimationManagerRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1721ec](0x1721ec.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x199000](0x199000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199008](0x199008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199010](0x199010.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199018](0x199018.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199020](0x199020.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199028](0x199028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199030](0x199030.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199038](0x199038.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199040](0x199040.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199048](0x199048.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199050](0x199050.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199058](0x199058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199060](0x199060.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199068](0x199068.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199070](0x199070.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199078](0x199078.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199080](0x199080.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199088](0x199088.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199090](0x199090.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199098](0x199098.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1990a8](0x1990a8.c) | \`&lt;EXTERNAL&gt;::png\_read\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1990b8](0x1990b8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1990c0](0x1990c0.c) | \`&lt;EXTERNAL&gt;::png\_read\_image\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1990c8](0x1990c8.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1990d0](0x1990d0.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1990d8](0x1990d8.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1990e0](0x1990e0.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1990e8](0x1990e8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1990f0](0x1990f0.c) | \`&lt;EXTERNAL&gt;::feof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1990f8](0x1990f8.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199100](0x199100.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199108](0x199108.c) | \`&lt;EXTERNAL&gt;::png\_destroy\_read\_struct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199118](0x199118.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199120](0x199120.c) | \`&lt;EXTERNAL&gt;::png\_get\_image\_height\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199128](0x199128.c) | \`&lt;EXTERNAL&gt;::png\_get\_image\_width\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199130](0x199130.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199138](0x199138.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199140](0x199140.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199148](0x199148.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199150](0x199150.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199158](0x199158.c) | \`&lt;EXTERNAL&gt;::ftell\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199160](0x199160.c) | \`&lt;EXTERNAL&gt;::fgetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199168](0x199168.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199170](0x199170.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199178](0x199178.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199180](0x199180.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199188](0x199188.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199190](0x199190.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199198](0x199198.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991a0](0x1991a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991a8](0x1991a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1991b0](0x1991b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991b8](0x1991b8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1991c0](0x1991c0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991c8](0x1991c8.c) | \`&lt;EXTERNAL&gt;::powf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991d0](0x1991d0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1991d8](0x1991d8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991e0](0x1991e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1991e8](0x1991e8.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991f0](0x1991f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1991f8](0x1991f8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199200](0x199200.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199208](0x199208.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199210](0x199210.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199218](0x199218.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199220](0x199220.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::\~condition\_variable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199228](0x199228.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199230](0x199230.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199238](0x199238.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199240](0x199240.c) | \`&lt;EXTERNAL&gt;::ldexpf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199248](0x199248.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199250](0x199250.c) | \`&lt;EXTERNAL&gt;::mmi::power::defaultPowerManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199258](0x199258.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199260](0x199260.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199268](0x199268.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199270](0x199270.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199278](0x199278.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199280](0x199280.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199288](0x199288.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992a0](0x1992a0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992a8](0x1992a8.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::condition\_variable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1992b0](0x1992b0.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992b8](0x1992b8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992c0](0x1992c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1992c8](0x1992c8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992d0](0x1992d0.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992d8](0x1992d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1992e0](0x1992e0.c) | \`&lt;EXTERNAL&gt;::fseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992e8](0x1992e8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1992f0](0x1992f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1992f8](0x1992f8.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199300](0x199300.c) | \`&lt;EXTERNAL&gt;::std::condition\_variable::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199308](0x199308.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199310](0x199310.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199318](0x199318.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199320](0x199320.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199328](0x199328.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199330](0x199330.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199338](0x199338.c) | \`&lt;EXTERNAL&gt;::png\_create\_read\_struct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199340](0x199340.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199348](0x199348.c) | \`&lt;EXTERNAL&gt;::png\_create\_info\_struct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199350](0x199350.c) | \`&lt;EXTERNAL&gt;::png\_init\_io\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199358](0x199358.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x199360](0x199360.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199368](0x199368.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199370](0x199370.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199378](0x199378.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199380](0x199380.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199388](0x199388.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199390](0x199390.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x199398](0x199398.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1993a0](0x1993a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1993a8](0x1993a8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1993b0](0x1993b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1993b8](0x1993b8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1993c0](0x1993c0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
