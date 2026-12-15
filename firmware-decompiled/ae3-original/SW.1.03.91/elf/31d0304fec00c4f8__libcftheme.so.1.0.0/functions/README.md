<!-- index_readmes.py -->

# libcftheme.so.1.0.0 · AArch64 · 31d0304fec00 函数索引

[上级组件](../README.md)

正文 3057 · 未确认 577 · 截断正文 131 · 无正文 1 · 外部符号 259 · 控制流预警 729

地址分段：[0x149c98–0x14db20](#range-0) · [0x14db30–0x1564d0](#range-1) · [0x1564f8–0x16bc80](#range-2) · [0x16bc9c–0x198428](#range-3)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x149c98](0x149c98.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x149cb0](0x149cb0.c) | \`FUN\_00149cb0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x149cd0](0x149cd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x149ce0](0x149ce0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x149cf0](0x149cf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x149d00](0x149d00.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x149d10](0x149d10.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClients\` | 将调用转发给外部函数 mmi::utils::BaseService::notifyClients。 | 外部符号 | — |
| [0x149d20](0x149d20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x149d30](0x149d30.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x149d40](0x149d40.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_rightmost\` | 将调用转交给 \_M\_rightmost。 | 已注释 | — |
| [0x149d50](0x149d50.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x149d60](0x149d60.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x149d70](0x149d70.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x149d80](0x149d80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x149d90](0x149d90.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x149da0](0x149da0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x149db0](0x149db0.c) | \`std::weak\_ptr&lt;mmi::theme::ThemeManagerService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x149dc0](0x149dc0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x149dd0](0x149dd0.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x149de0](0x149de0.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x149df0](0x149df0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x149e00](0x149e00.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x149e10](0x149e10.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x149e20](0x149e20.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x149e30](0x149e30.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x149e40](0x149e40.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x149e50](0x149e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x149e60](0x149e60.c) | \`std::tuple&lt;mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::tuple&lt;mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x149e70](0x149e70.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x149e80](0x149e80.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x149e90](0x149e90.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x149ea0](0x149ea0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x149eb0](0x149eb0.c) | \`DownloadTask::\~DownloadTask\` | 析构 DownloadTask 对象。 | 已注释 | — |
| [0x149ec0](0x149ec0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x149ed0](0x149ed0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_hint\_unique\_pos，不传入参数。 | 已注释 | — |
| [0x149ee0](0x149ee0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；本地入口关联外部符号 std::ifstream::\~ifstream。 | 外部符号 | — |
| [0x149ef0](0x149ef0.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x149f00](0x149f00.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x149f10](0x149f10.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 将调用转发给外部函数 std::ifstream::ifstream。 | 外部符号 | — |
| [0x149f20](0x149f20.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x149f30](0x149f30.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x149f40](0x149f40.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x149f50](0x149f50.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x149f60](0x149f60.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x149f70](0x149f70.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x149f80](0x149f80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x149f90](0x149f90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x149fa0](0x149fa0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x149fb0](0x149fb0.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x149fc0](0x149fc0.c) | \`std::get&lt;1ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x149fd0](0x149fd0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x149fe0](0x149fe0.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;DownloadTask,DownloadTask&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x149ff0](0x149ff0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14a000](0x14a000.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14a010](0x14a010.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14a020](0x14a020.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a030](0x14a030.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14a040](0x14a040.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14a050](0x14a050.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x14a060](0x14a060.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14a070](0x14a070.c) | \`std::make\_unique&lt;mmi::utils::CFThreadPool,int&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x14a080](0x14a080.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x14a090](0x14a090.c) | \`std::move&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14a0a0](0x14a0a0.c) | \`std::move&lt;mmi::theme::OtaObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14a0b0](0x14a0b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；本地入口关联外部符号 mmi::utils::BaseService::\~BaseService。 | 外部符号 | — |
| [0x14a0c0](0x14a0c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x14a0d0](0x14a0d0.c) | \`mmi::theme::FileInfo::operator=\` | FileInfo：执行赋值操作。 | 已注释 | — |
| [0x14a0e0](0x14a0e0.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x14a0f0](0x14a0f0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x14a100](0x14a100.c) | \`mmi::theme::ThemeManager::ThemeManager\` | 构造 ThemeManager 对象。 | 已注释 | — |
| [0x14a110](0x14a110.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14a120](0x14a120.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14a130](0x14a130.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a140](0x14a140.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14a150](0x14a150.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14a160](0x14a160.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x14a170](0x14a170.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a180](0x14a180.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14a190](0x14a190.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x14a1a0](0x14a1a0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,int&amp;&amp;,DownloadState&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14a1b0](0x14a1b0.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14a1c0](0x14a1c0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14a1d0](0x14a1d0.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x14a1e0](0x14a1e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14a1f0](0x14a1f0.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14a200](0x14a200.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14a210](0x14a210.c) | \`std::forward&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14a220](0x14a220.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a230](0x14a230.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14a240](0x14a240.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14a250](0x14a250.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;,mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a260](0x14a260.c) | \`std::forward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14a270](0x14a270.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14a280](0x14a280.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14a290](0x14a290.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14a2a0](0x14a2a0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14a2b0](0x14a2b0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14a2c0](0x14a2c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14a2d0](0x14a2d0.c) | \`std::get&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14a2e0](0x14a2e0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x14a2f0](0x14a2f0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x14a300](0x14a300.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;&gt;::construct&lt;mmi::theme::OtaObserver,mmi::theme::ThemeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14a310](0x14a310.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x14a320](0x14a320.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14a330](0x14a330.c) | \`std::distance&lt;unsigned\_char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x14a340](0x14a340.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x14a350](0x14a350.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14a360](0x14a360.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a370](0x14a370.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x14a380](0x14a380.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x14a390](0x14a390.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14a3a0](0x14a3a0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x14a3b0](0x14a3b0.c) | \`std::make\_shared&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14a3c0](0x14a3c0.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator=\` | 将调用转发给外部函数 Json::Value::operator=。 | 外部符号 | — |
| [0x14a3d0](0x14a3d0.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x14a3e0](0x14a3e0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14a3f0](0x14a3f0.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14a400](0x14a400.c) | \`std::\_Construct&lt;mmi::theme::FileInfo,mmi::theme::FileInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14a410](0x14a410.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14a420](0x14a420.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14a430](0x14a430.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14a440](0x14a440.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[26\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14a450](0x14a450.c) | \`mmi::theme::ThemeManagerService::deleteDirectoryNFTW\` | ThemeManagerService：删除 DirectoryNFTW。 | 已注释 | — |
| [0x14a460](0x14a460.c) | \`mmi::theme::ThemeManagerService::parseThemeJson\` | ThemeManagerService：解析 ThemeJson。 | 已注释 | — |
| [0x14a470](0x14a470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14a480](0x14a480.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a490](0x14a490.c) | \`std::forward&lt;std::\_Rb\_tree\_node\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14a4a0](0x14a4a0.c) | \`std::function&lt;void(int,DownloadState)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x14a4b0](0x14a4b0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x14a4c0](0x14a4c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x14a4d0](0x14a4d0.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeFileHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14a4e0](0x14a4e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14a4f0](0x14a4f0.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14a500](0x14a500.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x14a510](0x14a510.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14a520](0x14a520.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14a530](0x14a530.c) | \`std::\_Rb\_tree\_header::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x14a540](0x14a540.c) | \`std::\_Head\_base&lt;0ul,Json::CharReader\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14a550](0x14a550.c) | \`std::get&lt;1ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14a560](0x14a560.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x14a570](0x14a570.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14a580](0x14a580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14a590](0x14a590.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getString\` | 将调用转发给外部函数 mmi::utils::MmiStorage::getString。 | 外部符号 | 调用约定未知 |
| [0x14a5a0](0x14a5a0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14a5b0](0x14a5b0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14a5c0](0x14a5c0.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14a5d0](0x14a5d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::insert&lt;unsigned\_char\*,void&gt;\` | vector：插入元素。 | 已注释 | — |
| [0x14a5e0](0x14a5e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x14a5f0](0x14a5f0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x14a600](0x14a600.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14a610](0x14a610.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x14a620](0x14a620.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14a630](0x14a630.c) | \`std::function&lt;void(int,DownloadState)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x14a640](0x14a640.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x14a650](0x14a650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14a660](0x14a660.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14a670](0x14a670.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14a680](0x14a680.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14a690](0x14a690.c) | \`std::swap&lt;mmi::utils::CFThreadPool\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14a6a0](0x14a6a0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x14a6b0](0x14a6b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14a6c0](0x14a6c0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[25\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14a6d0](0x14a6d0.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14a6e0](0x14a6e0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x14a6f0](0x14a6f0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x14a700](0x14a700.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;&gt;::destroy&lt;mmi::theme::ThemeFileHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14a710](0x14a710.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14a720](0x14a720.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x14a730](0x14a730.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14a740](0x14a740.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x14a750](0x14a750.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14a760](0x14a760.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14a770](0x14a770.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14a780](0x14a780.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14a790](0x14a790.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;::construct&lt;mmi::theme::ThemeManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14a7a0](0x14a7a0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14a7b0](0x14a7b0.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14a7c0](0x14a7c0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14a7d0](0x14a7d0.c) | \`std::forward&lt;mmi::theme::ThemeManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14a7e0](0x14a7e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14a7f0](0x14a7f0.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14a800](0x14a800.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x14a810](0x14a810.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14a820](0x14a820.c) | \`std::allocator&lt;DownloadTask&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14a830](0x14a830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14a840](0x14a840.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14a850](0x14a850.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14a860](0x14a860.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x14a870](0x14a870.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14a880](0x14a880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14a890](0x14a890.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14a8a0](0x14a8a0.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x14a8b0](0x14a8b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14a8c0](0x14a8c0.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14a8d0](0x14a8d0.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14a8e0](0x14a8e0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::ThemeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14a8f0](0x14a8f0.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14a900](0x14a900.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::ThemeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14a910](0x14a910.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14a920](0x14a920.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14a930](0x14a930.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[32\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14a940](0x14a940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14a950](0x14a950.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x14a960](0x14a960.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14a970](0x14a970.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14a980](0x14a980.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x14a990](0x14a990.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x14a9a0](0x14a9a0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x14a9b0](0x14a9b0.c) | \`std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x14a9c0](0x14a9c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14a9d0](0x14a9d0.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14a9e0](0x14a9e0.c) | \`mmi::theme::ThemeManagerService::backResult\[abi:cxx11\]\` | 将调用转交给 backResult\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x14a9f0](0x14a9f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14aa00](0x14aa00.c) | \`std::function&lt;bool(std::shared\_ptr&lt;mmi::utils::Message&gt;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x14aa10](0x14aa10.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x14aa20](0x14aa20.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setString\` | 将调用转发给外部函数 mmi::utils::MmiStorage::setString。 | 外部符号 | 调用约定未知 |
| [0x14aa30](0x14aa30.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::newCharReader\` | 将调用转发给外部函数 Json::CharReaderBuilder::newCharReader。 | 外部符号 | 调用约定未知 |
| [0x14aa40](0x14aa40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14aa50](0x14aa50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x14aa60](0x14aa60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14aa70](0x14aa70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14aa80](0x14aa80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::construct&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14aa90](0x14aa90.c) | \`&lt;EXTERNAL&gt;::Json::Value::\~Value\` | 功能未能确认；本地入口关联外部符号 Json::Value::\~Value。 | 外部符号 | — |
| [0x14aaa0](0x14aaa0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14aab0](0x14aab0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14aac0](0x14aac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14aad0](0x14aad0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14aae0](0x14aae0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14aaf0](0x14aaf0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_end\` | 将调用转交给 \_M\_end。 | 已注释 | — |
| [0x14ab00](0x14ab00.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14ab10](0x14ab10.c) | \`std::move&lt;mmi::datalink::IDataLinkHandler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ab20](0x14ab20.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[23\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14ab30](0x14ab30.c) | \`std::function&lt;void(int,DownloadState)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x14ab40](0x14ab40.c) | \`std::get&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14ab50](0x14ab50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14ab60](0x14ab60.c) | \`std::move&lt;std::shared\_ptr&lt;DownloadTask&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ab70](0x14ab70.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ab80](0x14ab80.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14ab90](0x14ab90.c) | \`std::move&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14aba0](0x14aba0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IOtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14abb0](0x14abb0.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x14abc0](0x14abc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14abd0](0x14abd0.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14abe0](0x14abe0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14abf0](0x14abf0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14ac00](0x14ac00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14ac10](0x14ac10.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14ac20](0x14ac20.c) | \`mmi::theme::ThemeManagerService::getStorageInfo\` | 将调用转交给 getStorageInfo。 | 已注释 | — |
| [0x14ac30](0x14ac30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14ac40](0x14ac40.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14ac50](0x14ac50.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x14ac60](0x14ac60.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x14ac70](0x14ac70.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14ac80](0x14ac80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14ac90](0x14ac90.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14aca0](0x14aca0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x14acb0](0x14acb0.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x14acc0](0x14acc0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x14acd0](0x14acd0.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x14ace0](0x14ace0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 将调用转交给 \_M\_get\_insert\_unique\_pos。 | 已注释 | — |
| [0x14acf0](0x14acf0.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ad00](0x14ad00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14ad10](0x14ad10.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerWakeUpLock\` | 将调用转发给外部函数 mmi::utils::BaseService::registerWakeUpLock。 | 外部符号 | 调用约定未知 |
| [0x14ad20](0x14ad20.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14ad30](0x14ad30.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::\_Alloc\_node\` | 构造 \_Alloc\_node 对象。 | 已注释 | — |
| [0x14ad40](0x14ad40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::destroy&lt;mmi::theme::ThemeRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14ad50](0x14ad50.c) | \`std::atomic&lt;bool&gt;::load\` | 将调用转交给 load，不传入参数。 | 已注释 | — |
| [0x14ad60](0x14ad60.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::operator\[\]\` | 将调用转发给外部函数 Json::StreamWriterBuilder::operator\[\]。 | 外部符号 | — |
| [0x14ad70](0x14ad70.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14ad80](0x14ad80.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14ad90](0x14ad90.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x14ada0](0x14ada0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x14adb0](0x14adb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14adc0](0x14adc0.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14add0](0x14add0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x14ade0](0x14ade0.c) | \`Json::ValueConstIterator::operator++\` | ValueConstIterator：执行递增操作。 | 已注释 | — |
| [0x14adf0](0x14adf0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14ae00](0x14ae00.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x14ae10](0x14ae10.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x14ae20](0x14ae20.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ae30](0x14ae30.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ae40](0x14ae40.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14ae50](0x14ae50.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14ae60](0x14ae60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14ae70](0x14ae70.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ae80](0x14ae80.c) | \`std::allocator&lt;DownloadTask&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14ae90](0x14ae90.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14aea0](0x14aea0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x14aeb0](0x14aeb0.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14aec0](0x14aec0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14aed0](0x14aed0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x14aee0](0x14aee0.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14aef0](0x14aef0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14af00](0x14af00.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14af10](0x14af10.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x14af20](0x14af20.c) | \`std::allocate\_shared&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14af30](0x14af30.c) | \`mmi::upgrade::IOtaObserver::IOtaObserver\` | 构造 IOtaObserver 对象。 | 已注释 | — |
| [0x14af40](0x14af40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14af50](0x14af50.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14af60](0x14af60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::OtaObserver&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14af70](0x14af70.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x14af80](0x14af80.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x14af90](0x14af90.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14afa0](0x14afa0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14afb0](0x14afb0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x14afc0](0x14afc0.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14afd0](0x14afd0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14afe0](0x14afe0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14aff0](0x14aff0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14b000](0x14b000.c) | \`std::allocate\_shared&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b010](0x14b010.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14b020](0x14b020.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14b030](0x14b030.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::construct&lt;mmi::theme::OtaObserver,mmi::theme::ThemeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14b040](0x14b040.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x14b050](0x14b050.c) | \`&lt;EXTERNAL&gt;::Json::Value::begin\` | 将调用转发给外部函数 Json::Value::begin。 | 外部符号 | 调用约定未知 |
| [0x14b060](0x14b060.c) | \`&lt;EXTERNAL&gt;::Json::Value::asUInt64\` | 将调用转发给外部函数 Json::Value::asUInt64。 | 外部符号 | 调用约定未知 |
| [0x14b070](0x14b070.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14b080](0x14b080.c) | \`mmi::theme::OtaObserver::\~OtaObserver\` | 析构 OtaObserver 对象。 | 已注释 | — |
| [0x14b090](0x14b090.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14b0a0](0x14b0a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14b0b0](0x14b0b0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x14b0c0](0x14b0c0.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14b0d0](0x14b0d0.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b0e0](0x14b0e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14b0f0](0x14b0f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 将调用转发给外部函数 mmi::utils::BaseService::initRpcServer。 | 外部符号 | 调用约定未知 |
| [0x14b100](0x14b100.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x14b110](0x14b110.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14b120](0x14b120.c) | \`std::\_Rb\_tree\_header::\_Rb\_tree\_header\` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x14b130](0x14b130.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14b140](0x14b140.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x14b150](0x14b150.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14b160](0x14b160.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14b170](0x14b170.c) | \`mmi::datalink::IDataLinkHandler::IDataLinkHandler\` | 构造 IDataLinkHandler 对象。 | 已注释 | — |
| [0x14b180](0x14b180.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14b190](0x14b190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14b1a0](0x14b1a0.c) | \`std::default\_delete&lt;Json::StreamWriter&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x14b1b0](0x14b1b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;DownloadTask&gt;&gt;::destroy&lt;DownloadTask&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14b1c0](0x14b1c0.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14b1d0](0x14b1d0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b1e0](0x14b1e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14b1f0](0x14b1f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x14b200](0x14b200.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14b210](0x14b210.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14b220](0x14b220.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14b230](0x14b230.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x14b240](0x14b240.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b250](0x14b250.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14b260](0x14b260.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 将调用转交给 \_S\_value。 | 已注释 | — |
| [0x14b270](0x14b270.c) | \`std::move&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14b280](0x14b280.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14b290](0x14b290.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x14b2a0](0x14b2a0.c) | \`std::forward&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14b2b0](0x14b2b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14b2c0](0x14b2c0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_destroy\_node\` | 将调用转交给 \_M\_destroy\_node。 | 已注释 | — |
| [0x14b2d0](0x14b2d0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x14b2e0](0x14b2e0.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14b2f0](0x14b2f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x14b300](0x14b300.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x14b310](0x14b310.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14b320](0x14b320.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x14b330](0x14b330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14b340](0x14b340.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14b350](0x14b350.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_left\` | 将调用转交给 \_S\_left。 | 已注释 | — |
| [0x14b360](0x14b360.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14b370](0x14b370.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x14b380](0x14b380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14b390](0x14b390.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14b3a0](0x14b3a0.c) | \`std::move&lt;mmi::datalink::IDataLinkManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14b3b0](0x14b3b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14b3c0](0x14b3c0.c) | \`std::forward&lt;mmi::theme::ThemeManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14b3d0](0x14b3d0.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b3e0](0x14b3e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14b3f0](0x14b3f0.c) | \`std::\_\_get\_helper&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b400](0x14b400.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14b410](0x14b410.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b420](0x14b420.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x14b430](0x14b430.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x14b440](0x14b440.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x14b450](0x14b450.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x14b460](0x14b460.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x14b470](0x14b470.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14b480](0x14b480.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::defaultUpgradeManager\` | 将调用转发给外部函数 mmi::upgrade::defaultUpgradeManager。 | 外部符号 | 调用约定未知 |
| [0x14b490](0x14b490.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14b4a0](0x14b4a0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14b4b0](0x14b4b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x14b4c0](0x14b4c0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\~\_Rb\_tree\_impl\` | 析构 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x14b4d0](0x14b4d0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14b4e0](0x14b4e0.c) | \`mmi::datalink::IDataLinkHandler::\~IDataLinkHandler\` | 析构 IDataLinkHandler 对象。 | 已注释 | — |
| [0x14b4f0](0x14b4f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14b500](0x14b500.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x14b510](0x14b510.c) | \`std::\_\_copy\_move\_a&lt;false,char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14b520](0x14b520.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14b530](0x14b530.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14b540](0x14b540.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14b550](0x14b550.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14b560](0x14b560.c) | \`DownloadTask::setSign\` | DownloadTask：设置 Sign。 | 已注释 | — |
| [0x14b570](0x14b570.c) | \`&lt;EXTERNAL&gt;::std::ios::operator.cast.to.bool\` | 功能未能确认；本地入口关联外部符号 std::ios::operator.cast.to.bool。 | 外部符号 | — |
| [0x14b580](0x14b580.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x14b590](0x14b590.c) | \`std::allocate\_shared&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b5a0](0x14b5a0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_node\` | 将调用转交给 \_M\_get\_node。 | 已注释 | — |
| [0x14b5b0](0x14b5b0.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14b5c0](0x14b5c0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x14b5d0](0x14b5d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14b5e0](0x14b5e0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x14b5f0](0x14b5f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::destroy&lt;DownloadTask&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14b600](0x14b600.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x14b610](0x14b610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::construct&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14b620](0x14b620.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14b630](0x14b630.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x14b640](0x14b640.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14b650](0x14b650.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x14b660](0x14b660.c) | \`std::move&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14b670](0x14b670.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14b680](0x14b680.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14b690](0x14b690.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14b6a0](0x14b6a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14b6b0](0x14b6b0.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::StreamWriterBuilder\` | 将调用转发给外部函数 Json::StreamWriterBuilder::StreamWriterBuilder。 | 外部符号 | — |
| [0x14b6c0](0x14b6c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14b6d0](0x14b6d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14b6e0](0x14b6e0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x14b6f0](0x14b6f0.c) | \`std::advance&lt;unsigned\_char\*,unsigned\_long&gt;\` | 按给定距离移动迭代器。 | 已注释 | 调用约定未知 |
| [0x14b700](0x14b700.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14b710](0x14b710.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14b720](0x14b720.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14b730](0x14b730.c) | \`mmi::theme::ThemeFileHandler::ThemeFileHandler\` | 构造 ThemeFileHandler 对象。 | 已注释 | — |
| [0x14b740](0x14b740.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14b750](0x14b750.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x14b760](0x14b760.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14b770](0x14b770.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14b780](0x14b780.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeFileHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14b790](0x14b790.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14b7a0](0x14b7a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x14b7b0](0x14b7b0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14b7c0](0x14b7c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14b7d0](0x14b7d0.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14b7e0](0x14b7e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::OtaObserver&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14b7f0](0x14b7f0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 将调用转交给 \_S\_key。 | 已注释 | — |
| [0x14b800](0x14b800.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14b810](0x14b810.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14b820](0x14b820.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x14b830](0x14b830.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x14b840](0x14b840.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14b850](0x14b850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14b860](0x14b860.c) | \`std::enable\_shared\_from\_this&lt;mmi::theme::ThemeManagerService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x14b870](0x14b870.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14b880](0x14b880.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b890](0x14b890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14b8a0](0x14b8a0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14b8b0](0x14b8b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14b8c0](0x14b8c0.c) | \`std::default\_delete&lt;Json::CharReader&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x14b8d0](0x14b8d0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x14b8e0](0x14b8e0.c) | \`std::swap&lt;mmi::datalink::IDataLinkHandler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14b8f0](0x14b8f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14b900](0x14b900.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_put\_node\` | 将调用转交给 \_M\_put\_node。 | 已注释 | — |
| [0x14b910](0x14b910.c) | \`std::make\_shared&lt;mmi::theme::ThemeManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14b920](0x14b920.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;mmi::theme::FileInfo\*,mmi::theme::FileInfo\*,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14b930](0x14b930.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x14b940](0x14b940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14b950](0x14b950.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14b960](0x14b960.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x14b970](0x14b970.c) | \`std::get&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14b980](0x14b980.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14b990](0x14b990.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14b9a0](0x14b9a0.c) | \`std::move&lt;DownloadProgessObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14b9b0](0x14b9b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setInt32\` | 将调用转发给外部函数 mmi::utils::MmiStorage::setInt32。 | 外部符号 | 调用约定未知 |
| [0x14b9c0](0x14b9c0.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::increment\` | 将调用转发给外部函数 Json::ValueIteratorBase::increment。 | 外部符号 | 调用约定未知 |
| [0x14b9d0](0x14b9d0.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14b9e0](0x14b9e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 将调用转发给外部函数 mmi::utils::BaseService::postMsg。 | 外部符号 | — |
| [0x14b9f0](0x14b9f0.c) | \`mmi::theme::ThemeManagerService::\~ThemeManagerService\` | 析构 ThemeManagerService 对象。 | 已注释 | — |
| [0x14ba00](0x14ba00.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;DownloadTask&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14ba10](0x14ba10.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x14ba20](0x14ba20.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ba30](0x14ba30.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ba40](0x14ba40.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::setProperty。 | 外部符号 | — |
| [0x14ba50](0x14ba50.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14ba60](0x14ba60.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14ba70](0x14ba70.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x14ba80](0x14ba80.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::ThemeManager,mmi::theme::ThemeManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ba90](0x14ba90.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x14baa0](0x14baa0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x14bab0](0x14bab0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;,mmi::theme::FileInfo\*,mmi::theme::FileInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bac0](0x14bac0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[22\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14bad0](0x14bad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14bae0](0x14bae0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::operator()\` | \_Alloc\_node：执行函数调用运算。 | 已注释 | — |
| [0x14baf0](0x14baf0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x14bb00](0x14bb00.c) | \`std::forward&lt;DownloadState&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14bb10](0x14bb10.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::operator\[\]\` | 将调用转发给外部函数 Json::CharReaderBuilder::operator\[\]。 | 外部符号 | — |
| [0x14bb20](0x14bb20.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_construct\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14bb30](0x14bb30.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14bb40](0x14bb40.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x14bb50](0x14bb50.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x14bb60](0x14bb60.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x14bb70](0x14bb70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14bb80](0x14bb80.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x14bb90](0x14bb90.c) | \`std::\_\_get\_helper&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bba0](0x14bba0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x14bbb0](0x14bbb0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14bbc0](0x14bbc0.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x14bbd0](0x14bbd0.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14bbe0](0x14bbe0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14bbf0](0x14bbf0.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x14bc00](0x14bc00.c) | \`std::\_\_cxx11::string::string&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x14bc10](0x14bc10.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x14bc20](0x14bc20.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14bc30](0x14bc30.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14bc40](0x14bc40.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x14bc50](0x14bc50.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x14bc60](0x14bc60.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x14bc70](0x14bc70.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 将调用转发给外部函数 Json::Value::operator\[\]。 | 外部符号 | 调用约定未知 |
| [0x14bc80](0x14bc80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14bc90](0x14bc90.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x14bca0](0x14bca0.c) | \`std::allocator&lt;DownloadTask&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14bcb0](0x14bcb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14bcc0](0x14bcc0.c) | \`std::function&lt;void(int,DownloadState)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x14bcd0](0x14bcd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::destroy&lt;mmi::theme::ThemeManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14bce0](0x14bce0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_leftmost\` | 将调用转交给 \_M\_leftmost。 | 已注释 | — |
| [0x14bcf0](0x14bcf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14bd00](0x14bd00.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14bd10](0x14bd10.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14bd20](0x14bd20.c) | \`std::\_\_niter\_base&lt;char\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bd30](0x14bd30.c) | \`mmi::theme::ThemeRpcClientListener::ThemeRpcClientListener\` | 构造 ThemeRpcClientListener 对象。 | 已注释 | — |
| [0x14bd40](0x14bd40.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14bd50](0x14bd50.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x14bd60](0x14bd60.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14bd70](0x14bd70.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x14bd80](0x14bd80.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bd90](0x14bd90.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[16\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14bda0](0x14bda0.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 将调用转发给外部函数 std::\_Rb\_tree\_decrement。 | 外部符号 | 调用约定未知 |
| [0x14bdb0](0x14bdb0.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x14bdc0](0x14bdc0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x14bdd0](0x14bdd0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14bde0](0x14bde0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14bdf0](0x14bdf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14be00](0x14be00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14be10](0x14be10.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x14be20](0x14be20.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x14be30](0x14be30.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x14be40](0x14be40.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x14be50](0x14be50.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x14be60](0x14be60.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x14be70](0x14be70.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14be80](0x14be80.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x14be90](0x14be90.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bea0](0x14bea0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x14beb0](0x14beb0.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bec0](0x14bec0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x14bed0](0x14bed0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bee0](0x14bee0.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14bef0](0x14bef0.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x14bf00](0x14bf00.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x14bf10](0x14bf10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14bf20](0x14bf20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x14bf30](0x14bf30.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::getline。 | 外部符号 | 调用约定未知 |
| [0x14bf40](0x14bf40.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x14bf50](0x14bf50.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bf60](0x14bf60.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14bf70](0x14bf70.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x14bf80](0x14bf80.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14bf90](0x14bf90.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14bfa0](0x14bfa0.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14bfb0](0x14bfb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::construct&lt;DownloadTask&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14bfc0](0x14bfc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;DownloadTask&gt;&gt;::construct&lt;DownloadTask&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14bfd0](0x14bfd0.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14bfe0](0x14bfe0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14bff0](0x14bff0.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x14c000](0x14c000.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c010](0x14c010.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14c020](0x14c020.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x14c030](0x14c030.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14c040](0x14c040.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterWakeUpLock\` | 将调用转发给外部函数 mmi::utils::BaseService::unregisterWakeUpLock。 | 外部符号 | 调用约定未知 |
| [0x14c050](0x14c050.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14c060](0x14c060.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14c070](0x14c070.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14c080](0x14c080.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14c090](0x14c090.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c0a0](0x14c0a0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x14c0b0](0x14c0b0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x14c0c0](0x14c0c0.c) | \`&lt;EXTERNAL&gt;::Json::Value::append\` | 将调用转发给外部函数 Json::Value::append。 | 外部符号 | 调用约定未知 |
| [0x14c0d0](0x14c0d0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x14c0e0](0x14c0e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14c0f0](0x14c0f0.c) | \`Json::ValueIteratorBase::operator!=\` | ValueIteratorBase：比较两个值是否不同。 | 已注释 | — |
| [0x14c100](0x14c100.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14c110](0x14c110.c) | \`mmi::theme::IThemeManager::IThemeManager\` | 构造 IThemeManager 对象。 | 已注释 | — |
| [0x14c120](0x14c120.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::OtaObserver&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14c130](0x14c130.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x14c140](0x14c140.c) | \`&lt;EXTERNAL&gt;::Json::Value::isMember\` | 将调用转发给外部函数 Json::Value::isMember。 | 外部符号 | 调用约定未知 |
| [0x14c150](0x14c150.c) | \`mmi::theme::ThemeManagerService::backJsonMsg\[abi:cxx11\]\` | 将调用转交给 backJsonMsg\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x14c160](0x14c160.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14c170](0x14c170.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14c180](0x14c180.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14c190](0x14c190.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x14c1a0](0x14c1a0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x14c1b0](0x14c1b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14c1c0](0x14c1c0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14c1d0](0x14c1d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14c1e0](0x14c1e0.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x14c1f0](0x14c1f0.c) | \`std::swap&lt;mmi::upgrade::IUpgradeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14c200](0x14c200.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14c210](0x14c210.c) | \`std::move&lt;mmi::utils::CFThreadPool\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14c220](0x14c220.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14c230](0x14c230.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x14c240](0x14c240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14c250](0x14c250.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x14c260](0x14c260.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14c270](0x14c270.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x14c280](0x14c280.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c290](0x14c290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::construct&lt;mmi::theme::FileInfo,mmi::theme::FileInfo\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14c2a0](0x14c2a0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x14c2b0](0x14c2b0.c) | \`mmi::theme::ThemeManager::onRpcNotify\` | ThemeManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x14c2c0](0x14c2c0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x14c2d0](0x14c2d0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14c2e0](0x14c2e0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 将调用转交给 \_S\_propagate\_on\_move\_assign，不传入参数。 | 已注释 | — |
| [0x14c2f0](0x14c2f0.c) | \`&lt;EXTERNAL&gt;::Json::Value::asInt\` | 将调用转发给外部函数 Json::Value::asInt。 | 外部符号 | 调用约定未知 |
| [0x14c300](0x14c300.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14c310](0x14c310.c) | \`mmi::theme::IThemeManager::\~IThemeManager\` | 析构 IThemeManager 对象。 | 已注释 | — |
| [0x14c320](0x14c320.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14c330](0x14c330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14c340](0x14c340.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x14c350](0x14c350.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c360](0x14c360.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Node\_allocator\` | 将调用转交给 \_M\_get\_Node\_allocator。 | 已注释 | — |
| [0x14c370](0x14c370.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x14c380](0x14c380.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::deref\` | 将调用转发给外部函数 Json::ValueIteratorBase::deref。 | 外部符号 | 调用约定未知 |
| [0x14c390](0x14c390.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c3a0](0x14c3a0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14c3b0](0x14c3b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14c3c0](0x14c3c0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x14c3d0](0x14c3d0.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::CharReaderBuilder\` | 将调用转发给外部函数 Json::CharReaderBuilder::CharReaderBuilder。 | 外部符号 | — |
| [0x14c3e0](0x14c3e0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14c3f0](0x14c3f0.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14c400](0x14c400.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14c410](0x14c410.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x14c420](0x14c420.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator==\` | \_Rb\_tree\_iterator：比较两个值是否相等。 | 已注释 | — |
| [0x14c430](0x14c430.c) | \`std::\_Head\_base&lt;0ul,mmi::utils::CFThreadPool\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14c440](0x14c440.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x14c450](0x14c450.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;Json::StreamWriter&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x14c460](0x14c460.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 将调用转发给外部函数 mmi::utils::BaseService::setName。 | 外部符号 | 调用约定未知 |
| [0x14c470](0x14c470.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x14c480](0x14c480.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14c490](0x14c490.c) | \`mmi::theme::ThemeManagerService::defaultWallpaperCard\` | 将调用转交给 defaultWallpaperCard。 | 已注释 | — |
| [0x14c4a0](0x14c4a0.c) | \`std::\_Destroy&lt;mmi::theme::FileInfo\*,mmi::theme::FileInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c4b0](0x14c4b0.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c4c0](0x14c4c0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x14c4d0](0x14c4d0.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c4e0](0x14c4e0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x14c4f0](0x14c4f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14c500](0x14c500.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14c510](0x14c510.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14c520](0x14c520.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c530](0x14c530.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x14c540](0x14c540.c) | \`std::forward&lt;UpgradeFailedCode&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14c550](0x14c550.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14c560](0x14c560.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[19\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14c570](0x14c570.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeFileHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14c580](0x14c580.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x14c590](0x14c590.c) | \`std::move&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14c5a0](0x14c5a0.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14c5b0](0x14c5b0.c) | \`DownloadTask::getDownloadState\` | 将调用转交给 getDownloadState。 | 已注释 | — |
| [0x14c5c0](0x14c5c0.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c5d0](0x14c5d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14c5e0](0x14c5e0.c) | \`std::swap&lt;mmi::theme::IThemeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14c5f0](0x14c5f0.c) | \`&lt;EXTERNAL&gt;::Json::Value::end\` | 将调用转发给外部函数 Json::Value::end。 | 外部符号 | 调用约定未知 |
| [0x14c600](0x14c600.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c610](0x14c610.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x14c620](0x14c620.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x14c630](0x14c630.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14c640](0x14c640.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14c650](0x14c650.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x14c660](0x14c660.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14c670](0x14c670.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14c680](0x14c680.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x14c690](0x14c690.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14c6a0](0x14c6a0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x14c6b0](0x14c6b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14c6c0](0x14c6c0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14c6d0](0x14c6d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14c6e0](0x14c6e0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x14c6f0](0x14c6f0.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::map\` | 构造 map 对象。 | 已注释 | — |
| [0x14c700](0x14c700.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14c710](0x14c710.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x14c720](0x14c720.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14c730](0x14c730.c) | \`mmi::theme::ThemeFileHandler::\~ThemeFileHandler\` | 析构 ThemeFileHandler 对象。 | 已注释 | — |
| [0x14c740](0x14c740.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeFileHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14c750](0x14c750.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14c760](0x14c760.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator\*\` | 解引用 \_\_shared\_ptr\_access 以访问所指对象。 | 已注释 | — |
| [0x14c770](0x14c770.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14c780](0x14c780.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x14c790](0x14c790.c) | \`mmi::upgrade::IOtaObserver::\~IOtaObserver\` | 析构 IOtaObserver 对象。 | 已注释 | — |
| [0x14c7a0](0x14c7a0.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_iterator：执行递增操作。 | 已注释 | — |
| [0x14c7b0](0x14c7b0.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14c7c0](0x14c7c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14c7d0](0x14c7d0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14c7e0](0x14c7e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14c7f0](0x14c7f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14c800](0x14c800.c) | \`&lt;EXTERNAL&gt;::mmi::utils::SignatureUtil::md5sum\` | 将调用转发给外部函数 mmi::utils::SignatureUtil::md5sum。 | 外部符号 | 调用约定未知 |
| [0x14c810](0x14c810.c) | \`std::allocate\_shared&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c820](0x14c820.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14c830](0x14c830.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x14c840](0x14c840.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14c850](0x14c850.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14c860](0x14c860.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14c870](0x14c870.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14c880](0x14c880.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c890](0x14c890.c) | \`std::\_Tuple\_impl&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14c8a0](0x14c8a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14c8b0](0x14c8b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14c8c0](0x14c8c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c8d0](0x14c8d0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c8e0](0x14c8e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14c8f0](0x14c8f0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IOtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14c900](0x14c900.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14c910](0x14c910.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 将调用转发给外部函数 std::ifstream::close。 | 外部符号 | 调用约定未知 |
| [0x14c920](0x14c920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::destroy&lt;mmi::theme::ThemeFileHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14c930](0x14c930.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_perform\` | 将调用转发给外部函数 curl\_easy\_perform。 | 外部符号 | — |
| [0x14c940](0x14c940.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14c950](0x14c950.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14c960](0x14c960.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x14c970](0x14c970.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x14c980](0x14c980.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14c990](0x14c990.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14c9a0](0x14c9a0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x14c9b0](0x14c9b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::unregisterProperty。 | 外部符号 | 调用约定未知 |
| [0x14c9c0](0x14c9c0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x14c9d0](0x14c9d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14c9e0](0x14c9e0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14c9f0](0x14c9f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x14ca00](0x14ca00.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14ca10](0x14ca10.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ca20](0x14ca20.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x14ca30](0x14ca30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ca40](0x14ca40.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::OtaObserver&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14ca50](0x14ca50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ca60](0x14ca60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14ca70](0x14ca70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ca80](0x14ca80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeManager&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14ca90](0x14ca90.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14caa0](0x14caa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14cab0](0x14cab0.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14cac0](0x14cac0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x14cad0](0x14cad0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x14cae0](0x14cae0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14caf0](0x14caf0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x14cb00](0x14cb00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14cb10](0x14cb10.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14cb20](0x14cb20.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[29\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14cb30](0x14cb30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14cb40](0x14cb40.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14cb50](0x14cb50.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14cb60](0x14cb60.c) | \`&lt;EXTERNAL&gt;::sync\` | 将调用转发给外部函数 sync。 | 外部符号 | 调用约定未知 |
| [0x14cb70](0x14cb70.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x14cb80](0x14cb80.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14cb90](0x14cb90.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x14cba0](0x14cba0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x14cbb0](0x14cbb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14cbc0](0x14cbc0.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14cbd0](0x14cbd0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_dispatch&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14cbe0](0x14cbe0.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;DownloadTask&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14cbf0](0x14cbf0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14cc00](0x14cc00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14cc10](0x14cc10.c) | \`mmi::theme::ThemeManagerService::parseLedJson\` | ThemeManagerService：解析 LedJson。 | 已注释 | — |
| [0x14cc20](0x14cc20.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x14cc30](0x14cc30.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x14cc40](0x14cc40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14cc50](0x14cc50.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14cc60](0x14cc60.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x14cc70](0x14cc70.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14cc80](0x14cc80.c) | \`std::\_Destroy&lt;mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14cc90](0x14cc90.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\_Rb\_tree\_impl\` | 构造 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x14cca0](0x14cca0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x14ccb0](0x14ccb0.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x14ccc0](0x14ccc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14ccd0](0x14ccd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14cce0](0x14cce0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x14ccf0](0x14ccf0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x14cd00](0x14cd00.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x14cd10](0x14cd10.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x14cd20](0x14cd20.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14cd30](0x14cd30.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14cd40](0x14cd40.c) | \`std::forward&lt;mmi::theme::FileInfo\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14cd50](0x14cd50.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x14cd60](0x14cd60.c) | \`std::allocator&lt;DownloadTask&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14cd70](0x14cd70.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x14cd80](0x14cd80.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14cd90](0x14cd90.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14cda0](0x14cda0.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14cdb0](0x14cdb0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14cdc0](0x14cdc0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x14cdd0](0x14cdd0.c) | \`std::\_\_distance&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14cde0](0x14cde0.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14cdf0](0x14cdf0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 将调用转交给 \_M\_range\_check。 | 已注释 | — |
| [0x14ce00](0x14ce00.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ce10](0x14ce10.c) | \`std::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x14ce20](0x14ce20.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x14ce30](0x14ce30.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 将调用转发给外部函数 mmi::utils::BaseService::postMsg。 | 外部符号 | 调用约定未知 |
| [0x14ce40](0x14ce40.c) | \`std::move&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ce50](0x14ce50.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_move\_assign\` | 将调用转交给 \_M\_move\_assign，不传入参数。 | 已注释 | — |
| [0x14ce60](0x14ce60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14ce70](0x14ce70.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ce80](0x14ce80.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14ce90](0x14ce90.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14cea0](0x14cea0.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x14ceb0](0x14ceb0.c) | \`std::default\_delete&lt;mmi::utils::CFThreadPool&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x14cec0](0x14cec0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ced0](0x14ced0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x14cee0](0x14cee0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x14cef0](0x14cef0.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14cf00](0x14cf00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14cf10](0x14cf10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14cf20](0x14cf20.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x14cf30](0x14cf30.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14cf40](0x14cf40.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14cf50](0x14cf50.c) | \`&lt;EXTERNAL&gt;::nftw\` | 将调用转发给外部函数 nftw。 | 外部符号 | 调用约定未知 |
| [0x14cf60](0x14cf60.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x14cf70](0x14cf70.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14cf80](0x14cf80.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14cf90](0x14cf90.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;DownloadTask&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14cfa0](0x14cfa0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x14cfb0](0x14cfb0.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14cfc0](0x14cfc0.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14cfd0](0x14cfd0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14cfe0](0x14cfe0.c) | \`std::enable\_shared\_from\_this&lt;mmi::theme::ThemeManagerService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x14cff0](0x14cff0.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x14d000](0x14d000.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14d010](0x14d010.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14d020](0x14d020.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14d030](0x14d030.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14d040](0x14d040.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x14d050](0x14d050.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x14d060](0x14d060.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x14d070](0x14d070.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d080](0x14d080.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d090](0x14d090.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d0a0](0x14d0a0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_initialize\_dispatch&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14d0b0](0x14d0b0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14d0c0](0x14d0c0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14d0d0](0x14d0d0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14d0e0](0x14d0e0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14d0f0](0x14d0f0.c) | \`mmi::upgrade::IOtaObserver::\~IOtaObserver\` | 析构 IOtaObserver 对象。 | 已注释 | — |
| [0x14d100](0x14d100.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14d110](0x14d110.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14d120](0x14d120.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14d130](0x14d130.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14d140](0x14d140.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14d150](0x14d150.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d160](0x14d160.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14d170](0x14d170.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14d180](0x14d180.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x14d190](0x14d190.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14d1a0](0x14d1a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14d1b0](0x14d1b0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14d1c0](0x14d1c0.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d1d0](0x14d1d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14d1e0](0x14d1e0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14d1f0](0x14d1f0.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d200](0x14d200.c) | \`std::weak\_ptr&lt;mmi::theme::ThemeManagerService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x14d210](0x14d210.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14d220](0x14d220.c) | \`std::swap&lt;mmi::datalink::IDataLinkManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14d230](0x14d230.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x14d240](0x14d240.c) | \`std::shared\_ptr&lt;mmi::upgrade::IOtaObserver&gt;::shared\_ptr&lt;mmi::theme::OtaObserver,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14d250](0x14d250.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d260](0x14d260.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14d270](0x14d270.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x14d280](0x14d280.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d290](0x14d290.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d2a0](0x14d2a0.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d2b0](0x14d2b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14d2c0](0x14d2c0.c) | \`std::move&lt;std::allocator&lt;DownloadTask&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14d2d0](0x14d2d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d2e0](0x14d2e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14d2f0](0x14d2f0.c) | \`mmi::theme::ThemeManagerService::initPackage\` | ThemeManagerService：初始化 Package。 | 已注释 | — |
| [0x14d300](0x14d300.c) | \`std::\_\_copy\_move&lt;false,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14d310](0x14d310.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x14d320](0x14d320.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x14d330](0x14d330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14d340](0x14d340.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14d350](0x14d350.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x14d360](0x14d360.c) | \`mmi::theme::ThemeManagerService::checkThemePath\[abi:cxx11\]\` | 将调用转交给 checkThemePath\_abi\_cxx11\_。 | 已注释 | — |
| [0x14d370](0x14d370.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d380](0x14d380.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14d390](0x14d390.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x14d3a0](0x14d3a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14d3b0](0x14d3b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x14d3c0](0x14d3c0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14d3d0](0x14d3d0.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x14d3e0](0x14d3e0.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14d3f0](0x14d3f0.c) | \`mmi::theme::ThemeManagerService::getCancelJobId\[abi:cxx11\]\` | 将调用转交给 getCancelJobId\_abi\_cxx11\_。 | 已注释 | — |
| [0x14d400](0x14d400.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14d410](0x14d410.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::OtaObserver,mmi::theme::OtaObserver&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14d420](0x14d420.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[21\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14d430](0x14d430.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x14d440](0x14d440.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_init\` | 将调用转发给外部函数 curl\_easy\_init。 | 外部符号 | — |
| [0x14d450](0x14d450.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x14d460](0x14d460.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x14d470](0x14d470.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getInt32\` | 将调用转发给外部函数 mmi::utils::MmiStorage::getInt32。 | 外部符号 | 调用约定未知 |
| [0x14d480](0x14d480.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14d490](0x14d490.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x14d4a0](0x14d4a0.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x14d4b0](0x14d4b0.c) | \`mmi::theme::ThemeManagerService::uploadThemeDownloadState\` | 将调用转交给 uploadThemeDownloadState，不传入参数。 | 已注释 | — |
| [0x14d4c0](0x14d4c0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d4d0](0x14d4d0.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x14d4e0](0x14d4e0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[42\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14d4f0](0x14d4f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x14d500](0x14d500.c) | \`mmi::theme::OtaObserver::OtaObserver\` | 构造 OtaObserver 对象。 | 已注释 | — |
| [0x14d510](0x14d510.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14d520](0x14d520.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x14d530](0x14d530.c) | \`mmi::theme::ThemeManagerService::backThemeJsonMsg\[abi:cxx11\]\` | 将调用转交给 backThemeJsonMsg\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x14d540](0x14d540.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14d550](0x14d550.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14d560](0x14d560.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x14d570](0x14d570.c) | \`std::\_\_addressof&lt;mmi::theme::FileInfo&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14d580](0x14d580.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d590](0x14d590.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14d5a0](0x14d5a0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x14d5b0](0x14d5b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14d5c0](0x14d5c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14d5d0](0x14d5d0.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14d5e0](0x14d5e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d5f0](0x14d5f0.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x14d600](0x14d600.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14d610](0x14d610.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14d620](0x14d620.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x14d630](0x14d630.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::ThemeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14d640](0x14d640.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14d650](0x14d650.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x14d660](0x14d660.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x14d670](0x14d670.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14d680](0x14d680.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x14d690](0x14d690.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x14d6a0](0x14d6a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::ThemeFileHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14d6b0](0x14d6b0.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x14d6c0](0x14d6c0.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d6d0](0x14d6d0.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14d6e0](0x14d6e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14d6f0](0x14d6f0.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14d700](0x14d700.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x14d710](0x14d710.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14d720](0x14d720.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14d730](0x14d730.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x14d740](0x14d740.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14d750](0x14d750.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14d760](0x14d760.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x14d770](0x14d770.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14d780](0x14d780.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14d790](0x14d790.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x14d7a0](0x14d7a0.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14d7b0](0x14d7b0.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,int&amp;&amp;,DownloadState&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14d7c0](0x14d7c0.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14d7d0](0x14d7d0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14d7e0](0x14d7e0.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14d7f0](0x14d7f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14d800](0x14d800.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x14d810](0x14d810.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x14d820](0x14d820.c) | \`DownloadTask::DownloadTask\` | 构造 DownloadTask 对象。 | 已注释 | — |
| [0x14d830](0x14d830.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14d840](0x14d840.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d850](0x14d850.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x14d860](0x14d860.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x14d870](0x14d870.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d880](0x14d880.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d890](0x14d890.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::isEqual\` | 将调用转发给外部函数 Json::ValueIteratorBase::isEqual。 | 外部符号 | 调用约定未知 |
| [0x14d8a0](0x14d8a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x14d8b0](0x14d8b0.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d8c0](0x14d8c0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 将调用转交给 \_S\_value。 | 已注释 | — |
| [0x14d8d0](0x14d8d0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14d8e0](0x14d8e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14d8f0](0x14d8f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14d900](0x14d900.c) | \`std::function&lt;void(int,DownloadState)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x14d910](0x14d910.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x14d920](0x14d920.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x14d930](0x14d930.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14d940](0x14d940.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14d950](0x14d950.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d960](0x14d960.c) | \`std::allocate\_shared&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d970](0x14d970.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14d980](0x14d980.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14d990](0x14d990.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x14d9a0](0x14d9a0.c) | \`std::make\_move\_iterator&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d9b0](0x14d9b0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x14d9c0](0x14d9c0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14d9d0](0x14d9d0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x14d9e0](0x14d9e0.c) | \`std::move&lt;std::shared\_ptr&lt;DownloadProgessObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14d9f0](0x14d9f0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14da00](0x14da00.c) | \`std::get&lt;1ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14da10](0x14da10.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14da20](0x14da20.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x14da30](0x14da30.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14da40](0x14da40.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14da50](0x14da50.c) | \`std::atomic&lt;bool&gt;::store\` | 将调用转交给 store，不传入参数。 | 已注释 | — |
| [0x14da60](0x14da60.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x14da70](0x14da70.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x14da80](0x14da80.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;&gt;::construct&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14da90](0x14da90.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x14daa0](0x14daa0.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dab0](0x14dab0.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dac0](0x14dac0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14dad0](0x14dad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::construct&lt;mmi::theme::FileInfo,mmi::theme::FileInfo\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14dae0](0x14dae0.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x14daf0](0x14daf0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;,mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14db00](0x14db00.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x14db10](0x14db10.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x14db20](0x14db20.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x14db30](0x14db30.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x14db40](0x14db40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14db50](0x14db50.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x14db60](0x14db60.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::destroy&lt;mmi::theme::FileInfo&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14db70](0x14db70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14db80](0x14db80.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14db90](0x14db90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14dba0](0x14dba0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x14dbb0](0x14dbb0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x14dbc0](0x14dbc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14dbd0](0x14dbd0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x14dbe0](0x14dbe0.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::\~CharReaderBuilder\` | 功能未能确认；本地入口关联外部符号 Json::CharReaderBuilder::\~CharReaderBuilder。 | 外部符号 | — |
| [0x14dbf0](0x14dbf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14dc00](0x14dc00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14dc10](0x14dc10.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14dc20](0x14dc20.c) | \`std::copy&lt;unsigned\_char\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x14dc30](0x14dc30.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14dc40](0x14dc40.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_iterator\` | 构造 \_Rb\_tree\_iterator 对象。 | 已注释 | — |
| [0x14dc50](0x14dc50.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dc60](0x14dc60.c) | \`mmi::theme::FileInfo::FileInfo\` | 构造 FileInfo 对象。 | 已注释 | — |
| [0x14dc70](0x14dc70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14dc80](0x14dc80.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x14dc90](0x14dc90.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x14dca0](0x14dca0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14dcb0](0x14dcb0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14dcc0](0x14dcc0.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x14dcd0](0x14dcd0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x14dce0](0x14dce0.c) | \`std::\_Destroy&lt;mmi::theme::FileInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dcf0](0x14dcf0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14dd00](0x14dd00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14dd10](0x14dd10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dd20](0x14dd20.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;Json::CharReader&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x14dd30](0x14dd30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14dd40](0x14dd40.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::removeMessages\` | 将调用转发给外部函数 mmi::utils::BaseService::removeMessages。 | 外部符号 | — |
| [0x14dd50](0x14dd50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14dd60](0x14dd60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14dd70](0x14dd70.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x14dd80](0x14dd80.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dd90](0x14dd90.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dda0](0x14dda0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ddb0](0x14ddb0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ddc0](0x14ddc0.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ddd0](0x14ddd0.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14dde0](0x14dde0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14ddf0](0x14ddf0.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x14de00](0x14de00.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_cleanup\` | 将调用转发给外部函数 curl\_easy\_cleanup。 | 外部符号 | — |
| [0x14de10](0x14de10.c) | \`mmi::datalink::IDataLinkHandler::\~IDataLinkHandler\` | 析构 IDataLinkHandler 对象。 | 已注释 | — |
| [0x14de20](0x14de20.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x14de30](0x14de30.c) | \`std::\_\_copy\_move\_backward&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14de40](0x14de40.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14de50](0x14de50.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14de60](0x14de60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14de70](0x14de70.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x14de80](0x14de80.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x14de90](0x14de90.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dea0](0x14dea0.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x14deb0](0x14deb0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14dec0](0x14dec0.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x14ded0](0x14ded0.c) | \`mmi::theme::ThemeManagerService::changeTheme\` | 将调用转交给 changeTheme。 | 已注释 | — |
| [0x14dee0](0x14dee0.c) | \`Json::ValueConstIterator::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x14def0](0x14def0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x14df00](0x14df00.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x14df10](0x14df10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x14df20](0x14df20.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14df30](0x14df30.c) | \`mmi::theme::IThemeManager::\~IThemeManager\` | 析构 IThemeManager 对象。 | 已注释 | — |
| [0x14df40](0x14df40.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14df50](0x14df50.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[18\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14df60](0x14df60.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_drop\_node\` | 将调用转交给 \_M\_drop\_node。 | 已注释 | — |
| [0x14df70](0x14df70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::destroy&lt;mmi::theme::OtaObserver&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14df80](0x14df80.c) | \`std::\_Any\_data::\_M\_access\` | 将调用转交给 \_M\_access。 | 已注释 | — |
| [0x14df90](0x14df90.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dfa0](0x14dfa0.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x14dfb0](0x14dfb0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x14dfc0](0x14dfc0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x14dfd0](0x14dfd0.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator--\` | \_Rb\_tree\_iterator：执行递减操作。 | 已注释 | — |
| [0x14dfe0](0x14dfe0.c) | \`std::move\_backward&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dff0](0x14dff0.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x14e000](0x14e000.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14e010](0x14e010.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14e020](0x14e020.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x14e030](0x14e030.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x14e040](0x14e040.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x14e050](0x14e050.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14e060](0x14e060.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Rb\_tree\` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x14e070](0x14e070.c) | \`mmi::theme::ThemeManager::\~ThemeManager\` | 析构 ThemeManager 对象。 | 已注释 | — |
| [0x14e080](0x14e080.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14e090](0x14e090.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14e0a0](0x14e0a0.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14e0b0](0x14e0b0.c) | \`std::\_\_get\_helper&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e0c0](0x14e0c0.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x14e0d0](0x14e0d0.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_const\_cast\` | 将调用转交给 \_M\_const\_cast。 | 已注释 | — |
| [0x14e0e0](0x14e0e0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x14e0f0](0x14e0f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14e100](0x14e100.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14e110](0x14e110.c) | \`std::forward&lt;mmi::theme::FileInfo&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14e120](0x14e120.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e130](0x14e130.c) | \`std::\_Tuple\_impl&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14e140](0x14e140.c) | \`std::move&lt;mmi::theme::FileInfo\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e150](0x14e150.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e160](0x14e160.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14e170](0x14e170.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x14e180](0x14e180.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e190](0x14e190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14e1a0](0x14e1a0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e1b0](0x14e1b0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e1c0](0x14e1c0.c) | \`std::move&lt;std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e1d0](0x14e1d0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x14e1e0](0x14e1e0.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x14e1f0](0x14e1f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::ostringstream::\~ostringstream。 | 外部符号 | — |
| [0x14e200](0x14e200.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14e210](0x14e210.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_right\` | 将调用转交给 \_S\_right。 | 已注释 | — |
| [0x14e220](0x14e220.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e230](0x14e230.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x14e240](0x14e240.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e250](0x14e250.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x14e260](0x14e260.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14e270](0x14e270.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14e280](0x14e280.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e290](0x14e290.c) | \`std::\_\_uninitialized\_move\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e2a0](0x14e2a0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e2b0](0x14e2b0.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14e2c0](0x14e2c0.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e2d0](0x14e2d0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x14e2e0](0x14e2e0.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e2f0](0x14e2f0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e300](0x14e300.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14e310](0x14e310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e320](0x14e320.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e330](0x14e330.c) | \`std::function&lt;bool(std::shared\_ptr&lt;mmi::utils::Message&gt;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x14e340](0x14e340.c) | \`mmi::theme::ThemeManagerService::getMemoryInfo\` | 将调用转交给 getMemoryInfo。 | 已注释 | — |
| [0x14e350](0x14e350.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e360](0x14e360.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;&gt;::destroy&lt;mmi::theme::OtaObserver&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14e370](0x14e370.c) | \`mmi::theme::ThemeManagerService::sendThemeFeedback\` | ThemeManagerService：发送 ThemeFeedback。 | 已注释 | — |
| [0x14e380](0x14e380.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e390](0x14e390.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14e3a0](0x14e3a0.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14e3b0](0x14e3b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14e3c0](0x14e3c0.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14e3d0](0x14e3d0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x14e3e0](0x14e3e0.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x14e3f0](0x14e3f0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x14e400](0x14e400.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x14e410](0x14e410.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x14e420](0x14e420.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x14e430](0x14e430.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14e440](0x14e440.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14e450](0x14e450.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e460](0x14e460.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14e470](0x14e470.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::weak\_ptr&lt;mmi::theme::IThemeObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x14e480](0x14e480.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x14e490](0x14e490.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14e4a0](0x14e4a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14e4b0](0x14e4b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14e4c0](0x14e4c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14e4d0](0x14e4d0.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e4e0](0x14e4e0.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x14e4f0](0x14e4f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator&lt;unsigned\_char\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14e500](0x14e500.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14e510](0x14e510.c) | \`&lt;EXTERNAL&gt;::Json::Value::isObject\` | 将调用转发给外部函数 Json::Value::isObject。 | 外部符号 | 调用约定未知 |
| [0x14e520](0x14e520.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e530](0x14e530.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x14e540](0x14e540.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x14e550](0x14e550.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x14e560](0x14e560.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x14e570](0x14e570.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x14e580](0x14e580.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x14e590](0x14e590.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x14e5a0](0x14e5a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14e5b0](0x14e5b0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 将调用转发给外部函数 std::ifstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x14e5c0](0x14e5c0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14e5d0](0x14e5d0.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr&lt;std::allocator&lt;DownloadTask&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14e5e0](0x14e5e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;&gt;::destroy&lt;mmi::theme::ThemeRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14e5f0](0x14e5f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14e600](0x14e600.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14e610](0x14e610.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x14e620](0x14e620.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x14e630](0x14e630.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e640](0x14e640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14e650](0x14e650.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x14e660](0x14e660.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e670](0x14e670.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x14e680](0x14e680.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14e690](0x14e690.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_erase\_at\_end\` | 将调用转交给 \_M\_erase\_at\_end。 | 已注释 | — |
| [0x14e6a0](0x14e6a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14e6b0](0x14e6b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14e6c0](0x14e6c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14e6d0](0x14e6d0.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_pause\` | 将调用转发给外部函数 curl\_easy\_pause。 | 外部符号 | — |
| [0x14e6e0](0x14e6e0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x14e6f0](0x14e6f0.c) | \`std::forward&lt;std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14e700](0x14e700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e710](0x14e710.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e720](0x14e720.c) | \`std::\_Tuple\_impl&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14e730](0x14e730.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x14e740](0x14e740.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14e750](0x14e750.c) | \`std::less&lt;UpgradeFailedCode&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x14e760](0x14e760.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14e770](0x14e770.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14e780](0x14e780.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14e790](0x14e790.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14e7a0](0x14e7a0.c) | \`DownloadTask::start\` | 将调用转交给 start，不传入参数。 | 已注释 | — |
| [0x14e7b0](0x14e7b0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e7c0](0x14e7c0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x14e7d0](0x14e7d0.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x14e7e0](0x14e7e0.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14e7f0](0x14e7f0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x14e800](0x14e800.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 将调用转发给外部函数 mmi::utils::BaseService::start。 | 外部符号 | 调用约定未知 |
| [0x14e810](0x14e810.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14e820](0x14e820.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e830](0x14e830.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e840](0x14e840.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14e850](0x14e850.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14e860](0x14e860.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e870](0x14e870.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x14e880](0x14e880.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e890](0x14e890.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e8a0](0x14e8a0.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e8b0](0x14e8b0.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x14e8c0](0x14e8c0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e8d0](0x14e8d0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x14e8e0](0x14e8e0.c) | \`std::move&lt;mmi::theme::IThemeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e8f0](0x14e8f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14e900](0x14e900.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 功能未能确认；本地入口关联外部符号 Json::StreamWriterBuilder::\~StreamWriterBuilder。 | 外部符号 | — |
| [0x14e910](0x14e910.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x14e920](0x14e920.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[33\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14e930](0x14e930.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e940](0x14e940.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e950](0x14e950.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_setopt\` | 将调用转发给外部函数 curl\_easy\_setopt。 | 外部符号 | — |
| [0x14e960](0x14e960.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14e970](0x14e970.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14e980](0x14e980.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x14e990](0x14e990.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e9a0](0x14e9a0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e9b0](0x14e9b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14e9c0](0x14e9c0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x14e9d0](0x14e9d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14e9e0](0x14e9e0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e9f0](0x14e9f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14ea00](0x14ea00.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x14ea10](0x14ea10.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14ea20](0x14ea20.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14ea30](0x14ea30.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x14ea40](0x14ea40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14ea50](0x14ea50.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ea60](0x14ea60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14ea70](0x14ea70.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ea80](0x14ea80.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[54\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14ea90](0x14ea90.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14eaa0](0x14eaa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14eab0](0x14eab0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14eac0](0x14eac0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::construct&lt;mmi::theme::ThemeManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14ead0](0x14ead0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x14eae0](0x14eae0.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14eaf0](0x14eaf0.c) | \`std::\_\_advance&lt;unsigned\_char\*,long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14eb00](0x14eb00.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x14eb10](0x14eb10.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[24\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14eb20](0x14eb20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14eb30](0x14eb30.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | 调用约定未知 |
| [0x14eb40](0x14eb40.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x14eb50](0x14eb50.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14eb60](0x14eb60.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14eb70](0x14eb70.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x14eb80](0x14eb80.c) | \`mmi::theme::ThemeManagerService::defaultWallpaperBg\` | 将调用转交给 defaultWallpaperBg。 | 已注释 | — |
| [0x14eb90](0x14eb90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14eba0](0x14eba0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ebb0](0x14ebb0.c) | \`std::swap&lt;DownloadTask\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14ebc0](0x14ebc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14ebd0](0x14ebd0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14ebe0](0x14ebe0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x14ebf0](0x14ebf0.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 Json::Value::asString\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x14ec00](0x14ec00.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ec10](0x14ec10.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x14ec20](0x14ec20.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ec30](0x14ec30.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x14ec40](0x14ec40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14ec50](0x14ec50.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::ThemeRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ec60](0x14ec60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14ec70](0x14ec70.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x14ec80](0x14ec80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::destroy&lt;mmi::theme::FileInfo&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14ec90](0x14ec90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14eca0](0x14eca0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14ecb0](0x14ecb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14ecc0](0x14ecc0.c) | \`DownloadTask::isStopRequested\` | 将调用转交给 isStopRequested。 | 已注释 | — |
| [0x14ecd0](0x14ecd0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14ece0](0x14ece0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ecf0](0x14ecf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14ed00](0x14ed00.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ed10](0x14ed10.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 将调用转交给 \_S\_key。 | 已注释 | — |
| [0x14ed20](0x14ed20.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x14ed30](0x14ed30.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14ed40](0x14ed40.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x14ed50](0x14ed50.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14ed60](0x14ed60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14ed70](0x14ed70.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ed80](0x14ed80.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14ed90](0x14ed90.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14eda0](0x14eda0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x14edb0](0x14edb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14edc0](0x14edc0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14edd0](0x14edd0.c) | \`std::move&lt;DownloadTask\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ede0](0x14ede0.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14edf0](0x14edf0.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ee00](0x14ee00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14ee10](0x14ee10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ee20](0x14ee20.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x14ee30](0x14ee30.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14ee40](0x14ee40.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x14ee50](0x14ee50.c) | \`std::function&lt;void(int,DownloadState)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x14ee60](0x14ee60.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14ee70](0x14ee70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14ee80](0x14ee80.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x14ee90](0x14ee90.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14eea0](0x14eea0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14eeb0](0x14eeb0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14eec0](0x14eec0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14eed0](0x14eed0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14eee0](0x14eee0.c) | \`std::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x14eef0](0x14eef0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::OtaObserver&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14ef00](0x14ef00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14ef10](0x14ef10.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x14ef20](0x14ef20.c) | \`std::tuple&lt;Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::tuple&lt;Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x14ef30](0x14ef30.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x14ef40](0x14ef40.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x14ef50](0x14ef50.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ef60](0x14ef60.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x14ef70](0x14ef70.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14ef80](0x14ef80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14ef90](0x14ef90.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x14efa0](0x14efa0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[17\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14efb0](0x14efb0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14efc0](0x14efc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14efd0](0x14efd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14efe0](0x14efe0.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14eff0](0x14eff0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f000](0x14f000.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 将调用转交给 \_S\_propagate\_on\_copy\_assign，不传入参数。 | 已注释 | — |
| [0x14f010](0x14f010.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14f020](0x14f020.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x14f030](0x14f030.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14f040](0x14f040.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14f050](0x14f050.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 hash。 | 已注释 | — |
| [0x14f060](0x14f060.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14f070](0x14f070.c) | \`&lt;EXTERNAL&gt;::Json::Value::isArray\` | 将调用转发给外部函数 Json::Value::isArray。 | 外部符号 | 调用约定未知 |
| [0x14f080](0x14f080.c) | \`DownloadTask::stop\` | 将调用转交给 stop。 | 已注释 | — |
| [0x14f090](0x14f090.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x14f0a0](0x14f0a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f0b0](0x14f0b0.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14f0c0](0x14f0c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x14f0d0](0x14f0d0.c) | \`std::swap&lt;mmi::theme::OtaObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14f0e0](0x14f0e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14f0f0](0x14f0f0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f100](0x14f100.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f110](0x14f110.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x14f120](0x14f120.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14f130](0x14f130.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14f140](0x14f140.c) | \`std::swap&lt;DownloadProgessObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14f150](0x14f150.c) | \`&lt;EXTERNAL&gt;::mmi::utils::CFThreadPool::CFThreadPool\` | 将调用转发给外部函数 mmi::utils::CFThreadPool::CFThreadPool。 | 外部符号 | — |
| [0x14f160](0x14f160.c) | \`DownloadTask::targetOver\` | 将调用转交给 targetOver。 | 已注释 | — |
| [0x14f170](0x14f170.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14f180](0x14f180.c) | \`&lt;EXTERNAL&gt;::statvfs\` | 将调用转发给外部函数 statvfs。 | 外部符号 | 调用约定未知 |
| [0x14f190](0x14f190.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x14f1a0](0x14f1a0.c) | \`std::\_Head\_base&lt;0ul,Json::CharReader\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14f1b0](0x14f1b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14f1c0](0x14f1c0.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x14f1d0](0x14f1d0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f1e0](0x14f1e0.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x14f1f0](0x14f1f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;DownloadTask&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14f200](0x14f200.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;::destroy&lt;mmi::theme::ThemeManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14f210](0x14f210.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x14f220](0x14f220.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x14f230](0x14f230.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x14f240](0x14f240.c) | \`&lt;EXTERNAL&gt;::mmi::datalink::IDataLinkManager::defaultDataLinkManager\` | 将调用转发给外部函数 mmi::datalink::IDataLinkManager::defaultDataLinkManager。 | 外部符号 | 调用约定未知 |
| [0x14f250](0x14f250.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;mmi::theme::FileInfo,std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f260](0x14f260.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f270](0x14f270.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14f280](0x14f280.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f290](0x14f290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f2a0](0x14f2a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14f2b0](0x14f2b0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x14f2c0](0x14f2c0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14f2d0](0x14f2d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14f2e0](0x14f2e0.c) | \`std::move&lt;mmi::upgrade::IUpgradeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14f2f0](0x14f2f0.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f300](0x14f300.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14f310](0x14f310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14f320](0x14f320.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14f330](0x14f330.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14f340](0x14f340.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x14f350](0x14f350.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14f360](0x14f360.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14f370](0x14f370.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 将调用转发给外部函数 std::\_Rb\_tree\_insert\_and\_rebalance。 | 外部符号 | 调用约定未知 |
| [0x14f380](0x14f380.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x14f390](0x14f390.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x14f3a0](0x14f3a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x14f3b0](0x14f3b0.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14f3c0](0x14f3c0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14f3d0](0x14f3d0.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x14f3e0](0x14f3e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14f3f0](0x14f3f0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x14f400](0x14f400.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x14f410](0x14f410.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x14f420](0x14f420.c) | \`std::get&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14f430](0x14f430.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x14f440](0x14f440.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14f450](0x14f450.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14f460](0x14f460.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14f470](0x14f470.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x14f480](0x14f480.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14f490](0x14f490.c) | \`std::shared\_ptr&lt;mmi::upgrade::IOtaObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14f4a0](0x14f4a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;&gt;::construct&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14f4b0](0x14f4b0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x14f4c0](0x14f4c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x14f4d0](0x14f4d0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14f4e0](0x14f4e0.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x14f4f0](0x14f4f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14f500](0x14f500.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f510](0x14f510.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14f520](0x14f520.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x14f530](0x14f530.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14f540](0x14f540.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f550](0x14f550.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f560](0x14f560.c) | \`mmi::theme::FileInfo::FileInfo\` | 构造 FileInfo 对象。 | 已注释 | — |
| [0x14f570](0x14f570.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f580](0x14f580.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14f590](0x14f590.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14f5a0](0x14f5a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14f5b0](0x14f5b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14f5c0](0x14f5c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14f5d0](0x14f5d0.c) | \`std::\_Head\_base&lt;0ul,mmi::utils::CFThreadPool\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14f5e0](0x14f5e0.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14f5f0](0x14f5f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f600](0x14f600.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f610](0x14f610.c) | \`std::\_Head\_base&lt;0ul,Json::CharReader\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14f620](0x14f620.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x14f630](0x14f630.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x14f640](0x14f640.c) | \`DownloadTask::getProgress\` | 将调用转交给 getProgress。 | 已注释 | — |
| [0x14f650](0x14f650.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14f660](0x14f660.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14f670](0x14f670.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x14f680](0x14f680.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x14f690](0x14f690.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14f6a0](0x14f6a0.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::get\_allocator\` | \_Vector\_base：返回容器使用的分配器。 | 已注释 | — |
| [0x14f6b0](0x14f6b0.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x14f6c0](0x14f6c0.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x14f6d0](0x14f6d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14f6e0](0x14f6e0.c) | \`std::\_\_get\_helper&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f6f0](0x14f6f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f700](0x14f700.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f710](0x14f710.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 将调用转发给外部函数 mmi::utils::BaseService::BaseService。 | 外部符号 | — |
| [0x14f720](0x14f720.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x14f730](0x14f730.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x14f740](0x14f740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14f750](0x14f750.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x14f760](0x14f760.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::ThemeFileHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f770](0x14f770.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14f780](0x14f780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f790](0x14f790.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f7a0](0x14f7a0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14f7b0](0x14f7b0.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::newStreamWriter\` | 将调用转发给外部函数 Json::StreamWriterBuilder::newStreamWriter。 | 外部符号 | 调用约定未知 |
| [0x14f7c0](0x14f7c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14f7d0](0x14f7d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f7e0](0x14f7e0.c) | \`std::\_\_cxx11::string::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x14f7f0](0x14f7f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14f800](0x14f800.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14f810](0x14f810.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14f820](0x14f820.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f830](0x14f830.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x14f840](0x14f840.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f850](0x14f850.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x14f860](0x14f860.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14f870](0x14f870.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x14f880](0x14f880.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14f890](0x14f890.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14f8a0](0x14f8a0.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x14f8b0](0x14f8b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f8c0](0x14f8c0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14f8d0](0x14f8d0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x14f8e0](0x14f8e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::ostringstream。 | 外部符号 | — |
| [0x14f8f0](0x14f8f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14f900](0x14f900.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14f910](0x14f910.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x14f920](0x14f920.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x14f930](0x14f930.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14f940](0x14f940.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14f950](0x14f950.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14f960](0x14f960.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x14f970](0x14f970.c) | \`mmi::theme::FileInfo::\~FileInfo\` | 析构 FileInfo 对象。 | 已注释 | — |
| [0x14f980](0x14f980.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x14f990](0x14f990.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x14f9a0](0x14f9a0.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14f9b0](0x14f9b0.c) | \`std::function&lt;void(int,DownloadState)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x14f9c0](0x14f9c0.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14f9d0](0x14f9d0.c) | \`std::\_Rb\_tree\_key\_compare&lt;std::less&lt;UpgradeFailedCode&gt;&gt;::\_Rb\_tree\_key\_compare\` | 构造 \_Rb\_tree\_key\_compare 对象。 | 已注释 | — |
| [0x14f9e0](0x14f9e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x14f9f0](0x14f9f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fa00](0x14fa00.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[27\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14fa10](0x14fa10.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14fa20](0x14fa20.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x14fa30](0x14fa30.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fa40](0x14fa40.c) | \`std::swap&lt;mmi::theme::FileInfo\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14fa50](0x14fa50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x14fa60](0x14fa60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14fa70](0x14fa70.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::str。 | 外部符号 | 调用约定未知 |
| [0x14fa80](0x14fa80.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fa90](0x14fa90.c) | \`std::\_Head\_base&lt;0ul,mmi::utils::CFThreadPool\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14faa0](0x14faa0.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14fab0](0x14fab0.c) | \`std::make\_shared&lt;DownloadTask&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14fac0](0x14fac0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14fad0](0x14fad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14fae0](0x14fae0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14faf0](0x14faf0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fb00](0x14fb00.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 将调用转发给外部函数 Json::Value::operator\[\]。 | 外部符号 | 调用约定未知 |
| [0x14fb10](0x14fb10.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14fb20](0x14fb20.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14fb30](0x14fb30.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x14fb40](0x14fb40.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x14fb50](0x14fb50.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fb60](0x14fb60.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14fb70](0x14fb70.c) | \`mmi::theme::FileInfo::FileInfo\` | 构造 FileInfo 对象。 | 已注释 | — |
| [0x14fb80](0x14fb80.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x14fb90](0x14fb90.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x14fba0](0x14fba0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::OtaObserver&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14fbb0](0x14fbb0.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x14fbc0](0x14fbc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14fbd0](0x14fbd0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x14fbe0](0x14fbe0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;DownloadTask&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14fbf0](0x14fbf0.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x14fc00](0x14fc00.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14fc10](0x14fc10.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fc20](0x14fc20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14fc30](0x14fc30.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;DownloadTask&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14fc40](0x14fc40.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x14fc50](0x14fc50.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fc60](0x14fc60.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14fc70](0x14fc70.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14fc80](0x14fc80.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fc90](0x14fc90.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14fca0](0x14fca0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x14fcb0](0x14fcb0.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x14fcc0](0x14fcc0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14fcd0](0x14fcd0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14fce0](0x14fce0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x14fcf0](0x14fcf0.c) | \`DownloadTask::onProgress\` | DownloadTask：处理 Progress 事件。 | 已注释 | — |
| [0x14fd00](0x14fd00.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fd10](0x14fd10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14fd20](0x14fd20.c) | \`mmi::theme::ThemeManagerService::extractTar\` | 将调用转交给 extractTar。 | 已注释 | — |
| [0x14fd30](0x14fd30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14fd40](0x14fd40.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fd50](0x14fd50.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14fd60](0x14fd60.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14fd70](0x14fd70.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14fd80](0x14fd80.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_realloc\_insert&lt;mmi::theme::FileInfo\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x14fd90](0x14fd90.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x14fda0](0x14fda0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x14fdb0](0x14fdb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14fdc0](0x14fdc0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14fdd0](0x14fdd0.c) | \`std::make\_shared&lt;mmi::theme::OtaObserver,mmi::theme::ThemeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14fde0](0x14fde0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14fdf0](0x14fdf0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14fe00](0x14fe00.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x14fe10](0x14fe10.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14fe20](0x14fe20.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14fe30](0x14fe30.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fe40](0x14fe40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14fe50](0x14fe50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14fe60](0x14fe60.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14fe70](0x14fe70.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x14fe80](0x14fe80.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fe90](0x14fe90.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x14fea0](0x14fea0.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14feb0](0x14feb0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::ThemeManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14fec0](0x14fec0.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fed0](0x14fed0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14fee0](0x14fee0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x14fef0](0x14fef0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14ff00](0x14ff00.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ff10](0x14ff10.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14ff20](0x14ff20.c) | \`std::make\_shared&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14ff30](0x14ff30.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ff40](0x14ff40.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x14ff50](0x14ff50.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14ff60](0x14ff60.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x14ff70](0x14ff70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14ff80](0x14ff80.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x14ff90](0x14ff90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ffa0](0x14ffa0.c) | \`std::allocator&lt;DownloadTask&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ffb0](0x14ffb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14ffc0](0x14ffc0.c) | \`mmi::theme::ThemeManagerService::uploadWallDownloadState\` | 将调用转交给 uploadWallDownloadState。 | 已注释 | — |
| [0x14ffd0](0x14ffd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14ffe0](0x14ffe0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14fff0](0x14fff0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x150000](0x150000.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x150010](0x150010.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x150020](0x150020.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x150030](0x150030.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x150040](0x150040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x150050](0x150050.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x150060](0x150060.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x150070](0x150070.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 将调用转发给外部函数 mmi::utils::BaseService::registerProperty。 | 外部符号 | 调用约定未知 |
| [0x150080](0x150080.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x150090](0x150090.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1500a0](0x1500a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1500b0](0x1500b0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1500c0](0x1500c0.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1500d0](0x1500d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1500e0](0x1500e0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x1500f0](0x1500f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;DownloadTask&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x150100](0x150100.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | \_Rb\_tree：返回元素数量。 | 已注释 | — |
| [0x150110](0x150110.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 将调用转发给外部函数 Json::Value::Value。 | 外部符号 | — |
| [0x150120](0x150120.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x150130](0x150130.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeFileHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x150140](0x150140.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x150150](0x150150.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_strerror\` | 将调用转发给外部函数 curl\_easy\_strerror。 | 外部符号 | — |
| [0x150160](0x150160.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x150178](0x150178.c) | \`FUN\_00150178\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1501a8](0x1501a8.c) | \`FUN\_001501a8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1501e0](0x1501e0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00150178。 | 未确认 | — |
| [0x150228](0x150228.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x15022c](0x15022c.c) | \`FUN\_0015022c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x15024c](0x15024c.c) | \`FUN\_0015024c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x150288](0x150288.c) | \`FUN\_00150288\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x1502c4](0x1502c4.c) | \`FUN\_001502c4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1502f4](0x1502f4.c) | \`FUN\_001502f4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x150324](0x150324.c) | \`FUN\_00150324\` | 功能未能确认。 | 未确认 | — |
| [0x150360](0x150360.c) | \`FUN\_00150360\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x150390](0x150390.c) | \`FUN\_00150390\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x1503dc](0x1503dc.c) | \`FUN\_001503dc\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x15042c](0x15042c.c) | \`mmi::theme::ThemeManager::ThemeManager\` | 构造 ThemeManager 对象。 | 已注释 | — |
| [0x1506a4](0x1506a4.c) | \`mmi::theme::ThemeManager::\~ThemeManager\` | 析构 ThemeManager 对象。 | 已注释 | — |
| [0x1507c0](0x1507c0.c) | \`mmi::theme::ThemeManager::\~ThemeManager\` | 析构 ThemeManager 对象。 | 已注释 | — |
| [0x1507e8](0x1507e8.c) | \`mmi::theme::ThemeManager::themeUserResult\` | 功能未能确认；可见对 at、shared\_ptr 的调用。 | 未确认 | — |
| [0x1508e0](0x1508e0.c) | \`mmi::theme::ThemeManager::deleteTheme\` | ThemeManager：删除 Theme。 | 已注释 | — |
| [0x150974](0x150974.c) | \`mmi::theme::ThemeManager::registerObserver\` | ThemeManager：注册 Observer。 | 已注释 | — |
| [0x150b78](0x150b78.c) | \`mmi::theme::ThemeManager::unregisterObserver\` | ThemeManager：注销 Observer。 | 已注释 | — |
| [0x150cbc](0x150cbc.c) | \`mmi::theme::ThemeManager::resetWallpaper\` | ThemeManager：重置 Wallpaper。 | 已注释 | — |
| [0x150d50](0x150d50.c) | \`mmi::theme::ThemeManager::resetTheme\` | ThemeManager：重置 Theme。 | 已注释 | — |
| [0x150de4](0x150de4.c) | \`mmi::theme::ThemeManager::onRpcNotify\` | ThemeManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x151268](0x151268.c) | \`mmi::theme::defaultThemeManager\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x151324](0x151324.c) | \`FUN\_00151324\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x151410](0x151410.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00151324。 | 已注释 | — |
| [0x15142c](0x15142c.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x1514a0](0x1514a0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1514b8](0x1514b8.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1514d0](0x1514d0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1514f8](0x1514f8.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x151534](0x151534.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x151574](0x151574.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1515c4](0x1515c4.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1515fc](0x1515fc.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00150288。 | 已注释 | — |
| [0x15161c](0x15161c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x1516ac](0x1516ac.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1516e4](0x1516e4.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x151708](0x151708.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x151750](0x151750.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x151770](0x151770.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x151790](0x151790.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x1517b0](0x1517b0.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x1517d0](0x1517d0.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x1517f0](0x1517f0.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x151818](0x151818.c) | \`mmi::theme::ThemeRpcClientListener::ThemeRpcClientListener\` | 构造 ThemeRpcClientListener 对象。 | 已注释 | — |
| [0x15185c](0x15185c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1518a4](0x1518a4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1518c8](0x1518c8.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1518f0](0x1518f0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151910](0x151910.c) | \`mmi::theme::ThemeRpcClientListener::onNotify\` | ThemeRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x15197c](0x15197c.c) | \`mmi::theme::IThemeManager::IThemeManager\` | 构造 IThemeManager 对象。 | 已注释 | — |
| [0x1519a4](0x1519a4.c) | \`mmi::theme::IThemeManager::\~IThemeManager\` | 析构 IThemeManager 对象。 | 已注释 | — |
| [0x1519cc](0x1519cc.c) | \`mmi::theme::IThemeManager::\~IThemeManager\` | 析构 IThemeManager 对象。 | 已注释 | — |
| [0x1519f4](0x1519f4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151a18](0x151a18.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151a38](0x151a38.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151a5c](0x151a5c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151a7c](0x151a7c.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x151ae8](0x151ae8.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x151b08](0x151b08.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151b2c](0x151b2c.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151b4c](0x151b4c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151b94](0x151b94.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151bbc](0x151bbc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151be0](0x151be0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151c00](0x151c00.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151c24](0x151c24.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151c44](0x151c44.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x151c68](0x151c68.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x151c88](0x151c88.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x151cd0](0x151cd0.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x151cf8](0x151cf8.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x151d1c](0x151d1c.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x151d3c](0x151d3c.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151d60](0x151d60.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151d80](0x151d80.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151da4](0x151da4.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151dc4](0x151dc4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x151e1c](0x151e1c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x151e4c](0x151e4c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x151e6c](0x151e6c.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x151e94](0x151e94.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x151eac](0x151eac.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x151ecc](0x151ecc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x151f00](0x151f00.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x151f34](0x151f34.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x151f58](0x151f58.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x151f90](0x151f90.c) | \`std::forward&lt;int&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x151fa4](0x151fa4.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151fc4](0x151fc4.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x151fe4](0x151fe4.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x152054](0x152054.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1520a4](0x1520a4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1520ec](0x1520ec.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15210c](0x15210c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15212c](0x15212c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x15218c](0x15218c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1521ac](0x1521ac.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1521fc](0x1521fc.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x152220](0x152220.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15225c](0x15225c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x152280](0x152280.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15229c](0x15229c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x1522d0](0x1522d0.c) | \`std::make\_shared&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x152334](0x152334.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x152370](0x152370.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1523d4](0x1523d4.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1523f0](0x1523f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::at\` | vector：按位置访问元素。 | 已注释 | — |
| [0x152420](0x152420.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x152440](0x152440.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x152464](0x152464.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x1524b0](0x1524b0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x1524e0](0x1524e0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x152504](0x152504.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x15252c](0x15252c.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x152570](0x152570.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x152588](0x152588.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1525bc](0x1525bc.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1525e8](0x1525e8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x152618](0x152618.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x15266c](0x15266c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1526ac](0x1526ac.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1526d4](0x1526d4.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::weak\_ptr&lt;mmi::theme::IThemeObserver,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1526fc](0x1526fc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x152730](0x152730.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x152760](0x152760.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x15277c](0x15277c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1527a4](0x1527a4.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x1527e8](0x1527e8.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x15281c](0x15281c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x152834](0x152834.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x15287c](0x15287c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1528a0](0x1528a0.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1528d4](0x1528d4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1528f8](0x1528f8.c) | \`std::make\_shared&lt;mmi::theme::ThemeManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15294c](0x15294c.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x152988](0x152988.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1529b0](0x1529b0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1529c8](0x1529c8.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x152a10](0x152a10.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x152a30](0x152a30.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x152a48](0x152a48.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x152a80](0x152a80.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x152b10](0x152b10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x152b24](0x152b24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x152b38](0x152b38.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x152b58](0x152b58.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x152b80](0x152b80.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x152bd0](0x152bd0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x152be8](0x152be8.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x152c20](0x152c20.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x152c5c](0x152c5c.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x152cfc](0x152cfc.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x152d10](0x152d10.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152d3c](0x152d3c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x152d64](0x152d64.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152d90](0x152d90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152dbc](0x152dbc.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x152dfc](0x152dfc.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x152e44](0x152e44.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x152e64](0x152e64.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x152e84](0x152e84.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x152ed4](0x152ed4.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x152ee8](0x152ee8.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152f14](0x152f14.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x152f60](0x152f60.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x152f74](0x152f74.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x152fb8](0x152fb8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x152fd4](0x152fd4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x153018](0x153018.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x153038](0x153038.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x153058](0x153058.c) | \`std::forward&lt;mmi::theme::ThemeManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15306c](0x15306c.c) | \`std::allocate\_shared&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1530b0](0x1530b0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::ThemeRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1530c4](0x1530c4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x153108](0x153108.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x153128](0x153128.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x153148](0x153148.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15318c](0x15318c.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1531a8](0x1531a8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x153208](0x153208.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x15322c](0x15322c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x153258](0x153258.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15326c](0x15326c.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x1532cc](0x1532cc.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x153328](0x153328.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x153350](0x153350.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x153364](0x153364.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x153394](0x153394.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x1533c4](0x1533c4.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x153408](0x153408.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x153448](0x153448.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1534f4](0x1534f4.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x15350c](0x15350c.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x153554](0x153554.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x1535a8](0x1535a8.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1535bc](0x1535bc.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x15365c](0x15365c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x153678](0x153678.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x1536a0](0x1536a0.c) | \`std::shared\_ptr&lt;mmi::theme::IThemeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1536d0](0x1536d0.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1536f0](0x1536f0.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x153710](0x153710.c) | \`std::allocate\_shared&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x153740](0x153740.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::ThemeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x153754](0x153754.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x153798](0x153798.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1537d8](0x1537d8.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x153814](0x153814.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x153864](0x153864.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x153880](0x153880.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x153894](0x153894.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x153904](0x153904.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x153918](0x153918.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15392c](0x15392c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x153950](0x153950.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x153974](0x153974.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x153998](0x153998.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1539d4](0x1539d4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x153a14](0x153a14.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x153a50](0x153a50.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x153a68](0x153a68.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x153a7c](0x153a7c.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x153aa4](0x153aa4.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x153adc](0x153adc.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x153b0c](0x153b0c.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x153b34](0x153b34.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x153b50](0x153b50.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x153b88](0x153b88.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x153ba8](0x153ba8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x153be4](0x153be4.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x153c0c](0x153c0c.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x153ec0](0x153ec0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x153ed4](0x153ed4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x153f30](0x153f30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x153f48](0x153f48.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x153f5c](0x153f5c.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x153fb0](0x153fb0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x153ff0](0x153ff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154004](0x154004.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154018](0x154018.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x154064](0x154064.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x154078](0x154078.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1540d4](0x1540d4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x154118](0x154118.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15412c](0x15412c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154140](0x154140.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15418c](0x15418c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1541a4](0x1541a4.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x154210](0x154210.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x154238](0x154238.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x15424c](0x15424c.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x154294](0x154294.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1542bc](0x1542bc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x154304](0x154304.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x154318](0x154318.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x154350](0x154350.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x154568](0x154568.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x1545a0](0x1545a0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15460c](0x15460c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154620](0x154620.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154634](0x154634.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x154664](0x154664.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x154678](0x154678.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1546d4](0x1546d4.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::IThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x154718](0x154718.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x15477c](0x15477c.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x15479c](0x15479c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1547cc](0x1547cc.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1547e8](0x1547e8.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x154810](0x154810.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x15485c](0x15485c.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x1549b4](0x1549b4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1549dc](0x1549dc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x154a04](0x154a04.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x154a2c](0x154a2c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x154a5c](0x154a5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x154a84](0x154a84.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x154ab8](0x154ab8.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154ad0](0x154ad0.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x154af0](0x154af0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154b04](0x154b04.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x154b34](0x154b34.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x154b7c](0x154b7c.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x154c08](0x154c08.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x154c54](0x154c54.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x154cf0](0x154cf0.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x154d04](0x154d04.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x154d58](0x154d58.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x154df4](0x154df4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x154e5c](0x154e5c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x154e94](0x154e94.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x154ea8](0x154ea8.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x154f10](0x154f10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x154f34](0x154f34.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x154f5c](0x154f5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x154fa8](0x154fa8.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x155074](0x155074.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1550b8](0x1550b8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1550f0](0x1550f0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x155140](0x155140.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x155184](0x155184.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x155204](0x155204.c) | \`std::move&lt;mmi::theme::IThemeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x155218](0x155218.c) | \`std::swap&lt;mmi::theme::IThemeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x15526c](0x15526c.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x155288](0x155288.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1552ac](0x1552ac.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1552c0](0x1552c0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x1553ac](0x1553ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1553c8](0x1553c8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x155420](0x155420.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x155438](0x155438.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15545c](0x15545c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1554ac](0x1554ac.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1554d8](0x1554d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1554ec](0x1554ec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x155510](0x155510.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x155524](0x155524.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x155544](0x155544.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x155578](0x155578.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,mmi::theme::ThemeManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15569c](0x15569c.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1556b4](0x1556b4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,int&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1557d8](0x1557d8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1557f0](0x1557f0.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x155810](0x155810.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x155840](0x155840.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15589c](0x15589c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1558bc](0x1558bc.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1558e8](0x1558e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x155910](0x155910.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x155934](0x155934.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x155964](0x155964.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x155a74](0x155a74.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::ThemeManager,mmi::theme::ThemeManager&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x155a8c](0x155a8c.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x155aa8](0x155aa8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x155ad0](0x155ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x155ae4](0x155ae4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x155af8](0x155af8.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x155b40](0x155b40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x155b64](0x155b64.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x155b84](0x155b84.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x155bc4](0x155bc4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x155c0c](0x155c0c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x155c2c](0x155c2c.c) | \`std::move&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x155c40](0x155c40.c) | \`std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x155c68](0x155c68.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x155c88](0x155c88.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x155ca8](0x155ca8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x155d5c](0x155d5c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x155d7c](0x155d7c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x155da0](0x155da0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x155dc0](0x155dc0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x155e00](0x155e00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x155e48](0x155e48.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x155e68](0x155e68.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x155e7c](0x155e7c.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x155ea4](0x155ea4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x155ec4](0x155ec4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x155ee4](0x155ee4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;int&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x155f98](0x155f98.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x155fb8](0x155fb8.c) | \`std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x155fe0](0x155fe0.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15605c](0x15605c.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x156070](0x156070.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1560a0](0x1560a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1560bc](0x1560bc.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1560d0](0x1560d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x156120](0x156120.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x156144](0x156144.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x156178](0x156178.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::ThemeManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15619c](0x15619c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1561bc](0x1561bc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1561fc](0x1561fc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x156244](0x156244.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x156264](0x156264.c) | \`std::move&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x156278](0x156278.c) | \`std::allocator&lt;mmi::theme::ThemeManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1562a0](0x1562a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1562c0](0x1562c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1562e0](0x1562e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x156380](0x156380.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1563a0](0x1563a0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1563b4](0x1563b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x156400](0x156400.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x156440](0x156440.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x156454](0x156454.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1564a8](0x1564a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1564bc](0x1564bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1564d0](0x1564d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1564f8](0x1564f8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x156538](0x156538.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x156568](0x156568.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15657c](0x15657c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x156594](0x156594.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1565bc](0x1565bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1565dc](0x1565dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;&gt;::construct&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x156614](0x156614.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x156628](0x156628.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15663c](0x15663c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x156664](0x156664.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1566a4](0x1566a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1566d4](0x1566d4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1566e8](0x1566e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x156700](0x156700.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x156728](0x156728.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x156748](0x156748.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x156780](0x156780.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::IThemeObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1567d0](0x1567d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1567e4](0x1567e4.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15688c](0x15688c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1568a0](0x1568a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1568b4](0x1568b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1568dc](0x1568dc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15691c](0x15691c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15694c](0x15694c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x156960](0x156960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x156978](0x156978.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1569a0](0x1569a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1569c0](0x1569c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;::construct&lt;mmi::theme::ThemeManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1569e8](0x1569e8.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1569fc](0x1569fc.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x156a10](0x156a10.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x156a44](0x156a44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x156a94](0x156a94.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x156aa8](0x156aa8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x156acc](0x156acc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x156af4](0x156af4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x156b10](0x156b10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::construct&lt;mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x156b5c](0x156b5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x156bb8](0x156bb8.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x156bcc](0x156bcc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x156bf0](0x156bf0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x156c18](0x156c18.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x156c34](0x156c34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,int&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x156cd0](0x156cd0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x156d20](0x156d20.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x156d50](0x156d50.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x156d78](0x156d78.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x156d90](0x156d90.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;,std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x156dd8](0x156dd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x156e3c](0x156e3c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x156e50](0x156e50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x156e74](0x156e74.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x156e9c](0x156e9c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x156eb8](0x156eb8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::construct&lt;mmi::theme::ThemeManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x156f18](0x156f18.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x156f7c](0x156f7c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x156f90](0x156f90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x156fa4](0x156fa4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x156fbc](0x156fbc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x156fd0](0x156fd0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x156ff0](0x156ff0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x157010](0x157010.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x157068](0x157068.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::theme::IThemeObserver&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x157080](0x157080.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1570c0](0x1570c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1570e0](0x1570e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1570f4](0x1570f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x157108](0x157108.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15711c](0x15711c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15713c](0x15713c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x157190](0x157190.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1571dc](0x1571dc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x15722c](0x15722c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15726c](0x15726c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x1572c8](0x1572c8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x157304](0x157304.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x157318](0x157318.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157340](0x157340.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x157368](0x157368.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1573a0](0x1573a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1573d0](0x1573d0.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1573fc](0x1573fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x157414](0x157414.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15743c](0x15743c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x157460](0x157460.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x157490](0x157490.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1574dc](0x1574dc.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15750c](0x15750c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x157520](0x157520.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x157534](0x157534.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x157578](0x157578.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x1575d4](0x1575d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x157614](0x157614.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15763c](0x15763c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x157680](0x157680.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1576d8](0x1576d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x157720](0x157720.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x157760](0x157760.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x157788](0x157788.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1577cc](0x1577cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x157824](0x157824.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x15786c](0x15786c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1578ac](0x1578ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1578d4](0x1578d4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x157918](0x157918.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x157970](0x157970.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x1579b8](0x1579b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManager,std::allocator&lt;mmi::theme::ThemeManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1579d4](0x1579d4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeManager&gt;&gt;::destroy&lt;mmi::theme::ThemeManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1579fc](0x1579fc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x157a18](0x157a18.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x157a40](0x157a40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeRpcClientListener,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x157a5c](0x157a5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;&gt;::destroy&lt;mmi::theme::ThemeRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x157a84](0x157a84.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeManager&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x157a98](0x157a98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeManager&gt;::destroy&lt;mmi::theme::ThemeManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x157ac8](0x157ac8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x157adc](0x157adc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x157b00](0x157b00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x157b14](0x157b14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeRpcClientListener&gt;::destroy&lt;mmi::theme::ThemeRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x157b2c](0x157b2c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x157b7c](0x157b7c.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157ba8](0x157ba8.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157bd0](0x157bd0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x157be8](0x157be8.c) | \`FUN\_00157be8\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x157c08](0x157c08.c) | \`FUN\_00157c08\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x157c44](0x157c44.c) | \`FUN\_00157c44\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x157c80](0x157c80.c) | \`FUN\_00157c80\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x157cb0](0x157cb0.c) | \`FUN\_00157cb0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x157ce0](0x157ce0.c) | \`FUN\_00157ce0\` | 功能未能确认。 | 未确认 | — |
| [0x157d1c](0x157d1c.c) | \`FUN\_00157d1c\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x157d4c](0x157d4c.c) | \`FUN\_00157d4c\` | 功能未能确认；函数体调用了 FUN\_00157be8、FUN\_00157ce0。 | 未确认 | — |
| [0x157d98](0x157d98.c) | \`FUN\_00157d98\` | 功能未能确认；函数体调用了 FUN\_00157be8、FUN\_00157d1c。 | 未确认 | — |
| [0x157de8](0x157de8.c) | \`mmi::theme::ThemeManagerService::onListenerUpdate\` | ThemeManagerService：处理 ListenerUpdate 事件。 | 已注释 | — |
| [0x157f8c](0x157f8c.c) | \`mmi::theme::ThemeManagerService::onListenerUpdate\` | ThemeManagerService：处理 ListenerUpdate 事件。 | 已注释 | — |
| [0x157f94](0x157f94.c) | \`mmi::theme::ThemeManagerService::ThemeManagerService\` | 构造 ThemeManagerService 对象。 | 已注释 | — |
| [0x1581ec](0x1581ec.c) | \`mmi::theme::ThemeManagerService::\~ThemeManagerService\` | 析构 ThemeManagerService 对象。 | 已注释 | — |
| [0x15828c](0x15828c.c) | \`mmi::theme::ThemeManagerService::\~ThemeManagerService\` | 析构 ThemeManagerService 对象。 | 已注释 | — |
| [0x1582b4](0x1582b4.c) | \`mmi::theme::ThemeManagerService::start\` | 功能未能确认；可见对 mmi::utils::BaseService::start、mmi::utils::BaseService::registerProperty 的调用。 | 未确认 | — |
| [0x158810](0x158810.c) | \`mmi::theme::ThemeManagerService::initPackage\` | ThemeManagerService：初始化 Package。 | 已注释 | — |
| [0x158984](0x158984.c) | \`mmi::theme::ThemeManagerService::stop\` | 将调用转交给 mmi::utils::BaseService::unregisterProperty。 | 已注释 | — |
| [0x1589b8](0x1589b8.c) | \`mmi::theme::ThemeManagerService::uploadWallDownloadState\` | 功能未能确认；可见对 backJsonMsg\_abi\_cxx11\_、std::\_\_cxx11::string::begin 的调用。 | 未确认 | — |
| [0x158b20](0x158b20.c) | \`mmi::theme::ThemeManagerService::uploadThemeDownloadState\` | 功能未能确认；可见对 std::\_\_shared\_ptr::operator\_cast\_to\_bool、DownloadTask::getDownloadState 的调用。 | 未确认 | — |
| [0x158f60](0x158f60.c) | \`mmi::theme::ThemeManagerService::onMessageReceived\` | ThemeManagerService：处理 MessageReceived 事件。 | 已注释 | — |
| [0x159da8](0x159da8.c) | \`mmi::theme::ThemeManagerService::onMessageReceived\` | ThemeManagerService：处理 MessageReceived 事件。 | 已注释 | — |
| [0x159db0](0x159db0.c) | \`mmi::theme::ThemeManagerService::extractTar\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、system 的调用。 | 未确认 | — |
| [0x159fb8](0x159fb8.c) | \`FUN\_00159fb8\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x15a00c](0x15a00c.c) | \`mmi::theme::ThemeManagerService::getFolderStorageSizeNFTW\` | ThemeManagerService：读取 FolderStorageSizeNFTW。 | 已注释 | — |
| [0x15a0bc](0x15a0bc.c) | \`mmi::theme::ThemeManagerService::checkThemePath\[abi:cxx11\]\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x15a4c8](0x15a4c8.c) | \`mmi::theme::ThemeManagerService::getMemoryInfo\` | ThemeManagerService：读取 MemoryInfo。 | 已注释 | — |
| [0x15a6f8](0x15a6f8.c) | \`mmi::theme::ThemeManagerService::getStorageInfo\` | ThemeManagerService：读取 StorageInfo。 | 已注释 | — |
| [0x15a7cc](0x15a7cc.c) | \`mmi::theme::ThemeManagerService::onCPProperty\` | ThemeManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x15b844](0x15b844.c) | \`mmi::theme::ThemeManagerService::onCPProperty\` | ThemeManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x15b84c](0x15b84c.c) | \`mmi::theme::ThemeManagerService::getCancelJobId\[abi:cxx11\]\` | 功能未能确认；可见对 begin、end 的调用。 | 未确认 | — |
| [0x15b920](0x15b920.c) | \`mmi::theme::ThemeManagerService::sendThemeFeedback\` | ThemeManagerService：发送 ThemeFeedback。 | 已注释 | — |
| [0x15bb34](0x15bb34.c) | \`mmi::theme::ThemeManagerService::defaultWallpaperBg\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x15bcb4](0x15bcb4.c) | \`mmi::theme::ThemeManagerService::defaultWallpaperCard\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x15be34](0x15be34.c) | \`mmi::theme::ThemeManagerService::onRpcRequest\` | ThemeManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x15c3b8](0x15c3b8.c) | \`mmi::theme::ThemeManagerService::onRpcRequest\` | ThemeManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x15c3c0](0x15c3c0.c) | \`mmi::theme::ThemeManagerService::backResult\[abi:cxx11\]\` | 功能未能确认；可见对 Json::Value::Value、Value 的调用。 | 未确认 | — |
| [0x15c6c4](0x15c6c4.c) | \`mmi::theme::ThemeManagerService::backThemeJsonMsg\[abi:cxx11\]\` | 功能未能确认；可见对 Json::Value::Value、Value 的调用。 | 未确认 | — |
| [0x15cc9c](0x15cc9c.c) | \`mmi::theme::ThemeManagerService::backJsonMsg\[abi:cxx11\]\` | 功能未能确认；可见对 size、allocator 的调用。 | 未确认 | — |
| [0x15d3a4](0x15d3a4.c) | \`mmi::theme::ThemeManagerService::parseThemeJson\` | ThemeManagerService：解析 ThemeJson。 | 已注释 | — |
| [0x15d990](0x15d990.c) | \`mmi::theme::ThemeManagerService::deleteDirectoryNFTW\` | ThemeManagerService：删除 DirectoryNFTW。 | 已注释 | — |
| [0x15dac4](0x15dac4.c) | \`mmi::theme::ThemeManagerService::changeTheme\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x15df30](0x15df30.c) | \`mmi::theme::ThemeManagerService::parseLedJson\` | ThemeManagerService：解析 LedJson。 | 已注释 | — |
| [0x15e6a4](0x15e6a4.c) | \`FUN\_0015e6a4\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x15ee9c](0x15ee9c.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0015e6a4。 | 已注释 | — |
| [0x15eeb8](0x15eeb8.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x15ef18](0x15ef18.c) | \`std::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | 移除不可达块 |
| [0x15ef80](0x15ef80.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x15efac](0x15efac.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x15eff4](0x15eff4.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x15f010](0x15f010.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x15f050](0x15f050.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x15f06c](0x15f06c.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x15f09c](0x15f09c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x15f0b4](0x15f0b4.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x15f0d8](0x15f0d8.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x15f110](0x15f110.c) | \`mmi::utils::BaseService::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15f128](0x15f128.c) | \`mmi::utils::BaseService::onKeyEvent\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15f144](0x15f144.c) | \`mmi::utils::BaseService::onSystemPowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15f15c](0x15f15c.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15f174](0x15f174.c) | \`mmi::utils::BaseService::onVehiclePowerStatus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15f190](0x15f190.c) | \`std::\_Rb\_tree\_header::\_Rb\_tree\_header\` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x15f1b8](0x15f1b8.c) | \`std::\_Rb\_tree\_header::\_M\_reset\` | 功能未能确认；可见将 0 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x15f1f4](0x15f1f4.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x15f218](0x15f218.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[22\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f2a0](0x15f2a0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[21\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f328](0x15f328.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[24\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f3b0](0x15f3b0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[16\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f438](0x15f438.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[32\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f4c0](0x15f4c0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[27\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f548](0x15f548.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[17\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f5d0](0x15f5d0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[26\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f658](0x15f658.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[29\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f6e0](0x15f6e0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[23\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f768](0x15f768.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[19\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f7f0](0x15f7f0.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[25\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f878](0x15f878.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[18\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f900](0x15f900.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[42\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15f988](0x15f988.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[33\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15fa10](0x15fa10.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair&lt;UpgradeFailedCode,char\_const(&amp;)\[54\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15fa98](0x15fa98.c) | \`Json::ValueIteratorBase::operator!=\` | ValueIteratorBase：比较两个值是否不同。 | 已注释 | — |
| [0x15fac8](0x15fac8.c) | \`Json::ValueConstIterator::operator++\` | ValueConstIterator：执行递增操作。 | 已注释 | — |
| [0x15fae8](0x15fae8.c) | \`Json::ValueConstIterator::operator\*\` | 将调用转交给 Json::ValueIteratorBase::deref，不传入参数。 | 已注释 | — |
| [0x15fb04](0x15fb04.c) | \`mmi::datalink::IDataLinkHandler::IDataLinkHandler\` | 构造 IDataLinkHandler 对象。 | 已注释 | — |
| [0x15fb2c](0x15fb2c.c) | \`mmi::datalink::IDataLinkHandler::\~IDataLinkHandler\` | 析构 IDataLinkHandler 对象。 | 已注释 | — |
| [0x15fb54](0x15fb54.c) | \`mmi::datalink::IDataLinkHandler::\~IDataLinkHandler\` | 析构 IDataLinkHandler 对象。 | 已注释 | — |
| [0x15fb7c](0x15fb7c.c) | \`mmi::theme::ThemeFileHandler::ThemeFileHandler\` | 构造 ThemeFileHandler 对象。 | 已注释 | — |
| [0x15fbc0](0x15fbc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fbe4](0x15fbe4.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15fc04](0x15fc04.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fc4c](0x15fc4c.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15fc74](0x15fc74.c) | \`mmi::theme::ThemeFileHandler::onData\` | ThemeFileHandler：处理 数据 事件。 | 已注释 | — |
| [0x160134](0x160134.c) | \`mmi::theme::ThemeFileHandler::onFile\` | ThemeFileHandler：处理 File 事件。 | 已注释 | — |
| [0x1601b4](0x1601b4.c) | \`mmi::upgrade::IOtaObserver::IOtaObserver\` | 构造 IOtaObserver 对象。 | 已注释 | — |
| [0x1601dc](0x1601dc.c) | \`mmi::upgrade::IOtaObserver::\~IOtaObserver\` | 析构 IOtaObserver 对象。 | 已注释 | — |
| [0x160204](0x160204.c) | \`mmi::upgrade::IOtaObserver::\~IOtaObserver\` | 析构 IOtaObserver 对象。 | 已注释 | — |
| [0x16022c](0x16022c.c) | \`mmi::theme::OtaObserver::OtaObserver\` | 构造 OtaObserver 对象。 | 已注释 | — |
| [0x160270](0x160270.c) | \`std::function&lt;bool(std::shared\_ptr&lt;mmi::utils::Message&gt;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x160290](0x160290.c) | \`mmi::theme::OtaObserver::onOtaStatusChanged\` | OtaObserver：处理 OtaStatusChanged 事件。 | 已注释 | — |
| [0x160404](0x160404.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x16042c](0x16042c.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160450](0x160450.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160470](0x160470.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160494](0x160494.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1604b4](0x1604b4.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1604d8](0x1604d8.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1604f8](0x1604f8.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16051c](0x16051c.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16053c](0x16053c.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160560](0x160560.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160580](0x160580.c) | \`mmi::theme::FileInfo::FileInfo\` | 构造 FileInfo 对象。 | 已注释 | — |
| [0x160600](0x160600.c) | \`mmi::theme::FileInfo::\~FileInfo\` | 析构 FileInfo 对象。 | 已注释 | — |
| [0x160660](0x160660.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x160684](0x160684.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x1606a4](0x1606a4.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1606c8](0x1606c8.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeFileHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1606e8](0x1606e8.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160730](0x160730.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160758](0x160758.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IOtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16077c](0x16077c.c) | \`std::shared\_ptr&lt;mmi::upgrade::IOtaObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16079c](0x16079c.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x1607a4](0x1607a4.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x1607ac](0x1607ac.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1607f4](0x1607f4.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16081c](0x16081c.c) | \`mmi::theme::FileInfo::FileInfo\` | 构造 FileInfo 对象。 | 已注释 | — |
| [0x16099c](0x16099c.c) | \`FUN\_0016099c\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x1609b8](0x1609b8.c) | \`mmi::theme::FileInfo::operator=\` | FileInfo：执行赋值操作。 | 已注释 | — |
| [0x160aac](0x160aac.c) | \`mmi::theme::FileInfo::FileInfo\` | 构造 FileInfo 对象。 | 已注释 | — |
| [0x160bd0](0x160bd0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x160c00](0x160c00.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x160cb4](0x160cb4.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x160d28](0x160d28.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x160d44](0x160d44.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x160d60](0x160d60.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x160db8](0x160db8.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::insert、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x160e00](0x160e00.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x160e94](0x160e94.c) | \`std::forward&lt;UpgradeFailedCode&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x160ea8](0x160ea8.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160ebc](0x160ebc.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160ed0](0x160ed0.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160ee4](0x160ee4.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160ef8](0x160ef8.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f0c](0x160f0c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f20](0x160f20.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f34](0x160f34.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f48](0x160f48.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f5c](0x160f5c.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f70](0x160f70.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f84](0x160f84.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160f98](0x160f98.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160fac](0x160fac.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160fc0](0x160fc0.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160fd4](0x160fd4.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160fe8](0x160fe8.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161008](0x161008.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161028](0x161028.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::map\` | 构造 map 对象。 | 已注释 | — |
| [0x1610d0](0x1610d0.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161124](0x161124.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161140](0x161140.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x161178](0x161178.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161194](0x161194.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1611b8](0x1611b8.c) | \`std::function&lt;bool(std::shared\_ptr&lt;mmi::utils::Message&gt;)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1611dc](0x1611dc.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator\*\` | 解引用 \_\_shared\_ptr\_access 以访问所指对象。 | 已注释 | — |
| [0x1611f8](0x1611f8.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::ThemeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x16121c](0x16121c.c) | \`std::weak\_ptr&lt;mmi::theme::ThemeManagerService&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x16123c](0x16123c.c) | \`std::weak\_ptr&lt;mmi::theme::ThemeManagerService&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x16125c](0x16125c.c) | \`std::enable\_shared\_from\_this&lt;mmi::theme::ThemeManagerService&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x16127c](0x16127c.c) | \`std::enable\_shared\_from\_this&lt;mmi::theme::ThemeManagerService&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x16129c](0x16129c.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1612bc](0x1612bc.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1612dc](0x1612dc.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1612fc](0x1612fc.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16131c](0x16131c.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x16133c](0x16133c.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x16138c](0x16138c.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1613ac](0x1613ac.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1613dc](0x1613dc.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16145c](0x16145c.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161498](0x161498.c) | \`std::make\_shared&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1614fc](0x1614fc.c) | \`std::shared\_ptr&lt;mmi::datalink::IDataLinkHandler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161538](0x161538.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161554](0x161554.c) | \`std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161590](0x161590.c) | \`std::make\_shared&lt;mmi::theme::OtaObserver,mmi::theme::ThemeManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1615f4](0x1615f4.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161630](0x161630.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16164c](0x16164c.c) | \`std::shared\_ptr&lt;mmi::upgrade::IOtaObserver&gt;::shared\_ptr&lt;mmi::theme::OtaObserver,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161674](0x161674.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1616cc](0x1616cc.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1616fc](0x1616fc.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x161744](0x161744.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x1617a4](0x1617a4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1617c8](0x1617c8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator&lt;unsigned\_char\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1617f8](0x1617f8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::insert&lt;unsigned\_char\*,void&gt;\` | vector：插入元素。 | 已注释 | — |
| [0x161884](0x161884.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1618e8](0x1618e8.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x161bac](0x161bac.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161c28](0x161c28.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x161c4c](0x161c4c.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x161c74](0x161c74.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x161cb8](0x161cb8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x161ce0](0x161ce0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x161cf8](0x161cf8.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x161dac](0x161dac.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x161dd8](0x161dd8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161e18](0x161e18.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161e40](0x161e40.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x161efc](0x161efc.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161f38](0x161f38.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x161f60](0x161f60.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x161f68](0x161f68.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x162118](0x162118.c) | \`std::operator+\` | 功能未能确认；可见对 length、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x1621a8](0x1621a8.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x1621ec](0x1621ec.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x162230](0x162230.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x162268](0x162268.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1622a8](0x1622a8.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x1622ec](0x1622ec.c) | \`std::make\_shared&lt;DownloadTask&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x162340](0x162340.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x162370](0x162370.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1623a0](0x1623a0.c) | \`std::\_\_cxx11::string::string&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x16240c](0x16240c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1624f0](0x1624f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x162518](0x162518.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;Json::StreamWriter&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x162540](0x162540.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x16259c](0x16259c.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x1625b8](0x1625b8.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x1625e4](0x1625e4.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x162618](0x162618.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x162654](0x162654.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;Json::CharReader&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x16267c](0x16267c.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1626d8](0x1626d8.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x1626f4](0x1626f4.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x162730](0x162730.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1627b0](0x1627b0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1627e8](0x1627e8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x162818](0x162818.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x162868](0x162868.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16287c](0x16287c.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1628c0](0x1628c0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1628fc](0x1628fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162910](0x162910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162924](0x162924.c) | \`std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16294c](0x16294c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\~\_Rb\_tree\_impl\` | 析构 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x16296c](0x16296c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x1629d4](0x1629d4.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Rb\_tree\` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x162a08](0x162a08.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x162a20](0x162a20.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x162a68](0x162a68.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认；可见对 \_Alloc\_node::\_Alloc\_node、end 的调用。 | 未确认 | — |
| [0x162ae4](0x162ae4.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162b04](0x162b04.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162b24](0x162b24.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162b54](0x162b54.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162b70](0x162b70.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x162b94](0x162b94.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162bbc](0x162bbc.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162bd8](0x162bd8.c) | \`std::\_\_weak\_ptr&lt;mmi::theme::ThemeManagerService,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x162c04](0x162c04.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162c30](0x162c30.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162c5c](0x162c5c.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162c88](0x162c88.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162cb4](0x162cb4.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x162cd4](0x162cd4.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x162cf4](0x162cf4.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x162d5c](0x162d5c.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x162d70](0x162d70.c) | \`std::\_Destroy&lt;mmi::theme::FileInfo\*,mmi::theme::FileInfo&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162d9c](0x162d9c.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162dc8](0x162dc8.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x162df8](0x162df8.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::datalink::IDataLinkManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162e0c](0x162e0c.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162e50](0x162e50.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162e70](0x162e70.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162e90](0x162e90.c) | \`std::forward&lt;mmi::theme::ThemeManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162ea4](0x162ea4.c) | \`std::allocate\_shared&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162ee8](0x162ee8.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::ThemeFileHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162efc](0x162efc.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162f40](0x162f40.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162f5c](0x162f5c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::upgrade::IUpgradeManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162f70](0x162f70.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162fb4](0x162fb4.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162fd4](0x162fd4.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162ff4](0x162ff4.c) | \`std::allocate\_shared&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163038](0x163038.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16304c](0x16304c.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x163090](0x163090.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1630ac](0x1630ac.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IOtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1630f4](0x1630f4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16311c](0x16311c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x163144](0x163144.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_initialize\_dispatch&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16317c](0x16317c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1631a4](0x1631a4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1631b8](0x1631b8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x1631e8](0x1631e8.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x163228](0x163228.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x163264](0x163264.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_dispatch&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1632b8](0x1632b8.c) | \`std::forward&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1632cc](0x1632cc.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163310](0x163310.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x163328](0x163328.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163350](0x163350.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x163368](0x163368.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x163390](0x163390.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x1633b4](0x1633b4.c) | \`std::forward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1633c8](0x1633c8.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163428](0x163428.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x163450](0x163450.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;mmi::theme::FileInfo\*,std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x163464](0x163464.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x163494](0x163494.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1634c4](0x1634c4.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x163514](0x163514.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x163538](0x163538.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x163568](0x163568.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x163584](0x163584.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1635a4](0x1635a4.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x1635e0](0x1635e0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x163604](0x163604.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x16367c](0x16367c.c) | \`std::move&lt;std::shared\_ptr&lt;DownloadTask&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163690](0x163690.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1636d4](0x1636d4.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1636fc](0x1636fc.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x163864](0x163864.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1638ac](0x1638ac.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x163a0c](0x163a0c.c) | \`std::move&lt;std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163a20](0x163a20.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_move\_assign\` | 功能未能确认；可见对 get\_allocator、vector 的调用。 | 未确认 | — |
| [0x163aac](0x163aac.c) | \`std::allocator&lt;DownloadTask&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x163acc](0x163acc.c) | \`std::allocator&lt;DownloadTask&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x163aec](0x163aec.c) | \`std::allocate\_shared&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163b1c](0x163b1c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x163b44](0x163b44.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x163b74](0x163b74.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x163b8c](0x163b8c.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x163bc8](0x163bc8.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x163be4](0x163be4.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x163c00](0x163c00.c) | \`std::default\_delete&lt;Json::StreamWriter&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x163c40](0x163c40.c) | \`std::unique\_ptr&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x163c5c](0x163c5c.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x163c88](0x163c88.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x163d48](0x163d48.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x163d84](0x163d84.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x163da0](0x163da0.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x163dbc](0x163dbc.c) | \`std::default\_delete&lt;Json::CharReader&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x163dfc](0x163dfc.c) | \`std::unique\_ptr&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x163e18](0x163e18.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163e74](0x163e74.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::construct&lt;mmi::theme::FileInfo,mmi::theme::FileInfo\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x163eac](0x163eac.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_realloc\_insert&lt;mmi::theme::FileInfo\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x164124](0x164124.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16415c](0x16415c.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x164220](0x164220.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x164290](0x164290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1642a8](0x1642a8.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1642cc](0x1642cc.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1642ec](0x1642ec.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Rb\_tree\_impl&lt;std::less&lt;UpgradeFailedCode&gt;,true&gt;::\_Rb\_tree\_impl\` | 构造 \_Rb\_tree\_impl 对象。 | 已注释 | — |
| [0x164338](0x164338.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_S\_right、\_M\_erase 的调用。 | 未确认 | — |
| [0x164398](0x164398.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1643b0](0x1643b0.c) | \`std::initializer\_list&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x1643c8](0x1643c8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::\_Alloc\_node\` | 构造 \_Alloc\_node 对象。 | 已注释 | — |
| [0x1643ec](0x1643ec.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x164414](0x164414.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x16443c](0x16443c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_unique\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_get\_insert\_hint\_unique\_pos、\_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x1644cc](0x1644cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1644e0](0x1644e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1644f4](0x1644f4.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164524](0x164524.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16453c](0x16453c.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x16460c](0x16460c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16464c](0x16464c.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x164664](0x164664.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x164680](0x164680.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1646b8](0x1646b8.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1646d8](0x1646d8.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x164714](0x164714.c) | \`std::\_Destroy&lt;mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16473c](0x16473c.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x1647b8](0x1647b8.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1647cc](0x1647cc.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164828](0x164828.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16486c](0x16486c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x164880](0x164880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x164894](0x164894.c) | \`std::shared\_ptr&lt;mmi::theme::ThemeFileHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1648e0](0x1648e0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1648f4](0x1648f4.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164950](0x164950.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x164994](0x164994.c) | \`std::\_\_shared\_ptr&lt;mmi::datalink::IDataLinkManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1649ac](0x1649ac.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1649c0](0x1649c0.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164a1c](0x164a1c.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x164a60](0x164a60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x164a74](0x164a74.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x164a88](0x164a88.c) | \`std::shared\_ptr&lt;mmi::theme::OtaObserver&gt;::shared\_ptr&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x164ad4](0x164ad4.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164ae8](0x164ae8.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164b44](0x164b44.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x164b88](0x164b88.c) | \`std::\_\_shared\_ptr&lt;mmi::upgrade::IUpgradeManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x164ba0](0x164ba0.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x164bd8](0x164bd8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x164c74](0x164c74.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x164c88](0x164c88.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164c9c](0x164c9c.c) | \`std::distance&lt;unsigned\_char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x164cd8](0x164cd8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 \_M\_check\_len、\_M\_allocate 的调用。 | 未确认 | — |
| [0x165068](0x165068.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1650b4](0x1650b4.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1650dc](0x1650dc.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x1651b8](0x1651b8.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165220](0x165220.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x165250](0x165250.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165288](0x165288.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x165308](0x165308.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x16532c](0x16532c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x16534c](0x16534c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x165364](0x165364.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165394](0x165394.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1653a8](0x1653a8.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1653ec](0x1653ec.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x165408](0x165408.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::get\_allocator\` | \_Vector\_base：返回容器使用的分配器。 | 已注释 | — |
| [0x165440](0x165440.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x165468](0x165468.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x1654c8](0x1654c8.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1654f0](0x1654f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165504](0x165504.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165518](0x165518.c) | \`std::shared\_ptr&lt;DownloadTask&gt;::shared\_ptr&lt;std::allocator&lt;DownloadTask&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x165548](0x165548.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165580](0x165580.c) | \`std::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::tuple&lt;Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1655a0](0x1655a0.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1655bc](0x1655bc.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x1655d8](0x1655d8.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::StreamWriter,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1655f8](0x1655f8.c) | \`std::tuple&lt;Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::tuple&lt;Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x165618](0x165618.c) | \`std::get&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x165634](0x165634.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x165650](0x165650.c) | \`std::\_\_uniq\_ptr\_impl&lt;Json::CharReader,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x165670](0x165670.c) | \`std::move&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165684](0x165684.c) | \`std::forward&lt;mmi::theme::FileInfo\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165698](0x165698.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::construct&lt;mmi::theme::FileInfo,mmi::theme::FileInfo\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16570c](0x16570c.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1657d8](0x1657d8.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x165830](0x165830.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x165868](0x165868.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;mmi::theme::FileInfo\*,mmi::theme::FileInfo\*,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1658b8](0x1658b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::destroy&lt;mmi::theme::FileInfo&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1658e0](0x1658e0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x16591c](0x16591c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1659f4](0x1659f4.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x165a5c](0x165a5c.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x165ac4](0x165ac4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165ad8](0x165ad8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165aec](0x165aec.c) | \`std::move&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x165b00](0x165b00.c) | \`std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165b28](0x165b28.c) | \`std::\_Rb\_tree\_key\_compare&lt;std::less&lt;UpgradeFailedCode&gt;&gt;::\_Rb\_tree\_key\_compare\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165b40](0x165b40.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_right\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x165b58](0x165b58.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_left\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x165b70](0x165b70.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_drop\_node\` | 功能未能确认；可见对 \_M\_destroy\_node、\_M\_put\_node 的调用。 | 未确认 | — |
| [0x165ba4](0x165ba4.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_iterator\` | 构造 \_Rb\_tree\_iterator 对象。 | 已注释 | — |
| [0x165bc8](0x165bc8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_hint\_unique\_pos\` | 功能未能确认；可见对 \_M\_const\_cast、\_M\_end 的调用。 | 未确认 | — |
| [0x165ed4](0x165ed4.c) | \`std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x165eec](0x165eec.c) | \`std::forward&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165f00](0x165f00.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_insert\_&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node&gt;\` | 功能未能确认；可见对 \_M\_end、\_S\_key 的调用。 | 未确认 | — |
| [0x165ff0](0x165ff0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166070](0x166070.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x166098](0x166098.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1660d0](0x1660d0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x166124](0x166124.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16614c](0x16614c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x16616c](0x16616c.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x16618c](0x16618c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x1662a0](0x1662a0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x1663cc](0x1663cc.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1663ec](0x1663ec.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x166408](0x166408.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166428](0x166428.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16643c](0x16643c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16646c](0x16646c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1664b4](0x1664b4.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x16650c](0x16650c.c) | \`std::move&lt;mmi::datalink::IDataLinkManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166520](0x166520.c) | \`std::swap&lt;mmi::datalink::IDataLinkManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166574](0x166574.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166610](0x166610.c) | \`std::move&lt;mmi::datalink::IDataLinkHandler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166624](0x166624.c) | \`std::swap&lt;mmi::datalink::IDataLinkHandler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166678](0x166678.c) | \`std::move&lt;mmi::upgrade::IUpgradeManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16668c](0x16668c.c) | \`std::swap&lt;mmi::upgrade::IUpgradeManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1666e0](0x1666e0.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16677c](0x16677c.c) | \`std::move&lt;mmi::theme::OtaObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166790](0x166790.c) | \`std::swap&lt;mmi::theme::OtaObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1667e4](0x1667e4.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1667f8](0x1667f8.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x166820](0x166820.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x166850](0x166850.c) | \`std::\_\_distance&lt;unsigned\_char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x166874](0x166874.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16689c](0x16689c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1668dc](0x1668dc.c) | \`std::\_\_uninitialized\_move\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16692c](0x16692c.c) | \`std::move\_backward&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166974](0x166974.c) | \`std::copy&lt;unsigned\_char\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x1669bc](0x1669bc.c) | \`std::advance&lt;unsigned\_char\*,unsigned\_long&gt;\` | 按给定距离移动迭代器。 | 已注释 | 调用约定未知 |
| [0x166a00](0x166a00.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166a30](0x166a30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x166afc](0x166afc.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x166b4c](0x166b4c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166be8](0x166be8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166ca0](0x166ca0.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x166cdc](0x166cdc.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x166db4](0x166db4.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x166ddc](0x166ddc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x166df8](0x166df8.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x166e40](0x166e40.c) | \`std::move&lt;DownloadTask\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166e54](0x166e54.c) | \`std::swap&lt;DownloadTask\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166ea8](0x166ea8.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x166ebc](0x166ebc.c) | \`std::allocator&lt;mmi::theme::FileInfo&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166ee4](0x166ee4.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x166f0c](0x166f0c.c) | \`std::move&lt;mmi::theme::FileInfo\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x166f20](0x166f20.c) | \`std::swap&lt;mmi::theme::FileInfo\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x166f74](0x166f74.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x166f9c](0x166f9c.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;DownloadTask&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16701c](0x16701c.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x167054](0x167054.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x167134](0x167134.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16715c](0x16715c.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x167178](0x167178.c) | \`std::get&lt;1ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x167194](0x167194.c) | \`std::get&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1671b0](0x1671b0.c) | \`std::\_Tuple\_impl&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1671d8](0x1671d8.c) | \`std::\_\_get\_helper&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1671f4](0x1671f4.c) | \`std::get&lt;1ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x167210](0x167210.c) | \`std::get&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16722c](0x16722c.c) | \`std::vector&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16724c](0x16724c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167274](0x167274.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;mmi::theme::FileInfo,std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x167298](0x167298.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;,mmi::theme::FileInfo\*,mmi::theme::FileInfo&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1672c8](0x1672c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::destroy&lt;mmi::theme::FileInfo&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1672ec](0x1672ec.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x16730c](0x16730c.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167320](0x167320.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x167344](0x167344.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x167380](0x167380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x167398](0x167398.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_destroy\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x1673dc](0x1673dc.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_put\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、deallocate 的调用。 | 未确认 | — |
| [0x16740c](0x16740c.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_const\_cast\` | 功能未能确认；可见对 \_Rb\_tree\_iterator 的调用。 | 未确认 | — |
| [0x167434](0x167434.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_end\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x16744c](0x16744c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::size\` | \_Rb\_tree：返回元素数量。 | 已注释 | — |
| [0x167464](0x167464.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_rightmost\` | 返回表达式 this + 0x20 的值。 | 已注释 | — |
| [0x16747c](0x16747c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x1674a4](0x1674a4.c) | \`std::less&lt;UpgradeFailedCode&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x1674d8](0x1674d8.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16751c](0x16751c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_insert\_unique\_pos\` | 功能未能确认；可见对 \_M\_begin、\_M\_end 的调用。 | 未确认 | — |
| [0x16766c](0x16766c.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_leftmost\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x167684](0x167684.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x1676cc](0x1676cc.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator--\` | \_Rb\_tree\_iterator：执行递减操作。 | 已注释 | — |
| [0x1676fc](0x1676fc.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_iterator：执行递增操作。 | 已注释 | — |
| [0x16772c](0x16772c.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | 调用约定未知 |
| [0x167770](0x167770.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_Alloc\_node::operator()\` | \_Alloc\_node：执行函数调用运算。 | 已注释 | — |
| [0x1677ac](0x1677ac.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1678bc](0x1678bc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x167930](0x167930.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16794c](0x16794c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x167980](0x167980.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x167a6c](0x167a6c.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x167a94](0x167a94.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x167ab0](0x167ab0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x167ad8](0x167ad8.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167aec](0x167aec.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x167b10](0x167b10.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x167b30](0x167b30.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167b44](0x167b44.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167b58](0x167b58.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167b6c](0x167b6c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x167bd4](0x167bd4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x167c04](0x167c04.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x167c70](0x167c70.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x167c8c](0x167c8c.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x167cb0](0x167cb0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x167cd8](0x167cd8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x167de0](0x167de0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x167e08](0x167e08.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x167e90](0x167e90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x167ea4](0x167ea4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x167ec8](0x167ec8.c) | \`std::\_\_addressof&lt;mmi::theme::FileInfo&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167edc](0x167edc.c) | \`std::\_Destroy&lt;mmi::theme::FileInfo&gt;\` | 功能未能确认；可见对 FileInfo 的调用。 | 未确认 | 调用约定未知 |
| [0x167efc](0x167efc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x168020](0x168020.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::ThemeFileHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeFileHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168038](0x168038.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16815c](0x16815c.c) | \`std::\_\_shared\_ptr&lt;mmi::theme::OtaObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::theme::OtaObserver,mmi::theme::OtaObserver&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168174](0x168174.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1681b4](0x1681b4.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1681e8](0x1681e8.c) | \`std::make\_move\_iterator&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x16820c](0x16820c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16823c](0x16823c.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x168250](0x168250.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1682a4](0x1682a4.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x16830c](0x16830c.c) | \`std::\_\_advance&lt;unsigned\_char\*,long&gt;\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | 调用约定未知 |
| [0x168340](0x168340.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168374](0x168374.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x168394](0x168394.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x1683b8](0x1683b8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1684dc](0x1684dc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x16861c](0x16861c.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x16863c](0x16863c.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x168650](0x168650.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x168674](0x168674.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x1686b0](0x1686b0.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x1686d4](0x1686d4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1686e8](0x1686e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168700](0x168700.c) | \`std::\_Vector\_base&lt;mmi::theme::FileInfo,std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x168740](0x168740.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x168850](0x168850.c) | \`std::\_\_shared\_ptr&lt;DownloadTask,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;DownloadTask,DownloadTask&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168868](0x168868.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 直接返回常量 false。 | 已注释 | — |
| [0x16887c](0x16887c.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1688c0](0x1688c0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1688d4](0x1688d4.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1688fc](0x1688fc.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x16896c](0x16896c.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16898c](0x16898c.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1689a8](0x1689a8.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1689c4](0x1689c4.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1689e0](0x1689e0.c) | \`std::\_\_get\_helper&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1689fc](0x1689fc.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x168a1c](0x168a1c.c) | \`std::\_Head\_base&lt;0ul,Json::CharReader\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x168a38](0x168a38.c) | \`std::\_Tuple\_impl&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x168a54](0x168a54.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x168a70](0x168a70.c) | \`std::\_\_get\_helper&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x168a8c](0x168a8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::FileInfo&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x168aa8](0x168aa8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x168b0c](0x168b0c.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x168b30](0x168b30.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;,mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x168b64](0x168b64.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Node\_allocator\` | 原样返回传入的 this。 | 已注释 | — |
| [0x168b78](0x168b78.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x168b98](0x168b98.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x168bc0](0x168bc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x168bf0](0x168bf0.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x168c0c](0x168c0c.c) | \`std::forward&lt;std::\_Rb\_tree\_node\_base\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168c20](0x168c20.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_key\` | 功能未能确认；可见对 \_S\_value 的调用。 | 未确认 | — |
| [0x168c48](0x168c48.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x168c70](0x168c70.c) | \`std::\_Rb\_tree\_iterator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::operator==\` | \_Rb\_tree\_iterator：比较两个值是否相等。 | 已注释 | — |
| [0x168ca0](0x168ca0.c) | \`std::pair&lt;std::\_Rb\_tree\_node\_base\*,std::\_Rb\_tree\_node\_base\*&gt;::pair&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;,std::\_Rb\_tree\_node\_base\*&amp;,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x168ce8](0x168ce8.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_create\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_node 的调用。 | 未确认 | — |
| [0x168d28](0x168d28.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168d4c](0x168d4c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x168d6c](0x168d6c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x168dac](0x168dac.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x168df4](0x168df4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x168e14](0x168e14.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x168e28](0x168e28.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x168e50](0x168e50.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x168e70](0x168e70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x168e90](0x168e90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x168f30](0x168f30.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x168f50](0x168f50.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x168f68](0x168f68.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x168f98](0x168f98.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168fac](0x168fac.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x168fc8](0x168fc8.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x168fe0](0x168fe0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x169038](0x169038.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x169068](0x169068.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x16908c](0x16908c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1690a0](0x1690a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1690f0](0x1690f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169104](0x169104.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169118](0x169118.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x169140](0x169140.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1691e0](0x1691e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x169204](0x169204.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x169368](0x169368.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16937c](0x16937c.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x169390](0x169390.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1693ac](0x1693ac.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x1693c8](0x1693c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1693f0](0x1693f0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::ThemeFileHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169414](0x169414.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169434](0x169434.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x169474](0x169474.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1694bc](0x1694bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1694dc](0x1694dc.c) | \`std::move&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1694f0](0x1694f0.c) | \`std::allocator&lt;mmi::theme::ThemeFileHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169518](0x169518.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x169538](0x169538.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169558](0x169558.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16960c](0x16960c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16962c](0x16962c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::theme::OtaObserver&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169650](0x169650.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169670](0x169670.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1696b0](0x1696b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1696f8](0x1696f8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x169718](0x169718.c) | \`std::move&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16972c](0x16972c.c) | \`std::allocator&lt;mmi::theme::OtaObserver&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169754](0x169754.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::OtaObserver&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x169774](0x169774.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169794](0x169794.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169848](0x169848.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169868](0x169868.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16987c](0x16987c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1698a8](0x1698a8.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1698cc](0x1698cc.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x169900](0x169900.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x169934](0x169934.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x169954](0x169954.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x169988](0x169988.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1699b4](0x1699b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1699d0](0x1699d0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1699e4](0x1699e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169a98](0x169a98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169b60](0x169b60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;DownloadTask&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169b84](0x169b84.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x169ba4](0x169ba4.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x169be4](0x169be4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x169c2c](0x169c2c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x169c4c](0x169c4c.c) | \`std::move&lt;std::allocator&lt;DownloadTask&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x169c60](0x169c60.c) | \`std::allocator&lt;DownloadTask&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x169c88](0x169c88.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;DownloadTask&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x169ca8](0x169ca8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x169cc8](0x169cc8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169d68](0x169d68.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x169d88](0x169d88.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x169db0](0x169db0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x169dc8](0x169dc8.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169ddc](0x169ddc.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x169df0](0x169df0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x169e0c](0x169e0c.c) | \`std::\_Tuple\_impl&lt;0ul,Json::StreamWriter\*,std::default\_delete&lt;Json::StreamWriter&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x169e28](0x169e28.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x169e3c](0x169e3c.c) | \`std::\_Head\_base&lt;0ul,Json::CharReader\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x169e50](0x169e50.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x169e6c](0x169e6c.c) | \`std::\_Tuple\_impl&lt;0ul,Json::CharReader\*,std::default\_delete&lt;Json::CharReader&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x169e88](0x169e88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::FileInfo&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x169ea8](0x169ea8.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;,mmi::theme::FileInfo\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x169f50](0x169f50.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169f64](0x169f64.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169f78](0x169f78.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x169f9c](0x169f9c.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x169fbc](0x169fbc.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x169fd8](0x169fd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x169ffc](0x169ffc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16a020](0x16a020.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x16a040](0x16a040.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_S\_value\` | 功能未能确认；可见对 \_M\_valptr 的调用。 | 未确认 | — |
| [0x16a05c](0x16a05c.c) | \`std::forward&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16a070](0x16a070.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_node\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16a094](0x16a094.c) | \`std::\_Rb\_tree&lt;UpgradeFailedCode,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_construct\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_get\_Node\_allocator、\_M\_valptr 的调用。 | 未确认 | — |
| [0x16a120](0x16a120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a134](0x16a134.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a148](0x16a148.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a170](0x16a170.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a1b0](0x16a1b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a1e0](0x16a1e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a1f4](0x16a1f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a20c](0x16a20c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16a234](0x16a234.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16a254](0x16a254.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a27c](0x16a27c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x16a2d4](0x16a2d4.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x16a348](0x16a348.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16a364](0x16a364.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16a380](0x16a380.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x16a3c0](0x16a3c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16a3d4](0x16a3d4.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16a414](0x16a414.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x16a440](0x16a440.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16a47c](0x16a47c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x16a4d0](0x16a4d0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16a4e8](0x16a4e8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x16a51c](0x16a51c.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x16a530](0x16a530.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16a54c](0x16a54c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16a570](0x16a570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a584](0x16a584.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a598](0x16a598.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a5c0](0x16a5c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a600](0x16a600.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a630](0x16a630.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a644](0x16a644.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a65c](0x16a65c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16a684](0x16a684.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16a6a4](0x16a6a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;&gt;::construct&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a6dc](0x16a6dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a6f0](0x16a6f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a704](0x16a704.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16a72c](0x16a72c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16a76c](0x16a76c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16a79c](0x16a79c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a7b0](0x16a7b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a7c8](0x16a7c8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16a7f0](0x16a7f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16a810](0x16a810.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;&gt;::construct&lt;mmi::theme::OtaObserver,mmi::theme::ThemeManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a848](0x16a848.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16a890](0x16a890.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x16a8bc](0x16a8bc.c) | \`std::\_\_copy\_move\_backward&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x16a924](0x16a924.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x16a97c](0x16a97c.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x16a9c4](0x16a9c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16a9fc](0x16a9fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16aa50](0x16aa50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16aa64](0x16aa64.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16aa78](0x16aa78.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16aaa0](0x16aaa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x16aae0](0x16aae0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16ab10](0x16ab10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ab24](0x16ab24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16ab3c](0x16ab3c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x16ab64](0x16ab64.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x16ab84](0x16ab84.c) | \`std::allocator\_traits&lt;std::allocator&lt;DownloadTask&gt;&gt;::construct&lt;DownloadTask&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16abac](0x16abac.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::StreamWriter&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16abc0](0x16abc0.c) | \`std::\_Head\_base&lt;0ul,Json::StreamWriter\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16abd4](0x16abd4.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;Json::CharReader&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16abe8](0x16abe8.c) | \`std::\_Head\_base&lt;0ul,Json::CharReader\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16abfc](0x16abfc.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x16ac2c](0x16ac2c.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x16ac54](0x16ac54.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x16ac6c](0x16ac6c.c) | \`std::\_Construct&lt;mmi::theme::FileInfo,mmi::theme::FileInfo&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x16acb4](0x16acb4.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x16acc8](0x16acc8.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x16ace4](0x16ace4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16ad0c](0x16ad0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16ad44](0x16ad44.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16ad94](0x16ad94.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16ada8](0x16ada8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16adcc](0x16adcc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16adf4](0x16adf4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16ae10](0x16ae10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16ae34](0x16ae34.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16ae54](0x16ae54.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16aee0](0x16aee0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x16af00](0x16af00.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x16af2c](0x16af2c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16af40](0x16af40.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16af5c](0x16af5c.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16af70](0x16af70.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16afc8](0x16afc8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16b060](0x16b060.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x16b0ac](0x16b0ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16b0fc](0x16b0fc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b110](0x16b110.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16b134](0x16b134.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b15c](0x16b15c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeFileHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16b178](0x16b178.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::construct&lt;mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b1c4](0x16b1c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16b214](0x16b214.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b228](0x16b228.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16b24c](0x16b24c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::OtaObserver&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b274](0x16b274.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::OtaObserver&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16b290](0x16b290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::construct&lt;mmi::theme::OtaObserver,mmi::theme::ThemeManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b2dc](0x16b2dc.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16b2f0](0x16b2f0.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16b344](0x16b344.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x16b38c](0x16b38c.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16b3e0](0x16b3e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b454](0x16b454.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b508](0x16b508.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16b56c](0x16b56c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b580](0x16b580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16b5a4](0x16b5a4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;DownloadTask&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b5cc](0x16b5cc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;DownloadTask&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16b5e8](0x16b5e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::construct&lt;DownloadTask&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b648](0x16b648.c) | \`std::move\_iterator&lt;mmi::theme::FileInfo\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16b660](0x16b660.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x16b6a0](0x16b6a0.c) | \`std::forward&lt;mmi::theme::FileInfo&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16b6b4](0x16b6b4.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x16b6c8](0x16b6c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16b724](0x16b724.c) | \`std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x16b76c](0x16b76c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;,std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16b7e0](0x16b7e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16b7f4](0x16b7f4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16b808](0x16b808.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b828](0x16b828.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b84c](0x16b84c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x16b884](0x16b884.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16b89c](0x16b89c.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16b8b8](0x16b8b8.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16b8d8](0x16b8d8.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16b8fc](0x16b8fc.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16b91c](0x16b91c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16b944](0x16b944.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16b958](0x16b958.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x16b994](0x16b994.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x16ba08](0x16ba08.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16ba1c](0x16ba1c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::ThemeFileHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16ba30](0x16ba30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16ba44](0x16ba44.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::theme::OtaObserver&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16ba58](0x16ba58.c) | \`std::\_\_niter\_base&lt;char\*,std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x16ba78](0x16ba78.c) | \`std::\_\_copy\_move\_a&lt;false,char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16baa8](0x16baa8.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x16bac8](0x16bac8.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16bb1c](0x16bb1c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x16bc00](0x16bc00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16bc20](0x16bc20.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;DownloadTask&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16bc34](0x16bc34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Rb\_tree\_node&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16bc54](0x16bc54.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16bc80](0x16bc80.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x16bc9c](0x16bc9c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16bcc8](0x16bcc8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16bcdc](0x16bcdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16bcf0](0x16bcf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16bd40](0x16bd40.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16bd5c](0x16bd5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16bd8c](0x16bd8c.c) | \`std::\_\_copy\_move&lt;false,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x16bdfc](0x16bdfc.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16be14](0x16be14.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16be48](0x16be48.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x16be78](0x16be78.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16bea8](0x16bea8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16bebc](0x16bebc.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16bed8](0x16bed8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16befc](0x16befc.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x16bf54](0x16bf54.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x16bf84](0x16bf84.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16bfb8](0x16bfb8.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x16bfe4](0x16bfe4.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x16c02c](0x16c02c.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16c040](0x16c040.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16c094](0x16c094.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x16c0b4](0x16c0b4.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x16c0e8](0x16c0e8.c) | \`mmi::theme::OtaObserver::\~OtaObserver\` | 析构 OtaObserver 对象。 | 已注释 | — |
| [0x16c11c](0x16c11c.c) | \`mmi::theme::OtaObserver::\~OtaObserver\` | 析构 OtaObserver 对象。 | 已注释 | — |
| [0x16c144](0x16c144.c) | \`mmi::theme::ThemeFileHandler::\~ThemeFileHandler\` | 析构 ThemeFileHandler 对象。 | 已注释 | — |
| [0x16c178](0x16c178.c) | \`mmi::theme::ThemeFileHandler::\~ThemeFileHandler\` | 析构 ThemeFileHandler 对象。 | 已注释 | — |
| [0x16c1a0](0x16c1a0.c) | \`std::map&lt;UpgradeFailedCode,std::\_\_cxx11::string,std::less&lt;UpgradeFailedCode&gt;,std::allocator&lt;std::pair&lt;UpgradeFailedCode\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~map\` | 析构 map 对象。 | 已注释 | — |
| [0x16c1c0](0x16c1c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c200](0x16c200.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c228](0x16c228.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c26c](0x16c26c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c2c4](0x16c2c4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c30c](0x16c30c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c34c](0x16c34c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c374](0x16c374.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c3b8](0x16c3b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c410](0x16c410.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c458](0x16c458.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c498](0x16c498.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c4c0](0x16c4c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c504](0x16c504.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c55c](0x16c55c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c5a4](0x16c5a4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c5e4](0x16c5e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16c60c](0x16c60c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16c650](0x16c650.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16c6a8](0x16c6a8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16c6f0](0x16c6f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;DownloadTask,std::allocator&lt;DownloadTask&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c70c](0x16c70c.c) | \`std::allocator\_traits&lt;std::allocator&lt;DownloadTask&gt;&gt;::destroy&lt;DownloadTask&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c734](0x16c734.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::OtaObserver,std::allocator&lt;mmi::theme::OtaObserver&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c750](0x16c750.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::OtaObserver&gt;&gt;::destroy&lt;mmi::theme::OtaObserver&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c778](0x16c778.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::theme::ThemeFileHandler,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c794](0x16c794.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::theme::ThemeFileHandler&gt;&gt;::destroy&lt;mmi::theme::ThemeFileHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c7bc](0x16c7bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c7d8](0x16c7d8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16c800](0x16c800.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;DownloadTask&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16c814](0x16c814.c) | \`\_\_gnu\_cxx::new\_allocator&lt;DownloadTask&gt;::destroy&lt;DownloadTask&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16c838](0x16c838.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::OtaObserver&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16c84c](0x16c84c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::OtaObserver&gt;::destroy&lt;mmi::theme::OtaObserver&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16c87c](0x16c87c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::theme::ThemeFileHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16c890](0x16c890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::theme::ThemeFileHandler&gt;::destroy&lt;mmi::theme::ThemeFileHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16c8c0](0x16c8c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16c8d4](0x16c8d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16c904](0x16c904.c) | \`FUN\_0016c904\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x16c924](0x16c924.c) | \`FUN\_0016c924\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x16c960](0x16c960.c) | \`FUN\_0016c960\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x16c99c](0x16c99c.c) | \`FUN\_0016c99c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x16c9cc](0x16c9cc.c) | \`FUN\_0016c9cc\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x16c9fc](0x16c9fc.c) | \`FUN\_0016c9fc\` | 功能未能确认。 | 未确认 | — |
| [0x16ca38](0x16ca38.c) | \`FUN\_0016ca38\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x16ca68](0x16ca68.c) | \`FUN\_0016ca68\` | 功能未能确认；函数体调用了 FUN\_0016c904、FUN\_0016c9fc。 | 未确认 | — |
| [0x16cab4](0x16cab4.c) | \`FUN\_0016cab4\` | 功能未能确认；函数体调用了 FUN\_0016c904、FUN\_0016ca38。 | 未确认 | — |
| [0x16cb04](0x16cb04.c) | \`FUN\_0016cb04\` | 功能未能确认；可见对 DownloadTask::isStopRequested、DownloadTask::onProgress 的调用。 | 未确认 | — |
| [0x16cbc8](0x16cbc8.c) | \`DownloadTask::DownloadTask\` | 构造 DownloadTask 对象。 | 已注释 | — |
| [0x16cd84](0x16cd84.c) | \`DownloadTask::\~DownloadTask\` | 析构 DownloadTask 对象。 | 已注释 | — |
| [0x16ce00](0x16ce00.c) | \`DownloadTask::onProgress\` | DownloadTask：处理 Progress 事件。 | 已注释 | — |
| [0x16cea0](0x16cea0.c) | \`FUN\_0016cea0\` | 功能未能确认；记录 DownloadTask 日志“curl\_easy\_init failed”。 | 未确认 | — |
| [0x16d574](0x16d574.c) | \`DownloadTask::start\` | 功能未能确认；记录 DownloadTask 日志“Download is already running”。 | 未确认 | — |
| [0x16d6c8](0x16d6c8.c) | \`DownloadTask::setSign\` | DownloadTask：设置 Sign。 | 已注释 | — |
| [0x16d6f4](0x16d6f4.c) | \`DownloadTask::pause\` | 功能未能确认；记录 DownloadTask 日志“Pausing download”。 | 未确认 | — |
| [0x16d7b4](0x16d7b4.c) | \`DownloadTask::resume\` | 功能未能确认；记录 DownloadTask 日志“Resuming download”。 | 未确认 | — |
| [0x16d874](0x16d874.c) | \`DownloadTask::stop\` | 功能未能确认；记录 DownloadTask 日志“Download stopped and resources cleaned”。 | 未确认 | — |
| [0x16d980](0x16d980.c) | \`DownloadTask::getProgress\` | DownloadTask：读取 Progress。 | 已注释 | — |
| [0x16d998](0x16d998.c) | \`DownloadTask::getDownloadState\` | DownloadTask：读取 DownloadState。 | 已注释 | — |
| [0x16d9b0](0x16d9b0.c) | \`DownloadTask::targetOver\` | 将 2 写入 this 偏移 0x120 处的字段。 | 已注释 | — |
| [0x16d9d0](0x16d9d0.c) | \`DownloadTask::setObserver\` | DownloadTask：设置 Observer。 | 已注释 | — |
| [0x16da20](0x16da20.c) | \`DownloadTask::setObserver\` | DownloadTask：设置 Observer。 | 已注释 | — |
| [0x16daa0](0x16daa0.c) | \`DownloadTask::isStopRequested\` | DownloadTask：判断是否为 StopRequested。 | 已注释 | — |
| [0x16dac8](0x16dac8.c) | \`FUN\_0016dac8\` | 功能未能确认；可见对 std::\_Function\_base::\_Function\_base 的调用。 | 未确认 | — |
| [0x16db58](0x16db58.c) | \`FUN\_0016db58\` | 直接返回常量 1。 | 已注释 | — |
| [0x16db6c](0x16db6c.c) | \`FUN\_0016db6c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16db80](0x16db80.c) | \`FUN\_0016db80\` | 功能未能确认；函数体调用了 FUN\_0016db6c、FUN\_0016dc98。 | 未确认 | — |
| [0x16dbbc](0x16dbbc.c) | \`FUN\_0016dbbc\` | 功能未能确认；函数体调用了 FUN\_0016dcec、FUN\_0016cea0。 | 未确认 | — |
| [0x16dbe0](0x16dbe0.c) | \`FUN\_0016dbe0\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x16dc98](0x16dc98.c) | \`FUN\_0016dc98\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16dcec](0x16dcec.c) | \`FUN\_0016dcec\` | 功能未能确认；函数体调用了 FUN\_0016dda8、FUN\_0016ddc4。 | 未确认 | — |
| [0x16dd14](0x16dd14.c) | \`FUN\_0016dd14\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16dd30](0x16dd30.c) | \`FUN\_0016dd30\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x16dd84](0x16dd84.c) | \`FUN\_0016dd84\` | 将调用转交给 FUN\_0016ddd8。 | 已注释 | — |
| [0x16dda8](0x16dda8.c) | \`FUN\_0016dda8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16ddc4](0x16ddc4.c) | \`FUN\_0016ddc4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16ddd8](0x16ddd8.c) | \`FUN\_0016ddd8\` | 将调用转交给 std::\_Any\_data::\_M\_access。 | 已注释 | — |
| [0x16ddf4](0x16ddf4.c) | \`FUN\_0016ddf4\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x16de54](0x16de54.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_0016ddf4。 | 已注释 | — |
| [0x16de70](0x16de70.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x16de90](0x16de90.c) | \`std::atomic&lt;bool&gt;::atomic\` | 构造 atomic 对象。 | 已注释 | — |
| [0x16deb8](0x16deb8.c) | \`std::atomic&lt;bool&gt;::store\` | 功能未能确认。 | 未确认 | — |
| [0x16df0c](0x16df0c.c) | \`std::atomic&lt;bool&gt;::load\` | 功能未能确认。 | 未确认 | — |
| [0x16df5c](0x16df5c.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16df70](0x16df70.c) | \`std::\_Any\_data::\_M\_access\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16df84](0x16df84.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x16dfa8](0x16dfa8.c) | \`std::function&lt;void(int,DownloadState)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16dfc8](0x16dfc8.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16dfec](0x16dfec.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x16e00c](0x16e00c.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x16e02c](0x16e02c.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e06c](0x16e06c.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e094](0x16e094.c) | \`std::\_\_atomic\_base&lt;bool&gt;::\_\_atomic\_base\` | 构造 \_\_atomic\_base 对象。 | 已注释 | — |
| [0x16e0b8](0x16e0b8.c) | \`std::function&lt;void(int,DownloadState)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x16e0d8](0x16e0d8.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e0f8](0x16e0f8.c) | \`std::tuple&lt;mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::tuple&lt;mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16e118](0x16e118.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x16e138](0x16e138.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x16e160](0x16e160.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x16e1bc](0x16e1bc.c) | \`std::make\_unique&lt;mmi::utils::CFThreadPool,int&gt;\` | 创建对象并返回管理该对象的独占指针。 | 已注释 | 调用约定未知 |
| [0x16e238](0x16e238.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::operator=\` | unique\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e27c](0x16e27c.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16e2a0](0x16e2a0.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x16e2bc](0x16e2bc.c) | \`std::function::operator.cast.to.bool\` | function：将对象转换为布尔值。 | 已注释 | — |
| [0x16e2e4](0x16e2e4.c) | \`std::function&lt;void(int,DownloadState)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x16e35c](0x16e35c.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x16e378](0x16e378.c) | \`std::function&lt;void(int,DownloadState)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x16e3cc](0x16e3cc.c) | \`std::function&lt;void(int,DownloadState)&gt;::operator=\` | function：执行赋值操作。 | 已注释 | — |
| [0x16e408](0x16e408.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16e42c](0x16e42c.c) | \`std::shared\_ptr&lt;DownloadProgessObserver&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e468](0x16e468.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16e494](0x16e494.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16e4bc](0x16e4bc.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x16e4d8](0x16e4d8.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x16e4f4](0x16e4f4.c) | \`std::default\_delete&lt;mmi::utils::CFThreadPool&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x16e534](0x16e534.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x16e55c](0x16e55c.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::reset\` | 功能未能确认；可见对 \_M\_ptr、get\_deleter 的调用。 | 未确认 | — |
| [0x16e5bc](0x16e5bc.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::release\` | 功能未能确认；可见对 get、\_M\_ptr 的调用。 | 未确认 | — |
| [0x16e5ec](0x16e5ec.c) | \`std::forward&lt;std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16e600](0x16e600.c) | \`std::\_\_shared\_ptr\_access&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16e61c](0x16e61c.c) | \`std::forward&lt;DownloadState&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16e630](0x16e630.c) | \`std::unique\_ptr&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x16e64c](0x16e64c.c) | \`std::function&lt;void(int,DownloadState)&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x16e6dc](0x16e6dc.c) | \`std::function&lt;void(int,DownloadState)&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x16e73c](0x16e73c.c) | \`std::move&lt;std::shared\_ptr&lt;DownloadProgessObserver&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16e750](0x16e750.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16e794](0x16e794.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16e7b4](0x16e7b4.c) | \`std::\_Head\_base&lt;0ul,mmi::utils::CFThreadPool\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x16e7d0](0x16e7d0.c) | \`std::get&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16e7ec](0x16e7ec.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x16e808](0x16e808.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x16e844](0x16e844.c) | \`std::move&lt;mmi::utils::CFThreadPool\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16e858](0x16e858.c) | \`std::swap&lt;mmi::utils::CFThreadPool\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16e8ac](0x16e8ac.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16e8c4](0x16e8c4.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::utils::CFThreadPool,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x16e8e4](0x16e8e4.c) | \`std::\_Any\_data::\_M\_access&lt;std::type\_info\_const\*&gt;\` | 功能未能确认；可见对 \_M\_access 的调用。 | 未确认 | — |
| [0x16e900](0x16e900.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16e914](0x16e914.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16e968](0x16e968.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16e97c](0x16e97c.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16e9d0](0x16e9d0.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;,int&amp;&amp;,DownloadState&amp;&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16e9e4](0x16e9e4.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;,int&amp;&amp;,DownloadState&amp;&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16ea38](0x16ea38.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16ea4c](0x16ea4c.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16eaa8](0x16eaa8.c) | \`std::\_\_shared\_ptr&lt;DownloadProgessObserver,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x16eaec](0x16eaec.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16eb00](0x16eb00.c) | \`std::\_\_get\_helper&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16eb1c](0x16eb1c.c) | \`std::get&lt;1ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16eb38](0x16eb38.c) | \`std::get&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16eb54](0x16eb54.c) | \`std::move&lt;DownloadProgessObserver\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x16eb68](0x16eb68.c) | \`std::swap&lt;DownloadProgessObserver\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x16ebbc](0x16ebbc.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16ebd8](0x16ebd8.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16ebf4](0x16ebf4.c) | \`std::\_\_get\_helper&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16ec10](0x16ec10.c) | \`std::\_Head\_base&lt;0ul,mmi::utils::CFThreadPool\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16ec24](0x16ec24.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16ec40](0x16ec40.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::utils::CFThreadPool\*,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16ec5c](0x16ec5c.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;mmi::utils::CFThreadPool&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16ec70](0x16ec70.c) | \`std::\_Head\_base&lt;0ul,mmi::utils::CFThreadPool\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16ec84](0x16ec84.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x198000](0x198000.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::notifyClients\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198008](0x198008.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198010](0x198010.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198018](0x198018.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198020](0x198020.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198028](0x198028.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198030](0x198030.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198038](0x198038.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198040](0x198040.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198048](0x198048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198050](0x198050.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198058](0x198058.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::\~BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198060](0x198060.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198068](0x198068.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198070](0x198070.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198078](0x198078.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198080](0x198080.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator=\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198088](0x198088.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198090](0x198090.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198098](0x198098.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980a0](0x1980a0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980a8](0x1980a8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980b0](0x1980b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980b8](0x1980b8.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::newCharReader\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980c0](0x1980c0.c) | \`&lt;EXTERNAL&gt;::Json::Value::\~Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1980d0](0x1980d0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980d8](0x1980d8.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980e0](0x1980e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerWakeUpLock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1980e8](0x1980e8.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1980f0](0x1980f0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1980f8](0x1980f8.c) | \`&lt;EXTERNAL&gt;::Json::Value::begin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198100](0x198100.c) | \`&lt;EXTERNAL&gt;::Json::Value::asUInt64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198108](0x198108.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::initRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198110](0x198110.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198118](0x198118.c) | \`&lt;EXTERNAL&gt;::mmi::upgrade::defaultUpgradeManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198120](0x198120.c) | \`&lt;EXTERNAL&gt;::std::ios::operator.cast.to.bool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198130](0x198130.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::StreamWriterBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198138](0x198138.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198140](0x198140.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198148](0x198148.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198150](0x198150.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198158](0x198158.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198160](0x198160.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198168](0x198168.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198170](0x198170.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198178](0x198178.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198180](0x198180.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198188](0x198188.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198190](0x198190.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_decrement\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198198](0x198198.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981a0](0x1981a0.c) | \`&lt;EXTERNAL&gt;::std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981a8](0x1981a8.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981b0](0x1981b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterWakeUpLock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981b8](0x1981b8.c) | \`&lt;EXTERNAL&gt;::Json::Value::append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981c0](0x1981c0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isMember\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981c8](0x1981c8.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1981d0](0x1981d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981d8](0x1981d8.c) | \`&lt;EXTERNAL&gt;::Json::Value::asInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981e0](0x1981e0.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::deref\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981e8](0x1981e8.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::CharReaderBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1981f0](0x1981f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1981f8](0x1981f8.c) | \`&lt;EXTERNAL&gt;::Json::Value::end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198200](0x198200.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198208](0x198208.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198210](0x198210.c) | \`&lt;EXTERNAL&gt;::mmi::utils::SignatureUtil::md5sum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198218](0x198218.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198220](0x198220.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_perform\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198228](0x198228.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::unregisterProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198230](0x198230.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198238](0x198238.c) | \`&lt;EXTERNAL&gt;::sync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198240](0x198240.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198248](0x198248.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198250](0x198250.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198258](0x198258.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::postMsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198260](0x198260.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198268](0x198268.c) | \`&lt;EXTERNAL&gt;::nftw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198270](0x198270.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198278](0x198278.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198280](0x198280.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198288](0x198288.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198290](0x198290.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198298](0x198298.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1982a0](0x1982a0.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1982a8](0x1982a8.c) | \`&lt;EXTERNAL&gt;::Json::ValueIteratorBase::isEqual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1982b0](0x1982b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1982b8](0x1982b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1982c0](0x1982c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1982c8](0x1982c8.c) | \`&lt;EXTERNAL&gt;::Json::CharReaderBuilder::\~CharReaderBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1982d8](0x1982d8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::removeMessages\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1982e0](0x1982e0.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_cleanup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1982e8](0x1982e8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1982f0](0x1982f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1982f8](0x1982f8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198300](0x198300.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198308](0x198308.c) | \`&lt;EXTERNAL&gt;::Json::Value::isObject\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198310](0x198310.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198318](0x198318.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198320](0x198320.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_pause\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198328](0x198328.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198330](0x198330.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198338](0x198338.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198340](0x198340.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::\~StreamWriterBuilder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198348](0x198348.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_setopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198350](0x198350.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198358](0x198358.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198360](0x198360.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198368](0x198368.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198370](0x198370.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198378](0x198378.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198380](0x198380.c) | \`&lt;EXTERNAL&gt;::Json::Value::isArray\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198388](0x198388.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198390](0x198390.c) | \`&lt;EXTERNAL&gt;::mmi::utils::CFThreadPool::CFThreadPool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198398](0x198398.c) | \`&lt;EXTERNAL&gt;::statvfs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983a0](0x1983a0.c) | \`&lt;EXTERNAL&gt;::mmi::datalink::IDataLinkManager::defaultDataLinkManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983a8](0x1983a8.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983b0](0x1983b0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1983b8](0x1983b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983c0](0x1983c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983c8](0x1983c8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::BaseService\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1983d0](0x1983d0.c) | \`&lt;EXTERNAL&gt;::Json::StreamWriterBuilder::newStreamWriter\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983d8](0x1983d8.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983e0](0x1983e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1983e8](0x1983e8.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983f0](0x1983f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1983f8](0x1983f8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198400](0x198400.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198408](0x198408.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198410](0x198410.c) | \`&lt;EXTERNAL&gt;::mmi::utils::BaseService::registerProperty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x198418](0x198418.c) | \`&lt;EXTERNAL&gt;::Json::Value::Value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198420](0x198420.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x198428](0x198428.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
