<!-- index_readmes.py -->

# libcfeasyconnect.so.1.0.0 · AArch64 · cfdbee447e0b 函数索引

[上级组件](../README.md)

正文 1557 · 未确认 312 · 截断正文 41 · 无正文 1 · 外部符号 79 · 控制流预警 319

地址分段：[0x11fa30–0x1273c8](#range-0) · [0x12741c–0x14d158](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11fa30](0x11fa30.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x11fa50](0x11fa50.c) | \`FUN\_0011fa50\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x11fa70](0x11fa70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11fa80](0x11fa80.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x11fa90](0x11fa90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11faa0](0x11faa0.c) | \`std::forward&lt;mmi::easy::EasyConnectManagerClient\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11fab0](0x11fab0.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x11fac0](0x11fac0.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11fad0](0x11fad0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x11fae0](0x11fae0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x11faf0](0x11faf0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x11fb00](0x11fb00.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11fb10](0x11fb10.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x11fb20](0x11fb20.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x11fb30](0x11fb30.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x11fb40](0x11fb40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x11fb50](0x11fb50.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11fb60](0x11fb60.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11fb70](0x11fb70.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11fb80](0x11fb80.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x11fb90](0x11fb90.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x11fba0](0x11fba0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x11fbb0](0x11fbb0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x11fbc0](0x11fbc0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11fbd0](0x11fbd0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x11fbe0](0x11fbe0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11fbf0](0x11fbf0.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x11fc00](0x11fc00.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11fc10](0x11fc10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x11fc20](0x11fc20.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11fc30](0x11fc30.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x11fc40](0x11fc40.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11fc50](0x11fc50.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11fc60](0x11fc60.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x11fc70](0x11fc70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x11fc80](0x11fc80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11fc90](0x11fc90.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x11fca0](0x11fca0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x11fcb0](0x11fcb0.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x11fcc0](0x11fcc0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x11fcd0](0x11fcd0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x11fce0](0x11fce0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x11fcf0](0x11fcf0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x11fd00](0x11fd00.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x11fd10](0x11fd10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x11fd20](0x11fd20.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x11fd30](0x11fd30.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x11fd40](0x11fd40.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11fd50](0x11fd50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11fd60](0x11fd60.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11fd70](0x11fd70.c) | \`mmi::easy::EasyConnectManagerClient::EasyConnectManagerClient\` | 构造 EasyConnectManagerClient 对象。 | 已注释 | — |
| [0x11fd80](0x11fd80.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11fd90](0x11fd90.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11fda0](0x11fda0.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x11fdb0](0x11fdb0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x11fdc0](0x11fdc0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x11fdd0](0x11fdd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;::construct&lt;mmi::easy::EasyConnectManagerClient&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11fde0](0x11fde0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11fdf0](0x11fdf0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x11fe00](0x11fe00.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x11fe10](0x11fe10.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x11fe20](0x11fe20.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11fe30](0x11fe30.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x11fe40](0x11fe40.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11fe50](0x11fe50.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11fe60](0x11fe60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11fe70](0x11fe70.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11fe80](0x11fe80.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x11fe90](0x11fe90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x11fea0](0x11fea0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x11feb0](0x11feb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x11fec0](0x11fec0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x11fed0](0x11fed0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x11fee0](0x11fee0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11fef0](0x11fef0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11ff00](0x11ff00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11ff10](0x11ff10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x11ff20](0x11ff20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11ff30](0x11ff30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11ff40](0x11ff40.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x11ff50](0x11ff50.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11ff60](0x11ff60.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x11ff70](0x11ff70.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x11ff80](0x11ff80.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x11ff90](0x11ff90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x11ffa0](0x11ffa0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x11ffb0](0x11ffb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x11ffc0](0x11ffc0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11ffd0](0x11ffd0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11ffe0](0x11ffe0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x11fff0](0x11fff0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120000](0x120000.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x120010](0x120010.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120020](0x120020.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x120030](0x120030.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x120040](0x120040.c) | \`std::swap&lt;mmi::easy::EasyConnectManagerClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x120050](0x120050.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x120060](0x120060.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x120070](0x120070.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x120080](0x120080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120090](0x120090.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1200a0](0x1200a0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1200b0](0x1200b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1200c0](0x1200c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1200d0](0x1200d0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1200e0](0x1200e0.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x1200f0](0x1200f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x120100](0x120100.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x120110](0x120110.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x120120](0x120120.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x120130](0x120130.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120140](0x120140.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120150](0x120150.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x120160](0x120160.c) | \`std::move&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x120170](0x120170.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x120180](0x120180.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x120190](0x120190.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1201a0](0x1201a0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1201b0](0x1201b0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1201c0](0x1201c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1201d0](0x1201d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1201e0](0x1201e0.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x1201f0](0x1201f0.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x120200](0x120200.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x120210](0x120210.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120220](0x120220.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x120230](0x120230.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120240](0x120240.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x120250](0x120250.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x120260](0x120260.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x120270](0x120270.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x120280](0x120280.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x120290](0x120290.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1202a0](0x1202a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1202b0](0x1202b0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1202c0](0x1202c0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x1202d0](0x1202d0.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1202e0](0x1202e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1202f0](0x1202f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x120300](0x120300.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x120310](0x120310.c) | \`mmi::easy::EasyConnectManagerClient::\~EasyConnectManagerClient\` | 析构 EasyConnectManagerClient 对象。 | 已注释 | — |
| [0x120320](0x120320.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x120330](0x120330.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x120340](0x120340.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120350](0x120350.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x120360](0x120360.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x120370](0x120370.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120380](0x120380.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x120390](0x120390.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1203a0](0x1203a0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1203b0](0x1203b0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x1203c0](0x1203c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1203d0](0x1203d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1203e0](0x1203e0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x1203f0](0x1203f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x120400](0x120400.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x120410](0x120410.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x120420](0x120420.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x120430](0x120430.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x120440](0x120440.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x120450](0x120450.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120460](0x120460.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x120470](0x120470.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x120480](0x120480.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x120490](0x120490.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1204a0](0x1204a0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1204b0](0x1204b0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1204c0](0x1204c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1204d0](0x1204d0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1204e0](0x1204e0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x1204f0](0x1204f0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x120500](0x120500.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x120510](0x120510.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x120520](0x120520.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x120530](0x120530.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x120540](0x120540.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x120550](0x120550.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x120560](0x120560.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x120570](0x120570.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x120580](0x120580.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x120590](0x120590.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x1205a0](0x1205a0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1205b0](0x1205b0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1205c0](0x1205c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1205d0](0x1205d0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x1205e0](0x1205e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1205f0](0x1205f0.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x120600](0x120600.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x120610](0x120610.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x120620](0x120620.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x120630](0x120630.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x120640](0x120640.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x120650](0x120650.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x120660](0x120660.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120670](0x120670.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x120680](0x120680.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x120690](0x120690.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1206a0](0x1206a0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1206b0](0x1206b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1206c0](0x1206c0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x1206d0](0x1206d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1206e0](0x1206e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1206f0](0x1206f0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x120700](0x120700.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x120710](0x120710.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120720](0x120720.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x120730](0x120730.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x120740](0x120740.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x120750](0x120750.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120760](0x120760.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x120770](0x120770.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x120780](0x120780.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x120790](0x120790.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::easy::EasyConnectManagerClient,mmi::easy::EasyConnectManagerClient&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1207a0](0x1207a0.c) | \`std::make\_shared&lt;mmi::easy::EasyConnectManagerClient&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1207b0](0x1207b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1207c0](0x1207c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1207d0](0x1207d0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1207e0](0x1207e0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1207f0](0x1207f0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x120800](0x120800.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x120810](0x120810.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x120820](0x120820.c) | \`mmi::easy::EasyConnectRpcClientListener::EasyConnectRpcClientListener\` | 构造 EasyConnectRpcClientListener 对象。 | 已注释 | — |
| [0x120830](0x120830.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120840](0x120840.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x120850](0x120850.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x120860](0x120860.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x120870](0x120870.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x120880](0x120880.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x120890](0x120890.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1208a0](0x1208a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1208b0](0x1208b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x1208c0](0x1208c0.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x1208d0](0x1208d0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1208e0](0x1208e0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1208f0](0x1208f0.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x120900](0x120900.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x120910](0x120910.c) | \`std::enable\_shared\_from\_this&lt;mmi::easy::EasyConnectManagerClient&gt;::\_M\_weak\_assign&lt;mmi::easy::EasyConnectManagerClient&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120920](0x120920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x120930](0x120930.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x120940](0x120940.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectManagerClient&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x120950](0x120950.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x120960](0x120960.c) | \`mmi::easy::RpcEasyConnectState::RpcEasyConnectState\` | 构造 RpcEasyConnectState 对象。 | 已注释 | — |
| [0x120970](0x120970.c) | \`std::shared\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x120980](0x120980.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x120990](0x120990.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x1209a0](0x1209a0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x1209b0](0x1209b0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1209c0](0x1209c0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1209d0](0x1209d0.c) | \`std::shared\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1209e0](0x1209e0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1209f0](0x1209f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x120a00](0x120a00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x120a10](0x120a10.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x120a20](0x120a20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x120a30](0x120a30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x120a40](0x120a40.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x120a50](0x120a50.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x120a60](0x120a60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120a70](0x120a70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x120a80](0x120a80.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120a90](0x120a90.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x120aa0](0x120aa0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x120ab0](0x120ab0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x120ac0](0x120ac0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x120ad0](0x120ad0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x120ae0](0x120ae0.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x120af0](0x120af0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x120b00](0x120b00.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x120b10](0x120b10.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x120b20](0x120b20.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x120b30](0x120b30.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x120b40](0x120b40.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x120b50](0x120b50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120b60](0x120b60.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x120b70](0x120b70.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x120b80](0x120b80.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x120b90](0x120b90.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x120ba0](0x120ba0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x120bb0](0x120bb0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x120bc0](0x120bc0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x120bd0](0x120bd0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x120be0](0x120be0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x120bf0](0x120bf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120c00](0x120c00.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x120c10](0x120c10.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x120c20](0x120c20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x120c30](0x120c30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x120c40](0x120c40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x120c50](0x120c50.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120c60](0x120c60.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x120c70](0x120c70.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x120c80](0x120c80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120c90](0x120c90.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120ca0](0x120ca0.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x120cb0](0x120cb0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x120cc0](0x120cc0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x120cd0](0x120cd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x120ce0](0x120ce0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x120cf0](0x120cf0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x120d00](0x120d00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120d10](0x120d10.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x120d20](0x120d20.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120d30](0x120d30.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x120d40](0x120d40.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120d50](0x120d50.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x120d60](0x120d60.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x120d70](0x120d70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x120d80](0x120d80.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x120d90](0x120d90.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x120da0](0x120da0.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120db0](0x120db0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120dc0](0x120dc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x120dd0](0x120dd0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x120de0](0x120de0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x120df0](0x120df0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x120e00](0x120e00.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x120e10](0x120e10.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x120e20](0x120e20.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x120e30](0x120e30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x120e40](0x120e40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x120e50](0x120e50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x120e60](0x120e60.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x120e70](0x120e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x120e80](0x120e80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x120e90](0x120e90.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x120ea0](0x120ea0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x120eb0](0x120eb0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x120ec0](0x120ec0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x120ed0](0x120ed0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x120ee0](0x120ee0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x120ef0](0x120ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x120f00](0x120f00.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x120f10](0x120f10.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x120f20](0x120f20.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x120f30](0x120f30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x120f40](0x120f40.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x120f50](0x120f50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x120f60](0x120f60.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120f70](0x120f70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x120f80](0x120f80.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x120f90](0x120f90.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x120fa0](0x120fa0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x120fb0](0x120fb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x120fc0](0x120fc0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x120fd0](0x120fd0.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x120fe0](0x120fe0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x120ff0](0x120ff0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x121000](0x121000.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x121010](0x121010.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121020](0x121020.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x121030](0x121030.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectManagerClient&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x121040](0x121040.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x121050](0x121050.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x121060](0x121060.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x121070](0x121070.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x121080](0x121080.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x121090](0x121090.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1210a0](0x1210a0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x1210b0](0x1210b0.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x1210c0](0x1210c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1210d0](0x1210d0.c) | \`std::allocate\_shared&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1210e0](0x1210e0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1210f0](0x1210f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::construct&lt;mmi::easy::EasyConnectManagerClient&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x121100](0x121100.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x121110](0x121110.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x121120](0x121120.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x121130](0x121130.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x121140](0x121140.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x121150](0x121150.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x121160](0x121160.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x121170](0x121170.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x121180](0x121180.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121190](0x121190.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x1211a0](0x1211a0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1211b0](0x1211b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1211c0](0x1211c0.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1211d0](0x1211d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 将调用转交给 \_M\_range\_check。 | 已注释 | — |
| [0x1211e0](0x1211e0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1211f0](0x1211f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x121200](0x121200.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x121210](0x121210.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121220](0x121220.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x121230](0x121230.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x121240](0x121240.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121250](0x121250.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121260](0x121260.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x121270](0x121270.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;&gt;::construct&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectManagerClient\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x121280](0x121280.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x121290](0x121290.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1212a0](0x1212a0.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x1212b0](0x1212b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1212c0](0x1212c0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1212d0](0x1212d0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x1212e0](0x1212e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x1212f0](0x1212f0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121300](0x121300.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x121310](0x121310.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x121320](0x121320.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x121330](0x121330.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x121340](0x121340.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x121350](0x121350.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x121360](0x121360.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、\_lambda 的调用。 | 未确认 | — |
| [0x121370](0x121370.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121380](0x121380.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121390](0x121390.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1213a0](0x1213a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x1213b0](0x1213b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x1213c0](0x1213c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1213d0](0x1213d0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1213e0](0x1213e0.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1213f0](0x1213f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x121400](0x121400.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x121410](0x121410.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x121420](0x121420.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x121430](0x121430.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x121440](0x121440.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x121450](0x121450.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x121460](0x121460.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x121470](0x121470.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x121480](0x121480.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x121490](0x121490.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x1214a0](0x1214a0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1214b0](0x1214b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1214c0](0x1214c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1214d0](0x1214d0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x1214e0](0x1214e0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1214f0](0x1214f0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x121500](0x121500.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x121510](0x121510.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x121520](0x121520.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x121530](0x121530.c) | \`std::make\_shared&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectManagerClient\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x121540](0x121540.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x121550](0x121550.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x121560](0x121560.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x121570](0x121570.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x121580](0x121580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x121590](0x121590.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1215a0](0x1215a0.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1215b0](0x1215b0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1215c0](0x1215c0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1215d0](0x1215d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1215e0](0x1215e0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1215f0](0x1215f0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x121600](0x121600.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x121610](0x121610.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x121620](0x121620.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x121630](0x121630.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x121640](0x121640.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x121650](0x121650.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x121660](0x121660.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x121670](0x121670.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121680](0x121680.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x121690](0x121690.c) | \`std::enable\_shared\_from\_this&lt;mmi::easy::EasyConnectManagerClient&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1216a0](0x1216a0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1216b0](0x1216b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;::destroy&lt;mmi::easy::EasyConnectManagerClient&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1216c0](0x1216c0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x1216d0](0x1216d0.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1216e0](0x1216e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1216f0](0x1216f0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x121700](0x121700.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121710](0x121710.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x121720](0x121720.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x121730](0x121730.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x121740](0x121740.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x121750](0x121750.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x121760](0x121760.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x121770](0x121770.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x121780](0x121780.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x121790](0x121790.c) | \`mmi::easy::IEasyConnectManager::IEasyConnectManager\` | 构造 IEasyConnectManager 对象。 | 已注释 | — |
| [0x1217a0](0x1217a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1217b0](0x1217b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1217c0](0x1217c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;&gt;::destroy&lt;mmi::easy::EasyConnectRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1217d0](0x1217d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1217e0](0x1217e0.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1217f0](0x1217f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x121800](0x121800.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x121810](0x121810.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x121820](0x121820.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x121830](0x121830.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121840](0x121840.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x121850](0x121850.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121860](0x121860.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121870](0x121870.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x121880](0x121880.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121890](0x121890.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1218a0](0x1218a0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1218b0](0x1218b0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1218c0](0x1218c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1218d0](0x1218d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1218e0](0x1218e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1218f0](0x1218f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x121900](0x121900.c) | \`std::move&lt;mmi::easy::EasyConnectManagerClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121910](0x121910.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x121920](0x121920.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121930](0x121930.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x121940](0x121940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x121950](0x121950.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121960](0x121960.c) | \`std::shared\_ptr&lt;mmi::easy::IEasyConnectManager&gt;::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x121970](0x121970.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x121980](0x121980.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x121990](0x121990.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x1219a0](0x1219a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1219b0](0x1219b0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x1219c0](0x1219c0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1219d0](0x1219d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1219e0](0x1219e0.c) | \`std::swap&lt;mmi::easy::EasyConnectRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1219f0](0x1219f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x121a00](0x121a00.c) | \`std::enable\_shared\_from\_this&lt;mmi::easy::EasyConnectManagerClient&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x121a10](0x121a10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x121a20](0x121a20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x121a30](0x121a30.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x121a40](0x121a40.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x121a50](0x121a50.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x121a60](0x121a60.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x121a70](0x121a70.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x121a80](0x121a80.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121a90](0x121a90.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121aa0](0x121aa0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x121ab0](0x121ab0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x121ac0](0x121ac0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x121ad0](0x121ad0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x121ae0](0x121ae0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x121af0](0x121af0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x121b00](0x121b00.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121b10](0x121b10.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x121b20](0x121b20.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x121b30](0x121b30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x121b40](0x121b40.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x121b50](0x121b50.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x121b60](0x121b60.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x121b70](0x121b70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x121b80](0x121b80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x121b90](0x121b90.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x121ba0](0x121ba0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x121bb0](0x121bb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x121bc0](0x121bc0.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x121bd0](0x121bd0.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x121be0](0x121be0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121bf0](0x121bf0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x121c00](0x121c00.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x121c10](0x121c10.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x121c20](0x121c20.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x121c30](0x121c30.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x121c40](0x121c40.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x121c50](0x121c50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::construct&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectManagerClient\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x121c60](0x121c60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x121c70](0x121c70.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x121c80](0x121c80.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x121c90](0x121c90.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121ca0](0x121ca0.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x121cb0](0x121cb0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x121cc0](0x121cc0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121cd0](0x121cd0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x121ce0](0x121ce0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x121cf0](0x121cf0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x121d00](0x121d00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x121d10](0x121d10.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x121d20](0x121d20.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121d30](0x121d30.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x121d40](0x121d40.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::weak\_ptr&lt;mmi::easy::IEasyConnectObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x121d50](0x121d50.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x121d60](0x121d60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x121d70](0x121d70.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x121d80](0x121d80.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x121d90](0x121d90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121da0](0x121da0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x121db0](0x121db0.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x121dc0](0x121dc0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x121dd0](0x121dd0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121de0](0x121de0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121df0](0x121df0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x121e00](0x121e00.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x121e10](0x121e10.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x121e20](0x121e20.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x121e30](0x121e30.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x121e40](0x121e40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x121e50](0x121e50.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x121e60](0x121e60.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x121e70](0x121e70.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x121e80](0x121e80.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x121e90](0x121e90.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x121ea0](0x121ea0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x121eb0](0x121eb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x121ec0](0x121ec0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x121ed0](0x121ed0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x121ee0](0x121ee0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x121ef0](0x121ef0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x121f00](0x121f00.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121f10](0x121f10.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121f20](0x121f20.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x121f30](0x121f30.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x121f40](0x121f40.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x121f50](0x121f50.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x121f60](0x121f60.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x121f70](0x121f70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x121f80](0x121f80.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x121f90](0x121f90.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x121fa0](0x121fa0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x121fb0](0x121fb0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x121fc0](0x121fc0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x121fd0](0x121fd0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x121fe0](0x121fe0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x121ff0](0x121ff0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x122000](0x122000.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122010](0x122010.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x122020](0x122020.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x122030](0x122030.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x122040](0x122040.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x122050](0x122050.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x122060](0x122060.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x122070](0x122070.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x122080](0x122080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::destroy&lt;mmi::easy::EasyConnectRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x122090](0x122090.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1220a0](0x1220a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1220b0](0x1220b0.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1220c0](0x1220c0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1220d0](0x1220d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1220e0](0x1220e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1220f0](0x1220f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x122100](0x122100.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x122110](0x122110.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122120](0x122120.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x122130](0x122130.c) | \`std::move&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x122140](0x122140.c) | \`std::allocate\_shared&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122150](0x122150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x122160](0x122160.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x122170](0x122170.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x122180](0x122180.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x122190](0x122190.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1221a0](0x1221a0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x1221b0](0x1221b0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x1221c0](0x1221c0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1221d0](0x1221d0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1221e0](0x1221e0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1221f0](0x1221f0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x122200](0x122200.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x122210](0x122210.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x122220](0x122220.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x122230](0x122230.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x122240](0x122240.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x122250](0x122250.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x122260](0x122260.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x122270](0x122270.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x122280](0x122280.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x122290](0x122290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1222a0](0x1222a0.c) | \`mmi::easy::EasyConnectManagerClient::onRpcNotify\` | EasyConnectManagerClient：处理 RpcNotify 事件。 | 已注释 | — |
| [0x1222b0](0x1222b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1222c0](0x1222c0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1222d0](0x1222d0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1222e0](0x1222e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1222f0](0x1222f0.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x122300](0x122300.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x122310](0x122310.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x122320](0x122320.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x122330](0x122330.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x122340](0x122340.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x122350](0x122350.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x122360](0x122360.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x122370](0x122370.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x122380](0x122380.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x122390](0x122390.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1223a0](0x1223a0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x1223b0](0x1223b0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1223c0](0x1223c0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1223d0](0x1223d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1223e0](0x1223e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1223f0](0x1223f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x122400](0x122400.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x122410](0x122410.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x122420](0x122420.c) | \`std::move&lt;mmi::easy::EasyConnectRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x122430](0x122430.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x122440](0x122440.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x122450](0x122450.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x122460](0x122460.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x122470](0x122470.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x122480](0x122480.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x122490](0x122490.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1224a0](0x1224a0.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1224b0](0x1224b0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x1224c0](0x1224c0.c) | \`mmi::easy::RpcWifiLinkContent::RpcWifiLinkContent\` | 构造 RpcWifiLinkContent 对象。 | 已注释 | — |
| [0x1224d0](0x1224d0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x1224e0](0x1224e0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1224f0](0x1224f0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122500](0x122500.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x122510](0x122510.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x122520](0x122520.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x122530](0x122530.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122540](0x122540.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x122550](0x122550.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x122560](0x122560.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x122570](0x122570.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x122580](0x122580.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x122590](0x122590.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1225a0](0x1225a0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x1225b0](0x1225b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1225c0](0x1225c0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1225d0](0x1225d0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1225e0](0x1225e0.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x1225f0](0x1225f0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x122600](0x122600.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x122610](0x122610.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x122620](0x122620.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x122630](0x122630.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x122640](0x122640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::destroy&lt;mmi::easy::EasyConnectManagerClient&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x122650](0x122650.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x122660](0x122660.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x122670](0x122670.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x122680](0x122680.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x122690](0x122690.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1226a0](0x1226a0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1226b0](0x1226b0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1226c0](0x1226c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1226d0](0x1226d0.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1226e0](0x1226e0.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1226f0](0x1226f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x122700](0x122700.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x122710](0x122710.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x122720](0x122720.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x122730](0x122730.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122740](0x122740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x122750](0x122750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x122760](0x122760.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x122770](0x122770.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x122780](0x122780.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x122790](0x122790.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x1227a0](0x1227a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1227b0](0x1227b0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1227c0](0x1227c0.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1227d0](0x1227d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1227e0](0x1227e0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x1227f0](0x1227f0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x122808](0x122808.c) | \`FUN\_00122808\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x122838](0x122838.c) | \`FUN\_00122838\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x122870](0x122870.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00122808。 | 未确认 | — |
| [0x1228b8](0x1228b8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1228bc](0x1228bc.c) | \`FUN\_001228bc\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1228dc](0x1228dc.c) | \`FUN\_001228dc\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x122918](0x122918.c) | \`FUN\_00122918\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x122954](0x122954.c) | \`FUN\_00122954\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x122984](0x122984.c) | \`FUN\_00122984\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1229b4](0x1229b4.c) | \`FUN\_001229b4\` | 功能未能确认。 | 未确认 | — |
| [0x1229f0](0x1229f0.c) | \`FUN\_001229f0\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x122a20](0x122a20.c) | \`FUN\_00122a20\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x122a6c](0x122a6c.c) | \`FUN\_00122a6c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x122abc](0x122abc.c) | \`mmi::easy::EasyConnectManagerClient::EasyConnectManagerClient\` | 构造 EasyConnectManagerClient 对象。 | 已注释 | — |
| [0x122d68](0x122d68.c) | \`mmi::easy::EasyConnectManagerClient::\~EasyConnectManagerClient\` | 析构 EasyConnectManagerClient 对象。 | 已注释 | — |
| [0x122ec8](0x122ec8.c) | \`mmi::easy::EasyConnectManagerClient::\~EasyConnectManagerClient\` | 析构 EasyConnectManagerClient 对象。 | 已注释 | — |
| [0x122ef0](0x122ef0.c) | \`FUN\_00122ef0\` | 功能未能确认；可见对 size、data 的调用。 | 未确认 | — |
| [0x122f48](0x122f48.c) | \`FUN\_00122f48\` | 功能未能确认。 | 未确认 | — |
| [0x122f70](0x122f70.c) | \`mmi::easy::EasyConnectManagerClient::startMirror\` | EasyConnectManagerClient：启动 Mirror。 | 已注释 | — |
| [0x123108](0x123108.c) | \`FUN\_00123108\` | 功能未能确认；可见对 size、data 的调用。 | 未确认 | — |
| [0x123160](0x123160.c) | \`FUN\_00123160\` | 功能未能确认。 | 未确认 | — |
| [0x123188](0x123188.c) | \`mmi::easy::EasyConnectManagerClient::stopMirror\` | EasyConnectManagerClient：停止 Mirror。 | 已注释 | — |
| [0x123320](0x123320.c) | \`FUN\_00123320\` | 功能未能确认；可见对 size、data 的调用。 | 未确认 | — |
| [0x123378](0x123378.c) | \`FUN\_00123378\` | 功能未能确认。 | 未确认 | — |
| [0x1233a0](0x1233a0.c) | \`mmi::easy::EasyConnectManagerClient::pauseMirror\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、shared\_ptr 的调用。 | 未确认 | — |
| [0x123538](0x123538.c) | \`mmi::easy::EasyConnectManagerClient::videoShow\` | 功能未能确认；可见对 at、shared\_ptr 的调用。 | 未确认 | — |
| [0x12361c](0x12361c.c) | \`FUN\_0012361c\` | 功能未能确认；可见对 size、data 的调用。 | 未确认 | — |
| [0x123674](0x123674.c) | \`FUN\_00123674\` | 功能未能确认。 | 未确认 | — |
| [0x12369c](0x12369c.c) | \`mmi::easy::EasyConnectManagerClient::resumeMirror\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、shared\_ptr 的调用。 | 未确认 | — |
| [0x123834](0x123834.c) | \`FUN\_00123834\` | 功能未能确认；可见对 size、data 的调用。 | 未确认 | — |
| [0x12388c](0x12388c.c) | \`FUN\_0012388c\` | 功能未能确认。 | 未确认 | — |
| [0x1238b4](0x1238b4.c) | \`mmi::easy::EasyConnectManagerClient::notifyWifiServiceStarted\` | EasyConnectManagerClient：通知 WifiServiceStarted。 | 已注释 | — |
| [0x123a4c](0x123a4c.c) | \`mmi::easy::EasyConnectManagerClient::registerObserver\` | EasyConnectManagerClient：注册 Observer。 | 已注释 | — |
| [0x123c10](0x123c10.c) | \`mmi::easy::EasyConnectManagerClient::unregisterObserver\` | EasyConnectManagerClient：注销 Observer。 | 已注释 | — |
| [0x123d78](0x123d78.c) | \`mmi::easy::EasyConnectManagerClient::onRpcNotify\` | EasyConnectManagerClient：处理 RpcNotify 事件。 | 已注释 | — |
| [0x1240c4](0x1240c4.c) | \`mmi::easy::IEasyConnectManager::getDefault\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x1241a0](0x1241a0.c) | \`FUN\_001241a0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x124230](0x124230.c) | \`FUN\_00124230\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x1242c0](0x1242c0.c) | \`FUN\_001242c0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x124350](0x124350.c) | \`FUN\_00124350\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x1243e0](0x1243e0.c) | \`FUN\_001243e0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x124470](0x124470.c) | \`FUN\_00124470\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x124500](0x124500.c) | \`FUN\_00124500\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x124590](0x124590.c) | \`FUN\_00124590\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x124620](0x124620.c) | \`FUN\_00124620\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x1246b0](0x1246b0.c) | \`FUN\_001246b0\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x124740](0x124740.c) | \`FUN\_00124740\` | 直接返回常量 1。 | 已注释 | — |
| [0x124754](0x124754.c) | \`FUN\_00124754\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x124768](0x124768.c) | \`FUN\_00124768\` | 功能未能确认；函数体调用了 FUN\_00124754、FUN\_00125514。 | 未确认 | — |
| [0x1247a4](0x1247a4.c) | \`FUN\_001247a4\` | 功能未能确认；函数体调用了 FUN\_00125568、FUN\_00122ef0。 | 未确认 | — |
| [0x1247e8](0x1247e8.c) | \`FUN\_001247e8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x1248a0](0x1248a0.c) | \`FUN\_001248a0\` | 直接返回常量 1。 | 已注释 | — |
| [0x1248b4](0x1248b4.c) | \`FUN\_001248b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1248c8](0x1248c8.c) | \`FUN\_001248c8\` | 功能未能确认；函数体调用了 FUN\_001248b4、FUN\_00125624。 | 未确认 | — |
| [0x124904](0x124904.c) | \`FUN\_00124904\` | 功能未能确认；函数体调用了 FUN\_00125678、FUN\_00122f48。 | 未确认 | — |
| [0x12494c](0x12494c.c) | \`FUN\_0012494c\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x124a04](0x124a04.c) | \`FUN\_00124a04\` | 直接返回常量 1。 | 已注释 | — |
| [0x124a18](0x124a18.c) | \`FUN\_00124a18\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x124a2c](0x124a2c.c) | \`FUN\_00124a2c\` | 功能未能确认；函数体调用了 FUN\_00124a18、FUN\_00125734。 | 未确认 | — |
| [0x124a68](0x124a68.c) | \`FUN\_00124a68\` | 功能未能确认；函数体调用了 FUN\_00125788、FUN\_00123108。 | 未确认 | — |
| [0x124aac](0x124aac.c) | \`FUN\_00124aac\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x124b64](0x124b64.c) | \`FUN\_00124b64\` | 直接返回常量 1。 | 已注释 | — |
| [0x124b78](0x124b78.c) | \`FUN\_00124b78\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x124b8c](0x124b8c.c) | \`FUN\_00124b8c\` | 功能未能确认；函数体调用了 FUN\_00124b78、FUN\_00125844。 | 未确认 | — |
| [0x124bc8](0x124bc8.c) | \`FUN\_00124bc8\` | 功能未能确认；函数体调用了 FUN\_00125898、FUN\_00123160。 | 未确认 | — |
| [0x124c10](0x124c10.c) | \`FUN\_00124c10\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x124cc8](0x124cc8.c) | \`FUN\_00124cc8\` | 直接返回常量 1。 | 已注释 | — |
| [0x124cdc](0x124cdc.c) | \`FUN\_00124cdc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x124cf0](0x124cf0.c) | \`FUN\_00124cf0\` | 功能未能确认；函数体调用了 FUN\_00124cdc、FUN\_00125954。 | 未确认 | — |
| [0x124d2c](0x124d2c.c) | \`FUN\_00124d2c\` | 功能未能确认；函数体调用了 FUN\_001259a8、FUN\_00123320。 | 未确认 | — |
| [0x124d70](0x124d70.c) | \`FUN\_00124d70\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x124e28](0x124e28.c) | \`FUN\_00124e28\` | 直接返回常量 1。 | 已注释 | — |
| [0x124e3c](0x124e3c.c) | \`FUN\_00124e3c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x124e50](0x124e50.c) | \`FUN\_00124e50\` | 功能未能确认；函数体调用了 FUN\_00124e3c、FUN\_00125a64。 | 未确认 | — |
| [0x124e8c](0x124e8c.c) | \`FUN\_00124e8c\` | 功能未能确认；函数体调用了 FUN\_00125ab8、FUN\_00123378。 | 未确认 | — |
| [0x124ed4](0x124ed4.c) | \`FUN\_00124ed4\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x124f8c](0x124f8c.c) | \`FUN\_00124f8c\` | 直接返回常量 1。 | 已注释 | — |
| [0x124fa0](0x124fa0.c) | \`FUN\_00124fa0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x124fb4](0x124fb4.c) | \`FUN\_00124fb4\` | 功能未能确认；函数体调用了 FUN\_00124fa0、FUN\_00125b74。 | 未确认 | — |
| [0x124ff0](0x124ff0.c) | \`FUN\_00124ff0\` | 功能未能确认；函数体调用了 FUN\_00125bc8、FUN\_0012361c。 | 未确认 | — |
| [0x125034](0x125034.c) | \`FUN\_00125034\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x1250ec](0x1250ec.c) | \`FUN\_001250ec\` | 直接返回常量 1。 | 已注释 | — |
| [0x125100](0x125100.c) | \`FUN\_00125100\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x125114](0x125114.c) | \`FUN\_00125114\` | 功能未能确认；函数体调用了 FUN\_00125100、FUN\_00125c84。 | 未确认 | — |
| [0x125150](0x125150.c) | \`FUN\_00125150\` | 功能未能确认；函数体调用了 FUN\_00125cd8、FUN\_00123674。 | 未确认 | — |
| [0x125198](0x125198.c) | \`FUN\_00125198\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x125250](0x125250.c) | \`FUN\_00125250\` | 直接返回常量 1。 | 已注释 | — |
| [0x125264](0x125264.c) | \`FUN\_00125264\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x125278](0x125278.c) | \`FUN\_00125278\` | 功能未能确认；函数体调用了 FUN\_00125264、FUN\_00125d94。 | 未确认 | — |
| [0x1252b4](0x1252b4.c) | \`FUN\_001252b4\` | 功能未能确认；函数体调用了 FUN\_00125de8、FUN\_00123834。 | 未确认 | — |
| [0x1252f8](0x1252f8.c) | \`FUN\_001252f8\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x1253b0](0x1253b0.c) | \`FUN\_001253b0\` | 直接返回常量 1。 | 已注释 | — |
| [0x1253c4](0x1253c4.c) | \`FUN\_001253c4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1253d8](0x1253d8.c) | \`FUN\_001253d8\` | 功能未能确认；函数体调用了 FUN\_001253c4、FUN\_00125ea4。 | 未确认 | — |
| [0x125414](0x125414.c) | \`FUN\_00125414\` | 功能未能确认；函数体调用了 FUN\_00125ef8、FUN\_0012388c。 | 未确认 | — |
| [0x12545c](0x12545c.c) | \`FUN\_0012545c\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x125514](0x125514.c) | \`FUN\_00125514\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125568](0x125568.c) | \`FUN\_00125568\` | 功能未能确认；函数体调用了 FUN\_00125fb4、FUN\_00125fd0。 | 未确认 | — |
| [0x125590](0x125590.c) | \`FUN\_00125590\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1255ac](0x1255ac.c) | \`FUN\_001255ac\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125600](0x125600.c) | \`FUN\_00125600\` | 将调用转交给 FUN\_00125fe4。 | 已注释 | — |
| [0x125624](0x125624.c) | \`FUN\_00125624\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125678](0x125678.c) | \`FUN\_00125678\` | 功能未能确认；函数体调用了 FUN\_00126000、FUN\_0012601c。 | 未确认 | — |
| [0x1256a0](0x1256a0.c) | \`FUN\_001256a0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1256bc](0x1256bc.c) | \`FUN\_001256bc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125710](0x125710.c) | \`FUN\_00125710\` | 将调用转交给 FUN\_00126030。 | 已注释 | — |
| [0x125734](0x125734.c) | \`FUN\_00125734\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125788](0x125788.c) | \`FUN\_00125788\` | 功能未能确认；函数体调用了 FUN\_0012604c、FUN\_00126068。 | 未确认 | — |
| [0x1257b0](0x1257b0.c) | \`FUN\_001257b0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1257cc](0x1257cc.c) | \`FUN\_001257cc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125820](0x125820.c) | \`FUN\_00125820\` | 将调用转交给 FUN\_0012607c。 | 已注释 | — |
| [0x125844](0x125844.c) | \`FUN\_00125844\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125898](0x125898.c) | \`FUN\_00125898\` | 功能未能确认；函数体调用了 FUN\_00126098、FUN\_001260b4。 | 未确认 | — |
| [0x1258c0](0x1258c0.c) | \`FUN\_001258c0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1258dc](0x1258dc.c) | \`FUN\_001258dc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125930](0x125930.c) | \`FUN\_00125930\` | 将调用转交给 FUN\_001260c8。 | 已注释 | — |
| [0x125954](0x125954.c) | \`FUN\_00125954\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x1259a8](0x1259a8.c) | \`FUN\_001259a8\` | 功能未能确认；函数体调用了 FUN\_001260e4、FUN\_00126100。 | 未确认 | — |
| [0x1259d0](0x1259d0.c) | \`FUN\_001259d0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1259ec](0x1259ec.c) | \`FUN\_001259ec\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125a40](0x125a40.c) | \`FUN\_00125a40\` | 将调用转交给 FUN\_00126114。 | 已注释 | — |
| [0x125a64](0x125a64.c) | \`FUN\_00125a64\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125ab8](0x125ab8.c) | \`FUN\_00125ab8\` | 功能未能确认；函数体调用了 FUN\_00126130、FUN\_0012614c。 | 未确认 | — |
| [0x125ae0](0x125ae0.c) | \`FUN\_00125ae0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x125afc](0x125afc.c) | \`FUN\_00125afc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125b50](0x125b50.c) | \`FUN\_00125b50\` | 将调用转交给 FUN\_00126160。 | 已注释 | — |
| [0x125b74](0x125b74.c) | \`FUN\_00125b74\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125bc8](0x125bc8.c) | \`FUN\_00125bc8\` | 功能未能确认；函数体调用了 FUN\_0012617c、FUN\_00126198。 | 未确认 | — |
| [0x125bf0](0x125bf0.c) | \`FUN\_00125bf0\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x125c0c](0x125c0c.c) | \`FUN\_00125c0c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125c60](0x125c60.c) | \`FUN\_00125c60\` | 将调用转交给 FUN\_001261ac。 | 已注释 | — |
| [0x125c84](0x125c84.c) | \`FUN\_00125c84\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125cd8](0x125cd8.c) | \`FUN\_00125cd8\` | 功能未能确认；函数体调用了 FUN\_001261c8、FUN\_001261e4。 | 未确认 | — |
| [0x125d00](0x125d00.c) | \`FUN\_00125d00\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x125d1c](0x125d1c.c) | \`FUN\_00125d1c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125d70](0x125d70.c) | \`FUN\_00125d70\` | 将调用转交给 FUN\_001261f8。 | 已注释 | — |
| [0x125d94](0x125d94.c) | \`FUN\_00125d94\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125de8](0x125de8.c) | \`FUN\_00125de8\` | 功能未能确认；函数体调用了 FUN\_00126214、FUN\_00126230。 | 未确认 | — |
| [0x125e10](0x125e10.c) | \`FUN\_00125e10\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x125e2c](0x125e2c.c) | \`FUN\_00125e2c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125e80](0x125e80.c) | \`FUN\_00125e80\` | 将调用转交给 FUN\_00126244。 | 已注释 | — |
| [0x125ea4](0x125ea4.c) | \`FUN\_00125ea4\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125ef8](0x125ef8.c) | \`FUN\_00125ef8\` | 功能未能确认；函数体调用了 FUN\_00126260、FUN\_0012627c。 | 未确认 | — |
| [0x125f20](0x125f20.c) | \`FUN\_00125f20\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x125f3c](0x125f3c.c) | \`FUN\_00125f3c\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x125f90](0x125f90.c) | \`FUN\_00125f90\` | 将调用转交给 FUN\_00126290。 | 已注释 | — |
| [0x125fb4](0x125fb4.c) | \`FUN\_00125fb4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x125fd0](0x125fd0.c) | \`FUN\_00125fd0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x125fe4](0x125fe4.c) | \`FUN\_00125fe4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126000](0x126000.c) | \`FUN\_00126000\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x12601c](0x12601c.c) | \`FUN\_0012601c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126030](0x126030.c) | \`FUN\_00126030\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x12604c](0x12604c.c) | \`FUN\_0012604c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126068](0x126068.c) | \`FUN\_00126068\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12607c](0x12607c.c) | \`FUN\_0012607c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126098](0x126098.c) | \`FUN\_00126098\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1260b4](0x1260b4.c) | \`FUN\_001260b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1260c8](0x1260c8.c) | \`FUN\_001260c8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1260e4](0x1260e4.c) | \`FUN\_001260e4\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126100](0x126100.c) | \`FUN\_00126100\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126114](0x126114.c) | \`FUN\_00126114\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126130](0x126130.c) | \`FUN\_00126130\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x12614c](0x12614c.c) | \`FUN\_0012614c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126160](0x126160.c) | \`FUN\_00126160\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x12617c](0x12617c.c) | \`FUN\_0012617c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126198](0x126198.c) | \`FUN\_00126198\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1261ac](0x1261ac.c) | \`FUN\_001261ac\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1261c8](0x1261c8.c) | \`FUN\_001261c8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1261e4](0x1261e4.c) | \`FUN\_001261e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1261f8](0x1261f8.c) | \`FUN\_001261f8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126214](0x126214.c) | \`FUN\_00126214\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126230](0x126230.c) | \`FUN\_00126230\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126244](0x126244.c) | \`FUN\_00126244\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x126260](0x126260.c) | \`FUN\_00126260\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x12627c](0x12627c.c) | \`FUN\_0012627c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126290](0x126290.c) | \`FUN\_00126290\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x1262ac](0x1262ac.c) | \`FUN\_001262ac\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x126328](0x126328.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_001262ac。 | 已注释 | — |
| [0x126344](0x126344.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x1263b8](0x1263b8.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1263d0](0x1263d0.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1263e8](0x1263e8.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x126410](0x126410.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x12644c](0x12644c.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x12648c](0x12648c.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1264dc](0x1264dc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x12656c](0x12656c.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1265a4](0x1265a4.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00122918。 | 已注释 | — |
| [0x1265c4](0x1265c4.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1265d8](0x1265d8.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1265ec](0x1265ec.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x126608](0x126608.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x126648](0x126648.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x12666c](0x12666c.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1266a4](0x1266a4.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x1266c8](0x1266c8.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x126710](0x126710.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x126730](0x126730.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x126750](0x126750.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x126770](0x126770.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x126790](0x126790.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x1267b0](0x1267b0.c) | \`mmi::easy::RpcEasyConnectState::RpcEasyConnectState\` | 构造 RpcEasyConnectState 对象。 | 已注释 | — |
| [0x1267cc](0x1267cc.c) | \`mmi::easy::RpcWifiLinkContent::RpcWifiLinkContent\` | 构造 RpcWifiLinkContent 对象。 | 已注释 | — |
| [0x1267f4](0x1267f4.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x12681c](0x12681c.c) | \`mmi::easy::EasyConnectRpcClientListener::EasyConnectRpcClientListener\` | 构造 EasyConnectRpcClientListener 对象。 | 已注释 | — |
| [0x126860](0x126860.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1268a8](0x1268a8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1268cc](0x1268cc.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1268f4](0x1268f4.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x126914](0x126914.c) | \`mmi::easy::EasyConnectRpcClientListener::onNotify\` | EasyConnectRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x1269bc](0x1269bc.c) | \`mmi::easy::IEasyConnectManager::IEasyConnectManager\` | 构造 IEasyConnectManager 对象。 | 已注释 | — |
| [0x1269e4](0x1269e4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x126a08](0x126a08.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x126a28](0x126a28.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x126a94](0x126a94.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x126ab4](0x126ab4.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x126ad8](0x126ad8.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x126af8](0x126af8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x126b1c](0x126b1c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x126b3c](0x126b3c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x126b60](0x126b60.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x126b80](0x126b80.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x126ba0](0x126ba0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x126bc0](0x126bc0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x126be4](0x126be4.c) | \`std::shared\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x126c04](0x126c04.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x126c28](0x126c28.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x126c48](0x126c48.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x126c6c](0x126c6c.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x126c8c](0x126c8c.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x126cb8](0x126cb8.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x126cd4](0x126cd4.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x126cf4](0x126cf4.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x126d18](0x126d18.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x126d38](0x126d38.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x126d90](0x126d90.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x126dc0](0x126dc0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x126de0](0x126de0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x126e08](0x126e08.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x126e20](0x126e20.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x126e40](0x126e40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x126e74](0x126e74.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x126ea8](0x126ea8.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x126ecc](0x126ecc.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x126f04](0x126f04.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x126f18](0x126f18.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x126f3c](0x126f3c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x126f84](0x126f84.c) | \`std::enable\_shared\_from\_this&lt;mmi::easy::EasyConnectManagerClient&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x126fa4](0x126fa4.c) | \`std::enable\_shared\_from\_this&lt;mmi::easy::EasyConnectManagerClient&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x126fc4](0x126fc4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x126fe4](0x126fe4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x127004](0x127004.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x127054](0x127054.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x127074](0x127074.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1270d4](0x1270d4.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1270f8](0x1270f8.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x127134](0x127134.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x127158](0x127158.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x127174](0x127174.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x1271a8](0x1271a8.c) | \`std::make\_shared&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectManagerClient\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x12720c](0x12720c.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x127248](0x127248.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x127270](0x127270.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x127290](0x127290.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1272b0](0x1272b0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x127320](0x127320.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x127370](0x127370.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x127394](0x127394.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x1273c8](0x1273c8.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12741c](0x12741c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x127440](0x127440.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12745c](0x12745c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x127484](0x127484.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x1274ac](0x1274ac.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x12751c](0x12751c.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x12758c](0x12758c.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 功能未能确认；可见对 wait 的调用。 | 未确认 | — |
| [0x1275b0](0x1275b0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x127614](0x127614.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x127630](0x127630.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x127660](0x127660.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x127684](0x127684.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1276d0](0x1276d0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x127700](0x127700.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x127724](0x127724.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12774c](0x12774c.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x127790](0x127790.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1277a8](0x1277a8.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1277dc](0x1277dc.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x127808](0x127808.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x127838](0x127838.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x12788c](0x12788c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1278cc](0x1278cc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x12790c](0x12790c.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::weak\_ptr&lt;mmi::easy::IEasyConnectObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x127934](0x127934.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x127968](0x127968.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x127998](0x127998.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x1279dc](0x1279dc.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x127a10](0x127a10.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x127a38](0x127a38.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x127a60](0x127a60.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x127a78](0x127a78.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x127a94](0x127a94.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x127b28](0x127b28.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x127b5c](0x127b5c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x127b80](0x127b80.c) | \`std::shared\_ptr&lt;mmi::easy::IEasyConnectManager&gt;::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x127bbc](0x127bbc.c) | \`std::make\_shared&lt;mmi::easy::EasyConnectManagerClient&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x127c10](0x127c10.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x127c4c](0x127c4c.c) | \`std::weak\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x127c74](0x127c74.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x127c8c](0x127c8c.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x127cd4](0x127cd4.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x127cf4](0x127cf4.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x127d2c](0x127d2c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x127d5c](0x127d5c.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x127d74](0x127d74.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x127dac](0x127dac.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x127e3c](0x127e3c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x127e64](0x127e64.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x127e90](0x127e90.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x127eb0](0x127eb0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x127ed0](0x127ed0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x127f20](0x127f20.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x127f34](0x127f34.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127f60](0x127f60.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x127f8c](0x127f8c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x127fcc](0x127fcc.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x128014](0x128014.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x128060](0x128060.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128074](0x128074.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1280b8](0x1280b8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1280d4](0x1280d4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x128118](0x128118.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128138](0x128138.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128158](0x128158.c) | \`std::forward&lt;mmi::easy::EasyConnectManagerClient\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12816c](0x12816c.c) | \`std::allocate\_shared&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1281b0](0x1281b0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1281c4](0x1281c4.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x128208](0x128208.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x128250](0x128250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x128264](0x128264.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x128278](0x128278.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x128298](0x128298.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1282c0](0x1282c0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x128310](0x128310.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x128328](0x128328.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x128360](0x128360.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x12839c](0x12839c.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x12843c](0x12843c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x128450](0x128450.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12847c](0x12847c.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1284c0](0x1284c0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1284e0](0x1284e0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128500](0x128500.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128530](0x128530.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12854c](0x12854c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x128564](0x128564.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x128580](0x128580.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128594](0x128594.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1285c4](0x1285c4.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x1285e4](0x1285e4.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x12860c](0x12860c.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x12862c](0x12862c.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x128728](0x128728.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12873c](0x12873c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x12876c](0x12876c.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x128828](0x128828.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x128844](0x128844.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 功能未能确认；可见对 unique\_lock、wait 的调用。 | 未确认 | — |
| [0x1288a0](0x1288a0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1288e4](0x1288e4.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x128900](0x128900.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x128960](0x128960.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x128984](0x128984.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x128998](0x128998.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x1289f8](0x1289f8.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x128a54](0x128a54.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x128a7c](0x128a7c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x128a90](0x128a90.c) | \`std::shared\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128ac0](0x128ac0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x128af0](0x128af0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x128b34](0x128b34.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x128b74](0x128b74.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x128c20](0x128c20.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x128c38](0x128c38.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x128c80](0x128c80.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x128cd4](0x128cd4.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128ce8](0x128ce8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x128d88](0x128d88.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x128da4](0x128da4.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128dd4](0x128dd4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128de8](0x128de8.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x128e44](0x128e44.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128e64](0x128e64.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128e84](0x128e84.c) | \`std::allocate\_shared&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128eb4](0x128eb4.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x128ef8](0x128ef8.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x128f38](0x128f38.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x128f74](0x128f74.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x128fc4](0x128fc4.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x128fe0](0x128fe0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129018](0x129018.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x12902c](0x12902c.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x12909c](0x12909c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1290b0](0x1290b0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1290c4](0x1290c4.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1290e8](0x1290e8.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x12910c](0x12910c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x129130](0x129130.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x12916c](0x12916c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x129188](0x129188.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1291c0](0x1291c0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1291e0](0x1291e0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12921c](0x12921c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129244](0x129244.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x1294f8](0x1294f8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12950c](0x12950c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129568](0x129568.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x129580](0x129580.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129594](0x129594.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1295e8](0x1295e8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x129628](0x129628.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12963c](0x12963c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x129650](0x129650.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12969c](0x12969c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1296b0](0x1296b0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12970c](0x12970c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12974c](0x12974c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x129788](0x129788.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x1297a0](0x1297a0.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1297b4](0x1297b4.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1297dc](0x1297dc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x129814](0x129814.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129844](0x129844.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12986c](0x12986c.c) | \`std::move&lt;mmi::easy::EasyConnectRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129880](0x129880.c) | \`std::swap&lt;mmi::easy::EasyConnectRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1298d4](0x1298d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1298e8](0x1298e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1298fc](0x1298fc.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12992c](0x12992c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x129944](0x129944.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129958](0x129958.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x129974](0x129974.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x129990](0x129990.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1299f0](0x1299f0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x129a3c](0x129a3c.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x129a6c](0x129a6c.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x129a8c](0x129a8c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x129ad0](0x129ad0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x129afc](0x129afc.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x129b38](0x129b38.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x129b68](0x129b68.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x129b84](0x129b84.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x129be0](0x129be0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x129c10](0x129c10.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129c24](0x129c24.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x129c84](0x129c84.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x129ce0](0x129ce0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x129d10](0x129d10.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、lambda 的调用。 | 未确认 | — |
| [0x129d5c](0x129d5c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x129da8](0x129da8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x129dc0](0x129dc0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129e2c](0x129e2c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x129e54](0x129e54.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x129e68](0x129e68.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x129eb0](0x129eb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129ed8](0x129ed8.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x129f20](0x129f20.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129f34](0x129f34.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x129f6c](0x129f6c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12a184](0x12a184.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x12a1bc](0x12a1bc.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a228](0x12a228.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12a23c](0x12a23c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12a250](0x12a250.c) | \`std::shared\_ptr&lt;mmi::easy::EasyConnectManagerClient&gt;::shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12a280](0x12a280.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a294](0x12a294.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a2f0](0x12a2f0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x12a334](0x12a334.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x12a398](0x12a398.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x12a3b8](0x12a3b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12a3e8](0x12a3e8.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x12a404](0x12a404.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x12a440](0x12a440.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x12a518](0x12a518.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12a540](0x12a540.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x12a58c](0x12a58c.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x12a6e4](0x12a6e4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12a70c](0x12a70c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12a734](0x12a734.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a754](0x12a754.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12a768](0x12a768.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12a798](0x12a798.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a7e0](0x12a7e0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x12a86c](0x12a86c.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x12a8b8](0x12a8b8.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a954](0x12a954.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a97c](0x12a97c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12a9ac](0x12a9ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12a9d4](0x12a9d4.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12aa08](0x12aa08.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12aa20](0x12aa20.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12aaa0](0x12aaa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12aab8](0x12aab8.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12aacc](0x12aacc.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12ab20](0x12ab20.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12ab34](0x12ab34.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12ab88](0x12ab88.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12ab9c](0x12ab9c.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12abf0](0x12abf0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12ac04](0x12ac04.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x12ac64](0x12ac64.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x12acc0](0x12acc0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x18\] 的值。 | 已注释 | — |
| [0x12acd8](0x12acd8.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x12ad5c](0x12ad5c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x12adac](0x12adac.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x12adc0](0x12adc0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x12ae60](0x12ae60.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12ae74](0x12ae74.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12aec8](0x12aec8.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x12af68](0x12af68.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12b004](0x12b004.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12b06c](0x12b06c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x12b0a4](0x12b0a4.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12b0b8](0x12b0b8.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12b120](0x12b120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12b144](0x12b144.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x12b16c](0x12b16c.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12b194](0x12b194.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12b1e0](0x12b1e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x12b2ac](0x12b2ac.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x12b2f0](0x12b2f0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12b328](0x12b328.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12b378](0x12b378.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x12b3bc](0x12b3bc.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12b43c](0x12b43c.c) | \`std::move&lt;mmi::easy::EasyConnectManagerClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12b450](0x12b450.c) | \`std::swap&lt;mmi::easy::EasyConnectManagerClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12b4a4](0x12b4a4.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x12b4c0](0x12b4c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12b4e4](0x12b4e4.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12b4f8](0x12b4f8.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x12b518](0x12b518.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b52c](0x12b52c.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x12b550](0x12b550.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x12b63c](0x12b63c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x12b678](0x12b678.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12b694](0x12b694.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x12b6ec](0x12b6ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12b700](0x12b700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12b724](0x12b724.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12b738](0x12b738.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x12b758](0x12b758.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x12b78c](0x12b78c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12b8b0](0x12b8b0.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12b8c8](0x12b8c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12b8e0](0x12b8e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12b904](0x12b904.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12b954](0x12b954.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12b980](0x12b980.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12ba90](0x12ba90.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12baa8](0x12baa8.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12babc](0x12babc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x12bba0](0x12bba0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12bbc0](0x12bbc0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x12bc0c](0x12bc0c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12bc20](0x12bc20.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12bc4c](0x12bc4c.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12bc60](0x12bc60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12bc98](0x12bc98.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12bcc0](0x12bcc0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12bed8](0x12bed8.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x12bf10](0x12bf10.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12bf24](0x12bf24.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12bf5c](0x12bf5c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12bf84](0x12bf84.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12c19c](0x12c19c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x12c1d4](0x12c1d4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12c2f8](0x12c2f8.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x12c318](0x12c318.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12c348](0x12c348.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12c3a4](0x12c3a4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c3c4](0x12c3c4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12c3f0](0x12c3f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12c418](0x12c418.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x12c43c](0x12c43c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12c46c](0x12c46c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12c57c](0x12c57c.c) | \`std::\_\_shared\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::easy::EasyConnectManagerClient,mmi::easy::EasyConnectManagerClient&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x12c5f0](0x12c5f0.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x12c60c](0x12c60c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12c634](0x12c634.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c648](0x12c648.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12c66c](0x12c66c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12c68c](0x12c68c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x12c6cc](0x12c6cc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12c714](0x12c714.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x12c734](0x12c734.c) | \`std::move&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12c748](0x12c748.c) | \`std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12c770](0x12c770.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x12c790](0x12c790.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x12c7b0](0x12c7b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12c864](0x12c864.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12c884](0x12c884.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c898](0x12c898.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x12c8e0](0x12c8e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12c904](0x12c904.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12c924](0x12c924.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x12c964](0x12c964.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12c9ac](0x12c9ac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x12c9cc](0x12c9cc.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12c9e0](0x12c9e0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12ca08](0x12ca08.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x12ca28](0x12ca28.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x12ca48](0x12ca48.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12cae8](0x12cae8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12cb08](0x12cb08.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x12cb38](0x12cb38.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12cb4c](0x12cb4c.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12cb6c](0x12cb6c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x12cbc0](0x12cbc0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12cbf0](0x12cbf0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12cc20](0x12cc20.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12cc50](0x12cc50.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12cc8c](0x12cc8c.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ccb4](0x12ccb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12cd00](0x12cd00.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12cd28](0x12cd28.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x12cdf4](0x12cdf4.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12ce18](0x12ce18.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x12ce5c](0x12ce5c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12ce94](0x12ce94.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x12cea8](0x12cea8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12cebc](0x12cebc.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12cf0c](0x12cf0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12cf34](0x12cf34.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12cf60](0x12cf60.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12cf9c](0x12cf9c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x12cfe0](0x12cfe0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12cff8](0x12cff8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12d044](0x12d044.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12d06c](0x12d06c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x12d138](0x12d138.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12d15c](0x12d15c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x12d1a0](0x12d1a0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12d1d8](0x12d1d8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x12d1ec](0x12d1ec.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12d200](0x12d200.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12d250](0x12d250.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12d278](0x12d278.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12d2a4](0x12d2a4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12d2e0](0x12d2e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x12d324](0x12d324.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12d33c](0x12d33c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12d3f0](0x12d3f0.c) | \`std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12d418](0x12d418.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12d494](0x12d494.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12d4a8](0x12d4a8.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x12d4d8](0x12d4d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12d4f4](0x12d4f4.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12d508](0x12d508.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12d558](0x12d558.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x12d57c](0x12d57c.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12d5b0](0x12d5b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12d5d4](0x12d5d4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12d5f4](0x12d5f4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x12d634](0x12d634.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12d67c](0x12d67c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x12d69c](0x12d69c.c) | \`std::move&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12d6b0](0x12d6b0.c) | \`std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12d6d8](0x12d6d8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x12d6f8](0x12d6f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x12d718](0x12d718.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12d7b8](0x12d7b8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12d7d8](0x12d7d8.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x12d7f0](0x12d7f0.c) | \`std::enable\_shared\_from\_this&lt;mmi::easy::EasyConnectManagerClient&gt;::\_M\_weak\_assign&lt;mmi::easy::EasyConnectManagerClient&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x12d820](0x12d820.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12d834](0x12d834.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12d880](0x12d880.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12d8c0](0x12d8c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12d8d4](0x12d8d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12d8e8](0x12d8e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12d910](0x12d910.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12d950](0x12d950.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12d980](0x12d980.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d994](0x12d994.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12d9ac](0x12d9ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x12d9d4](0x12d9d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x12d9f4](0x12d9f4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;&gt;::construct&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectManagerClient\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12da2c](0x12da2c.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x12da40](0x12da40.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12da94](0x12da94.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12daa8](0x12daa8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12dabc](0x12dabc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12dae4](0x12dae4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12db24](0x12db24.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12db54](0x12db54.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12db68](0x12db68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12db80](0x12db80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x12dba8](0x12dba8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x12dbc8](0x12dbc8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12dbf0](0x12dbf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x12dc20](0x12dc20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12dc34](0x12dc34.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12dc74](0x12dc74.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x12dcd0](0x12dcd0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12dcf8](0x12dcf8.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12dd2c](0x12dd2c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12dd5c](0x12dd5c.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12dd74](0x12dd74.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12dd94](0x12dd94.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12ddc0](0x12ddc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12dde8](0x12dde8.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x12de0c](0x12de0c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12de3c](0x12de3c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12de60](0x12de60.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12de88](0x12de88.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12deb8](0x12deb8.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12ded8](0x12ded8.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12df04](0x12df04.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12df2c](0x12df2c.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x12df50](0x12df50.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12df80](0x12df80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12dfa4](0x12dfa4.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12dfcc](0x12dfcc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12dffc](0x12dffc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12e034](0x12e034.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::IEasyConnectObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12e084](0x12e084.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12e098](0x12e098.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12e140](0x12e140.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e154](0x12e154.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e168](0x12e168.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12e190](0x12e190.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12e1d0](0x12e1d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12e200](0x12e200.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12e214](0x12e214.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e22c](0x12e22c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x12e254](0x12e254.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x12e274](0x12e274.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;::construct&lt;mmi::easy::EasyConnectManagerClient&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12e29c](0x12e29c.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x12e2f4](0x12e2f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12e344](0x12e344.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12e358](0x12e358.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12e37c](0x12e37c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x12e3a4](0x12e3a4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12e3c0](0x12e3c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::construct&lt;mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectManagerClient\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12e40c](0x12e40c.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x12e420](0x12e420.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x12e434](0x12e434.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12e468](0x12e468.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12e4c4](0x12e4c4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12e4d8](0x12e4d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12e4fc](0x12e4fc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x12e524](0x12e524.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12e540](0x12e540.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12e570](0x12e570.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12e598](0x12e598.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12e5d0](0x12e5d0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x12e5fc](0x12e5fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12e620](0x12e620.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12e63c](0x12e63c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12e650](0x12e650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12e6a0](0x12e6a0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x12e6c4](0x12e6c4.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12e6f8](0x12e6f8.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12e740](0x12e740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12e764](0x12e764.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12e780](0x12e780.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12e794](0x12e794.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12e7e4](0x12e7e4.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x12e808](0x12e808.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12e83c](0x12e83c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12e884](0x12e884.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12e8a8](0x12e8a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12e944](0x12e944.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x12e994](0x12e994.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x12e9c4](0x12e9c4.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x12e9ec](0x12e9ec.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12ea04](0x12ea04.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;,std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x12ea4c](0x12ea4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12eab0](0x12eab0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12eac4](0x12eac4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12eae8](0x12eae8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x12eb10](0x12eb10.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectManagerClient&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12eb2c](0x12eb2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::construct&lt;mmi::easy::EasyConnectManagerClient&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12eb8c](0x12eb8c.c) | \`std::\_\_weak\_ptr&lt;mmi::easy::EasyConnectManagerClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x12ebac](0x12ebac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12ebc0](0x12ebc0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12ebd4](0x12ebd4.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12ec38](0x12ec38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12ec50](0x12ec50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12ec64](0x12ec64.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x12ec84](0x12ec84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12ec9c](0x12ec9c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12ecc4](0x12ecc4.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12ed0c](0x12ed0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12ed20](0x12ed20.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12edc8](0x12edc8.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12eddc](0x12eddc.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x12edfc](0x12edfc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12ee10](0x12ee10.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12eeb8](0x12eeb8.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12eecc](0x12eecc.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x12eeec](0x12eeec.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12ef0c](0x12ef0c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x12ef64](0x12ef64.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::easy::IEasyConnectObserver&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x12ef7c](0x12ef7c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12efbc](0x12efbc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12efdc](0x12efdc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::easy::EasyConnectManagerClient&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12eff0](0x12eff0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x12f028](0x12f028.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x12f048](0x12f048.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12f094](0x12f094.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12f0a8](0x12f0a8.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12f0fc](0x12f0fc.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x12f12c](0x12f12c.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x12f154](0x12f154.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12f16c](0x12f16c.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x12f1b4](0x12f1b4.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x12f1e4](0x12f1e4.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x12f20c](0x12f20c.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12f224](0x12f224.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x12f26c](0x12f26c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12f280](0x12f280.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x12f2d0](0x12f2d0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12f308](0x12f308.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12f31c](0x12f31c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x12f33c](0x12f33c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x12f350](0x12f350.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12f384](0x12f384.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x12f39c](0x12f39c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12f3dc](0x12f3dc.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x12f3f4](0x12f3f4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12f434](0x12f434.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f45c](0x12f45c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x12f470](0x12f470.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12f4c8](0x12f4c8.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f4f4](0x12f4f4.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12f524](0x12f524.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f554](0x12f554.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x12f598](0x12f598.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x12f5f4](0x12f5f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12f634](0x12f634.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12f65c](0x12f65c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x12f6a0](0x12f6a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x12f6f8](0x12f6f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x12f740](0x12f740.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12f780](0x12f780.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12f7a8](0x12f7a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x12f7ec](0x12f7ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x12f844](0x12f844.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x12f88c](0x12f88c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12f8cc](0x12f8cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12f8f4](0x12f8f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x12f938](0x12f938.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x12f990](0x12f990.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x12f9d8](0x12f9d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectManagerClient,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x12f9f4](0x12f9f4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;&gt;::destroy&lt;mmi::easy::EasyConnectManagerClient&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12fa1c](0x12fa1c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x12fa38](0x12fa38.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12fa60](0x12fa60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::easy::EasyConnectRpcClientListener,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x12fa7c](0x12fa7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;&gt;::destroy&lt;mmi::easy::EasyConnectRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12faa4](0x12faa4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectManagerClient&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12fab8](0x12fab8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectManagerClient&gt;::destroy&lt;mmi::easy::EasyConnectManagerClient&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12faec](0x12faec.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12fb00](0x12fb00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12fb24](0x12fb24.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12fb38](0x12fb38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::easy::EasyConnectRpcClientListener&gt;::destroy&lt;mmi::easy::EasyConnectRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12fb50](0x12fb50.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x14d000](0x14d000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d008](0x14d008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d010](0x14d010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d018](0x14d018.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d020](0x14d020.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d028](0x14d028.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d030](0x14d030.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d038](0x14d038.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d040](0x14d040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d050](0x14d050.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d058](0x14d058.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d060](0x14d060.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d068](0x14d068.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d070](0x14d070.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d078](0x14d078.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d088](0x14d088.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d090](0x14d090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d098](0x14d098.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0a0](0x14d0a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0a8](0x14d0a8.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0b0](0x14d0b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0b8](0x14d0b8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0c0](0x14d0c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0c8](0x14d0c8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0d0](0x14d0d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0d8](0x14d0d8.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0e0](0x14d0e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d0e8](0x14d0e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d0f8](0x14d0f8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d100](0x14d100.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d108](0x14d108.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d110](0x14d110.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d118](0x14d118.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d120](0x14d120.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d128](0x14d128.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d130](0x14d130.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d138](0x14d138.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d140](0x14d140.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d148](0x14d148.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x14d150](0x14d150.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x14d158](0x14d158.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
