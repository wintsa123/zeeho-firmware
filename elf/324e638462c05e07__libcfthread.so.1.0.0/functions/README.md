<!-- index_readmes.py -->

# libcfthread.so.1.0.0 · AArch64 · 324e638462c0 函数索引

[上级组件](../README.md)

正文 652 · 未确认 149 · 截断正文 34 · 无正文 1 · 外部符号 65 · 控制流预警 167

地址分段：[0x10cde0–0x129138](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10cde0](0x10cde0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x10ce00](0x10ce00.c) | \`FUN\_0010ce00\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x10ce20](0x10ce20.c) | \`std::\_\_addressof&lt;std::function&lt;void()&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10ce30](0x10ce30.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x10ce40](0x10ce40.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x10ce50](0x10ce50.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x10ce60](0x10ce60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10ce70](0x10ce70.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10ce80](0x10ce80.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x10ce90](0x10ce90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10cea0](0x10cea0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10ceb0](0x10ceb0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x10cec0](0x10cec0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10ced0](0x10ced0.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x10cee0](0x10cee0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x10cef0](0x10cef0.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10cf00](0x10cf00.c) | \`std::allocator&lt;std::function&lt;void()&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10cf10](0x10cf10.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::empty\` | queue：判断是否为空。 | 已注释 | — |
| [0x10cf20](0x10cf20.c) | \`std::allocator&lt;std::thread&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10cf30](0x10cf30.c) | \`std::function&lt;void()&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x10cf40](0x10cf40.c) | \`std::swap&lt;mmi::utils::CFTaskRunner\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10cf50](0x10cf50.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x10cf60](0x10cf60.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10cf70](0x10cf70.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x10cf80](0x10cf80.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFThreadPool&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x10cf90](0x10cf90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10cfa0](0x10cfa0.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10cfb0](0x10cfb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10cfc0](0x10cfc0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x10cfd0](0x10cfd0.c) | \`std::thread::joinable\` | 将调用转交给 joinable。 | 已注释 | — |
| [0x10cfe0](0x10cfe0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x10cff0](0x10cff0.c) | \`std::weak\_ptr&lt;mmi::utils::CFTaskRunner&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x10d000](0x10d000.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x10d010](0x10d010.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x10d020](0x10d020.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void()&gt;&gt;\` | deque：在末尾就地构造元素。 | 已注释 | — |
| [0x10d030](0x10d030.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x10d040](0x10d040.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x10d050](0x10d050.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_S\_buffer\_size\` | 将调用转交给 \_S\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x10d060](0x10d060.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x10d070](0x10d070.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x10d080](0x10d080.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x10d090](0x10d090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x10d0a0](0x10d0a0.c) | \`std::\_\_copy\_move\_backward\_a2&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10d0b0](0x10d0b0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x10d0c0](0x10d0c0.c) | \`std::move\_iterator&lt;std::thread\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x10d0d0](0x10d0d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10d0e0](0x10d0e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x10d0f0](0x10d0f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10d100](0x10d100.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x10d110](0x10d110.c) | \`mmi::utils::CFThreadPool::CFThreadPool\` | 构造 CFThreadPool 对象。 | 已注释 | — |
| [0x10d120](0x10d120.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x10d130](0x10d130.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10d140](0x10d140.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10d150](0x10d150.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_one\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_one。 | 外部符号 | 调用约定未知 |
| [0x10d160](0x10d160.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x10d170](0x10d170.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x10d180](0x10d180.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10d190](0x10d190.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10d1a0](0x10d1a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10d1b0](0x10d1b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x10d1c0](0x10d1c0.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::end\` | deque：返回尾后迭代器。 | 已注释 | — |
| [0x10d1d0](0x10d1d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::destroy&lt;std::function&lt;void()&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x10d1e0](0x10d1e0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x10d1f0](0x10d1f0.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x10d200](0x10d200.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x10d210](0x10d210.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_push\_back\_aux&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10d220](0x10d220.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_destroy\_data\_aux\` | 将调用转交给 \_M\_destroy\_data\_aux，不传入参数。 | 已注释 | — |
| [0x10d230](0x10d230.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10d240](0x10d240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::destroy&lt;std::function&lt;void()&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x10d250](0x10d250.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x10d260](0x10d260.c) | \`std::\_\_copy\_move\_backward\_a&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10d270](0x10d270.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x10d280](0x10d280.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x10d290](0x10d290.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x10d2a0](0x10d2a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10d2b0](0x10d2b0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10d2c0](0x10d2c0.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_pop\_front\_aux\` | 将调用转交给 \_M\_pop\_front\_aux。 | 已注释 | — |
| [0x10d2d0](0x10d2d0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x10d2e0](0x10d2e0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x10d2f0](0x10d2f0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void()&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10d300](0x10d300.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x10d310](0x10d310.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x10d320](0x10d320.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x10d330](0x10d330.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10d340](0x10d340.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x10d350](0x10d350.c) | \`std::\_Destroy&lt;std::thread&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d360](0x10d360.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x10d370](0x10d370.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x10d380](0x10d380.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::front\` | deque：访问首元素。 | 已注释 | — |
| [0x10d390](0x10d390.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10d3a0](0x10d3a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x10d3b0](0x10d3b0.c) | \`std::allocator&lt;std::function&lt;void()&gt;\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10d3c0](0x10d3c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10d3d0](0x10d3d0.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x10d3e0](0x10d3e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x10d3f0](0x10d3f0.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x10d400](0x10d400.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x10d410](0x10d410.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::queue&lt;std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;,void&gt;\` | 构造 queue 对象。 | 已注释 | — |
| [0x10d420](0x10d420.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x10d430](0x10d430.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x10d440](0x10d440.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_M\_set\_node\` | 将调用转交给 \_M\_set\_node。 | 已注释 | — |
| [0x10d450](0x10d450.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x10d460](0x10d460.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10d470](0x10d470.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_allocate\_map\` | 将调用转交给 \_M\_allocate\_map。 | 已注释 | — |
| [0x10d480](0x10d480.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x10d490](0x10d490.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x10d4a0](0x10d4a0.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x10d4b0](0x10d4b0.c) | \`std::move\_iterator&lt;std::thread\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x10d4c0](0x10d4c0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFThreadPool&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10d4d0](0x10d4d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x10d4e0](0x10d4e0.c) | \`std::weak\_ptr&lt;mmi::utils::CFTaskRunner&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10d4f0](0x10d4f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x10d500](0x10d500.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::front\` | queue：访问首元素。 | 已注释 | — |
| [0x10d510](0x10d510.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x10d520](0x10d520.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x10d530](0x10d530.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x10d540](0x10d540.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10d550](0x10d550.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x10d560](0x10d560.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_Deque\_impl::\_Deque\_impl\` | 构造 \_Deque\_impl 对象。 | 已注释 | — |
| [0x10d570](0x10d570.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_reallocate\_map\` | 将调用转交给 \_M\_reallocate\_map。 | 已注释 | — |
| [0x10d580](0x10d580.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10d590](0x10d590.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10d5a0](0x10d5a0.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10d5b0](0x10d5b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x10d5c0](0x10d5c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10d5d0](0x10d5d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x10d5e0](0x10d5e0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10d5f0](0x10d5f0.c) | \`std::allocate\_shared&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d600](0x10d600.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::construct&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x10d610](0x10d610.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10d620](0x10d620.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x10d630](0x10d630.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x10d640](0x10d640.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::pop\_front\` | 将调用转交给 pop\_front。 | 已注释 | — |
| [0x10d650](0x10d650.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x10d660](0x10d660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10d670](0x10d670.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_deallocate\_map\` | 将调用转交给 \_M\_deallocate\_map。 | 已注释 | — |
| [0x10d680](0x10d680.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x10d690](0x10d690.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10d6a0](0x10d6a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x10d6b0](0x10d6b0.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x10d6c0](0x10d6c0.c) | \`std::\_\_niter\_base&lt;std::function&lt;void()&gt;\*\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d6d0](0x10d6d0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::thread\*&gt;,std::thread\*,std::thread&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d6e0](0x10d6e0.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10d6f0](0x10d6f0.c) | \`mmi::utils::CFThreadPool::shutdown\` | 将调用转交给 shutdown。 | 已注释 | — |
| [0x10d700](0x10d700.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x10d710](0x10d710.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x10d720](0x10d720.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10d730](0x10d730.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x10d740](0x10d740.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x10d750](0x10d750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10d760](0x10d760.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x10d770](0x10d770.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x10d780](0x10d780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::construct&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x10d790](0x10d790.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x10d7a0](0x10d7a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x10d7b0](0x10d7b0.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x10d7c0](0x10d7c0.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_Deque\_base\` | 构造 \_Deque\_base 对象。 | 已注释 | — |
| [0x10d7d0](0x10d7d0.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x10d7e0](0x10d7e0.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_destroy\_nodes\` | 将调用转交给 \_M\_destroy\_nodes。 | 已注释 | — |
| [0x10d7f0](0x10d7f0.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::deque\` | 构造 deque 对象。 | 已注释 | — |
| [0x10d800](0x10d800.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x10d810](0x10d810.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10d820](0x10d820.c) | \`std::forward&lt;std::thread&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10d830](0x10d830.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x10d840](0x10d840.c) | \`std::atomic&lt;bool&gt;::store\` | 将调用转交给 store，不传入参数。 | 已注释 | — |
| [0x10d850](0x10d850.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_allocate\_node\` | 将调用转交给 \_M\_allocate\_node。 | 已注释 | — |
| [0x10d860](0x10d860.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d870](0x10d870.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10d880](0x10d880.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::thread\*&gt;,std::thread\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10d890](0x10d890.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x10d8a0](0x10d8a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::destroy&lt;mmi::utils::CFThreadPool&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x10d8b0](0x10d8b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFThreadPool,mmi::utils::CFThreadPool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10d8c0](0x10d8c0.c) | \`std::\_\_deque\_buf\_size\` | 将调用转交给 \_\_deque\_buf\_size。 | 已注释 | 调用约定未知 |
| [0x10d8d0](0x10d8d0.c) | \`std::\_\_miter\_base&lt;std::function&lt;void()&gt;\*\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d8e0](0x10d8e0.c) | \`mmi::utils::CFThreadPool::\~CFThreadPool\` | 析构 CFThreadPool 对象。 | 已注释 | — |
| [0x10d8f0](0x10d8f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x10d900](0x10d900.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_S\_buffer\_size\` | 将调用转交给 \_S\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x10d910](0x10d910.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10d920](0x10d920.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::destroy&lt;std::thread&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x10d930](0x10d930.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x10d940](0x10d940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10d950](0x10d950.c) | \`std::shared\_ptr&lt;mmi::utils::CFThreadPool&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x10d960](0x10d960.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x10d970](0x10d970.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10d980](0x10d980.c) | \`std::move\_iterator&lt;std::thread\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10d990](0x10d990.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::empty\` | deque：判断是否为空。 | 已注释 | — |
| [0x10d9a0](0x10d9a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10d9b0](0x10d9b0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::thread\*,std::thread\*,std::allocator&lt;std::thread&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d9c0](0x10d9c0.c) | \`std::allocator&lt;std::function&lt;void()&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10d9d0](0x10d9d0.c) | \`std::copy\_backward&lt;std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | std：复制 backward。 | 已注释 | 调用约定未知 |
| [0x10d9e0](0x10d9e0.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10d9f0](0x10d9f0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10da00](0x10da00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10da10](0x10da10.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x10da20](0x10da20.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x10da30](0x10da30.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10da40](0x10da40.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x10da50](0x10da50.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x10da60](0x10da60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10da70](0x10da70.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10da80](0x10da80.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_destroy\_data\` | 将调用转交给 \_M\_destroy\_data，不传入参数。 | 已注释 | — |
| [0x10da90](0x10da90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10daa0](0x10daa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10dab0](0x10dab0.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x10dac0](0x10dac0.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | — |
| [0x10dad0](0x10dad0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10dae0](0x10dae0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x10daf0](0x10daf0.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10db00](0x10db00.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x10db10](0x10db10.c) | \`std::\_Destroy&lt;std::function&lt;void()&gt;\*,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10db20](0x10db20.c) | \`std::\_\_copy\_move\_backward&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;std::function&lt;void()&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x10db30](0x10db30.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x10db40](0x10db40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10db50](0x10db50.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x10db60](0x10db60.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x10db70](0x10db70.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10db80](0x10db80.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x10db90](0x10db90.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::begin\` | deque：返回起始迭代器。 | 已注释 | — |
| [0x10dba0](0x10dba0.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::pop\` | 将调用转交给 pop。 | 已注释 | — |
| [0x10dbb0](0x10dbb0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10dbc0](0x10dbc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10dbd0](0x10dbd0.c) | \`&lt;EXTERNAL&gt;::std::thread::hardware\_concurrency\` | 将调用转发给外部函数 std::thread::hardware\_concurrency。 | 外部符号 | 调用约定未知 |
| [0x10dbe0](0x10dbe0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x10dbf0](0x10dbf0.c) | \`std::\_Construct&lt;std::thread,std::thread&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10dc00](0x10dc00.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10dc10](0x10dc10.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_get\_map\_allocator\` | 将调用转交给 \_M\_get\_map\_allocator，不传入参数。 | 已注释 | — |
| [0x10dc20](0x10dc20.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_Deque\_impl::\~\_Deque\_impl\` | 析构 \_Deque\_impl 对象。 | 已注释 | — |
| [0x10dc30](0x10dc30.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x10dc40](0x10dc40.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x10dc50](0x10dc50.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10dc60](0x10dc60.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Deque\_base\` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x10dc70](0x10dc70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::destroy&lt;std::thread&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x10dc80](0x10dc80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x10dc90](0x10dc90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x10dca0](0x10dca0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x10dcb0](0x10dcb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::construct&lt;mmi::utils::CFThreadPool,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x10dcc0](0x10dcc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10dcd0](0x10dcd0.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x10dce0](0x10dce0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x10dcf0](0x10dcf0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x10dd00](0x10dd00.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::back\` | deque：访问末尾元素。 | 已注释 | — |
| [0x10dd10](0x10dd10.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x10dd20](0x10dd20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x10dd30](0x10dd30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x10dd40](0x10dd40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10dd50](0x10dd50.c) | \`std::shared\_ptr&lt;mmi::utils::CFThreadPool&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x10dd60](0x10dd60.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x10dd70](0x10dd70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10dd80](0x10dd80.c) | \`std::allocator&lt;std::thread&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10dd90](0x10dd90.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10dda0](0x10dda0.c) | \`std::make\_shared&lt;mmi::utils::CFThreadPool,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x10ddb0](0x10ddb0.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x10ddc0](0x10ddc0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x10ddd0](0x10ddd0.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_initialize\_map\` | 将调用转交给 \_M\_initialize\_map。 | 已注释 | — |
| [0x10dde0](0x10dde0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x10ddf0](0x10ddf0.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::operator--\` | \_Deque\_iterator：执行递减操作。 | 已注释 | — |
| [0x10de00](0x10de00.c) | \`std::\_\_copy\_move\_a&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10de10](0x10de10.c) | \`std::\_\_copy\_move\_a2&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10de20](0x10de20.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::operator\*\` | 解引用 \_Deque\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10de30](0x10de30.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x10de40](0x10de40.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x10de50](0x10de50.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~queue\` | 析构 queue 对象。 | 已注释 | — |
| [0x10de60](0x10de60.c) | \`std::\_\_cmpexch\_failure\_order2\` | 将调用转交给 \_\_cmpexch\_failure\_order2，不传入参数。 | 已注释 | — |
| [0x10de70](0x10de70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10de80](0x10de80.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x10de90](0x10de90.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x10dea0](0x10dea0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x10deb0](0x10deb0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10dec0](0x10dec0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x10ded0](0x10ded0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;&gt;::construct&lt;mmi::utils::CFThreadPool,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x10dee0](0x10dee0.c) | \`std::move\_iterator&lt;std::thread\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x10def0](0x10def0.c) | \`mmi::utils::CFThreadPool::workerLoop\` | 将调用转交给 workerLoop。 | 已注释 | — |
| [0x10df00](0x10df00.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10df10](0x10df10.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::function&lt;void()&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x10df20](0x10df20.c) | \`std::copy&lt;std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x10df30](0x10df30.c) | \`std::atomic&lt;bool&gt;::load\` | 将调用转交给 load，不传入参数。 | 已注释 | — |
| [0x10df40](0x10df40.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::thread\*&gt;,std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10df50](0x10df50.c) | \`std::\_Destroy&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10df60](0x10df60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10df70](0x10df70.c) | \`std::\_\_cmpexch\_failure\_order\` | 将调用转交给 \_\_cmpexch\_failure\_order，不传入参数。 | 已注释 | — |
| [0x10df80](0x10df80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x10df90](0x10df90.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 将调用转发给外部函数 std::thread::join。 | 外部符号 | 调用约定未知 |
| [0x10dfa0](0x10dfa0.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_create\_nodes\` | 将调用转交给 \_M\_create\_nodes。 | 已注释 | — |
| [0x10dfb0](0x10dfb0.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10dfc0](0x10dfc0.c) | \`std::atomic&lt;bool&gt;::compare\_exchange\_strong\` | 将调用转交给 compare\_exchange\_strong，不传入参数。 | 已注释 | — |
| [0x10dfd0](0x10dfd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;&gt;::destroy&lt;mmi::utils::CFThreadPool&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x10dfe0](0x10dfe0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10dff0](0x10dff0.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x10e000](0x10e000.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x10e010](0x10e010.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::thread\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10e020](0x10e020.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x10e030](0x10e030.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x10e040](0x10e040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10e050](0x10e050.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x10e060](0x10e060.c) | \`std::\_Destroy&lt;std::function&lt;void()&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e070](0x10e070.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | 调用约定未知 |
| [0x10e080](0x10e080.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10e090](0x10e090.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10e0a0](0x10e0a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10e0b0](0x10e0b0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10e0c0](0x10e0c0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x10e0d0](0x10e0d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x10e0e0](0x10e0e0.c) | \`std::\_\_addressof&lt;std::thread&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10e0f0](0x10e0f0.c) | \`std::allocator&lt;std::function&lt;void()&gt;\*&gt;::allocator&lt;std::function&lt;void()&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10e100](0x10e100.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10e110](0x10e110.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x10e120](0x10e120.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x10e130](0x10e130.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x10e140](0x10e140.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x10e150](0x10e150.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::emplace&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10e160](0x10e160.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x10e170](0x10e170.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFThreadPool&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10e180](0x10e180.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10e190](0x10e190.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x10e1a0](0x10e1a0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x10e1b0](0x10e1b0.c) | \`std::\_Destroy&lt;std::thread\*,std::thread&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e1c0](0x10e1c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10e1d0](0x10e1d0.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x10e1e0](0x10e1e0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x10e1f0](0x10e1f0.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | — |
| [0x10e200](0x10e200.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFThreadPool&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x10e210](0x10e210.c) | \`std::move&lt;mmi::utils::CFTaskRunner\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10e220](0x10e220.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_reserve\_map\_at\_back\` | 将调用转交给 \_M\_reserve\_map\_at\_back。 | 已注释 | — |
| [0x10e230](0x10e230.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x10e240](0x10e240.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10e250](0x10e250.c) | \`std::\_Destroy&lt;std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e260](0x10e260.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::thread,std::move\_iterator&lt;std::thread\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e270](0x10e270.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10e280](0x10e280.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x10e298](0x10e298.c) | \`FUN\_0010e298\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10e2c8](0x10e2c8.c) | \`FUN\_0010e2c8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10e300](0x10e300.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0010e298。 | 未确认 | — |
| [0x10e348](0x10e348.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10e34c](0x10e34c.c) | \`FUN\_0010e34c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x10e36c](0x10e36c.c) | \`FUN\_0010e36c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x10e3a8](0x10e3a8.c) | \`FUN\_0010e3a8\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x10e3e4](0x10e3e4.c) | \`FUN\_0010e3e4\` | 将调用转交给 mmi::utils::CFThreadPool::workerLoop。 | 已注释 | — |
| [0x10e408](0x10e408.c) | \`mmi::utils::CFThreadPool::CFThreadPool\` | 构造 CFThreadPool 对象。 | 已注释 | — |
| [0x10e558](0x10e558.c) | \`mmi::utils::CFThreadPool::\~CFThreadPool\` | 析构 CFThreadPool 对象。 | 已注释 | — |
| [0x10e5b8](0x10e5b8.c) | \`mmi::utils::CFThreadPool::\~CFThreadPool\` | 析构 CFThreadPool 对象。 | 已注释 | — |
| [0x10e5e0](0x10e5e0.c) | \`mmi::utils::CFThreadPool::execute\` | 功能未能确认；可见对 std::function::operator\_cast\_to\_bool、lock\_guard 的调用。 | 未确认 | — |
| [0x10e6c4](0x10e6c4.c) | \`mmi::utils::CFThreadPool::shutdown\` | 功能未能确认；可见对 compare\_exchange\_strong、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | — |
| [0x10e7d8](0x10e7d8.c) | \`FUN\_0010e7d8\` | 功能未能确认；可见对 load、empty 的调用。 | 未确认 | — |
| [0x10e844](0x10e844.c) | \`mmi::utils::CFThreadPool::workerLoop\` | 功能未能确认；可见对 load、function 的调用。 | 未确认 | — |
| [0x10e9e8](0x10e9e8.c) | \`FUN\_0010e9e8\` | 功能未能确认；可见对 end、back 的调用。 | 未确认 | — |
| [0x10ea88](0x10ea88.c) | \`FUN\_0010ea88\` | 功能未能确认；可见对 mmi::utils::Condition::wait 的调用。 | 未确认 | — |
| [0x10ead4](0x10ead4.c) | \`FUN\_0010ead4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10eae8](0x10eae8.c) | \`FUN\_0010eae8\` | 功能未能确认；函数体调用了 FUN\_0010ead4、FUN\_0010ed38。 | 未确认 | — |
| [0x10eb20](0x10eb20.c) | \`FUN\_0010eb20\` | 功能未能确认；可见对 \_M\_check\_len、begin 的调用。 | 未确认 | — |
| [0x10ed38](0x10ed38.c) | \`FUN\_0010ed38\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x10edac](0x10edac.c) | \`FUN\_0010edac\` | 功能未能确认；函数体调用了 FUN\_0010ead4、FUN\_0010ef5c。 | 未确认 | — |
| [0x10ede0](0x10ede0.c) | \`FUN\_0010ede0\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x10ee74](0x10ee74.c) | \`FUN\_0010ee74\` | 功能未能确认；函数体调用了 FUN\_0010ead4、FUN\_0010eeb0。 | 未确认 | — |
| [0x10eeb0](0x10eeb0.c) | \`FUN\_0010eeb0\` | 功能未能确认；函数体调用了 FUN\_0010ead4、FUN\_0010eeec。 | 未确认 | — |
| [0x10eeec](0x10eeec.c) | \`FUN\_0010eeec\` | 功能未能确认；函数体调用了 FUN\_0010ead4。 | 未确认 | — |
| [0x10ef20](0x10ef20.c) | \`FUN\_0010ef20\` | 功能未能确认；函数体调用了 FUN\_0010ead4、FUN\_0010ee74。 | 未确认 | — |
| [0x10ef5c](0x10ef5c.c) | \`FUN\_0010ef5c\` | 功能未能确认；函数体调用了 FUN\_0010ead4、FUN\_0010e3e4。 | 未确认 | — |
| [0x10ef84](0x10ef84.c) | \`FUN\_0010ef84\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x10efe0](0x10efe0.c) | \`FUN\_0010efe0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10eff4](0x10eff4.c) | \`FUN\_0010eff4\` | 将调用转交给 FUN\_0010f09c。 | 已注释 | — |
| [0x10f01c](0x10f01c.c) | \`FUN\_0010f01c\` | 将调用转交给 FUN\_0010eff4。 | 已注释 | — |
| [0x10f044](0x10f044.c) | \`FUN\_0010f044\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x10f09c](0x10f09c.c) | \`FUN\_0010f09c\` | 功能未能确认；函数体调用了 FUN\_0010f0dc、FUN\_0010ead4。 | 未确认 | — |
| [0x10f0dc](0x10f0dc.c) | \`FUN\_0010f0dc\` | 将调用转交给 FUN\_0010f0f8。 | 已注释 | — |
| [0x10f0f8](0x10f0f8.c) | \`FUN\_0010f0f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10f10c](0x10f10c.c) | \`FUN\_0010f10c\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x10f13c](0x10f13c.c) | \`FUN\_0010f13c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x10f164](0x10f164.c) | \`FUN\_0010f164\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x10f1c4](0x10f1c4.c) | \`FUN\_0010f1c4\` | 将调用转交给 FUN\_0010f1e8。 | 已注释 | — |
| [0x10f1e8](0x10f1e8.c) | \`FUN\_0010f1e8\` | 将调用转交给 FUN\_0010f208。 | 已注释 | — |
| [0x10f208](0x10f208.c) | \`FUN\_0010f208\` | 功能未能确认；函数体调用了 FUN\_0010f234、FUN\_0010f248。 | 未确认 | — |
| [0x10f234](0x10f234.c) | \`FUN\_0010f234\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10f248](0x10f248.c) | \`FUN\_0010f248\` | 功能未能确认；函数体调用了 FUN\_0010f268、FUN\_0010f284。 | 未确认 | — |
| [0x10f268](0x10f268.c) | \`FUN\_0010f268\` | 将调用转交给 FUN\_0010f298。 | 已注释 | — |
| [0x10f284](0x10f284.c) | \`FUN\_0010f284\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10f298](0x10f298.c) | \`FUN\_0010f298\` | 将调用转交给 FUN\_0010f0dc。 | 已注释 | — |
| [0x10f2b4](0x10f2b4.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0010f164。 | 已注释 | — |
| [0x10f2d0](0x10f2d0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x10f2e8](0x10f2e8.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f300](0x10f300.c) | \`std::\_\_deque\_buf\_size\` | 功能未能确认；检查条件 param\_1 &lt; 0x200。 | 未确认 | 调用约定未知 |
| [0x10f330](0x10f330.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x10f350](0x10f350.c) | \`std::\_\_cmpexch\_failure\_order2\` | 功能未能确认；检查条件 param\_1 == 4。 | 未确认 | — |
| [0x10f38c](0x10f38c.c) | \`std::\_\_cmpexch\_failure\_order\` | 功能未能确认；可见对 \_\_cmpexch\_failure\_order2 的调用。 | 未确认 | — |
| [0x10f3cc](0x10f3cc.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x10f3e8](0x10f3e8.c) | \`std::thread::thread\` | 构造 thread 对象。 | 已注释 | — |
| [0x10f418](0x10f418.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x10f448](0x10f448.c) | \`std::thread::swap\` | thread：交换对象内容。 | 已注释 | — |
| [0x10f470](0x10f470.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x10f4a8](0x10f4a8.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x10f4d0](0x10f4d0.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x10f4ec](0x10f4ec.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x10f52c](0x10f52c.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x10f550](0x10f550.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x10f588](0x10f588.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_0010e3a8。 | 已注释 | — |
| [0x10f5a8](0x10f5a8.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x10f5d0](0x10f5d0.c) | \`std::atomic&lt;bool&gt;::store\` | 功能未能确认。 | 未确认 | — |
| [0x10f624](0x10f624.c) | \`std::atomic&lt;bool&gt;::load\` | 功能未能确认。 | 未确认 | — |
| [0x10f674](0x10f674.c) | \`std::atomic&lt;bool&gt;::compare\_exchange\_strong\` | 功能未能确认；可见对 \_\_cmpexch\_failure\_order 的调用。 | 未确认 | — |
| [0x10f744](0x10f744.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x10f76c](0x10f76c.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x10f794](0x10f794.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x10f7bc](0x10f7bc.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~queue\` | 析构 queue 对象。 | 已注释 | — |
| [0x10f7dc](0x10f7dc.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x10f800](0x10f800.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x10f820](0x10f820.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::emplace&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10f858](0x10f858.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x10f878](0x10f878.c) | \`std::swap&lt;std::thread::id&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10f8d4](0x10f8d4.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x10f90c](0x10f90c.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x10f940](0x10f940.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x10f964](0x10f964.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x10f988](0x10f988.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10f99c](0x10f99c.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x10f9bc](0x10f9bc.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x10fa0c](0x10fa0c.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::queue&lt;std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;,void&gt;\` | 构造 queue 对象。 | 已注释 | — |
| [0x10fa2c](0x10fa2c.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | — |
| [0x10fa94](0x10fa94.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x10fabc](0x10fabc.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10fad0](0x10fad0.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::emplace\_back&lt;std::function&lt;void()&gt;&gt;\` | deque：在末尾就地构造元素。 | 已注释 | — |
| [0x10fb64](0x10fb64.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x10fb88](0x10fb88.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x10fbb0](0x10fbb0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x10fbf4](0x10fbf4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x10fc1c](0x10fc1c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10fc34](0x10fc34.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::empty\` | queue：判断是否为空。 | 已注释 | — |
| [0x10fc54](0x10fc54.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::pop\` | 功能未能确认；可见对 pop\_front 的调用。 | 未确认 | — |
| [0x10fc74](0x10fc74.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x10fc94](0x10fc94.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x10fce0](0x10fce0.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x10fd10](0x10fd10.c) | \`std::queue&lt;std::function&lt;void()&gt;,std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::front\` | queue：访问首元素。 | 已注释 | — |
| [0x10fd2c](0x10fd2c.c) | \`std::function&lt;void()&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x10fd70](0x10fd70.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x10fdb0](0x10fdb0.c) | \`std::move&lt;std::thread::id&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10fdc4](0x10fdc4.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x10fe20](0x10fe20.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10fe40](0x10fe40.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x10fe60](0x10fe60.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x10feb0](0x10feb0.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x10fec4](0x10fec4.c) | \`std::\_Destroy&lt;std::thread\*,std::thread&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10fef0](0x10fef0.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::deque\` | 构造 deque 对象。 | 已注释 | — |
| [0x10ff10](0x10ff10.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_Deque\_impl::\~\_Deque\_impl\` | 析构 \_Deque\_impl 对象。 | 已注释 | — |
| [0x10ff30](0x10ff30.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Deque\_base\` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x10ff9c](0x10ff9c.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::begin\` | deque：返回起始迭代器。 | 已注释 | — |
| [0x10ffd4](0x10ffd4.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::end\` | deque：返回尾后迭代器。 | 已注释 | — |
| [0x11000c](0x11000c.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x110020](0x110020.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_destroy\_data\` | 功能未能确认；可见对 \_Deque\_iterator、\_M\_destroy\_data\_aux 的调用。 | 未确认 | — |
| [0x110074](0x110074.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1100ac](0x1100ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::construct&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1100e4](0x1100e4.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_push\_back\_aux&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认；可见对 \_M\_reserve\_map\_at\_back、\_M\_allocate\_node 的调用。 | 未确认 | — |
| [0x110184](0x110184.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::back\` | deque：访问末尾元素。 | 已注释 | — |
| [0x1101b8](0x1101b8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1101e0](0x1101e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1101f4](0x1101f4.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::empty\` | deque：判断是否为空。 | 已注释 | — |
| [0x110228](0x110228.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::pop\_front\` | 功能未能确认；可见对 \_M\_pop\_front\_aux 的调用。 | 未确认 | — |
| [0x110294](0x110294.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1102a8](0x1102a8.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x110308](0x110308.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x110364](0x110364.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::front\` | deque：访问首元素。 | 已注释 | — |
| [0x110390](0x110390.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1103c0](0x1103c0.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x110420](0x110420.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x110448](0x110448.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x110470](0x110470.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | 调用约定未知 |
| [0x11048c](0x11048c.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x1104a8](0x1104a8.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x1104e8](0x1104e8.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x110520](0x110520.c) | \`std::allocator&lt;std::thread&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x110540](0x110540.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x11057c](0x11057c.c) | \`std::\_Destroy&lt;std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1105a4](0x1105a4.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_Deque\_base\` | 构造 \_Deque\_base 对象。 | 已注释 | — |
| [0x1105ec](0x1105ec.c) | \`std::allocator&lt;std::function&lt;void()&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11060c](0x11060c.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_destroy\_nodes\` | 功能未能确认；可见对 \_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x110668](0x110668.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_deallocate\_map\` | 功能未能确认；可见对 \_M\_get\_map\_allocator、deallocate 的调用。 | 未确认 | — |
| [0x1106b0](0x1106b0.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x110708](0x110708.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_destroy\_data\_aux\` | 功能未能确认；可见对 \_S\_buffer\_size、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x11082c](0x11082c.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1108f8](0x1108f8.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x11093c](0x11093c.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x110974](0x110974.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::thread\*,std::thread\*,std::allocator&lt;std::thread&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1109c4](0x1109c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::destroy&lt;std::thread&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1109ec](0x1109ec.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::thread\*,std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x110a30](0x110a30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::construct&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x110a7c](0x110a7c.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_reserve\_map\_at\_back\` | 功能未能确认；可见对 \_M\_reallocate\_map 的调用。 | 未确认 | — |
| [0x110ae0](0x110ae0.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_allocate\_node\` | 功能未能确认；可见对 \_\_deque\_buf\_size、allocate 的调用。 | 未确认 | — |
| [0x110b14](0x110b14.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_M\_set\_node\` | 功能未能确认；可见对 \_S\_buffer\_size 的调用。 | 未确认 | — |
| [0x110b70](0x110b70.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 \_\_deque\_buf\_size、deallocate 的调用。 | 未确认 | — |
| [0x110bb0](0x110bb0.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::operator--\` | \_Deque\_iterator：执行递减操作。 | 已注释 | — |
| [0x110c1c](0x110c1c.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::operator\*\` | 解引用 \_Deque\_iterator 以访问所指对象。 | 已注释 | — |
| [0x110c34](0x110c34.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x110c64](0x110c64.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::destroy&lt;std::function&lt;void()&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x110c8c](0x110c8c.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_pop\_front\_aux\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x110d0c](0x110d0c.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x110d20](0x110d20.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x110d74](0x110d74.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x110d88](0x110d88.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x110ddc](0x110ddc.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x110df0](0x110df0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x110e44](0x110e44.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x110e80](0x110e80.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x110e9c](0x110e9c.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x110eb8](0x110eb8.c) | \`std::allocator&lt;std::thread&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x110ed8](0x110ed8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110eec](0x110eec.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x110f1c](0x110f1c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::thread\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x110f64](0x110f64.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_Deque\_impl::\_Deque\_impl\` | 构造 \_Deque\_impl 对象。 | 已注释 | — |
| [0x110fac](0x110fac.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_initialize\_map\` | 功能未能确认；可见对 \_\_deque\_buf\_size、\_M\_allocate\_map 的调用。 | 未确认 | — |
| [0x111138](0x111138.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11114c](0x11114c.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_get\_map\_allocator\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x111184](0x111184.c) | \`std::allocator&lt;std::function&lt;void()&gt;\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1111a4](0x1111a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1111d4](0x1111d4.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_S\_buffer\_size\` | 将调用转交给 \_\_deque\_buf\_size。 | 已注释 | — |
| [0x1111ec](0x1111ec.c) | \`std::\_Destroy&lt;std::function&lt;void()&gt;\*,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x111218](0x111218.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x111238](0x111238.c) | \`std::vector&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x111264](0x111264.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11128c](0x11128c.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::thread,std::move\_iterator&lt;std::thread\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x1112b0](0x1112b0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::thread\*&gt;,std::thread\*,std::thread&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1112e0](0x1112e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::destroy&lt;std::thread&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x111304](0x111304.c) | \`std::deque&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_reallocate\_map\` | 功能未能确认；可见对 \_M\_allocate\_map、\_M\_deallocate\_map 的调用。 | 未确认 | — |
| [0x111540](0x111540.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x111568](0x111568.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_S\_buffer\_size\` | 将调用转交给 \_\_deque\_buf\_size。 | 已注释 | — |
| [0x111580](0x111580.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1115b0](0x1115b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::destroy&lt;std::function&lt;void()&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1115d4](0x1115d4.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1115f4](0x1115f4.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x111610](0x111610.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x11162c](0x11162c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x111640](0x111640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x111664](0x111664.c) | \`std::\_\_addressof&lt;std::thread&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x111678](0x111678.c) | \`std::\_Destroy&lt;std::thread&gt;\` | 功能未能确认；可见对 thread 的调用。 | 未确认 | 调用约定未知 |
| [0x111698](0x111698.c) | \`std::allocator&lt;std::function&lt;void()&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1116b8](0x1116b8.c) | \`std::\_Deque\_iterator&lt;std::function&lt;void()&gt;,std::function&lt;void()&gt;&amp;,std::function&lt;void()&gt;\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x1116ec](0x1116ec.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_allocate\_map\` | 功能未能确认；可见对 \_M\_get\_map\_allocator、allocate 的调用。 | 未确认 | — |
| [0x111750](0x111750.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_create\_nodes\` | 功能未能确认；可见对 \_M\_allocate\_node 的调用。 | 未确认 | — |
| [0x1117dc](0x1117dc.c) | \`std::\_Deque\_base&lt;std::function&lt;void()&gt;,std::allocator&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x1117f0](0x1117f0.c) | \`std::allocator&lt;std::function&lt;void()&gt;\*&gt;::allocator&lt;std::function&lt;void()&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x111814](0x111814.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x111828](0x111828.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11184c](0x11184c.c) | \`std::\_Destroy&lt;std::function&lt;void()&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x111874](0x111874.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::thread&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x111890](0x111890.c) | \`std::\_Vector\_base&lt;std::thread,std::allocator&lt;std::thread&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1118a4](0x1118a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1118f4](0x1118f4.c) | \`std::move\_iterator&lt;std::thread\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x111918](0x111918.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::thread\*&gt;,std::thread\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x11194c](0x11194c.c) | \`std::copy&lt;std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x111994](0x111994.c) | \`std::copy\_backward&lt;std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | std：复制 backward。 | 已注释 | 调用约定未知 |
| [0x1119dc](0x1119dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x111a2c](0x111a2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x111a50](0x111a50.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x111a78](0x111a78.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x111a94](0x111a94.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x111ab0](0x111ab0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x111ac4](0x111ac4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void()&gt;\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x111aec](0x111aec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x111b00](0x111b00.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void()&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x111b48](0x111b48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::thread&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x111b5c](0x111b5c.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::thread\*&gt;,std::thread\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x111c04](0x111c04.c) | \`std::\_\_miter\_base&lt;std::function&lt;void()&gt;\*\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x111c18](0x111c18.c) | \`std::\_\_copy\_move\_a2&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x111c6c](0x111c6c.c) | \`std::\_\_copy\_move\_backward\_a2&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x111cc0](0x111cc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x111cd4](0x111cd4.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x111cf4](0x111cf4.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x111d10](0x111d10.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x111d24](0x111d24.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x111d40](0x111d40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x111d90](0x111d90.c) | \`std::\_\_addressof&lt;std::function&lt;void()&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x111da4](0x111da4.c) | \`std::\_Destroy&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x111dc4](0x111dc4.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x111df4](0x111df4.c) | \`std::move\_iterator&lt;std::thread\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x111e1c](0x111e1c.c) | \`std::move\_iterator&lt;std::thread\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x111e34](0x111e34.c) | \`std::\_Construct&lt;std::thread,std::thread&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x111e7c](0x111e7c.c) | \`std::\_\_niter\_base&lt;std::function&lt;void()&gt;\*\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x111e90](0x111e90.c) | \`std::\_\_copy\_move\_a&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x111ec4](0x111ec4.c) | \`std::\_\_copy\_move\_backward\_a&lt;false,std::function&lt;void()&gt;\*\*,std::function&lt;void()&gt;\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x111ef8](0x111ef8.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x111f0c](0x111f0c.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x111f20](0x111f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void()&gt;\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x111f34](0x111f34.c) | \`std::move\_iterator&lt;std::thread\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x111f4c](0x111f4c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x111f8c](0x111f8c.c) | \`std::forward&lt;std::thread&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x111fa0](0x111fa0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::function&lt;void()&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x112004](0x112004.c) | \`std::\_\_copy\_move\_backward&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;std::function&lt;void()&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x112080](0x112080.c) | \`FUN\_00112080\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1120a0](0x1120a0.c) | \`FUN\_001120a0\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x1120dc](0x1120dc.c) | \`FUN\_001120dc\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x112118](0x112118.c) | \`FUN\_00112118\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x112148](0x112148.c) | \`FUN\_00112148\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x112178](0x112178.c) | \`FUN\_00112178\` | 功能未能确认。 | 未确认 | — |
| [0x1121b4](0x1121b4.c) | \`FUN\_001121b4\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1121e4](0x1121e4.c) | \`FUN\_001121e4\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x112230](0x112230.c) | \`FUN\_00112230\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_weak\_add\_ref。 | 未确认 | — |
| [0x112280](0x112280.c) | \`mmi::utils::defaultTaskRunner\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x11234c](0x11234c.c) | \`FUN\_0011234c\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x1123c8](0x1123c8.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0011234c。 | 已注释 | — |
| [0x1123e4](0x1123e4.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x112458](0x112458.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x1124e8](0x1124e8.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x11250c](0x11250c.c) | \`std::weak\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x11252c](0x11252c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x112550](0x112550.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x112570](0x112570.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x112594](0x112594.c) | \`std::shared\_ptr&lt;mmi::utils::CFThreadPool&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1125b4](0x1125b4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x1125d4](0x1125d4.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1125e8](0x1125e8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x11261c](0x11261c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x112650](0x112650.c) | \`std::weak\_ptr&lt;mmi::utils::CFTaskRunner&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x112684](0x112684.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1126a8](0x1126a8.c) | \`std::make\_shared&lt;mmi::utils::CFThreadPool,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x11270c](0x11270c.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x112748](0x112748.c) | \`std::weak\_ptr&lt;mmi::utils::CFTaskRunner&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x112770](0x112770.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x112800](0x112800.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x112854](0x112854.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x112884](0x112884.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1128a8](0x1128a8.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1128c8](0x1128c8.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1128e8](0x1128e8.c) | \`std::allocate\_shared&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11292c](0x11292c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFThreadPool&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x112940](0x112940.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x112984](0x112984.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1129c4](0x1129c4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x112a00](0x112a00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x112a6c](0x112a6c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x112a88](0x112a88.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x112ac8](0x112ac8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x112adc](0x112adc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x112af0](0x112af0.c) | \`std::shared\_ptr&lt;mmi::utils::CFThreadPool&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x112b3c](0x112b3c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x112b50](0x112b50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x112bac](0x112bac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x112bf0](0x112bf0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x112c54](0x112c54.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x112c7c](0x112c7c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x112ca4](0x112ca4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x112d0c](0x112d0c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x112d44](0x112d44.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x112de0](0x112de0.c) | \`std::move&lt;mmi::utils::CFTaskRunner\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x112df4](0x112df4.c) | \`std::swap&lt;mmi::utils::CFTaskRunner\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x112e48](0x112e48.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x112e70](0x112e70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x112ec8](0x112ec8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x112fec](0x112fec.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFThreadPool,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFThreadPool,mmi::utils::CFThreadPool&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x113004](0x113004.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFThreadPool&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x113028](0x113028.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x113048](0x113048.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x113088](0x113088.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1130d0](0x1130d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1130f0](0x1130f0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x113104](0x113104.c) | \`std::allocator&lt;mmi::utils::CFThreadPool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11312c](0x11312c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11314c](0x11314c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x11316c](0x11316c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x113220](0x113220.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x113240](0x113240.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x113280](0x113280.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x113294](0x113294.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1132a8](0x1132a8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1132d0](0x1132d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x113310](0x113310.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x113340](0x113340.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x113354](0x113354.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11336c](0x11336c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x113394](0x113394.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1133b4](0x1133b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;&gt;::construct&lt;mmi::utils::CFThreadPool,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1133ec](0x1133ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x113450](0x113450.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x113464](0x113464.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x113488](0x113488.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1134b0](0x1134b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFThreadPool&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1134cc](0x1134cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::construct&lt;mmi::utils::CFThreadPool,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x113544](0x113544.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x113564](0x113564.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFThreadPool&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x113578](0x113578.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1135b8](0x1135b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1135e0](0x1135e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x113624](0x113624.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11367c](0x11367c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1136c4](0x1136c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFThreadPool,std::allocator&lt;mmi::utils::CFThreadPool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1136e0](0x1136e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFThreadPool&gt;&gt;::destroy&lt;mmi::utils::CFThreadPool&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x113708](0x113708.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11371c](0x11371c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFThreadPool&gt;::destroy&lt;mmi::utils::CFThreadPool&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x113750](0x113750.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x129008](0x129008.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129010](0x129010.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129020](0x129020.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129028](0x129028.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129030](0x129030.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_one\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129038](0x129038.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129040](0x129040.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129048](0x129048.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129050](0x129050.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129058](0x129058.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129060](0x129060.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129070](0x129070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129078](0x129078.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129088](0x129088.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129090](0x129090.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1290a0](0x1290a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1290a8](0x1290a8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1290b0](0x1290b0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1290b8](0x1290b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1290c0](0x1290c0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1290d0](0x1290d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1290d8](0x1290d8.c) | \`&lt;EXTERNAL&gt;::std::thread::hardware\_concurrency\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1290e0](0x1290e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1290e8](0x1290e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1290f0](0x1290f0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1290f8](0x1290f8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129100](0x129100.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129108](0x129108.c) | \`&lt;EXTERNAL&gt;::std::thread::join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x129110](0x129110.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129118](0x129118.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129120](0x129120.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129128](0x129128.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129130](0x129130.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x129138](0x129138.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
