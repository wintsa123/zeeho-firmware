<!-- index_readmes.py -->

# libcfimumanager.so.1.0.0 · AArch64 · 798f5aa9ba55 函数索引

[上级组件](../README.md)

正文 1881 · 未确认 366 · 截断正文 75 · 无正文 1 · 外部符号 145 · 控制流预警 439

地址分段：[0x128d70–0x12e014](#range-0) · [0x12e03c–0x15b198](#range-1) · [0x15b1a0–0x15b288](#range-2)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x128d70](0x128d70.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x128d90](0x128d90.c) | \`FUN\_00128d90\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x128db0](0x128db0.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128dc0](0x128dc0.c) | \`&lt;EXTERNAL&gt;::htons\` | 将调用转发给外部函数 htons。 | 外部符号 | 调用约定未知 |
| [0x128dd0](0x128dd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x128de0](0x128de0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::construct&lt;mmi::imu::IMURpcListener,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x128df0](0x128df0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x128e00](0x128e00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x128e10](0x128e10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x128e20](0x128e20.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x128e30](0x128e30.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x128e40](0x128e40.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x128e50](0x128e50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x128e60](0x128e60.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x128e70](0x128e70.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x128e80](0x128e80.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128e90](0x128e90.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::\_M\_weak\_assign&lt;mmi::imu::IMUManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128ea0](0x128ea0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x128eb0](0x128eb0.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128ec0](0x128ec0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x128ed0](0x128ed0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x128ee0](0x128ee0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x128ef0](0x128ef0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::open\` | 将调用转发给外部函数 std::ofstream::open。 | 外部符号 | — |
| [0x128f00](0x128f00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x128f10](0x128f10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x128f20](0x128f20.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128f30](0x128f30.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x128f40](0x128f40.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x128f50](0x128f50.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128f60](0x128f60.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x128f70](0x128f70.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x128f80](0x128f80.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x128f90](0x128f90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x128fa0](0x128fa0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::unregisterProperty。 | 外部符号 | 调用约定未知 |
| [0x128fb0](0x128fb0.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128fc0](0x128fc0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x128fd0](0x128fd0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128fe0](0x128fe0.c) | \`mmi::imu::IMURpcListener::\~IMURpcListener\` | 析构 IMURpcListener 对象。 | 已注释 | — |
| [0x128ff0](0x128ff0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x129000](0x129000.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x129010](0x129010.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x129020](0x129020.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x129030](0x129030.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x129040](0x129040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x129050](0x129050.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129060](0x129060.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129070](0x129070.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129080](0x129080.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x129090](0x129090.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1290a0](0x1290a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1290b0](0x1290b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMURpcListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1290c0](0x1290c0.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1290d0](0x1290d0.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x1290e0](0x1290e0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1290f0](0x1290f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x129100](0x129100.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x129110](0x129110.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129120](0x129120.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129130](0x129130.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129140](0x129140.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x129150](0x129150.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x129160](0x129160.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129170](0x129170.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x129180](0x129180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x129190](0x129190.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1291a0](0x1291a0.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1291b0](0x1291b0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1291c0](0x1291c0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1291d0](0x1291d0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x1291e0](0x1291e0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1291f0](0x1291f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x129200](0x129200.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x129210](0x129210.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129220](0x129220.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129230](0x129230.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x129240](0x129240.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；本地入口关联外部符号 mmi::utils::BaseService::\~BaseService。 | 外部符号 | — |
| [0x129250](0x129250.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129260](0x129260.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x129270](0x129270.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129280](0x129280.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x129290](0x129290.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1292a0](0x1292a0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1292b0](0x1292b0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1292c0](0x1292c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1292d0](0x1292d0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1292e0](0x1292e0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1292f0](0x1292f0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x129300](0x129300.c) | \`std::\_\_throw\_bad\_weak\_ptr\` | 将调用转交给 \_\_throw\_bad\_weak\_ptr，不传入参数。 | 已注释 | 调用约定未知 |
| [0x129310](0x129310.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129320](0x129320.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129330](0x129330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x129340](0x129340.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x129350](0x129350.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x129360](0x129360.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x129370](0x129370.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x129380](0x129380.c) | \`mmi::imu::IMUManagerService::notifyImuCalStatus\` | IMUManagerService：通知 ImuCalStatus。 | 已注释 | — |
| [0x129390](0x129390.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x1293a0](0x1293a0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1293b0](0x1293b0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1293c0](0x1293c0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1293d0](0x1293d0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1293e0](0x1293e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1293f0](0x1293f0.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x129400](0x129400.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129410](0x129410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x129420](0x129420.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129430](0x129430.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x129440](0x129440.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x129450](0x129450.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x129460](0x129460.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129470](0x129470.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129480](0x129480.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129490](0x129490.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1294a0](0x1294a0.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x1294b0](0x1294b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1294c0](0x1294c0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1294d0](0x1294d0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1294e0](0x1294e0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1294f0](0x1294f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x129500](0x129500.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x129510](0x129510.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x129520](0x129520.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x129530](0x129530.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x129540](0x129540.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x129550](0x129550.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x129560](0x129560.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129570](0x129570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129580](0x129580.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x129590](0x129590.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1295a0](0x1295a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1295b0](0x1295b0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1295c0](0x1295c0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1295d0](0x1295d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1295e0](0x1295e0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x1295f0](0x1295f0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x129600](0x129600.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129610](0x129610.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129620](0x129620.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x129630](0x129630.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x129640](0x129640.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x129650](0x129650.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129660](0x129660.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x129670](0x129670.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129680](0x129680.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMUManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x129690](0x129690.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1296a0](0x1296a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;::construct&lt;mmi::imu::IMUManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1296b0](0x1296b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1296c0](0x1296c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x1296d0](0x1296d0.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1296e0](0x1296e0.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1296f0](0x1296f0.c) | \`std::move&lt;std::allocator&lt;mmi::imu::IMUManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129700](0x129700.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129710](0x129710.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x129720](0x129720.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x129730](0x129730.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x129740](0x129740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x129750](0x129750.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x129760](0x129760.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x129770](0x129770.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129780](0x129780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129790](0x129790.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x1297a0](0x1297a0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1297b0](0x1297b0.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1297c0](0x1297c0.c) | \`std::shared\_ptr&lt;mmi::imu::IMURpcListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1297d0](0x1297d0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x1297e0](0x1297e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1297f0](0x1297f0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x129800](0x129800.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129810](0x129810.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x129820](0x129820.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x129830](0x129830.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x129840](0x129840.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x129850](0x129850.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x129860](0x129860.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129870](0x129870.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x129880](0x129880.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x129890](0x129890.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMURpcListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1298a0](0x1298a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1298b0](0x1298b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x1298c0](0x1298c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1298d0](0x1298d0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x1298e0](0x1298e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1298f0](0x1298f0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x129900](0x129900.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x129910](0x129910.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x129920](0x129920.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x129930](0x129930.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x129940](0x129940.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x129950](0x129950.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129960](0x129960.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129970](0x129970.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x129980](0x129980.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129990](0x129990.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMUManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1299a0](0x1299a0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1299b0](0x1299b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x1299c0](0x1299c0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x1299d0](0x1299d0.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1299e0](0x1299e0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x1299f0](0x1299f0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x129a00](0x129a00.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x129a10](0x129a10.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x129a20](0x129a20.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x129a30](0x129a30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x129a40](0x129a40.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x129a50](0x129a50.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129a60](0x129a60.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x129a70](0x129a70.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129a80](0x129a80.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x129a90](0x129a90.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x129aa0](0x129aa0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x129ab0](0x129ab0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x129ac0](0x129ac0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x129ad0](0x129ad0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x129ae0](0x129ae0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x129af0](0x129af0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x129b00](0x129b00.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129b10](0x129b10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x129b20](0x129b20.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x129b30](0x129b30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129b40](0x129b40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x129b50](0x129b50.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129b60](0x129b60.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x129b70](0x129b70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x129b80](0x129b80.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x129b90](0x129b90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129ba0](0x129ba0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x129bb0](0x129bb0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMUManager&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x129bc0](0x129bc0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x129bd0](0x129bd0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x129be0](0x129be0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x129bf0](0x129bf0.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x129c00](0x129c00.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129c10](0x129c10.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x129c20](0x129c20.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x129c30](0x129c30.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129c40](0x129c40.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::construct&lt;unsigned\_char,unsigned\_char\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x129c50](0x129c50.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x129c60](0x129c60.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x129c70](0x129c70.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x129c80](0x129c80.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x129c90](0x129c90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x129ca0](0x129ca0.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x129cb0](0x129cb0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x129cc0](0x129cc0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x129cd0](0x129cd0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129ce0](0x129ce0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129cf0](0x129cf0.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x129d00](0x129d00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x129d10](0x129d10.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x129d20](0x129d20.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x129d30](0x129d30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x129d40](0x129d40.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x129d50](0x129d50.c) | \`std::exception::exception\` | 构造 exception 对象。 | 已注释 | — |
| [0x129d60](0x129d60.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x129d70](0x129d70.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129d80](0x129d80.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129d90](0x129d90.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x129da0](0x129da0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x129db0](0x129db0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::destroy&lt;mmi::imu::IMURpcListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x129dc0](0x129dc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::destroy&lt;unsigned\_char&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129dd0](0x129dd0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129de0](0x129de0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x129df0](0x129df0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;::destroy&lt;mmi::imu::IMUManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129e00](0x129e00.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x129e10](0x129e10.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129e20](0x129e20.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x129e30](0x129e30.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr&lt;mmi::imu::IIMUManager&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x129e40](0x129e40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x129e50](0x129e50.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x129e60](0x129e60.c) | \`std::shared\_ptr&lt;mmi::imu::IMURpcListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x129e70](0x129e70.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x129e80](0x129e80.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129e90](0x129e90.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x129ea0](0x129ea0.c) | \`std::fpos::operator.cast.to.long\` | 调用 operator\_cast\_to\_long 并返回其结果。 | 已注释 | — |
| [0x129eb0](0x129eb0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x129ec0](0x129ec0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x129ed0](0x129ed0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x129ee0](0x129ee0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x129ef0](0x129ef0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x129f00](0x129f00.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x129f10](0x129f10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x129f20](0x129f20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129f30](0x129f30.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x129f40](0x129f40.c) | \`mmi::imu::IMUManager::IMUManager\` | 构造 IMUManager 对象。 | 已注释 | — |
| [0x129f50](0x129f50.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129f60](0x129f60.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x129f70](0x129f70.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x129f80](0x129f80.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x129f90](0x129f90.c) | \`std::make\_shared&lt;mmi::imu::IMUManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x129fa0](0x129fa0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129fb0](0x129fb0.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x129fc0](0x129fc0.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129fd0](0x129fd0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x129fe0](0x129fe0.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129ff0](0x129ff0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a000](0x12a000.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a010](0x12a010.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12a020](0x12a020.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x12a030](0x12a030.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12a040](0x12a040.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x12a050](0x12a050.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12a060](0x12a060.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_realloc\_insert&lt;unsigned\_char\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12a070](0x12a070.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12a080](0x12a080.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12a090](0x12a090.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x12a0a0](0x12a0a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x12a0b0](0x12a0b0.c) | \`mmi::imu::IMUManagerService::handleImuPayload\` | IMUManagerService：处理 ImuPayload。 | 已注释 | — |
| [0x12a0c0](0x12a0c0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a0d0](0x12a0d0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x12a0e0](0x12a0e0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12a0f0](0x12a0f0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x12a100](0x12a100.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a110](0x12a110.c) | \`mmi::imu::IIMUManager::IIMUManager\` | 构造 IIMUManager 对象。 | 已注释 | — |
| [0x12a120](0x12a120.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x12a130](0x12a130.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12a140](0x12a140.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x12a150](0x12a150.c) | \`&lt;EXTERNAL&gt;::std::ostream::flush\` | 将调用转发给外部函数 std::ostream::flush。 | 外部符号 | 调用约定未知 |
| [0x12a160](0x12a160.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x12a170](0x12a170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a180](0x12a180.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12a190](0x12a190.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a1a0](0x12a1a0.c) | \`mmi::imu::IMUManager::initListeners\` | IMUManager：初始化 Listeners。 | 已注释 | — |
| [0x12a1b0](0x12a1b0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12a1c0](0x12a1c0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x12a1d0](0x12a1d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x12a1e0](0x12a1e0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x12a1f0](0x12a1f0.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x12a200](0x12a200.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x12a210](0x12a210.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12a220](0x12a220.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12a230](0x12a230.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a240](0x12a240.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x12a250](0x12a250.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12a260](0x12a260.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a270](0x12a270.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x12a280](0x12a280.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x12a290](0x12a290.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12a2a0](0x12a2a0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a2b0](0x12a2b0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x12a2c0](0x12a2c0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x12a2d0](0x12a2d0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12a2e0](0x12a2e0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a2f0](0x12a2f0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x12a300](0x12a300.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a310](0x12a310.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12a320](0x12a320.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x12a330](0x12a330.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x12a340](0x12a340.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12a350](0x12a350.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12a360](0x12a360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12a370](0x12a370.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12a380](0x12a380.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x12a390](0x12a390.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12a3a0](0x12a3a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12a3b0](0x12a3b0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 将调用转发给外部函数 std::ofstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x12a3c0](0x12a3c0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x12a3d0](0x12a3d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12a3e0](0x12a3e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a3f0](0x12a3f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12a400](0x12a400.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12a410](0x12a410.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x12a420](0x12a420.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12a430](0x12a430.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x12a440](0x12a440.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::registerProperty。 | 外部符号 | 调用约定未知 |
| [0x12a450](0x12a450.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12a460](0x12a460.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::construct&lt;mmi::imu::IMUManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12a470](0x12a470.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x12a480](0x12a480.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12a490](0x12a490.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12a4a0](0x12a4a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::imu::IMURpcListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a4b0](0x12a4b0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x12a4c0](0x12a4c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12a4d0](0x12a4d0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a4e0](0x12a4e0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a4f0](0x12a4f0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x12a500](0x12a500.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12a510](0x12a510.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a520](0x12a520.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a530](0x12a530.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a540](0x12a540.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x12a550](0x12a550.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x12a560](0x12a560.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x12a570](0x12a570.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x12a580](0x12a580.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12a590](0x12a590.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a5a0](0x12a5a0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a5b0](0x12a5b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12a5c0](0x12a5c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x12a5d0](0x12a5d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a5e0](0x12a5e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12a5f0](0x12a5f0.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12a600](0x12a600.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x12a610](0x12a610.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a620](0x12a620.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 将调用转发给外部函数 mmi::mmi\_strerror。 | 外部符号 | — |
| [0x12a630](0x12a630.c) | \`&lt;EXTERNAL&gt;::std::ostream::tellp\` | 将调用转发给外部函数 std::ostream::tellp。 | 外部符号 | 调用约定未知 |
| [0x12a640](0x12a640.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x12a650](0x12a650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12a660](0x12a660.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x12a670](0x12a670.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12a680](0x12a680.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x12a690](0x12a690.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a6a0](0x12a6a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x12a6b0](0x12a6b0.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a6c0](0x12a6c0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12a6d0](0x12a6d0.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12a6e0](0x12a6e0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a6f0](0x12a6f0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x12a700](0x12a700.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x12a710](0x12a710.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x12a720](0x12a720.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12a730](0x12a730.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a740](0x12a740.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a750](0x12a750.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12a760](0x12a760.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x12a770](0x12a770.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x12a780](0x12a780.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12a790](0x12a790.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::empty\` | vector：判断是否为空。 | 已注释 | — |
| [0x12a7a0](0x12a7a0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12a7b0](0x12a7b0.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a7c0](0x12a7c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 将调用转发给外部函数 mmi::utils::BaseService::start。 | 外部符号 | 调用约定未知 |
| [0x12a7d0](0x12a7d0.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x12a7e0](0x12a7e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12a7f0](0x12a7f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12a800](0x12a800.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x12a810](0x12a810.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a820](0x12a820.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a830](0x12a830.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12a840](0x12a840.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x12a850](0x12a850.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x12a860](0x12a860.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a870](0x12a870.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x12a880](0x12a880.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a890](0x12a890.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x12a8a0](0x12a8a0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12a8b0](0x12a8b0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x12a8c0](0x12a8c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a8d0](0x12a8d0.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x12a8e0](0x12a8e0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a8f0](0x12a8f0.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x12a900](0x12a900.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12a910](0x12a910.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12a920](0x12a920.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x12a930](0x12a930.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12a940](0x12a940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12a950](0x12a950.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12a960](0x12a960.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12a970](0x12a970.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x12a980](0x12a980.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x12a990](0x12a990.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x12a9a0](0x12a9a0.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12a9b0](0x12a9b0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x12a9c0](0x12a9c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x12a9d0](0x12a9d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x12a9e0](0x12a9e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a9f0](0x12a9f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12aa00](0x12aa00.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12aa10](0x12aa10.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12aa20](0x12aa20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x12aa30](0x12aa30.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x12aa40](0x12aa40.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12aa50](0x12aa50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12aa60](0x12aa60.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12aa70](0x12aa70.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x12aa80](0x12aa80.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12aa90](0x12aa90.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x12aaa0](0x12aaa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12aab0](0x12aab0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x12aac0](0x12aac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12aad0](0x12aad0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12aae0](0x12aae0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x12aaf0](0x12aaf0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12ab00](0x12ab00.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClients\` | 将调用转发给外部函数 mmi::utils::BaseService::notifyClients。 | 外部符号 | — |
| [0x12ab10](0x12ab10.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12ab20](0x12ab20.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x12ab30](0x12ab30.c) | \`std::move&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12ab40](0x12ab40.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12ab50](0x12ab50.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x12ab60](0x12ab60.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x12ab70](0x12ab70.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x12ab80](0x12ab80.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 将调用转发给外部函数 inet\_pton。 | 外部符号 | 调用约定未知 |
| [0x12ab90](0x12ab90.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12aba0](0x12aba0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12abb0](0x12abb0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12abc0](0x12abc0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12abd0](0x12abd0.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12abe0](0x12abe0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12abf0](0x12abf0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMURpcListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12ac00](0x12ac00.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x12ac10](0x12ac10.c) | \`mmi::imu::IMUManagerService::\~IMUManagerService\` | 析构 IMUManagerService 对象。 | 已注释 | — |
| [0x12ac20](0x12ac20.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ac30](0x12ac30.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12ac40](0x12ac40.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12ac50](0x12ac50.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x12ac60](0x12ac60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12ac70](0x12ac70.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x12ac80](0x12ac80.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x12ac90](0x12ac90.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12aca0](0x12aca0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x12acb0](0x12acb0.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12acc0](0x12acc0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12acd0](0x12acd0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x12ace0](0x12ace0.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x12acf0](0x12acf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12ad00](0x12ad00.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x12ad10](0x12ad10.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x12ad20](0x12ad20.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x12ad30](0x12ad30.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12ad40](0x12ad40.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12ad50](0x12ad50.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12ad60](0x12ad60.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x12ad70](0x12ad70.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x12ad80](0x12ad80.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x12ad90](0x12ad90.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x12ada0](0x12ada0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x12adb0](0x12adb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12adc0](0x12adc0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::replyClientExt\` | 将调用转发给外部函数 mmi::utils::BaseService::replyClientExt。 | 外部符号 | — |
| [0x12add0](0x12add0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x12ade0](0x12ade0.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12adf0](0x12adf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::construct&lt;unsigned\_char,unsigned\_char\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12ae00](0x12ae00.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x12ae10](0x12ae10.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12ae20](0x12ae20.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x12ae30](0x12ae30.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ae40](0x12ae40.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12ae50](0x12ae50.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ae60](0x12ae60.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ae70](0x12ae70.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x12ae80](0x12ae80.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ae90](0x12ae90.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::imu::IMUManager,mmi::imu::IMUManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12aea0](0x12aea0.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x12aeb0](0x12aeb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12aec0](0x12aec0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12aed0](0x12aed0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x12aee0](0x12aee0.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x12aef0](0x12aef0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12af00](0x12af00.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12af10](0x12af10.c) | \`std::bad\_weak\_ptr::bad\_weak\_ptr\` | 构造 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x12af20](0x12af20.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12af30](0x12af30.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x12af40](0x12af40.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12af50](0x12af50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12af60](0x12af60.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12af70](0x12af70.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12af80](0x12af80.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12af90](0x12af90.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x12afa0](0x12afa0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x12afb0](0x12afb0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x12afc0](0x12afc0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x12afd0](0x12afd0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x12afe0](0x12afe0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x12aff0](0x12aff0.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b000](0x12b000.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b010](0x12b010.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12b020](0x12b020.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x12b030](0x12b030.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x12b040](0x12b040.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12b050](0x12b050.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x12b060](0x12b060.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b070](0x12b070.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12b080](0x12b080.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12b090](0x12b090.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12b0a0](0x12b0a0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12b0b0](0x12b0b0.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b0c0](0x12b0c0.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x12b0d0](0x12b0d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12b0e0](0x12b0e0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12b0f0](0x12b0f0.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x12b100](0x12b100.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x12b110](0x12b110.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMUManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12b120](0x12b120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12b130](0x12b130.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x12b140](0x12b140.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12b150](0x12b150.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::weak\_ptr&lt;mmi::imu::IIMUObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12b160](0x12b160.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x12b170](0x12b170.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x12b180](0x12b180.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x12b190](0x12b190.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12b1a0](0x12b1a0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x12b1b0](0x12b1b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12b1c0](0x12b1c0.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x12b1d0](0x12b1d0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12b1e0](0x12b1e0.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x12b1f0](0x12b1f0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12b200](0x12b200.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12b210](0x12b210.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClient\` | 将调用转发给外部函数 mmi::utils::BaseService::notifyClient。 | 外部符号 | — |
| [0x12b220](0x12b220.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12b230](0x12b230.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12b240](0x12b240.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x12b250](0x12b250.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::setProperty。 | 外部符号 | — |
| [0x12b260](0x12b260.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12b270](0x12b270.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x12b280](0x12b280.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x12b290](0x12b290.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x12b2a0](0x12b2a0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b2b0](0x12b2b0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12b2c0](0x12b2c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12b2d0](0x12b2d0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x12b2e0](0x12b2e0.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x12b2f0](0x12b2f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12b300](0x12b300.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12b310](0x12b310.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x12b320](0x12b320.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12b330](0x12b330.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b340](0x12b340.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x12b350](0x12b350.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x12b360](0x12b360.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12b370](0x12b370.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x12b380](0x12b380.c) | \`std::move&lt;mmi::imu::IIMUManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12b390](0x12b390.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12b3a0](0x12b3a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12b3b0](0x12b3b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12b3c0](0x12b3c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12b3d0](0x12b3d0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::imu::IMURpcListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12b3e0](0x12b3e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12b3f0](0x12b3f0.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b400](0x12b400.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12b410](0x12b410.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x12b420](0x12b420.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12b430](0x12b430.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x12b440](0x12b440.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12b450](0x12b450.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12b460](0x12b460.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12b470](0x12b470.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x12b480](0x12b480.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x12b490](0x12b490.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x12b4a0](0x12b4a0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x12b4b0](0x12b4b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12b4c0](0x12b4c0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12b4d0](0x12b4d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12b4e0](0x12b4e0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12b4f0](0x12b4f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\` | 将调用转交给 \_M\_add\_ref\_lock。 | 已注释 | — |
| [0x12b500](0x12b500.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12b510](0x12b510.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12b520](0x12b520.c) | \`std::forward&lt;unsigned\_char\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12b530](0x12b530.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12b540](0x12b540.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x12b550](0x12b550.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x12b560](0x12b560.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12b570](0x12b570.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x12b580](0x12b580.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x12b590](0x12b590.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b5a0](0x12b5a0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x12b5b0](0x12b5b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12b5c0](0x12b5c0.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x12b5d0](0x12b5d0.c) | \`mmi::imu::IMUManager::\~IMUManager\` | 析构 IMUManager 对象。 | 已注释 | — |
| [0x12b5e0](0x12b5e0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x12b5f0](0x12b5f0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x12b600](0x12b600.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12b610](0x12b610.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12b620](0x12b620.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12b630](0x12b630.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12b640](0x12b640.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12b650](0x12b650.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x12b660](0x12b660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12b670](0x12b670.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12b680](0x12b680.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12b690](0x12b690.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x12b6a0](0x12b6a0.c) | \`mmi::imu::IMUManager::onRpcNotify\` | IMUManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x12b6b0](0x12b6b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12b6c0](0x12b6c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x12b6d0](0x12b6d0.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x12b6e0](0x12b6e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12b6f0](0x12b6f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x12b700](0x12b700.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x12b710](0x12b710.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12b720](0x12b720.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMURpcListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x12b730](0x12b730.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12b740](0x12b740.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x12b750](0x12b750.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12b760](0x12b760.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12b770](0x12b770.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x12b780](0x12b780.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x12b790](0x12b790.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x12b7a0](0x12b7a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12b7b0](0x12b7b0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12b7c0](0x12b7c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12b7d0](0x12b7d0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12b7e0](0x12b7e0.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x12b7f0](0x12b7f0.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12b800](0x12b800.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x12b810](0x12b810.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12b820](0x12b820.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12b830](0x12b830.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12b840](0x12b840.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12b850](0x12b850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12b860](0x12b860.c) | \`std::swap&lt;mmi::imu::IIMUManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12b870](0x12b870.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x12b880](0x12b880.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12b890](0x12b890.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12b8a0](0x12b8a0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12b8b0](0x12b8b0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12b8c0](0x12b8c0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12b8d0](0x12b8d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12b8e0](0x12b8e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12b8f0](0x12b8f0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b900](0x12b900.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 将调用转发给外部函数 std::ofstream::close。 | 外部符号 | 调用约定未知 |
| [0x12b910](0x12b910.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12b920](0x12b920.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b930](0x12b930.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x12b940](0x12b940.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x12b950](0x12b950.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12b960](0x12b960.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x12b970](0x12b970.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x12b980](0x12b980.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12b990](0x12b990.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x12b9a0](0x12b9a0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x12b9b0](0x12b9b0.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12b9c0](0x12b9c0.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::shared\_from\_this\` | 获取与当前对象共享所有权的指针。 | 已注释 | — |
| [0x12b9d0](0x12b9d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12b9e0](0x12b9e0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x12b9f0](0x12b9f0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12ba00](0x12ba00.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12ba10](0x12ba10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12ba20](0x12ba20.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12ba30](0x12ba30.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12ba40](0x12ba40.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x12ba50](0x12ba50.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x12ba60](0x12ba60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x12ba70](0x12ba70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12ba80](0x12ba80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12ba90](0x12ba90.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x12baa0](0x12baa0.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x12bab0](0x12bab0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12bac0](0x12bac0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；本地入口关联外部符号 std::ofstream::\~ofstream。 | 外部符号 | — |
| [0x12bad0](0x12bad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12bae0](0x12bae0.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12baf0](0x12baf0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12bb00](0x12bb00.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12bb10](0x12bb10.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12bb20](0x12bb20.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12bb30](0x12bb30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::destroy&lt;unsigned\_char&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12bb40](0x12bb40.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x12bb50](0x12bb50.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12bb60](0x12bb60.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x12bb70](0x12bb70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12bb80](0x12bb80.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x12bb90](0x12bb90.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x12bba0](0x12bba0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12bbb0](0x12bbb0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12bbc0](0x12bbc0.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12bbd0](0x12bbd0.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12bbe0](0x12bbe0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12bbf0](0x12bbf0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x12bc00](0x12bc00.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12bc10](0x12bc10.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x12bc20](0x12bc20.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12bc30](0x12bc30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12bc40](0x12bc40.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12bc50](0x12bc50.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12bc60](0x12bc60.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 将调用转发给外部函数 mmi::utils::BaseService::BaseService。 | 外部符号 | — |
| [0x12bc70](0x12bc70.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12bc80](0x12bc80.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x12bc90](0x12bc90.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12bca0](0x12bca0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12bcb0](0x12bcb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12bcc0](0x12bcc0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12bcd0](0x12bcd0.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12bce0](0x12bce0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x12bcf0](0x12bcf0.c) | \`mmi::imu::IMUManagerService::stop\` | 将调用转交给 stop。 | 已注释 | — |
| [0x12bd00](0x12bd00.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12bd10](0x12bd10.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12bd20](0x12bd20.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;&gt;::construct&lt;mmi::imu::IMURpcListener,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12bd30](0x12bd30.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x12bd40](0x12bd40.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12bd50](0x12bd50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12bd60](0x12bd60.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12bd70](0x12bd70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12bd80](0x12bd80.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x12bd90](0x12bd90.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x12bda0](0x12bda0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12bdb0](0x12bdb0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMUManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12bdc0](0x12bdc0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12bdd0](0x12bdd0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12bde0](0x12bde0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12bdf0](0x12bdf0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x12be00](0x12be00.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x12be10](0x12be10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12be20](0x12be20.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12be30](0x12be30.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12be40](0x12be40.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x12be50](0x12be50.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x12be60](0x12be60.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMURpcListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12be70](0x12be70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12be80](0x12be80.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x12be90](0x12be90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12bea0](0x12bea0.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x12beb0](0x12beb0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12bec0](0x12bec0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12bed0](0x12bed0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 将调用转交给 \_M\_remove\_bucket\_begin。 | 已注释 | — |
| [0x12bee0](0x12bee0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x12bef0](0x12bef0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x12bf00](0x12bf00.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12bf10](0x12bf10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12bf20](0x12bf20.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x12bf30](0x12bf30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12bf40](0x12bf40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12bf50](0x12bf50.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x12bf60](0x12bf60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12bf70](0x12bf70.c) | \`mmi::imu::IMURpcListener::IMURpcListener\` | 构造 IMURpcListener 对象。 | 已注释 | — |
| [0x12bf80](0x12bf80.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12bf90](0x12bf90.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12bfa0](0x12bfa0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x12bfb0](0x12bfb0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x12bfc0](0x12bfc0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12bfd0](0x12bfd0.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12bfe0](0x12bfe0.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x12bff0](0x12bff0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12c000](0x12c000.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12c010](0x12c010.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x12c020](0x12c020.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x12c030](0x12c030.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x12c040](0x12c040.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x12c050](0x12c050.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c060](0x12c060.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x12c070](0x12c070.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 将调用转交给 \_M\_range\_check。 | 已注释 | — |
| [0x12c080](0x12c080.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12c090](0x12c090.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12c0a0](0x12c0a0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c0b0](0x12c0b0.c) | \`std::allocate\_shared&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c0c0](0x12c0c0.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12c0d0](0x12c0d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12c0e0](0x12c0e0.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x12c0f0](0x12c0f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12c100](0x12c100.c) | \`std::make\_shared&lt;mmi::imu::IMURpcListener,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x12c110](0x12c110.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12c120](0x12c120.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12c130](0x12c130.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12c140](0x12c140.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12c150](0x12c150.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12c160](0x12c160.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x12c170](0x12c170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12c180](0x12c180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c190](0x12c190.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::weak\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12c1a0](0x12c1a0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12c1b0](0x12c1b0.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x12c1c0](0x12c1c0.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12c1d0](0x12c1d0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 将调用转发给外部函数 std::ofstream::ofstream。 | 外部符号 | — |
| [0x12c1e0](0x12c1e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::destroy&lt;mmi::imu::IMUManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12c1f0](0x12c1f0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12c200](0x12c200.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x12c210](0x12c210.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x12c220](0x12c220.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c230](0x12c230.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x12c240](0x12c240.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x12c250](0x12c250.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c260](0x12c260.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12c270](0x12c270.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12c280](0x12c280.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x12c290](0x12c290.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x12c2a0](0x12c2a0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12c2b0](0x12c2b0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12c2c0](0x12c2c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c2d0](0x12c2d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x12c2e0](0x12c2e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x12c2f0](0x12c2f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12c300](0x12c300.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c310](0x12c310.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12c320](0x12c320.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x12c330](0x12c330.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x12c340](0x12c340.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c350](0x12c350.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c360](0x12c360.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12c370](0x12c370.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12c380](0x12c380.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c390](0x12c390.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c3a0](0x12c3a0.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12c3b0](0x12c3b0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x12c3c0](0x12c3c0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x12c3d0](0x12c3d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12c3e0](0x12c3e0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x12c3f0](0x12c3f0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x12c400](0x12c400.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x12c410](0x12c410.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x12c420](0x12c420.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x12c430](0x12c430.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12c440](0x12c440.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12c450](0x12c450.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12c460](0x12c460.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x12c470](0x12c470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12c480](0x12c480.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x12c490](0x12c490.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x12c4a0](0x12c4a0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::imu::IMURpcListener,mmi::imu::IMURpcListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12c4b0](0x12c4b0.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x12c4c0](0x12c4c0.c) | \`&lt;EXTERNAL&gt;::sendto\` | 将调用转发给外部函数 sendto。 | 外部符号 | 调用约定未知 |
| [0x12c4d0](0x12c4d0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x12c4e0](0x12c4e0.c) | \`std::operator\|\` | 功能未能确认。 | 未确认 | — |
| [0x12c4f0](0x12c4f0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12c500](0x12c500.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x12c510](0x12c510.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12c520](0x12c520.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c530](0x12c530.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c540](0x12c540.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c550](0x12c550.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c560](0x12c560.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12c570](0x12c570.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12c580](0x12c580.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x12c590](0x12c590.c) | \`std::allocate\_shared&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c5a0](0x12c5a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x12c5b0](0x12c5b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 将调用转发给外部函数 mmi::utils::BaseService::initRpcServer。 | 外部符号 | 调用约定未知 |
| [0x12c5c0](0x12c5c0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12c5d0](0x12c5d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x12c5e0](0x12c5e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x12c5f0](0x12c5f0.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12c600](0x12c600.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12c610](0x12c610.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12c620](0x12c620.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12c630](0x12c630.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12c640](0x12c640.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x12c650](0x12c650.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x12c660](0x12c660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12c670](0x12c670.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x12c680](0x12c680.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12c690](0x12c690.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12c6a0](0x12c6a0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12c6b0](0x12c6b0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x12c6c0](0x12c6c0.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c6d0](0x12c6d0.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12c6e0](0x12c6e0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x12c6f0](0x12c6f0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x12c700](0x12c700.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x12c710](0x12c710.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x12c720](0x12c720.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c730](0x12c730.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;&gt;::destroy&lt;mmi::imu::IMURpcListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12c740](0x12c740.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12c750](0x12c750.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x12c760](0x12c760.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x12c770](0x12c770.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12c780](0x12c780.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x12c790](0x12c790.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12c7a0](0x12c7a0.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12c7b0](0x12c7b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x12c7c0](0x12c7c0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x12c7d0](0x12c7d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12c7e0](0x12c7e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12c7f0](0x12c7f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12c800](0x12c800.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IIMUManager&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c810](0x12c810.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12c820](0x12c820.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x12c830](0x12c830.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12c840](0x12c840.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x12c850](0x12c850.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 将调用转发给外部函数 mmi::utils::BaseService::setName。 | 外部符号 | 调用约定未知 |
| [0x12c860](0x12c860.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12c870](0x12c870.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::imu::IMUManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12c880](0x12c880.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c890](0x12c890.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x12c8a0](0x12c8a0.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12c8b0](0x12c8b0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x12c8c0](0x12c8c0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x12c8d0](0x12c8d0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12c8e0](0x12c8e0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12c8f0](0x12c8f0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12c900](0x12c900.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x12c910](0x12c910.c) | \`std::static\_pointer\_cast&lt;mmi::imu::IMUManager,mmi::imu::IIMUManager&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c920](0x12c920.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12c930](0x12c930.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x12c940](0x12c940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12c950](0x12c950.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12c960](0x12c960.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12c970](0x12c970.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12c980](0x12c980.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x12c990](0x12c990.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x12c9a0](0x12c9a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12c9b0](0x12c9b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12c9c0](0x12c9c0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x12c9d0](0x12c9d0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x12c9e8](0x12c9e8.c) | \`FUN\_0012c9e8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x12ca18](0x12ca18.c) | \`FUN\_0012ca18\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x12ca50](0x12ca50.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0012c9e8。 | 未确认 | — |
| [0x12ca98](0x12ca98.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x12ca9c](0x12ca9c.c) | \`FUN\_0012ca9c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x12cabc](0x12cabc.c) | \`FUN\_0012cabc\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x12caec](0x12caec.c) | \`FUN\_0012caec\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x12cb1c](0x12cb1c.c) | \`FUN\_0012cb1c\` | 功能未能确认。 | 未确认 | — |
| [0x12cb58](0x12cb58.c) | \`FUN\_0012cb58\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x12cb88](0x12cb88.c) | \`FUN\_0012cb88\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x12cbd4](0x12cbd4.c) | \`FUN\_0012cbd4\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x12cc24](0x12cc24.c) | \`mmi::imu::IMUManagerService::IMUManagerService\` | 构造 IMUManagerService 对象。 | 已注释 | — |
| [0x12cda8](0x12cda8.c) | \`mmi::imu::IMUManagerService::\~IMUManagerService\` | 析构 IMUManagerService 对象。 | 已注释 | — |
| [0x12ce04](0x12ce04.c) | \`mmi::imu::IMUManagerService::\~IMUManagerService\` | 析构 IMUManagerService 对象。 | 已注释 | — |
| [0x12ce2c](0x12ce2c.c) | \`mmi::imu::IMUManagerService::start\` | 功能未能确认；记录 IMUManager 日志“IMUManagerService started”。 | 未确认 | — |
| [0x12ce88](0x12ce88.c) | \`mmi::imu::IMUManagerService::start\` | 将调用转交给 start。 | 已注释 | — |
| [0x12ce90](0x12ce90.c) | \`mmi::imu::IMUManagerService::stop\` | 功能未能确认；记录 IMUManager 日志“IMUManagerService stopped”。 | 未确认 | — |
| [0x12cee4](0x12cee4.c) | \`mmi::imu::IMUManagerService::stop\` | 将调用转交给 stop。 | 已注释 | — |
| [0x12ceec](0x12ceec.c) | \`mmi::imu::IMUManagerService::notifyImuCalStatus\` | IMUManagerService：通知 ImuCalStatus。 | 已注释 | — |
| [0x12cfec](0x12cfec.c) | \`mmi::imu::IMUManagerService::onCPProperty\` | IMUManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x12d1c0](0x12d1c0.c) | \`mmi::imu::IMUManagerService::handleImuPayload\` | IMUManagerService：处理 ImuPayload。 | 已注释 | — |
| [0x12d304](0x12d304.c) | \`mmi::imu::IMUManagerService::initCsvFile\` | IMUManagerService：初始化 CsvFile。 | 已注释 | — |
| [0x12d4a0](0x12d4a0.c) | \`mmi::imu::IMUManagerService::closeCsvFile\` | IMUManagerService：关闭 CsvFile。 | 已注释 | — |
| [0x12d4f0](0x12d4f0.c) | \`mmi::imu::IMUManagerService::appendImuData\` | IMUManagerService：追加 ImuData。 | 已注释 | — |
| [0x12d77c](0x12d77c.c) | \`mmi::imu::IMUManagerService::initUdpSender\` | IMUManagerService：初始化 UdpSender。 | 已注释 | — |
| [0x12d8e8](0x12d8e8.c) | \`mmi::imu::IMUManagerService::closeUdpSender\` | IMUManagerService：关闭 UdpSender。 | 已注释 | — |
| [0x12d930](0x12d930.c) | \`mmi::imu::IMUManagerService::sendImuUdp\` | IMUManagerService：发送 ImuUdp。 | 已注释 | — |
| [0x12dacc](0x12dacc.c) | \`mmi::imu::IMUManagerService::onListenerUpdate\` | IMUManagerService：处理 ListenerUpdate 事件。 | 已注释 | — |
| [0x12db38](0x12db38.c) | \`mmi::imu::IMUManagerService::onRpcRequest\` | IMUManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x12de84](0x12de84.c) | \`FUN\_0012de84\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x12df54](0x12df54.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0012de84。 | 已注释 | — |
| [0x12df70](0x12df70.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x12dfe4](0x12dfe4.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x12dffc](0x12dffc.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e014](0x12e014.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12e03c](0x12e03c.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x12e078](0x12e078.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12e0c8](0x12e0c8.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x12e0e8](0x12e0e8.c) | \`mmi::utils::BaseService::onMessageReceived\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e100](0x12e100.c) | \`mmi::utils::BaseService::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e118](0x12e118.c) | \`mmi::utils::BaseService::onKeyEvent\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e134](0x12e134.c) | \`mmi::utils::BaseService::onSystemPowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e14c](0x12e14c.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e164](0x12e164.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e180](0x12e180.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x12e1a8](0x12e1a8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12e1cc](0x12e1cc.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12e1ec](0x12e1ec.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12e234](0x12e234.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12e25c](0x12e25c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x12e2b4](0x12e2b4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x12e2e4](0x12e2e4.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x12e300](0x12e300.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12e320](0x12e320.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x12e348](0x12e348.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12e37c](0x12e37c.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x12e3b4](0x12e3b4.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12e3d4](0x12e3d4.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12e3f4](0x12e3f4.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x12e464](0x12e464.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x12e4b4](0x12e4b4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12e548](0x12e548.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x12e59c](0x12e59c.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12e5b8](0x12e5b8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x12e638](0x12e638.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x12e660](0x12e660.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12e6a8](0x12e6a8.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x12e6cc](0x12e6cc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::empty\` | vector：判断是否为空。 | 已注释 | — |
| [0x12e708](0x12e708.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x12e730](0x12e730.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x12e754](0x12e754.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12e77c](0x12e77c.c) | \`std::fpos::operator.cast.to.long\` | 返回表达式 \*(long \*)this 的值。 | 已注释 | — |
| [0x12e794](0x12e794.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x12e7c4](0x12e7c4.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x12e828](0x12e828.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x12e840](0x12e840.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x12e888](0x12e888.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x12e8a8](0x12e8a8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12e8e0](0x12e8e0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x12e910](0x12e910.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x12e928](0x12e928.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x12e9b8](0x12e9b8.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12e9cc](0x12e9cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e9e0](0x12e9e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e9f4](0x12e9f4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12ea14](0x12ea14.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x12ea3c](0x12ea3c.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x12ea8c](0x12ea8c.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x12eaa4](0x12eaa4.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x12eadc](0x12eadc.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x12eb18](0x12eb18.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x12ebb8](0x12ebb8.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12ebcc](0x12ebcc.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ebf8](0x12ebf8.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12ec18](0x12ec18.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12ec38](0x12ec38.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ec68](0x12ec68.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x12ec84](0x12ec84.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::construct&lt;unsigned\_char,unsigned\_char\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12ecbc](0x12ecbc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12ece4](0x12ece4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_realloc\_insert&lt;unsigned\_char\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x12eeec](0x12eeec.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x12ef14](0x12ef14.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12ef44](0x12ef44.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12ef74](0x12ef74.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x12efb8](0x12efb8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12efd0](0x12efd0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x12f030](0x12f030.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x12f054](0x12f054.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f098](0x12f098.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x12f0d4](0x12f0d4.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x12f124](0x12f124.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x12f140](0x12f140.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12f178](0x12f178.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x12f18c](0x12f18c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x12f1a0](0x12f1a0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x12f1c4](0x12f1c4.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x12f1e8](0x12f1e8.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x12f20c](0x12f20c.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x12f254](0x12f254.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x12f290](0x12f290.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12f2d0](0x12f2d0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12f30c](0x12f30c.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x12f324](0x12f324.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f338](0x12f338.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x12f360](0x12f360.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12f398](0x12f398.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f3c8](0x12f3c8.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f3f0](0x12f3f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12f404](0x12f404.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12f418](0x12f418.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12f448](0x12f448.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x12f460](0x12f460.c) | \`std::forward&lt;unsigned\_char\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12f474](0x12f474.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::construct&lt;unsigned\_char,unsigned\_char\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12f4c0](0x12f4c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12f4e8](0x12f4e8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x12f5b4](0x12f5b4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12f5d8](0x12f5d8.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x12f618](0x12f618.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x12f650](0x12f650.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x12f664](0x12f664.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12f678](0x12f678.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12f6c8](0x12f6c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::destroy&lt;unsigned\_char&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12f6f0](0x12f6f0.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12f71c](0x12f71c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12f758](0x12f758.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12f780](0x12f780.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x12f794](0x12f794.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12f7e0](0x12f7e0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x12f800](0x12f800.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12f830](0x12f830.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x12f84c](0x12f84c.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x12f888](0x12f888.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x12f960](0x12f960.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12f988](0x12f988.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x12f9d4](0x12f9d4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12f9fc](0x12f9fc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12fa24](0x12fa24.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12fa4c](0x12fa4c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12fa7c](0x12fa7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12faa4](0x12faa4.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12fad8](0x12fad8.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12faf0](0x12faf0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12fb70](0x12fb70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12fb90](0x12fb90.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12fbb8](0x12fbb8.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x12fbdc](0x12fbdc.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12fc0c](0x12fc0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::destroy&lt;unsigned\_char&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12fc24](0x12fc24.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12fc4c](0x12fc4c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12fc7c](0x12fc7c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12fd18](0x12fd18.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x12fd34](0x12fd34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12fd58](0x12fd58.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12fd6c](0x12fd6c.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x12fd8c](0x12fd8c.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12fda0](0x12fda0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x12fdc4](0x12fdc4.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x12feb0](0x12feb0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x12feec](0x12feec.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12ff08](0x12ff08.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x12ff60](0x12ff60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12ff78](0x12ff78.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12ff9c](0x12ff9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12ffec](0x12ffec.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x130018](0x130018.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x130128](0x130128.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x130140](0x130140.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13015c](0x13015c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x130170](0x130170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1301bc](0x1301bc.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1301e0](0x1301e0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x130214](0x130214.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13022c](0x13022c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x130250](0x130250.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x130374](0x130374.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x130390](0x130390.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1303b8](0x1303b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1303cc](0x1303cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1303e0](0x1303e0.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x130428](0x130428.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x13044c](0x13044c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x13046c](0x13046c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1304ac](0x1304ac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1304f4](0x1304f4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x130514](0x130514.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x130528](0x130528.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x130550](0x130550.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x130570](0x130570.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x130590](0x130590.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x130630](0x130630.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x130650](0x130650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x130664](0x130664.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x130690](0x130690.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x130744](0x130744.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x130758](0x130758.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1307a4](0x1307a4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1307e4](0x1307e4.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1307f8](0x1307f8.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x13084c](0x13084c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x130860](0x130860.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x130874](0x130874.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x13089c](0x13089c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1308dc](0x1308dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x13090c](0x13090c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x130920](0x130920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x130938](0x130938.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x130960](0x130960.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x130980](0x130980.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1309a8](0x1309a8.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1309f0](0x1309f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x130a28](0x130a28.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x130a3c](0x130a3c.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x130a50](0x130a50.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x130a84](0x130a84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x130ae0](0x130ae0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x130af4](0x130af4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x130b18](0x130b18.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x130b40](0x130b40.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x130b5c](0x130b5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x130b8c](0x130b8c.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x130bac](0x130bac.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x130c00](0x130c00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x130c98](0x130c98.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x130cfc](0x130cfc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x130d14](0x130d14.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x130d28](0x130d28.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x130d48](0x130d48.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x130d60](0x130d60.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x130d74](0x130d74.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x130d88](0x130d88.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x130dbc](0x130dbc.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x130ddc](0x130ddc.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x130dfc](0x130dfc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x130e54](0x130e54.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x130e74](0x130e74.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x130e94](0x130e94.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x130ee0](0x130ee0.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x130f38](0x130f38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x130f4c](0x130f4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x130f60](0x130f60.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x130fb4](0x130fb4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x131004](0x131004.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x13103c](0x13103c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x13107c](0x13107c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x1310d8](0x1310d8.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x131100](0x131100.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x131128](0x131128.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x131154](0x131154.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13116c](0x13116c.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13119c](0x13119c.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1311cc](0x1311cc.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x131210](0x131210.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x13126c](0x13126c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1312ac](0x1312ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1312d4](0x1312d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x131318](0x131318.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x131370](0x131370.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1313b8](0x1313b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1313d4](0x1313d4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1313fc](0x1313fc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x131410](0x131410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x131434](0x131434.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x131484](0x131484.c) | \`FUN\_00131484\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1314a4](0x1314a4.c) | \`FUN\_001314a4\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x1314e0](0x1314e0.c) | \`FUN\_001314e0\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x13151c](0x13151c.c) | \`FUN\_0013151c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x13154c](0x13154c.c) | \`FUN\_0013154c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x13157c](0x13157c.c) | \`FUN\_0013157c\` | 功能未能确认。 | 未确认 | — |
| [0x1315b8](0x1315b8.c) | \`FUN\_001315b8\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1315e8](0x1315e8.c) | \`FUN\_001315e8\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_release。 | 未确认 | — |
| [0x131634](0x131634.c) | \`FUN\_00131634\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_add\_ref。 | 未确认 | — |
| [0x131684](0x131684.c) | \`mmi::imu::IMUManager::IMUManager\` | 构造 IMUManager 对象。 | 已注释 | — |
| [0x1317bc](0x1317bc.c) | \`mmi::imu::IMUManager::\~IMUManager\` | 析构 IMUManager 对象。 | 已注释 | — |
| [0x1318c4](0x1318c4.c) | \`mmi::imu::IMUManager::\~IMUManager\` | 析构 IMUManager 对象。 | 已注释 | — |
| [0x1318ec](0x1318ec.c) | \`mmi::imu::IMUManager::initListeners\` | IMUManager：初始化 Listeners。 | 已注释 | — |
| [0x1319d8](0x1319d8.c) | \`FUN\_001319d8\` | 功能未能确认；记录 IMUManager 日志“refreshData: success”。 | 未确认 | — |
| [0x131a68](0x131a68.c) | \`FUN\_00131a68\` | 功能未能确认；可见对 mmi::mmi\_strerror、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | — |
| [0x131b08](0x131b08.c) | \`mmi::imu::IMUManager::refreshData\` | 功能未能确认；可见对 shared\_ptr、mmi::utils::defaultFutureHolder 的调用。 | 未确认 | — |
| [0x131c88](0x131c88.c) | \`mmi::imu::IMUManager::requestImuData\` | 功能未能确认；可见对 push\_back、shared\_ptr 的调用。 | 未确认 | — |
| [0x131d90](0x131d90.c) | \`mmi::imu::IMUManager::requestImuCal\` | 功能未能确认；可见对 push\_back、shared\_ptr 的调用。 | 未确认 | — |
| [0x131e98](0x131e98.c) | \`mmi::imu::IMUManager::registerObserver\` | IMUManager：注册 Observer。 | 已注释 | — |
| [0x132088](0x132088.c) | \`mmi::imu::IMUManager::unregisterObserver\` | IMUManager：注销 Observer。 | 已注释 | — |
| [0x1321f0](0x1321f0.c) | \`mmi::imu::IMUManager::onRpcNotify\` | IMUManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x1324f8](0x1324f8.c) | \`FUN\_001324f8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x132588](0x132588.c) | \`FUN\_00132588\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x132618](0x132618.c) | \`FUN\_00132618\` | 直接返回常量 1。 | 已注释 | — |
| [0x13262c](0x13262c.c) | \`FUN\_0013262c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x132640](0x132640.c) | \`FUN\_00132640\` | 功能未能确认；函数体调用了 FUN\_0013262c、FUN\_001328dc。 | 未确认 | — |
| [0x13267c](0x13267c.c) | \`FUN\_0013267c\` | 功能未能确认；函数体调用了 FUN\_00132930、FUN\_001319d8。 | 未确认 | — |
| [0x1326c0](0x1326c0.c) | \`FUN\_001326c0\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x132778](0x132778.c) | \`FUN\_00132778\` | 直接返回常量 1。 | 已注释 | — |
| [0x13278c](0x13278c.c) | \`FUN\_0013278c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1327a0](0x1327a0.c) | \`FUN\_001327a0\` | 功能未能确认；函数体调用了 FUN\_0013278c、FUN\_001329ec。 | 未确认 | — |
| [0x1327dc](0x1327dc.c) | \`FUN\_001327dc\` | 功能未能确认；函数体调用了 FUN\_00132a40、FUN\_00131a68。 | 未确认 | — |
| [0x132824](0x132824.c) | \`FUN\_00132824\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x1328dc](0x1328dc.c) | \`FUN\_001328dc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x132930](0x132930.c) | \`FUN\_00132930\` | 功能未能确认；函数体调用了 FUN\_00132afc、FUN\_00132b18。 | 未确认 | — |
| [0x132958](0x132958.c) | \`FUN\_00132958\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x132974](0x132974.c) | \`FUN\_00132974\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x1329c8](0x1329c8.c) | \`FUN\_001329c8\` | 将调用转交给 FUN\_00132b2c。 | 已注释 | — |
| [0x1329ec](0x1329ec.c) | \`FUN\_001329ec\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x132a40](0x132a40.c) | \`FUN\_00132a40\` | 功能未能确认；函数体调用了 FUN\_00132b48、FUN\_00132b64。 | 未确认 | — |
| [0x132a68](0x132a68.c) | \`FUN\_00132a68\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x132a84](0x132a84.c) | \`FUN\_00132a84\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x132ad8](0x132ad8.c) | \`FUN\_00132ad8\` | 将调用转交给 FUN\_00132b78。 | 已注释 | — |
| [0x132afc](0x132afc.c) | \`FUN\_00132afc\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x132b18](0x132b18.c) | \`FUN\_00132b18\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x132b2c](0x132b2c.c) | \`FUN\_00132b2c\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x132b48](0x132b48.c) | \`FUN\_00132b48\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x132b64](0x132b64.c) | \`FUN\_00132b64\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x132b78](0x132b78.c) | \`FUN\_00132b78\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x132b94](0x132b94.c) | \`FUN\_00132b94\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x132c64](0x132c64.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_00132b94。 | 已注释 | — |
| [0x132c80](0x132c80.c) | \`std::exception::exception\` | 构造 exception 对象。 | 已注释 | — |
| [0x132ca8](0x132ca8.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x132ce8](0x132ce8.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x132d00](0x132d00.c) | \`std::bad\_weak\_ptr::bad\_weak\_ptr\` | 构造 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x132d34](0x132d34.c) | \`std::\_\_throw\_bad\_weak\_ptr\` | 功能未能确认；可见对 bad\_weak\_ptr::bad\_weak\_ptr 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x132d78](0x132d78.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\` | 功能未能确认；可见对 \_M\_get\_use\_count、\_\_throw\_bad\_weak\_ptr 的调用。 | 未确认 | — |
| [0x132e04](0x132e04.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x132e94](0x132e94.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x132ecc](0x132ecc.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_001314e0。 | 已注释 | — |
| [0x132eec](0x132eec.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x132f00](0x132f00.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x132f14](0x132f14.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x132f30](0x132f30.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x132f70](0x132f70.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x132f94](0x132f94.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x132fb0](0x132fb0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x132fe0](0x132fe0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x132ff8](0x132ff8.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x13301c](0x13301c.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x133054](0x133054.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x133078](0x133078.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1330c0](0x1330c0.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1330e0](0x1330e0.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x133100](0x133100.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x133120](0x133120.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x133140](0x133140.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x133160](0x133160.c) | \`mmi::utils::FutureHolder::removeFuture\` | FutureHolder：移除 Future。 | 已注释 | — |
| [0x1331c0](0x1331c0.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x1331e8](0x1331e8.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x13320c](0x13320c.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x13322c](0x13322c.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x13324c](0x13324c.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x13328c](0x13328c.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1332b4](0x1332b4.c) | \`mmi::imu::IMURpcListener::IMURpcListener\` | 构造 IMURpcListener 对象。 | 已注释 | — |
| [0x133308](0x133308.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13332c](0x13332c.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x13334c](0x13334c.c) | \`mmi::imu::IMURpcListener::onNotify\` | IMURpcListener：处理 Notify 事件。 | 已注释 | — |
| [0x133434](0x133434.c) | \`mmi::imu::IIMUManager::IIMUManager\` | 构造 IIMUManager 对象。 | 已注释 | — |
| [0x13345c](0x13345c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x133480](0x133480.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1334a0](0x1334a0.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x13350c](0x13350c.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x13352c](0x13352c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x133550](0x133550.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x133570](0x133570.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1335b8](0x1335b8.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1335e0](0x1335e0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x133604](0x133604.c) | \`std::shared\_ptr&lt;mmi::imu::IMURpcListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x133624](0x133624.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x133648](0x133648.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x133668](0x133668.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13368c](0x13368c.c) | \`std::shared\_ptr&lt;mmi::utils::FutureHolder&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1336ac](0x1336ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1336f4](0x1336f4.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13371c](0x13371c.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x13373c](0x13373c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x13375c](0x13375c.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x133780](0x133780.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1337a0](0x1337a0.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1337c4](0x1337c4.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1337e4](0x1337e4.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x13382c](0x13382c.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x133854](0x133854.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x13386c](0x13386c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x13388c](0x13388c.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x1338c0](0x1338c0.c) | \`std::lock\_guard&lt;std::shared\_mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1338e4](0x1338e4.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x133908](0x133908.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x133934](0x133934.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x133968](0x133968.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x1339cc](0x1339cc.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x133a00](0x133a00.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x133a24](0x133a24.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x133a40](0x133a40.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x133a60](0x133a60.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x133a80](0x133a80.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x133aa0](0x133aa0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x133ac0](0x133ac0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x133b10](0x133b10.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x133b70](0x133b70.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x133b90](0x133b90.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x133bb4](0x133bb4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x133bf0](0x133bf0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x133c0c](0x133c0c.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::shared\_from\_this\` | 获取与当前对象共享所有权的指针。 | 已注释 | — |
| [0x133c40](0x133c40.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::weak\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x133c68](0x133c68.c) | \`std::make\_shared&lt;mmi::imu::IMURpcListener,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x133ccc](0x133ccc.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x133d08](0x133d08.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x133d28](0x133d28.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x133d4c](0x133d4c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x133d68](0x133d68.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x133d8c](0x133d8c.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x133dac](0x133dac.c) | \`mmi::utils::FutureHolder::cacheFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 lock\_guard、shared\_ptr 的调用。 | 未确认 | — |
| [0x133e68](0x133e68.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x133e84](0x133e84.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onSuccess\` | CFFuture：处理 Success 事件。 | 已注释 | — |
| [0x133ef4](0x133ef4.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::onError\` | CFFuture：处理 Error 事件。 | 已注释 | — |
| [0x133f64](0x133f64.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x133fb0](0x133fb0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x133fe0](0x133fe0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x134004](0x134004.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x13402c](0x13402c.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x134070](0x134070.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x134088](0x134088.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1340bc](0x1340bc.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1340e8](0x1340e8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x134118](0x134118.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x13416c](0x13416c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1341ac](0x1341ac.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1341ec](0x1341ec.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::weak\_ptr&lt;mmi::imu::IIMUObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x134214](0x134214.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x134244](0x134244.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x134260](0x134260.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x1342a4](0x1342a4.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x1342d8](0x1342d8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x134300](0x134300.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x134318](0x134318.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x134360](0x134360.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x134384](0x134384.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x1343bc](0x1343bc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x1343e4](0x1343e4.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x134400](0x134400.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x134454](0x134454.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x13447c](0x13447c.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1344ac](0x1344ac.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1344d0](0x1344d0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1344ec](0x1344ec.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x134518](0x134518.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x134538](0x134538.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x134558](0x134558.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1345a8](0x1345a8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1345bc](0x1345bc.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1345e8](0x1345e8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x134628](0x134628.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x134654](0x134654.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x1346a0](0x1346a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1346b4](0x1346b4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1346f8](0x1346f8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x134714](0x134714.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13473c](0x13473c.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x134784](0x134784.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1347a4](0x1347a4.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1347c4](0x1347c4.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1347d8](0x1347d8.c) | \`std::allocate\_shared&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13481c](0x13481c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::imu::IMURpcListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x134830](0x134830.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x134874](0x134874.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1348a0](0x1348a0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1348bc](0x1348bc.c) | \`std::unordered\_map&lt;int,std::shared\_ptr&lt;void&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x1348e0](0x1348e0.c) | \`std::static\_pointer\_cast&lt;void,mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x13491c](0x13491c.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x134958](0x134958.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x134974](0x134974.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x134990](0x134990.c) | \`std::move&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1349a4](0x1349a4.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1349d4](0x1349d4.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x1349f4](0x1349f4.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x134a1c](0x134a1c.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x134a3c](0x134a3c.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addSuccessCallback\` | CFSharedState：添加 SuccessCallback。 | 已注释 | — |
| [0x134b38](0x134b38.c) | \`std::move&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x134b4c](0x134b4c.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x134b7c](0x134b7c.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::addErrorCallback\` | CFSharedState：添加 ErrorCallback。 | 已注释 | — |
| [0x134c38](0x134c38.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x134c4c](0x134c4c.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x134cac](0x134cac.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x134d08](0x134d08.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x134d30](0x134d30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x134d44](0x134d44.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x134d74](0x134d74.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x134da4](0x134da4.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x134de8](0x134de8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x134e28](0x134e28.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x134ed4](0x134ed4.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x134eec](0x134eec.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x134f34](0x134f34.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x134f48](0x134f48.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x134fe8](0x134fe8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x135004](0x135004.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x135074](0x135074.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x135088](0x135088.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_hash\_code、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x135118](0x135118.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x135184](0x135184.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x13519c](0x13519c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1351b8](0x1351b8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1351f0](0x1351f0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x135210](0x135210.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x13524c](0x13524c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x135274](0x135274.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x135528](0x135528.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13553c](0x13553c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x135598](0x135598.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1355dc](0x1355dc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1355f4](0x1355f4.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13563c](0x13563c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x135684](0x135684.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135698](0x135698.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1356ac](0x1356ac.c) | \`std::shared\_ptr&lt;mmi::imu::IMURpcListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1356f8](0x1356f8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13570c](0x13570c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x135768](0x135768.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1357ac](0x1357ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::FutureHolder,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1357c4](0x1357c4.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x135894](0x135894.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1358ac](0x1358ac.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1358dc](0x1358dc.c) | \`std::move&lt;std::shared\_ptr&lt;void&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1358f0](0x1358f0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x135934](0x135934.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x135948](0x135948.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x135964](0x135964.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x135980](0x135980.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x1359e0](0x1359e0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x135a2c](0x135a2c.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x135a5c](0x135a5c.c) | \`std::optional::operator.cast.to.bool\` | optional：将对象转换为布尔值。 | 已注释 | — |
| [0x135a7c](0x135a7c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x135ac0](0x135ac0.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x135aec](0x135aec.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x135b28](0x135b28.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x135b58](0x135b58.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x135b74](0x135b74.c) | \`std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x135bd0](0x135bd0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x135c00](0x135c00.c) | \`std::forward&lt;mmi::mmi\_error\_t&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x135c14](0x135c14.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x135c74](0x135c74.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x135cd0](0x135cd0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x135d00](0x135d00.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x135d6c](0x135d6c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x135d94](0x135d94.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x135da8](0x135da8.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x135df0](0x135df0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x135e18](0x135e18.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x135e2c](0x135e2c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x135e64](0x135e64.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x13607c](0x13607c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1360b4](0x1360b4.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x13620c](0x13620c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x136244](0x136244.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x13627c](0x13627c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x136368](0x136368.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x1364a0](0x1364a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x136508](0x136508.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x136540](0x136540.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x136560](0x136560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x136574](0x136574.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1365a4](0x1365a4.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1365ec](0x1365ec.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x136678](0x136678.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x1366c4](0x1366c4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x136704](0x136704.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x136718](0x136718.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x13676c](0x13676c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1367bc](0x1367bc.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x136858](0x136858.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13686c](0x13686c.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1368c0](0x1368c0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x136914](0x136914.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x13693c](0x13693c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x13695c](0x13695c.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x13697c](0x13697c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x136a90](0x136a90.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x136bbc](0x136bbc.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x136bdc](0x136bdc.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x136bf8](0x136bf8.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x136c40](0x136c40.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x136c54](0x136c54.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x136cb0](0x136cb0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x136cf4](0x136cf4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x136d0c](0x136d0c.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x136d20](0x136d20.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x136d74](0x136d74.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x136d88](0x136d88.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x136ddc](0x136ddc.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x136df0](0x136df0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x136e44](0x136e44.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x136e58](0x136e58.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x136eb8](0x136eb8.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x136f14](0x136f14.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x18\] 的值。 | 已注释 | — |
| [0x136f2c](0x136f2c.c) | \`std::\_Optional\_payload&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,false,false&gt;::\_M\_construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x136fb0](0x136fb0.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x136fc4](0x136fc4.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x137064](0x137064.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x137078](0x137078.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,mmi::mmi\_error\_t&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1370cc](0x1370cc.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x13716c](0x13716c.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x137180](0x137180.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1371e8](0x1371e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x13720c](0x13720c.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x137234](0x137234.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x137280](0x137280.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x13734c](0x13734c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x137390](0x137390.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1373c8](0x1373c8.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x137418](0x137418.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x13745c](0x13745c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x137478](0x137478.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1374ac](0x1374ac.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1374c4](0x1374c4.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x13751c](0x13751c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x13754c](0x13754c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 功能未能确认；可见将 param\_2 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x137610](0x137610.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x137638](0x137638.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x1376c0](0x1376c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1376d4](0x1376d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1376f8](0x1376f8.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x13770c](0x13770c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x13772c](0x13772c.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x137760](0x137760.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x137884](0x137884.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMURpcListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::imu::IMURpcListener,mmi::imu::IMURpcListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13789c](0x13789c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1378c4](0x1378c4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1378e0](0x1378e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x137908](0x137908.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x13791c](0x13791c.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x137940](0x137940.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x137960](0x137960.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x137980](0x137980.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x137994](0x137994.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1379a8](0x1379a8.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1379bc](0x1379bc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x137a24](0x137a24.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x137a54](0x137a54.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x137ac0](0x137ac0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x137adc](0x137adc.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x137b00](0x137b00.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x137b1c](0x137b1c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x137c24](0x137c24.c) | \`std::move&lt;void\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x137c38](0x137c38.c) | \`std::swap&lt;void\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x137c8c](0x137c8c.c) | \`std::\_\_addressof&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x137ca0](0x137ca0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x137d84](0x137d84.c) | \`std::forward&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x137d98](0x137d98.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x137dd0](0x137dd0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x137df8](0x137df8.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x138010](0x138010.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x138048](0x138048.c) | \`std::forward&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x13805c](0x13805c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x138094](0x138094.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1380bc](0x1380bc.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1382d4](0x1382d4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x13830c](0x13830c.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x13832c](0x13832c.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x13835c](0x13835c.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1383b8](0x1383b8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1383d8](0x1383d8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x138404](0x138404.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x13842c](0x13842c.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x138450](0x138450.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x138480](0x138480.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x138494](0x138494.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1384b0](0x1384b0.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x1384fc](0x1384fc.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x138518](0x138518.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x138534](0x138534.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1385b8](0x1385b8.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x1385dc](0x1385dc.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x1385f8](0x1385f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x138620](0x138620.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::imu::IMURpcListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x138644](0x138644.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x138664](0x138664.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1386a4](0x1386a4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1386ec](0x1386ec.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x13870c](0x13870c.c) | \`std::move&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x138720](0x138720.c) | \`std::allocator&lt;mmi::imu::IMURpcListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x138748](0x138748.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMURpcListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x138768](0x138768.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x138788](0x138788.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13883c](0x13883c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x13885c](0x13885c.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x138880](0x138880.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x138894](0x138894.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1388e4](0x1388e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1388f8](0x1388f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13890c](0x13890c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x138928](0x138928.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x138950](0x138950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1389f0](0x1389f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x138a14](0x138a14.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x138b78](0x138b78.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x138b8c](0x138b8c.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x138ba0](0x138ba0.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x138bbc](0x138bbc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x138bec](0x138bec.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x138c1c](0x138c1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x138c68](0x138c68.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x138c90](0x138c90.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x138d5c](0x138d5c.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x138d80](0x138d80.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x138dc4](0x138dc4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x138dfc](0x138dfc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x138e10](0x138e10.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x138e24](0x138e24.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x138e74](0x138e74.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x138e9c](0x138e9c.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x138ec8](0x138ec8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x138f04](0x138f04.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x138f48](0x138f48.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x138f60](0x138f60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x138fac](0x138fac.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x138fd4](0x138fd4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1390a0](0x1390a0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1390c4](0x1390c4.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x139108](0x139108.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x139140](0x139140.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x139154](0x139154.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x139168](0x139168.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1391b8](0x1391b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1391e0](0x1391e0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13920c](0x13920c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x139248](0x139248.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x13928c](0x13928c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1392a4](0x1392a4.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1392cc](0x1392cc.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x139348](0x139348.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13935c](0x13935c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x13938c](0x13938c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1393a8](0x1393a8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1393bc](0x1393bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x13940c](0x13940c.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x139430](0x139430.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x139464](0x139464.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x139478](0x139478.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x1394ac](0x1394ac.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1394c0](0x1394c0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1394d4](0x1394d4.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1394f0](0x1394f0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x139514](0x139514.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x139530](0x139530.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x139554](0x139554.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x139578](0x139578.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13958c](0x13958c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1395a0](0x1395a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1395c8](0x1395c8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x139608](0x139608.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x139638](0x139638.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x13964c](0x13964c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x139664](0x139664.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x13968c](0x13968c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1396ac](0x1396ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;&gt;::construct&lt;mmi::imu::IMURpcListener,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1396e4](0x1396e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1396f8](0x1396f8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x13970c](0x13970c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x13974c](0x13974c.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x139788](0x139788.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x1397dc](0x1397dc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1397f4](0x1397f4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x139828](0x139828.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x13983c](0x13983c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x13986c](0x13986c.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1398a0](0x1398a0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1398c0](0x1398c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1398ec](0x1398ec.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x139914](0x139914.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x139938](0x139938.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x139968](0x139968.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x13998c](0x13998c.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1399b4](0x1399b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1399e4](0x1399e4.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x139a04](0x139a04.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x139a30](0x139a30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x139a58](0x139a58.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x139a7c](0x139a7c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x139aac](0x139aac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x139ad0](0x139ad0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x139af8](0x139af8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x139b28](0x139b28.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x139b78](0x139b78.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x139b8c](0x139b8c.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x139c34](0x139c34.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x139c54](0x139c54.c) | \`std::forward&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x139c68](0x139c68.c) | \`std::get&lt;0ul,int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x139c84](0x139c84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x139ce0](0x139ce0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x139cf4](0x139cf4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x139d18](0x139d18.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMURpcListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x139d40](0x139d40.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMURpcListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x139d5c](0x139d5c.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x139da4](0x139da4.c) | \`std::weak\_ptr&lt;mmi::imu::IMUManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x139dcc](0x139dcc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::construct&lt;mmi::imu::IMURpcListener,std::weak\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x139e2c](0x139e2c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x139e48](0x139e48.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x139e5c](0x139e5c.c) | \`std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x139ea8](0x139ea8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x139f40](0x139f40.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x139f8c](0x139f8c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x139fb8](0x139fb8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x139fd4](0x139fd4.c) | \`std::\_Vector\_base&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x139fe8](0x139fe8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x13a038](0x13a038.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x13a05c](0x13a05c.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x13a090](0x13a090.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13a0d8](0x13a0d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x13a0fc](0x13a0fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13a118](0x13a118.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x13a12c](0x13a12c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x13a17c](0x13a17c.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x13a1a0](0x13a1a0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x13a1d4](0x13a1d4.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13a21c](0x13a21c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x13a240](0x13a240.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x13a290](0x13a290.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x13a2c0](0x13a2c0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x13a2e8](0x13a2e8.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x13a300](0x13a300.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;,std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x13a348](0x13a348.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x13a364](0x13a364.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x13a378](0x13a378.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13a390](0x13a390.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMURpcListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x13a3a4](0x13a3a4.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x13a3bc](0x13a3bc.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x13a3d8](0x13a3d8.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13a3f8](0x13a3f8.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x13a41c](0x13a41c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x13a43c](0x13a43c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x13a464](0x13a464.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x13a478](0x13a478.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x13a4b4](0x13a4b4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x13a528](0x13a528.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x13a570](0x13a570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13a584](0x13a584.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13a62c](0x13a62c.c) | \`std::\_\_addressof&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x13a640](0x13a640.c) | \`std::\_Destroy&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x13a660](0x13a660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13a674](0x13a674.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13a71c](0x13a71c.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x13a730](0x13a730.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x13a750](0x13a750.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::imu::IIMUObserver&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x13a768](0x13a768.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x13a7a8](0x13a7a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x13a7bc](0x13a7bc.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x13a7d8](0x13a7d8.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13a804](0x13a804.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13a818](0x13a818.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13a82c](0x13a82c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x13a87c](0x13a87c.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x13a898](0x13a898.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x13a8c8](0x13a8c8.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x13a8dc](0x13a8dc.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x13a930](0x13a930.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x13a960](0x13a960.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x13a988](0x13a988.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x13a9a0](0x13a9a0.c) | \`std::\_Construct&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x13a9e8](0x13a9e8.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x13aa18](0x13aa18.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x13aa40](0x13aa40.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x13aa58](0x13aa58.c) | \`std::\_Construct&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x13aaa0](0x13aaa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13aab4](0x13aab4.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x13aad0](0x13aad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x13aaf4](0x13aaf4.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x13ab14](0x13ab14.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x13ab48](0x13ab48.c) | \`std::move\_iterator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x13ab60](0x13ab60.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x13aba0](0x13aba0.c) | \`std::move\_iterator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x13abb8](0x13abb8.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x13abf8](0x13abf8.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x13ac50](0x13ac50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13ac90](0x13ac90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13acb8](0x13acb8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x13acfc](0x13acfc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x13ad54](0x13ad54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x13ad9c](0x13ad9c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMURpcListener,std::allocator&lt;mmi::imu::IMURpcListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x13adb8](0x13adb8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMURpcListener&gt;&gt;::destroy&lt;mmi::imu::IMURpcListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x13ade0](0x13ade0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMURpcListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x13adf4](0x13adf4.c) | \`mmi::imu::IMURpcListener::\~IMURpcListener\` | 析构 IMURpcListener 对象。 | 已注释 | — |
| [0x13ae2c](0x13ae2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMURpcListener&gt;::destroy&lt;mmi::imu::IMURpcListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x13ae50](0x13ae50.c) | \`FUN\_0013ae50\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x13ae70](0x13ae70.c) | \`FUN\_0013ae70\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x13aeac](0x13aeac.c) | \`FUN\_0013aeac\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x13aee8](0x13aee8.c) | \`FUN\_0013aee8\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x13af18](0x13af18.c) | \`FUN\_0013af18\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x13af48](0x13af48.c) | \`FUN\_0013af48\` | 功能未能确认。 | 未确认 | — |
| [0x13af84](0x13af84.c) | \`FUN\_0013af84\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x13afb4](0x13afb4.c) | \`FUN\_0013afb4\` | 功能未能确认；函数体调用了 FUN\_0013ae50、FUN\_0013af48。 | 未确认 | — |
| [0x13b000](0x13b000.c) | \`FUN\_0013b000\` | 功能未能确认；函数体调用了 FUN\_0013ae50、FUN\_0013af84。 | 未确认 | — |
| [0x13b050](0x13b050.c) | \`mmi::imu::defaultIMUManager\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x13b140](0x13b140.c) | \`FUN\_0013b140\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x13b1bc](0x13b1bc.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_0013b140。 | 已注释 | — |
| [0x13b1d8](0x13b1d8.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x13b1fc](0x13b1fc.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x13b21c](0x13b21c.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13b240](0x13b240.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x13b260](0x13b260.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x13b294](0x13b294.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x13b2b8](0x13b2b8.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x13b2ec](0x13b2ec.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x13b310](0x13b310.c) | \`std::make\_shared&lt;mmi::imu::IMUManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x13b364](0x13b364.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x13b3a0](0x13b3a0.c) | \`std::static\_pointer\_cast&lt;mmi::imu::IMUManager,mmi::imu::IIMUManager&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x13b3dc](0x13b3dc.c) | \`std::weak\_ptr&lt;mmi::imu::IIMUManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x13b404](0x13b404.c) | \`std::shared\_ptr&lt;mmi::imu::IIMUManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13b434](0x13b434.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x13b454](0x13b454.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x13b474](0x13b474.c) | \`std::allocate\_shared&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13b4a4](0x13b4a4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::imu::IMUManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13b4b8](0x13b4b8.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x13b4fc](0x13b4fc.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x13b514](0x13b514.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr&lt;mmi::imu::IIMUManager&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13b544](0x13b544.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x13b584](0x13b584.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13b5f0](0x13b5f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13b604](0x13b604.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13b618](0x13b618.c) | \`std::shared\_ptr&lt;mmi::imu::IMUManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13b648](0x13b648.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13b65c](0x13b65c.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IMUManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13b6b8](0x13b6b8.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IIMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x13b6fc](0x13b6fc.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::imu::IIMUManager&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13b744](0x13b744.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x13b7a8](0x13b7a8.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x13b828](0x13b828.c) | \`std::move&lt;mmi::imu::IIMUManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13b83c](0x13b83c.c) | \`std::swap&lt;mmi::imu::IIMUManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x13b890](0x13b890.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x13b9a0](0x13b9a0.c) | \`std::\_\_shared\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::imu::IMUManager,mmi::imu::IMUManager&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x13ba14](0x13ba14.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::imu::IMUManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x13ba38](0x13ba38.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x13ba58](0x13ba58.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x13ba98](0x13ba98.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x13bae0](0x13bae0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x13bb00](0x13bb00.c) | \`std::move&lt;std::allocator&lt;mmi::imu::IMUManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13bb14](0x13bb14.c) | \`std::allocator&lt;mmi::imu::IMUManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x13bb3c](0x13bb3c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMUManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x13bb5c](0x13bb5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x13bb7c](0x13bb7c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13bc1c](0x13bc1c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x13bc3c](0x13bc3c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x13bc54](0x13bc54.c) | \`std::enable\_shared\_from\_this&lt;mmi::imu::IMUManager&gt;::\_M\_weak\_assign&lt;mmi::imu::IMUManager&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x13bc84](0x13bc84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13bc98](0x13bc98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13bcac](0x13bcac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x13bcd4](0x13bcd4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x13bd14](0x13bd14.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x13bd44](0x13bd44.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x13bd58](0x13bd58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13bd70](0x13bd70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x13bd98](0x13bd98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x13bdb8](0x13bdb8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;::construct&lt;mmi::imu::IMUManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x13bde0](0x13bde0.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x13be38](0x13be38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x13be94](0x13be94.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x13bea8](0x13bea8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x13becc](0x13becc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMUManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x13bef4](0x13bef4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMUManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x13bf10](0x13bf10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::construct&lt;mmi::imu::IMUManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x13bf70](0x13bf70.c) | \`std::\_\_weak\_ptr&lt;mmi::imu::IMUManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x13bf90](0x13bf90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13bfa8](0x13bfa8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::imu::IMUManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x13bfbc](0x13bfbc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x13bff4](0x13bff4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13c034](0x13c034.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13c05c](0x13c05c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x13c0a0](0x13c0a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x13c0f8](0x13c0f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x13c140](0x13c140.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::imu::IMUManager,std::allocator&lt;mmi::imu::IMUManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x13c15c](0x13c15c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::imu::IMUManager&gt;&gt;::destroy&lt;mmi::imu::IMUManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x13c184](0x13c184.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::imu::IMUManager&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x13c198](0x13c198.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::imu::IMUManager&gt;::destroy&lt;mmi::imu::IMUManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x13c1cc](0x13c1cc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x15b000](0x15b000.c) | \`&lt;EXTERNAL&gt;::htons\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b008](0x15b008.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b010](0x15b010.c) | \`&lt;EXTERNAL&gt;::std::ofstream::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b018](0x15b018.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b020](0x15b020.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b028](0x15b028.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b030](0x15b030.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b038](0x15b038.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b040](0x15b040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b048](0x15b048.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b050](0x15b050.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b058](0x15b058.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b060](0x15b060.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b068](0x15b068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b070](0x15b070.c) | \`&lt;EXTERNAL&gt;::std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b078](0x15b078.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b080](0x15b080.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b088](0x15b088.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b090](0x15b090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b098](0x15b098.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b0a0](0x15b0a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0a8](0x15b0a8.c) | \`&lt;EXTERNAL&gt;::std::ostream::flush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0b8](0x15b0b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0c0](0x15b0c0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0c8](0x15b0c8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0d0](0x15b0d0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0d8](0x15b0d8.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b0e0](0x15b0e0.c) | \`&lt;EXTERNAL&gt;::std::ostream::tellp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0e8](0x15b0e8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b0f8](0x15b0f8.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b100](0x15b100.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b108](0x15b108.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b110](0x15b110.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClients\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b118](0x15b118.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b120](0x15b120.c) | \`&lt;EXTERNAL&gt;::inet\_pton\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b128](0x15b128.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b130](0x15b130.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b138](0x15b138.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b140](0x15b140.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::replyClientExt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b148](0x15b148.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b150](0x15b150.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b160](0x15b160.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b168](0x15b168.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b170](0x15b170.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b180](0x15b180.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b188](0x15b188.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b190](0x15b190.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b198](0x15b198.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15b1a0](0x15b1a0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b1a8](0x15b1a8.c) | \`&lt;EXTERNAL&gt;::std::ofstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b1b0](0x15b1b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b1b8](0x15b1b8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b1c0](0x15b1c0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b1c8](0x15b1c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b1d0](0x15b1d0.c) | \`&lt;EXTERNAL&gt;::std::ofstream::\~ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b1d8](0x15b1d8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b1e0](0x15b1e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b1e8](0x15b1e8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b1f8](0x15b1f8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b200](0x15b200.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b208](0x15b208.c) | \`&lt;EXTERNAL&gt;::std::ofstream::ofstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b210](0x15b210.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b218](0x15b218.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b220](0x15b220.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b230](0x15b230.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b238](0x15b238.c) | \`&lt;EXTERNAL&gt;::std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b240](0x15b240.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b248](0x15b248.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b250](0x15b250.c) | \`&lt;EXTERNAL&gt;::sendto\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b258](0x15b258.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b260](0x15b260.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b268](0x15b268.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b270](0x15b270.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15b278](0x15b278.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15b288](0x15b288.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
