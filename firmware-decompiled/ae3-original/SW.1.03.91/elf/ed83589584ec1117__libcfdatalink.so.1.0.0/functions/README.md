<!-- index_readmes.py -->

# libcfdatalink.so.1.0.0 · AArch64 · ed83589584ec 函数索引

[上级组件](../README.md)

正文 110 · 未确认 68 · 截断正文 42 · 无正文 1 · 外部符号 81 · 控制流预警 106

地址分段：[0x106770–0x122178](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106770](0x106770.c) | \`\_init\` | 调用 FUN\_00106bd8 并返回其结果。 | 已注释 | — |
| [0x106790](0x106790.c) | \`FUN\_00106790\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1067b0](0x1067b0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1067c0](0x1067c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1067d0](0x1067d0.c) | \`mmi::datalink::DataLinkManager::\~DataLinkManager\` | 析构 DataLinkManager 对象。 | 已注释 | — |
| [0x1067e0](0x1067e0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x1067f0](0x1067f0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x106800](0x106800.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x106810](0x106810.c) | \`mmi::mcp::crc16\` | 将调用转交给 crc16。 | 已注释 | — |
| [0x106820](0x106820.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x106830](0x106830.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x106840](0x106840.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x106850](0x106850.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x106860](0x106860.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x106870](0x106870.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x106880](0x106880.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x106890](0x106890.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x1068a0](0x1068a0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::emplace\_back&lt;unsigned\_char&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x1068b0](0x1068b0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x1068c0](0x1068c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1068d0](0x1068d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1068e0](0x1068e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1068f0](0x1068f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x106900](0x106900.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x106910](0x106910.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_realloc\_insert&lt;unsigned\_char\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x106920](0x106920.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x106930](0x106930.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x106940](0x106940.c) | \`mmi::datalink::DataLinkManager::DataLinkManager\` | 构造 DataLinkManager 对象。 | 已注释 | — |
| [0x106950](0x106950.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x106960](0x106960.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x106970](0x106970.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x106980](0x106980.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x106990](0x106990.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x1069a0](0x1069a0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x1069b0](0x1069b0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1069c0](0x1069c0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x1069d0](0x1069d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1069e0](0x1069e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 将调用转发给外部函数 mmi::utils::defaultFutureHolder。 | 外部符号 | 调用约定未知 |
| [0x1069f0](0x1069f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x106a00](0x106a00.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x106a10](0x106a10.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x106a20](0x106a20.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x106a30](0x106a30.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x106a40](0x106a40.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x106a50](0x106a50.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x106a60](0x106a60.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x106a70](0x106a70.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x106a80](0x106a80.c) | \`mmi::datalink::DataLinkManager::onRpcNotify\` | DataLinkManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x106a90](0x106a90.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x106aa0](0x106aa0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x106ab0](0x106ab0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x106ac0](0x106ac0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x106ad0](0x106ad0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x106ae0](0x106ae0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106af0](0x106af0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x106b00](0x106b00.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x106b10](0x106b10.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x106b20](0x106b20.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x106b30](0x106b30.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 将调用转发给外部函数 std::thread::detach。 | 外部符号 | 调用约定未知 |
| [0x106b40](0x106b40.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x106b50](0x106b50.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x106b60](0x106b60.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x106b70](0x106b70.c) | \`mmi::datalink::DataLinkManager::initRpcClient\` | DataLinkManager：初始化 RpcClient。 | 已注释 | — |
| [0x106b80](0x106b80.c) | \`entry\` | 调用 \_\_cxa\_atexit 登记退出时的清理函数。 | 已注释 | — |
| [0x106bd8](0x106bd8.c) | \`FUN\_00106bd8\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x106bf0](0x106bf0.c) | \`FUN\_00106bf0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x106c20](0x106c20.c) | \`FUN\_00106c20\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x106c58](0x106c58.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00106bf0。 | 未确认 | — |
| [0x106ca0](0x106ca0.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x106ca8](0x106ca8.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106cb0](0x106cb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106cb8](0x106cb8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x106cd0](0x106cd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106cd8](0x106cd8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106ce0](0x106ce0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkManager,std::allocator&lt;mmi::datalink::DataLinkManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106ce8](0x106ce8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkManager,std::allocator&lt;mmi::datalink::DataLinkManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x106d00](0x106d00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106d08](0x106d08.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106d10](0x106d10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkRpcClientListener,std::allocator&lt;mmi::datalink::DataLinkRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106d18](0x106d18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x106d20](0x106d20.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x106d28](0x106d28.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x106d30](0x106d30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkManager,std::allocator&lt;mmi::datalink::DataLinkManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x106d38](0x106d38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x106d40](0x106d40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x106d50](0x106d50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x106d58](0x106d58.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkRpcClientListener,std::allocator&lt;mmi::datalink::DataLinkRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x106d60](0x106d60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkRpcClientListener,std::allocator&lt;mmi::datalink::DataLinkRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106db8](0x106db8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106e10](0x106e10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106e68](0x106e68.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkManager,std::allocator&lt;mmi::datalink::DataLinkManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106ec0](0x106ec0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106f18](0x106f18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106f70](0x106f70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x106fc8](0x106fc8.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x106fe8](0x106fe8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkRpcClientListener,std::allocator&lt;mmi::datalink::DataLinkRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x106ff0](0x106ff0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x106ff8](0x106ff8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x107000](0x107000.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkManager,std::allocator&lt;mmi::datalink::DataLinkManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x107008](0x107008.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x107010](0x107010.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x107018](0x107018.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x107020](0x107020.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x107028](0x107028.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x107070](0x107070.c) | \`mmi::utils::CFDefaultTaskRunner::execute\` | 功能未能确认；可见对 std::thread::\_M\_start\_thread、std::thread::detach 的调用。 | 未确认 | 子程序不返回 |
| [0x107198](0x107198.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x1071f0](0x1071f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块 |
| [0x107358](0x107358.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x107418](0x107418.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x1074d8](0x1074d8.c) | \`std::weak\_ptr&lt;mmi::datalink::IDataLinkManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x107530](0x107530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::datalink::DataLinkRpcClientListener,std::allocator&lt;mmi::datalink::DataLinkRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x1077f8](0x1077f8.c) | \`FUN\_001077f8\` | 功能未能确认；通过 \*plVar13 + 0x10 处的函数指针间接调用。 | 未确认 | 移除不可达块 |
| [0x1079b0](0x1079b0.c) | \`mmi::datalink::DataLinkManager::\~DataLinkManager\` | 析构 DataLinkManager 对象。 | 已注释 | 移除不可达块 |
| [0x107d90](0x107d90.c) | \`mmi::datalink::DataLinkManager::\~DataLinkManager\` | 析构 DataLinkManager 对象。 | 已注释 | — |
| [0x107db8](0x107db8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x107e70](0x107e70.c) | \`mmi::datalink::DataLinkManager::reply\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | 移除不可达块 |
| [0x108148](0x108148.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x108198](0x108198.c) | \`mmi::datalink::DataLinkManager::initRpcClient\` | DataLinkManager：初始化 RpcClient。 | 已注释 | 移除不可达块 |
| [0x108638](0x108638.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1086a8](0x1086a8.c) | \`FUN\_001086a8\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x108a90](0x108a90.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x108b00](0x108b00.c) | \`FUN\_00108b00\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mmi::utils::Condition::notify\_all 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x109520](0x109520.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块 |
| [0x109680](0x109680.c) | \`mmi::datalink::DataLinkManager::unregisterHandler\` | DataLinkManager：注销 Handler。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x109878](0x109878.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 移除不可达块 |
| [0x109a58](0x109a58.c) | \`mmi::datalink::DataLinkManager::registerHandler\` | DataLinkManager：注册 Handler。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x109d20](0x109d20.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x109eb8](0x109eb8.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 std::\_\_throw\_length\_error、\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x10a180](0x10a180.c) | \`mmi::datalink::DataLinkManager::DataLinkManager\` | 构造 DataLinkManager 对象。 | 已注释 | — |
| [0x10a2d0](0x10a2d0.c) | \`mmi::datalink::IDataLinkManager::defaultDataLinkManager\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、DataLinkManager::DataLinkManager 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x10a720](0x10a720.c) | \`mmi::datalink::DataLinkManager::onRpcNotify\` | DataLinkManager：处理 RpcNotify 事件。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x10aee8](0x10aee8.c) | \`mmi::datalink::DataLinkRpcClientListener::onNotify\` | DataLinkRpcClientListener：处理 Notify 事件。 | 已注释 | 移除不可达块 |
| [0x10b1d0](0x10b1d0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x10b218](0x10b218.c) | \`mmi::datalink::DataLinkManager::sendData\` | DataLinkManager：发送 数据。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x10b698](0x10b698.c) | \`mmi::datalink::DataLinkManager::receiveFile\` | DataLinkManager：接收 File。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x10bb10](0x10bb10.c) | \`mmi::datalink::DataLinkManager::listenData\` | 功能未能确认；可见对 memcpy、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x10bf78](0x10bf78.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc、\_Unwind\_Resume 的调用。 | 未确认 | 子程序不返回 |
| [0x10c098](0x10c098.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash、\_M\_rehash 的调用。 | 未确认 | — |
| [0x10c1c0](0x10c1c0.c) | \`std::vector&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;,std::allocator&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;const&amp;)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x10c3b0](0x10c3b0.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x10c5a0](0x10c5a0.c) | \`mmi::datalink::DataLinkManager::request\` | 功能未能确认；可见对 mmi::utils::Condition::Condition、std::\_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x10da50](0x10da50.c) | \`mmi::mcp::crc16\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x10da90](0x10da90.c) | \`mmi::mcp::frame\_length\` | 功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10db08](0x10db08.c) | \`mmi::mcp::parse\_frame\` | mcp：解析 frame。 | 已注释 | — |
| [0x10dd60](0x10dd60.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::emplace\_back&lt;unsigned\_char&gt;\` | vector：在末尾就地构造元素。 | 已注释 | 子程序不返回 |
| [0x10de68](0x10de68.c) | \`FUN\_0010de68\` | 功能未能确认；可见调用方 mmi::mcp::build\_frame。 | 未确认 | — |
| [0x10dee0](0x10dee0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_realloc\_insert&lt;unsigned\_char\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | 子程序不返回 |
| [0x10dfd8](0x10dfd8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 memmove、std::\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x10e208](0x10e208.c) | \`mmi::mcp::build\_frame\` | mcp：构建 frame。 | 已注释 | — |
| [0x10e450](0x10e450.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x122000](0x122000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122008](0x122008.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122018](0x122018.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122020](0x122020.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122028](0x122028.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122030](0x122030.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122040](0x122040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122048](0x122048.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122050](0x122050.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122058](0x122058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122060](0x122060.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122068](0x122068.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122070](0x122070.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122078](0x122078.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122080](0x122080.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122088](0x122088.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122090](0x122090.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220a0](0x1220a0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220a8](0x1220a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220b0](0x1220b0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220c0](0x1220c0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220c8](0x1220c8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220d0](0x1220d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220d8](0x1220d8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::defaultFutureHolder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220e0](0x1220e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220e8](0x1220e8.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220f8](0x1220f8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122100](0x122100.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122108](0x122108.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122110](0x122110.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122118](0x122118.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122120](0x122120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122128](0x122128.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122130](0x122130.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122138](0x122138.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122140](0x122140.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122148](0x122148.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122158](0x122158.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122160](0x122160.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122168](0x122168.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122170](0x122170.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122178](0x122178.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
