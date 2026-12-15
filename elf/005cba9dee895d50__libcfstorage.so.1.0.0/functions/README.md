<!-- index_readmes.py -->

# libcfstorage.so.1.0.0 · AArch64 · 005cba9dee89 函数索引

[上级组件](../README.md)

正文 1081 · 未确认 297 · 截断正文 71 · 无正文 1 · 外部符号 136 · 控制流预警 313

地址分段：[0x11adc0–0x126af4](#range-0) · [0x126b10–0x144260](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11adc0](0x11adc0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x11ade0](0x11ade0.c) | \`FUN\_0011ade0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x11ae00](0x11ae00.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11ae10](0x11ae10.c) | \`&lt;EXTERNAL&gt;::std::ios::fail\` | 将调用转发给外部函数 std::ios::fail。 | 外部符号 | 调用约定未知 |
| [0x11ae20](0x11ae20.c) | \`std::uninitialized\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11ae30](0x11ae30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x11ae40](0x11ae40.c) | \`mmi::utils::delSystemSettings\` | 将调用转交给 delSystemSettings。 | 已注释 | — |
| [0x11ae50](0x11ae50.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x11ae60](0x11ae60.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_blob\` | 将调用转发给外部函数 sqlite3\_column\_blob。 | 外部符号 | — |
| [0x11ae70](0x11ae70.c) | \`std::move&lt;std::allocator&lt;unsigned\_char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11ae80](0x11ae80.c) | \`std::\_\_miter\_base&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11ae90](0x11ae90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x11aea0](0x11aea0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11aeb0](0x11aeb0.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11aec0](0x11aec0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11aed0](0x11aed0.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x11aee0](0x11aee0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x11aef0](0x11aef0.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11af00](0x11af00.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x11af10](0x11af10.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x11af20](0x11af20.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x11af30](0x11af30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x11af40](0x11af40.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11af50](0x11af50.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x11af60](0x11af60.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11af70](0x11af70.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11af80](0x11af80.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x11af90](0x11af90.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x11afa0](0x11afa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11afb0](0x11afb0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x11afc0](0x11afc0.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11afd0](0x11afd0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11afe0](0x11afe0.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11aff0](0x11aff0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b000](0x11b000.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b010](0x11b010.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11b020](0x11b020.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x11b030](0x11b030.c) | \`std::\_\_cxx11::string::\_M\_construct\` | string：构造内部数据。 | 已注释 | — |
| [0x11b040](0x11b040.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x11b050](0x11b050.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x11b060](0x11b060.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 将调用转发给外部函数 std::ifstream::close。 | 外部符号 | 调用约定未知 |
| [0x11b070](0x11b070.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x11b080](0x11b080.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x11b090](0x11b090.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x11b0a0](0x11b0a0.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b0b0](0x11b0b0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11b0c0](0x11b0c0.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x11b0d0](0x11b0d0.c) | \`std::distance&lt;unsigned\_char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x11b0e0](0x11b0e0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x11b0f0](0x11b0f0.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x11b100](0x11b100.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x11b110](0x11b110.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b120](0x11b120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11b130](0x11b130.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；本地入口关联外部符号 std::ifstream::\~ifstream。 | 外部符号 | — |
| [0x11b140](0x11b140.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x11b150](0x11b150.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::size\` | \_Hashtable：返回元素数量。 | 已注释 | — |
| [0x11b160](0x11b160.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x11b170](0x11b170.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x11b180](0x11b180.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x11b190](0x11b190.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 将调用转交给 \_S\_propagate\_on\_move\_assign，不传入参数。 | 已注释 | — |
| [0x11b1a0](0x11b1a0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x11b1b0](0x11b1b0.c) | \`mmi::utils::MmiStorageImpl::isValidDataSize\` | 将调用转交给 isValidDataSize。 | 已注释 | — |
| [0x11b1c0](0x11b1c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x11b1d0](0x11b1d0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x11b1e0](0x11b1e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x11b1f0](0x11b1f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x11b200](0x11b200.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x11b210](0x11b210.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b220](0x11b220.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_blob\` | 将调用转发给外部函数 sqlite3\_bind\_blob。 | 外部符号 | — |
| [0x11b230](0x11b230.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x11b240](0x11b240.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x11b250](0x11b250.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;&gt;::destroy&lt;mmi::utils::CfSqliteStorage&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x11b260](0x11b260.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::operator++\` | \_Node\_iterator：执行递增操作。 | 已注释 | — |
| [0x11b270](0x11b270.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x11b280](0x11b280.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;(long\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x11b290](0x11b290.c) | \`mmi::utils::getSystemSettings\` | 将调用转交给 getSystemSettings。 | 已注释 | — |
| [0x11b2a0](0x11b2a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11b2b0](0x11b2b0.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b2c0](0x11b2c0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x11b2d0](0x11b2d0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11b2e0](0x11b2e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x11b2f0](0x11b2f0.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x11b300](0x11b300.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x11b310](0x11b310.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;(double(\*)(char\_const\*,char\*\*),char\_const\*,char\_const\*,unsigned\_long\*)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x11b320](0x11b320.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11b330](0x11b330.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x11b340](0x11b340.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11b350](0x11b350.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x11b360](0x11b360.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;(double(\*)(char\_const\*,char\*\*),char\_const\*,char\_const\*,unsigned\_long\*)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x11b370](0x11b370.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CfSqliteStorage,mmi::utils::CfSqliteStorage&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b380](0x11b380.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x11b390](0x11b390.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b3a0](0x11b3a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11b3b0](0x11b3b0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x11b3c0](0x11b3c0.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b3d0](0x11b3d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x11b3e0](0x11b3e0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x11b3f0](0x11b3f0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x11b400](0x11b400.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x11b410](0x11b410.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x11b420](0x11b420.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x11b430](0x11b430.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x11b440](0x11b440.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11b450](0x11b450.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x11b460](0x11b460.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b470](0x11b470.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x11b480](0x11b480.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11b490](0x11b490.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x11b4a0](0x11b4a0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x11b4b0](0x11b4b0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x11b4c0](0x11b4c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11b4d0](0x11b4d0.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x11b4e0](0x11b4e0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x11b4f0](0x11b4f0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x11b500](0x11b500.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x11b510](0x11b510.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x11b520](0x11b520.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x11b530](0x11b530.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11b540](0x11b540.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b550](0x11b550.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x11b560](0x11b560.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x11b570](0x11b570.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b580](0x11b580.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x11b590](0x11b590.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::assign&lt;unsigned\_char\_const\*,void&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b5a0](0x11b5a0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b5b0](0x11b5b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x11b5c0](0x11b5c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11b5d0](0x11b5d0.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\_const\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b5e0](0x11b5e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_close\` | 将调用转发给外部函数 sqlite3\_close。 | 外部符号 | — |
| [0x11b5f0](0x11b5f0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x11b600](0x11b600.c) | \`mmi::utils::MmiStorageImpl::StorageValue::\~StorageValue\` | 析构 StorageValue 对象。 | 已注释 | — |
| [0x11b610](0x11b610.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x11b620](0x11b620.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x11b630](0x11b630.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x11b640](0x11b640.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x11b650](0x11b650.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x11b660](0x11b660.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x11b670](0x11b670.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x11b680](0x11b680.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x11b690](0x11b690.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x11b6a0](0x11b6a0.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b6b0](0x11b6b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x11b6c0](0x11b6c0.c) | \`std::shared\_ptr&lt;mmi::utils::CfSqliteStorage&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x11b6d0](0x11b6d0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::begin\` | \_Hashtable：返回起始迭代器。 | 已注释 | — |
| [0x11b6e0](0x11b6e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_dispatch&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b6f0](0x11b6f0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x11b700](0x11b700.c) | \`std::move&lt;unsigned\_char\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11b710](0x11b710.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b720](0x11b720.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x11b730](0x11b730.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CfSqliteStorage&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11b740](0x11b740.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x11b750](0x11b750.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x11b760](0x11b760.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11b770](0x11b770.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x11b780](0x11b780.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11b790](0x11b790.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11b7a0](0x11b7a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11b7b0](0x11b7b0.c) | \`mmi::utils::openOrCreateStorage\` | utils：打开 OrCreateStorage。 | 已注释 | — |
| [0x11b7c0](0x11b7c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11b7d0](0x11b7d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x11b7e0](0x11b7e0.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11b7f0](0x11b7f0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b800](0x11b800.c) | \`mmi::utils::ICfStorage::ICfStorage\` | 构造 ICfStorage 对象。 | 已注释 | — |
| [0x11b810](0x11b810.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 将调用转发给外部函数 std::\_\_throw\_invalid\_argument。 | 外部符号 | 调用约定未知 |
| [0x11b820](0x11b820.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x11b830](0x11b830.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x11b840](0x11b840.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x11b850](0x11b850.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11b860](0x11b860.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x11b870](0x11b870.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x11b880](0x11b880.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11b890](0x11b890.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 将调用转交给 \_M\_remove\_bucket\_begin。 | 已注释 | — |
| [0x11b8a0](0x11b8a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x11b8b0](0x11b8b0.c) | \`mmi::utils::CfSqliteStorage::\~CfSqliteStorage\` | 析构 CfSqliteStorage 对象。 | 已注释 | — |
| [0x11b8c0](0x11b8c0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x11b8d0](0x11b8d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x11b8e0](0x11b8e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x11b8f0](0x11b8f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11b900](0x11b900.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x11b910](0x11b910.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11b920](0x11b920.c) | \`mmi::utils::MmiStorageImpl::saveToFile\` | MmiStorageImpl：保存 ToFile。 | 已注释 | — |
| [0x11b930](0x11b930.c) | \`std::\_\_cxx11::stol\` | 将调用转交给 stol。 | 已注释 | — |
| [0x11b940](0x11b940.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x11b950](0x11b950.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x11b960](0x11b960.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x11b970](0x11b970.c) | \`mmi::utils::MmiStorage::getBool\` | 将调用转交给 getBool。 | 已注释 | — |
| [0x11b980](0x11b980.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x11b990](0x11b990.c) | \`std::\_Construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b9a0](0x11b9a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x11b9b0](0x11b9b0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11b9c0](0x11b9c0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x11b9d0](0x11b9d0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x11b9e0](0x11b9e0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x11b9f0](0x11b9f0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11ba00](0x11ba00.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x11ba10](0x11ba10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11ba20](0x11ba20.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x11ba30](0x11ba30.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11ba40](0x11ba40.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x11ba50](0x11ba50.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11ba60](0x11ba60.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_move\_assign\` | 将调用转交给 \_M\_move\_assign，不传入参数。 | 已注释 | — |
| [0x11ba70](0x11ba70.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x11ba80](0x11ba80.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x11ba90](0x11ba90.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x11baa0](0x11baa0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11bab0](0x11bab0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11bac0](0x11bac0.c) | \`std::\_\_detail::operator==\` | \_\_detail：比较两个值是否相等。 | 已注释 | — |
| [0x11bad0](0x11bad0.c) | \`mmi::utils::MmiStorageImpl::loadFromFile\` | MmiStorageImpl：加载 FromFile。 | 已注释 | — |
| [0x11bae0](0x11bae0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11baf0](0x11baf0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x11bb00](0x11bb00.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x11bb10](0x11bb10.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x11bb20](0x11bb20.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x11bb30](0x11bb30.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11bb40](0x11bb40.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x11bb50](0x11bb50.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x11bb60](0x11bb60.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11bb70](0x11bb70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 将调用转交给 \_M\_erase\_at\_end。 | 已注释 | — |
| [0x11bb80](0x11bb80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x11bb90](0x11bb90.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11bba0](0x11bba0.c) | \`std::\_\_addressof&lt;std::\_\_cxx11::string&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11bbb0](0x11bbb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11bbc0](0x11bbc0.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x11bbd0](0x11bbd0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11bbe0](0x11bbe0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x11bbf0](0x11bbf0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x11bc00](0x11bc00.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x11bc10](0x11bc10.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x11bc20](0x11bc20.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_erase\_at\_end\` | 将调用转交给 \_M\_erase\_at\_end。 | 已注释 | — |
| [0x11bc30](0x11bc30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x11bc40](0x11bc40.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x11bc50](0x11bc50.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x11bc60](0x11bc60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11bc70](0x11bc70.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x11bc80](0x11bc80.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11bc90](0x11bc90.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11bca0](0x11bca0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x11bcb0](0x11bcb0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_text\` | 将调用转发给外部函数 sqlite3\_bind\_text。 | 外部符号 | — |
| [0x11bcc0](0x11bcc0.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x11bcd0](0x11bcd0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x11bce0](0x11bce0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 将调用转交给 \_S\_propagate\_on\_copy\_assign，不传入参数。 | 已注释 | — |
| [0x11bcf0](0x11bcf0.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x11bd00](0x11bd00.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11bd10](0x11bd10.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x11bd20](0x11bd20.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x11bd30](0x11bd30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x11bd40](0x11bd40.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11bd50](0x11bd50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x11bd60](0x11bd60.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x11bd70](0x11bd70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11bd80](0x11bd80.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x11bd90](0x11bd90.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x11bda0](0x11bda0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11bdb0](0x11bdb0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x11bdc0](0x11bdc0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x11bdd0](0x11bdd0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CfSqliteStorage&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11bde0](0x11bde0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_allocate\_and\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11bdf0](0x11bdf0.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x11be00](0x11be00.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x11be10](0x11be10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11be20](0x11be20.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x11be30](0x11be30.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x11be40](0x11be40.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x11be50](0x11be50.c) | \`&lt;EXTERNAL&gt;::sqlite3\_prepare\_v2\` | 将调用转发给外部函数 sqlite3\_prepare\_v2。 | 外部符号 | — |
| [0x11be60](0x11be60.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x11be70](0x11be70.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x11be80](0x11be80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11be90](0x11be90.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x11bea0](0x11bea0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_errmsg\` | 将调用转发给外部函数 sqlite3\_errmsg。 | 外部符号 | — |
| [0x11beb0](0x11beb0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_Hashtable\_alloc\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x11bec0](0x11bec0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11bed0](0x11bed0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x11bee0](0x11bee0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CfSqliteStorage&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x11bef0](0x11bef0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x11bf00](0x11bf00.c) | \`std::shared\_ptr&lt;mmi::utils::ICfStorage&gt;::shared\_ptr&lt;mmi::utils::CfSqliteStorage,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x11bf10](0x11bf10.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11bf20](0x11bf20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x11bf30](0x11bf30.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x11bf40](0x11bf40.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x11bf50](0x11bf50.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x11bf60](0x11bf60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11bf70](0x11bf70.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11bf80](0x11bf80.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x11bf90](0x11bf90.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x11bfa0](0x11bfa0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x11bfb0](0x11bfb0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x11bfc0](0x11bfc0.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x11bfd0](0x11bfd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x11bfe0](0x11bfe0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x11bff0](0x11bff0.c) | \`mmi::utils::CfSqliteStorage::CfSqliteStorage\` | 构造 CfSqliteStorage 对象。 | 已注释 | — |
| [0x11c000](0x11c000.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x11c010](0x11c010.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x11c020](0x11c020.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x11c030](0x11c030.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x11c040](0x11c040.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c050](0x11c050.c) | \`std::copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x11c060](0x11c060.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x11c070](0x11c070.c) | \`&lt;EXTERNAL&gt;::sqlite3\_busy\_timeout\` | 将调用转发给外部函数 sqlite3\_busy\_timeout。 | 外部符号 | — |
| [0x11c080](0x11c080.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x11c090](0x11c090.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x11c0a0](0x11c0a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11c0b0](0x11c0b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11c0c0](0x11c0c0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x11c0d0](0x11c0d0.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x11c0e0](0x11c0e0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x11c0f0](0x11c0f0.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c100](0x11c100.c) | \`mmi::utils::MmiStorageImpl::checkInitialized\` | MmiStorageImpl：检查 Initialized。 | 已注释 | — |
| [0x11c110](0x11c110.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x11c120](0x11c120.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11c130](0x11c130.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11c140](0x11c140.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c150](0x11c150.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11c160](0x11c160.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x11c170](0x11c170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x11c180](0x11c180.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x11c190](0x11c190.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11c1a0](0x11c1a0.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c1b0](0x11c1b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x11c1c0](0x11c1c0.c) | \`mmi::utils::MmiStorageImpl::StorageValue::StorageValue\` | 构造 StorageValue 对象。 | 已注释 | — |
| [0x11c1d0](0x11c1d0.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 hash。 | 已注释 | — |
| [0x11c1e0](0x11c1e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x11c1f0](0x11c1f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11c200](0x11c200.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x11c210](0x11c210.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x11c220](0x11c220.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c230](0x11c230.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c240](0x11c240.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x11c250](0x11c250.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x11c260](0x11c260.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c270](0x11c270.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11c280](0x11c280.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11c290](0x11c290.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c2a0](0x11c2a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x11c2b0](0x11c2b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11c2c0](0x11c2c0.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x11c2d0](0x11c2d0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x11c2e0](0x11c2e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_bytes\` | 将调用转发给外部函数 sqlite3\_column\_bytes。 | 外部符号 | — |
| [0x11c2f0](0x11c2f0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x11c300](0x11c300.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x11c310](0x11c310.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x11c320](0x11c320.c) | \`std::swap&lt;unsigned\_char\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x11c330](0x11c330.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x11c340](0x11c340.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x11c350](0x11c350.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x11c360](0x11c360.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x11c370](0x11c370.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11c380](0x11c380.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x11c390](0x11c390.c) | \`&lt;EXTERNAL&gt;::sqlite3\_open\_v2\` | 将调用转发给外部函数 sqlite3\_open\_v2。 | 外部符号 | — |
| [0x11c3a0](0x11c3a0.c) | \`std::make\_shared&lt;mmi::utils::CfSqliteStorage,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x11c3b0](0x11c3b0.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_M\_incr\` | 将调用转交给 \_M\_incr。 | 已注释 | — |
| [0x11c3c0](0x11c3c0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_free\` | 将调用转发给外部函数 sqlite3\_free。 | 外部符号 | — |
| [0x11c3d0](0x11c3d0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c3e0](0x11c3e0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::reserve\` | vector：预留存储容量。 | 已注释 | — |
| [0x11c3f0](0x11c3f0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::\_\_cxx11::string,std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c400](0x11c400.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x11c410](0x11c410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11c420](0x11c420.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x11c430](0x11c430.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x11c440](0x11c440.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11c450](0x11c450.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CfSqliteStorage&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x11c460](0x11c460.c) | \`&lt;EXTERNAL&gt;::std::istream::read\` | 将调用转发给外部函数 std::istream::read。 | 外部符号 | 调用约定未知 |
| [0x11c470](0x11c470.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c480](0x11c480.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x11c490](0x11c490.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11c4a0](0x11c4a0.c) | \`mmi::utils::MmiStorageImpl::checkInitializedAndValidKey\` | MmiStorageImpl：检查 InitializedAndValidKey。 | 已注释 | — |
| [0x11c4b0](0x11c4b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11c4c0](0x11c4c0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x11c4d0](0x11c4d0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x11c4e0](0x11c4e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11c4f0](0x11c4f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x11c500](0x11c500.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c510](0x11c510.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x11c520](0x11c520.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x11c530](0x11c530.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11c540](0x11c540.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;(long\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x11c550](0x11c550.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x11c560](0x11c560.c) | \`&lt;EXTERNAL&gt;::sqlite3\_exec\` | 将调用转发给外部函数 sqlite3\_exec。 | 外部符号 | — |
| [0x11c570](0x11c570.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c580](0x11c580.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x11c590](0x11c590.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x11c5a0](0x11c5a0.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x11c5b0](0x11c5b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x11c5c0](0x11c5c0.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c5d0](0x11c5d0.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x11c5e0](0x11c5e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11c5f0](0x11c5f0.c) | \`std::forward&lt;bool&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11c600](0x11c600.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x11c610](0x11c610.c) | \`std::\_\_distance&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c620](0x11c620.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x11c630](0x11c630.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x11c640](0x11c640.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x11c650](0x11c650.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c660](0x11c660.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x11c670](0x11c670.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x11c680](0x11c680.c) | \`&lt;EXTERNAL&gt;::sqlite3\_step\` | 将调用转发给外部函数 sqlite3\_step。 | 外部符号 | — |
| [0x11c690](0x11c690.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x11c6a0](0x11c6a0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11c6b0](0x11c6b0.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x11c6c0](0x11c6c0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;(double(\*)(char\_const\*,char\*\*),char\_const\*,char\_const\*,unsigned\_long\*)::\_Range\_chk::\_S\_chk(double,std::integral\_constant&lt;bool,false&gt;)\` | 功能未能确认；可见对 \_ 的调用。 | 未确认 | — |
| [0x11c6d0](0x11c6d0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x11c6e0](0x11c6e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x11c6f0](0x11c6f0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x11c700](0x11c700.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x11c710](0x11c710.c) | \`std::\_\_cxx11::string::\_S\_assign\` | 将调用转交给 \_S\_assign。 | 已注释 | — |
| [0x11c720](0x11c720.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sleep\` | 将调用转发给外部函数 sqlite3\_sleep。 | 外部符号 | — |
| [0x11c730](0x11c730.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c740](0x11c740.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x11c750](0x11c750.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x11c760](0x11c760.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x11c770](0x11c770.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x11c780](0x11c780.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range。 | 外部符号 | 调用约定未知 |
| [0x11c790](0x11c790.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11c7a0](0x11c7a0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x11c7b0](0x11c7b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x11c7c0](0x11c7c0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x11c7d0](0x11c7d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x11c7e0](0x11c7e0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x11c7f0](0x11c7f0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::size\` | unordered\_map：返回元素数量。 | 已注释 | — |
| [0x11c800](0x11c800.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x11c810](0x11c810.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_aux&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c820](0x11c820.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x11c830](0x11c830.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c840](0x11c840.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x11c850](0x11c850.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x11c860](0x11c860.c) | \`mmi::utils::MmiStorageImpl::StorageValue::operator=\` | StorageValue：执行赋值操作。 | 已注释 | — |
| [0x11c870](0x11c870.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x11c880](0x11c880.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11c890](0x11c890.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11c8a0](0x11c8a0.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x11c8b0](0x11c8b0.c) | \`mmi::utils::MmiStorageImpl::isValidKey\` | 将调用转交给 isValidKey。 | 已注释 | — |
| [0x11c8c0](0x11c8c0.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c8d0](0x11c8d0.c) | \`std::advance&lt;unsigned\_char\_const\*,unsigned\_long&gt;\` | 按给定距离移动迭代器。 | 已注释 | 调用约定未知 |
| [0x11c8e0](0x11c8e0.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11c8f0](0x11c8f0.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x11c900](0x11c900.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x11c910](0x11c910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11c920](0x11c920.c) | \`std::\_\_cxx11::stod\` | 将调用转交给 stod。 | 已注释 | — |
| [0x11c930](0x11c930.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x11c940](0x11c940.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x11c950](0x11c950.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(long,std::integral\_constant&lt;bool,false&gt;)\` | 功能未能确认；可见对 \_ 的调用。 | 未确认 | — |
| [0x11c960](0x11c960.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c970](0x11c970.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x11c980](0x11c980.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11c990](0x11c990.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11c9a0](0x11c9a0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11c9b0](0x11c9b0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x11c9c0](0x11c9c0.c) | \`std::move&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11c9d0](0x11c9d0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x11c9e0](0x11c9e0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x11c9f0](0x11c9f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x11ca00](0x11ca00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11ca10](0x11ca10.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11ca20](0x11ca20.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x11ca30](0x11ca30.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x11ca40](0x11ca40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x11ca50](0x11ca50.c) | \`std::\_\_cxx11::stoll\` | 将调用转交给 stoll。 | 已注释 | — |
| [0x11ca60](0x11ca60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x11ca70](0x11ca70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11ca80](0x11ca80.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x11ca90](0x11ca90.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x11caa0](0x11caa0.c) | \`std::allocate\_shared&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11cab0](0x11cab0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x11cac0](0x11cac0.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11cad0](0x11cad0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x11cae0](0x11cae0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 将调用转发给外部函数 std::ifstream::is\_open。 | 外部符号 | 调用约定未知 |
| [0x11caf0](0x11caf0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x11cb00](0x11cb00.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string\*,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11cb10](0x11cb10.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x11cb20](0x11cb20.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x11cb30](0x11cb30.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11cb40](0x11cb40.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x11cb50](0x11cb50.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11cb60](0x11cb60.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 将调用转发给外部函数 std::ifstream::ifstream。 | 外部符号 | — |
| [0x11cb70](0x11cb70.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x11cb80](0x11cb80.c) | \`std::\_\_advance&lt;unsigned\_char\_const\*,long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11cb90](0x11cb90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x11cba0](0x11cba0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::destroy&lt;mmi::utils::CfSqliteStorage&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x11cbb0](0x11cbb0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11cbc0](0x11cbc0.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11cbd0](0x11cbd0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x11cbe0](0x11cbe0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 将调用转交给 \_S\_propagate\_on\_copy\_assign，不传入参数。 | 已注释 | — |
| [0x11cbf0](0x11cbf0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::operator\*\` | 解引用 \_Node\_iterator 以访问所指对象。 | 已注释 | — |
| [0x11cc00](0x11cc00.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x11cc10](0x11cc10.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x11cc20](0x11cc20.c) | \`&lt;EXTERNAL&gt;::sqlite3\_finalize\` | 将调用转发给外部函数 sqlite3\_finalize。 | 外部符号 | — |
| [0x11cc30](0x11cc30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x11cc40](0x11cc40.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x11cc50](0x11cc50.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x11cc60](0x11cc60.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11cc70](0x11cc70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11cc80](0x11cc80.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x11cc90](0x11cc90.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x11cca0](0x11cca0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x11ccb0](0x11ccb0.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x11ccc0](0x11ccc0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11ccd0](0x11ccd0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x11cce0](0x11cce0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11ccf0](0x11ccf0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x11cd00](0x11cd00.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11cd10](0x11cd10.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x11cd20](0x11cd20.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x11cd30](0x11cd30.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11cd40](0x11cd40.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x11cd50](0x11cd50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::construct&lt;mmi::utils::CfSqliteStorage,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x11cd60](0x11cd60.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11cd70](0x11cd70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11cd80](0x11cd80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11cd90](0x11cd90.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x11cda0](0x11cda0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::begin\` | unordered\_map：返回起始迭代器。 | 已注释 | — |
| [0x11cdb0](0x11cdb0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x11cdc0](0x11cdc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11cdd0](0x11cdd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11cde0](0x11cde0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x11cdf0](0x11cdf0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x11ce00](0x11ce00.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x11ce10](0x11ce10.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x11ce20](0x11ce20.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x11ce30](0x11ce30.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::clear\` | unordered\_map：清除内容。 | 已注释 | — |
| [0x11ce40](0x11ce40.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x11ce50](0x11ce50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11ce60](0x11ce60.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x11ce70](0x11ce70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x11ce80](0x11ce80.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x11ce90](0x11ce90.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11cea0](0x11cea0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;(long\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(long\_long,std::integral\_constant&lt;bool,false&gt;)\` | 功能未能确认；可见对 \_ 的调用。 | 未确认 | — |
| [0x11ceb0](0x11ceb0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11cec0](0x11cec0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11ced0](0x11ced0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x11cee0](0x11cee0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x11cef0](0x11cef0.c) | \`std::shared\_ptr&lt;mmi::utils::CfSqliteStorage&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x11cf00](0x11cf00.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11cf10](0x11cf10.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x11cf20](0x11cf20.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x11cf30](0x11cf30.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::get\_allocator\` | \_Vector\_base：返回容器使用的分配器。 | 已注释 | — |
| [0x11cf40](0x11cf40.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x11cf50](0x11cf50.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x11cf60](0x11cf60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x11cf70](0x11cf70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x11cf80](0x11cf80.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x11cf90](0x11cf90.c) | \`&lt;EXTERNAL&gt;::std::ios::eof\` | 将调用转发给外部函数 std::ios::eof。 | 外部符号 | 调用约定未知 |
| [0x11cfa0](0x11cfa0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 将调用转交给 \_M\_deallocate\_nodes。 | 已注释 | — |
| [0x11cfb0](0x11cfb0.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x11cfc0](0x11cfc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x11cfd0](0x11cfd0.c) | \`mmi::utils::MmiStorageImpl::StorageValue::StorageValue\` | 构造 StorageValue 对象。 | 已注释 | — |
| [0x11cfe0](0x11cfe0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x11cff0](0x11cff0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy\` | 构造 \_Prime\_rehash\_policy 对象。 | 已注释 | — |
| [0x11d000](0x11d000.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11d010](0x11d010.c) | \`mmi::utils::MmiStorageImpl::StorageValue::operator=\` | StorageValue：执行赋值操作。 | 已注释 | — |
| [0x11d020](0x11d020.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x11d030](0x11d030.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x11d040](0x11d040.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11d050](0x11d050.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11d060](0x11d060.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x11d070](0x11d070.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x11d080](0x11d080.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x11d090](0x11d090.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x11d0a0](0x11d0a0.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x11d0b0](0x11d0b0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11d0c0](0x11d0c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11d0d0](0x11d0d0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x11d0e0](0x11d0e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x11d0f0](0x11d0f0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x11d100](0x11d100.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_get\_previous\_node\` | 将调用转交给 \_M\_get\_previous\_node。 | 已注释 | — |
| [0x11d110](0x11d110.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;&gt;::construct&lt;mmi::utils::CfSqliteStorage,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11d120](0x11d120.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x11d130](0x11d130.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11d140](0x11d140.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x11d150](0x11d150.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x11d160](0x11d160.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11d170](0x11d170.c) | \`std::shared\_ptr&lt;mmi::utils::ICfStorage&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x11d180](0x11d180.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x11d190](0x11d190.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x11d1a0](0x11d1a0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x11d1b0](0x11d1b0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11d1c0](0x11d1c0.c) | \`std::forward&lt;std::\_\_cxx11::string&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11d1d0](0x11d1d0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x11d1e0](0x11d1e0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x11d1f0](0x11d1f0.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11d200](0x11d200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x11d210](0x11d210.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x11d220](0x11d220.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x11d230](0x11d230.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x11d240](0x11d240.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x11d258](0x11d258.c) | \`FUN\_0011d258\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11d288](0x11d288.c) | \`FUN\_0011d288\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11d2c0](0x11d2c0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0011d258。 | 未确认 | — |
| [0x11d308](0x11d308.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x11d30c](0x11d30c.c) | \`FUN\_0011d30c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x11d32c](0x11d32c.c) | \`FUN\_0011d32c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x11d368](0x11d368.c) | \`FUN\_0011d368\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x11d3a4](0x11d3a4.c) | \`FUN\_0011d3a4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x11d3d4](0x11d3d4.c) | \`FUN\_0011d3d4\` | 功能未能确认。 | 未确认 | — |
| [0x11d410](0x11d410.c) | \`FUN\_0011d410\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x11d45c](0x11d45c.c) | \`mmi::utils::getSystemSettings\` | utils：读取 SystemSettings。 | 已注释 | — |
| [0x11d5c0](0x11d5c0.c) | \`mmi::utils::delSystemSettings\` | 功能未能确认；记录 mmiStorage 日志“Storage is not initialized”。 | 未确认 | — |
| [0x11d71c](0x11d71c.c) | \`mmi::utils::MmiStorage::init\` | 功能未能确认；记录 mmiStorage 日志“Failed to initialize MMI Storage”。 | 未确认 | — |
| [0x11d98c](0x11d98c.c) | \`mmi::utils::MmiStorage::setInt32\` | MmiStorage：设置 Int32。 | 已注释 | — |
| [0x11daf8](0x11daf8.c) | \`mmi::utils::MmiStorage::setInt64\` | MmiStorage：设置 Int64。 | 已注释 | — |
| [0x11dc28](0x11dc28.c) | \`mmi::utils::MmiStorage::setDouble\` | MmiStorage：设置 Double。 | 已注释 | — |
| [0x11dd58](0x11dd58.c) | \`mmi::utils::MmiStorage::setBool\` | MmiStorage：设置 Bool。 | 已注释 | — |
| [0x11de84](0x11de84.c) | \`mmi::utils::MmiStorage::setString\` | MmiStorage：设置 String。 | 已注释 | — |
| [0x11e004](0x11e004.c) | \`mmi::utils::MmiStorage::setBytes\` | MmiStorage：设置 Bytes。 | 已注释 | — |
| [0x11e0f4](0x11e0f4.c) | \`mmi::utils::MmiStorage::getString\` | MmiStorage：读取 String。 | 已注释 | — |
| [0x11e308](0x11e308.c) | \`mmi::utils::MmiStorage::getInt32\` | MmiStorage：读取 Int32。 | 已注释 | — |
| [0x11e6b4](0x11e6b4.c) | \`mmi::utils::MmiStorage::getInt64\` | MmiStorage：读取 Int64。 | 已注释 | — |
| [0x11ea00](0x11ea00.c) | \`mmi::utils::MmiStorage::getDouble\` | MmiStorage：读取 Double。 | 已注释 | — |
| [0x11ed48](0x11ed48.c) | \`mmi::utils::MmiStorage::getBool\` | MmiStorage：读取 Bool。 | 已注释 | — |
| [0x11f028](0x11f028.c) | \`mmi::utils::MmiStorage::getBoolReload\` | MmiStorage：读取 BoolReload。 | 已注释 | — |
| [0x11f0dc](0x11f0dc.c) | \`mmi::utils::MmiStorage::getBytes\` | MmiStorage：读取 Bytes。 | 已注释 | — |
| [0x11f224](0x11f224.c) | \`mmi::utils::MmiStorage::remove\` | 功能未能确认；记录 mmiStorage 日志“MMI Storage not initialized”。 | 未确认 | — |
| [0x11f380](0x11f380.c) | \`mmi::utils::MmiStorage::containKey\` | 功能未能确认；可见对 find、end 的调用。 | 未确认 | — |
| [0x11f3ec](0x11f3ec.c) | \`mmi::utils::MmiStorage::getAllKeys\` | MmiStorage：读取 AllKeys。 | 已注释 | — |
| [0x11f4c8](0x11f4c8.c) | \`mmi::utils::MmiStorage::isInitialized\` | MmiStorage：判断是否为 Initialized。 | 已注释 | — |
| [0x11f4d8](0x11f4d8.c) | \`mmi::utils::MmiStorage::count\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x11f4f4](0x11f4f4.c) | \`mmi::utils::MmiStorageImpl::loadFromFile\` | MmiStorageImpl：加载 FromFile。 | 已注释 | — |
| [0x11fbbc](0x11fbbc.c) | \`mmi::utils::MmiStorageImpl::saveToFile\` | MmiStorageImpl：保存 ToFile。 | 已注释 | — |
| [0x120254](0x120254.c) | \`mmi::utils::MmiStorageImpl::checkInitialized\` | MmiStorageImpl：检查 Initialized。 | 已注释 | — |
| [0x1202b0](0x1202b0.c) | \`mmi::utils::MmiStorageImpl::isValidKey\` | MmiStorageImpl：判断是否为 ValidKey。 | 已注释 | — |
| [0x1202fc](0x1202fc.c) | \`mmi::utils::MmiStorageImpl::isValidDataSize\` | MmiStorageImpl：判断是否为 ValidDataSize。 | 已注释 | — |
| [0x12031c](0x12031c.c) | \`mmi::utils::MmiStorageImpl::checkInitializedAndValidKey\` | MmiStorageImpl：检查 InitializedAndValidKey。 | 已注释 | — |
| [0x1203e0](0x1203e0.c) | \`FUN\_001203e0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x120490](0x120490.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_001203e0。 | 已注释 | — |
| [0x1204ac](0x1204ac.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1204d4](0x1204d4.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x120534](0x120534.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x120570](0x120570.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x1205b0](0x1205b0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x120600](0x120600.c) | \`std::char\_traits&lt;char&gt;::assign\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x120644](0x120644.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x12065c](0x12065c.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x120674](0x120674.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x1206a0](0x1206a0.c) | \`std::\_\_cxx11::stol\` | 功能未能确认；可见对 string::c\_str 的调用。 | 未确认 | — |
| [0x1206e4](0x1206e4.c) | \`std::\_\_cxx11::stoll\` | 功能未能确认；可见对 string::c\_str 的调用。 | 未确认 | — |
| [0x120728](0x120728.c) | \`std::\_\_cxx11::stod\` | 功能未能确认；可见对 string::c\_str 的调用。 | 未确认 | — |
| [0x120764](0x120764.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1207ac](0x1207ac.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x1207c8](0x1207c8.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x1207f8](0x1207f8.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy\` | 构造 \_Prime\_rehash\_policy 对象。 | 已注释 | — |
| [0x120824](0x120824.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x12083c](0x12083c.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x120860](0x120860.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x120898](0x120898.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1208d0](0x1208d0.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_0011d368。 | 已注释 | — |
| [0x1208f0](0x1208f0.c) | \`mmi::utils::MmiStorageImpl::StorageValue::StorageValue\` | 构造 StorageValue 对象。 | 已注释 | — |
| [0x12092c](0x12092c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x12094c](0x12094c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x12096c](0x12096c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_Hashtable\_alloc\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x12098c](0x12098c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x1209ac](0x1209ac.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x120a14](0x120a14.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x120a34](0x120a34.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x120a58](0x120a58.c) | \`std::shared\_ptr&lt;mmi::utils::ICfStorage&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x120a78](0x120a78.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x120a80](0x120a80.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x120a88](0x120a88.c) | \`mmi::utils::MmiStorageImpl::StorageValue::\~StorageValue\` | 析构 StorageValue 对象。 | 已注释 | — |
| [0x120aac](0x120aac.c) | \`mmi::utils::MmiStorageImpl::StorageValue::operator=\` | StorageValue：执行赋值操作。 | 已注释 | — |
| [0x120aec](0x120aec.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x120af4](0x120af4.c) | \`mmi::utils::MmiStorageImpl::StorageValue::operator=\` | StorageValue：执行赋值操作。 | 已注释 | — |
| [0x120b34](0x120b34.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x120b64](0x120b64.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x120c18](0x120c18.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x120c70](0x120c70.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x120ca0](0x120ca0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x120cbc](0x120cbc.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x120cec](0x120cec.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x120d28](0x120d28.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;(long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(long,std::integral\_constant&lt;bool,false&gt;)\` | 直接返回常量 0。 | 已注释 | — |
| [0x120d40](0x120d40.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long,long,char,int&gt;\` | 功能未能确认；可见对 \_Save\_errno::\_Save\_errno、std::\_\_throw\_invalid\_argument 的调用。 | 未确认 | — |
| [0x120e44](0x120e44.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;(long\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x120e74](0x120e74.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;(long\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x120eb0](0x120eb0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;(long\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(long\_long,std::integral\_constant&lt;bool,false&gt;)\` | 直接返回常量 0。 | 已注释 | — |
| [0x120ec8](0x120ec8.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;long\_long,long\_long,char,int&gt;\` | 功能未能确认；可见对 long\_long、\_Save\_errno::\_Save\_errno 的调用。 | 未确认 | — |
| [0x120fcc](0x120fcc.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;(double(\*)(char\_const\*,char\*\*),char\_const\*,char\_const\*,unsigned\_long\*)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x120ffc](0x120ffc.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;(double(\*)(char\_const\*,char\*\*),char\_const\*,char\_const\*,unsigned\_long\*)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x121038](0x121038.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;(double(\*)(char\_const\*,char\*\*),char\_const\*,char\_const\*,unsigned\_long\*)::\_Range\_chk::\_S\_chk(double,std::integral\_constant&lt;bool,false&gt;)\` | 直接返回常量 0。 | 已注释 | — |
| [0x121050](0x121050.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;double,double,char&gt;\` | 功能未能确认；可见对 \_Save\_errno::\_Save\_errno、std::\_\_throw\_invalid\_argument 的调用。 | 未确认 | — |
| [0x121154](0x121154.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x121174](0x121174.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x12119c](0x12119c.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x1211b8](0x1211b8.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1211d0](0x1211d0.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x121208](0x121208.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1212ec](0x1212ec.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x12133c](0x12133c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12139c](0x12139c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1213bc](0x1213bc.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1213dc](0x1213dc.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x12140c](0x12140c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1214a0](0x1214a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1214d4](0x1214d4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x121500](0x121500.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12151c](0x12151c.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x121544](0x121544.c) | \`std::operator+\` | 功能未能确认；可见对 length、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x1215d4](0x1215d4.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x121898](0x121898.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x1218cc](0x1218cc.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x1218f0](0x1218f0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x121910](0x121910.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x121930](0x121930.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x121988](0x121988.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x1219b0](0x1219b0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x1219d4](0x1219d4.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x1219dc](0x1219dc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x121cd4](0x121cd4.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x121cec](0x121cec.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x121d14](0x121d14.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x121d38](0x121d38.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x121d54](0x121d54.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x121d84](0x121d84.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x121da4](0x121da4.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、\_M\_replace 的调用。 | 未确认 | — |
| [0x121de0](0x121de0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x121de8](0x121de8.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x121f98](0x121f98.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x121fc8](0x121fc8.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::clear\` | unordered\_map：清除内容。 | 已注释 | — |
| [0x121fe8](0x121fe8.c) | \`std::\_\_detail::operator==\` | \_\_detail：比较两个值是否相等。 | 已注释 | — |
| [0x122018](0x122018.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::erase\` | unordered\_map：移除指定元素。 | 已注释 | — |
| [0x12203c](0x12203c.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x122068](0x122068.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::size\` | unordered\_map：返回元素数量。 | 已注释 | — |
| [0x122084](0x122084.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::reserve\` | vector：预留存储容量。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1221d8](0x1221d8.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::begin\` | unordered\_map：返回起始迭代器。 | 已注释 | — |
| [0x1221f4](0x1221f4.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::operator++\` | \_Node\_iterator：执行递增操作。 | 已注释 | — |
| [0x122214](0x122214.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::operator\*\` | 解引用 \_Node\_iterator 以访问所指对象。 | 已注释 | — |
| [0x122234](0x122234.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1222b4](0x1222b4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x122320](0x122320.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x12234c](0x12234c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x122390](0x122390.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x1223b8](0x1223b8.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1223d0](0x1223d0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x122418](0x122418.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x122438](0x122438.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x122470](0x122470.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1224a0](0x1224a0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x122554](0x122554.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x122638](0x122638.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x122670](0x122670.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1226b4](0x1226b4.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x1226e4](0x1226e4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1226f8](0x1226f8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x122718](0x122718.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x12276c](0x12276c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1227b8](0x1227b8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1227e8](0x1227e8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x122818](0x122818.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12282c](0x12282c.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x12285c](0x12285c.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122888](0x122888.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1228c8](0x1228c8.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x122910](0x122910.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x122924](0x122924.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x122938](0x122938.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x12299c](0x12299c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1229d0](0x1229d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x122a60](0x122a60.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x122a84](0x122a84.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x122aa0](0x122aa0.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x122c08](0x122c08.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x122c50](0x122c50.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x122c8c](0x122c8c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x122ca0](0x122ca0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x122cb8](0x122cb8.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x122d08](0x122d08.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x122d2c](0x122d2c.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x122d54](0x122d54.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x122da0](0x122da0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x122db8](0x122db8.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x122ddc](0x122ddc.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x122e00](0x122e00.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x122e28](0x122e28.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x122e4c](0x122e4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x122e60](0x122e60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x122e74](0x122e74.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x122ec4](0x122ec4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x122edc](0x122edc.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x122fac](0x122fac.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x122fc4](0x122fc4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x122ff0](0x122ff0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12302c](0x12302c.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x123054](0x123054.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x12307c](0x12307c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x123100](0x123100.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x123124](0x123124.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x12316c](0x12316c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x123194](0x123194.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1231c0](0x1231c0.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x123208](0x123208.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x123238](0x123238.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x1232b8](0x1232b8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x1232dc](0x1232dc.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x1232fc](0x1232fc.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x1235b0](0x1235b0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1235c4](0x1235c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1235ec](0x1235ec.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x123614](0x123614.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x123690](0x123690.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x1236c0](0x1236c0.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x123710](0x123710.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::size\` | \_Hashtable：返回元素数量。 | 已注释 | — |
| [0x123728](0x123728.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x123748](0x123748.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x123774](0x123774.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x1237a0](0x1237a0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::\_\_cxx11::string,std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x1237c4](0x1237c4.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_allocate\_and\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x123848](0x123848.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12385c](0x12385c.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x123888](0x123888.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1238c4](0x1238c4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::begin\` | \_Hashtable：返回起始迭代器。 | 已注释 | — |
| [0x1238f0](0x1238f0.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_M\_incr\` | 功能未能确认；可见对 \_M\_next 的调用。 | 未确认 | — |
| [0x123920](0x123920.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x12393c](0x12393c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x123974](0x123974.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12399c](0x12399c.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_realloc\_insert&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x123bb4](0x123bb4.c) | \`std::\_\_cxx11::string::\_M\_construct\` | string：构造内部数据。 | 已注释 | — |
| [0x123c4c](0x123c4c.c) | \`std::move&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x123c60](0x123c60.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_move\_assign\` | 功能未能确认；可见对 get\_allocator、vector 的调用。 | 未确认 | — |
| [0x123cec](0x123cec.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x123d1c](0x123d1c.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x123d38](0x123d38.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x123d70](0x123d70.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x123da0](0x123da0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x123e10](0x123e10.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x123ed4](0x123ed4.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x123ee8](0x123ee8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x123f18](0x123f18.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x123f58](0x123f58.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x123fb4](0x123fb4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x123fdc](0x123fdc.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x124010](0x124010.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x124038](0x124038.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x124050](0x124050.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 功能未能确认；可见对 \_M\_next、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x12409c](0x12409c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x1240e8](0x1240e8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x124100](0x124100.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x1241ec](0x1241ec.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x12420c](0x12420c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12423c](0x12423c.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x124264](0x124264.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x124340](0x124340.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x124368](0x124368.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x124390](0x124390.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1243c8](0x1243c8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x12441c](0x12441c.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x124444](0x124444.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x124464](0x124464.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x124484](0x124484.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x124598](0x124598.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x1246c4](0x1246c4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x124714](0x124714.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x124744](0x124744.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x124760](0x124760.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x124798](0x124798.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1247c0](0x1247c0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1247d4](0x1247d4.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12483c](0x12483c.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x124864](0x124864.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x124878](0x124878.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1248cc](0x1248cc.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x124900](0x124900.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x124928](0x124928.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x124944](0x124944.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1249d0](0x1249d0.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x124a1c](0x124a1c.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x124b74](0x124b74.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x124bc0](0x124bc0.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x124bdc](0x124bdc.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x124c34](0x124c34.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x124c68](0x124c68.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::erase\` | \_Hashtable：移除指定元素。 | 已注释 | — |
| [0x124cc0](0x124cc0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x124cdc](0x124cdc.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x124cf0](0x124cf0.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x124d14](0x124d14.c) | \`std::\_Vector\_base&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x124d4c](0x124d4c.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x124d7c](0x124d7c.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x124da4](0x124da4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x124dd4](0x124dd4.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x124dec](0x124dec.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x124e00](0x124e00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x124e74](0x124e74.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x124e9c](0x124e9c.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x124f68](0x124f68.c) | \`std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x124f8c](0x124f8c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x124fd0](0x124fd0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\*,std::vector&lt;std::\_\_cxx11::string,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x124fe4](0x124fe4.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::\_\_cxx11::string\*,std::\_\_cxx11::string\*,std::allocator&lt;std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x125034](0x125034.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12505c](0x12505c.c) | \`std::\_\_cxx11::string::\_S\_assign\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x1250b0](0x1250b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::get\_allocator\` | \_Vector\_base：返回容器使用的分配器。 | 已注释 | — |
| [0x1250e8](0x1250e8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x125110](0x125110.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x125170](0x125170.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x125198](0x125198.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1251d0](0x1251d0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1251ec](0x1251ec.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x125228](0x125228.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x125300](0x125300.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x125330](0x125330.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x125358](0x125358.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x125380](0x125380.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1253ac](0x1253ac.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1253c4](0x1253c4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x12544c](0x12544c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x125488](0x125488.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x1254fc](0x1254fc.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x125518](0x125518.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12553c](0x12553c.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x125568](0x125568.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x125584](0x125584.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1255b8](0x1255b8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x1256a4](0x1256a4.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1256cc](0x1256cc.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1256e8](0x1256e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x125710](0x125710.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x125724](0x125724.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x125748](0x125748.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x125768](0x125768.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12577c](0x12577c.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x125790](0x125790.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1257a4](0x1257a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12580c](0x12580c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12583c](0x12583c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x1258a8](0x1258a8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1258c4](0x1258c4.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1258e8](0x1258e8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将 param\_2 写入 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x125910](0x125910.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x125a18](0x125a18.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x125a3c](0x125a3c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x125a64](0x125a64.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x125a84](0x125a84.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x125aa4](0x125aa4.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x125ad8](0x125ad8.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x125af0](0x125af0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x125b04](0x125b04.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x125b38](0x125b38.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x125b64](0x125b64.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x125b88](0x125b88.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x125b9c](0x125b9c.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x125bd0](0x125bd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x125be4](0x125be4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x125c14](0x125c14.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_get\_previous\_node\` | 功能未能确认。 | 未确认 | — |
| [0x125c70](0x125c70.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x125da8](0x125da8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x125dbc](0x125dbc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_cxx11::string&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x125de4](0x125de4.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x125e18](0x125e18.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x125e60](0x125e60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x125e84](0x125e84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::destroy&lt;std::\_\_cxx11::string&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x125ea8](0x125ea8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x125ed0](0x125ed0.c) | \`std::move&lt;unsigned\_char\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x125ee4](0x125ee4.c) | \`std::swap&lt;unsigned\_char\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x125f38](0x125f38.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x125f60](0x125f60.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x125f9c](0x125f9c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x126074](0x126074.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x126088](0x126088.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x1260a8](0x1260a8.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1260bc](0x1260bc.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1260e0](0x1260e0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x12611c](0x12611c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x126138](0x126138.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x126150](0x126150.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x126198](0x126198.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x1261b4](0x1261b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1261dc](0x1261dc.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x1261f8](0x1261f8.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12621c](0x12621c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12623c](0x12623c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12626c](0x12626c.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x126288](0x126288.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1262b8](0x1262b8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1262cc](0x1262cc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1262e8](0x1262e8.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x126340](0x126340.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x126364](0x126364.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126378](0x126378.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1263d4](0x1263d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1263e8](0x1263e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1263fc](0x1263fc.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x126424](0x126424.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1264c4](0x1264c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1264e8](0x1264e8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x12664c](0x12664c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126660](0x126660.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x126674](0x126674.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x126690](0x126690.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1266dc](0x1266dc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1266f0](0x1266f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x126704](0x126704.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x12675c](0x12675c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x12679c](0x12679c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_remove\_bucket\_begin\` | 功能未能确认；可见将 param\_2 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x126860](0x126860.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_cxx11::string&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1268b0](0x1268b0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;,std::\_\_cxx11::string\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x126958](0x126958.c) | \`std::\_\_addressof&lt;std::\_\_cxx11::string&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12696c](0x12696c.c) | \`std::\_Destroy&lt;std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 string 的调用。 | 未确认 | 调用约定未知 |
| [0x12698c](0x12698c.c) | \`std::move&lt;std::allocator&lt;unsigned\_char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1269a0](0x1269a0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x1269c0](0x1269c0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1269d4](0x1269d4.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1269f8](0x1269f8.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x126a34](0x126a34.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x126a88](0x126a88.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x126aa4](0x126aa4.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x126ad0](0x126ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x126af4](0x126af4.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x126b10](0x126b10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x126b24](0x126b24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x126b38](0x126b38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x126b5c](0x126b5c.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x126b70](0x126b70.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x126ba0](0x126ba0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126bb4](0x126bb4.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x126c28](0x126c28.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x126c44](0x126c44.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x126c60](0x126c60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x126c78](0x126c78.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x126cb8](0x126cb8.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x126cf4](0x126cf4.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x126d48](0x126d48.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x126d5c](0x126d5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x126d70](0x126d70.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x126da0](0x126da0.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x126dc8](0x126dc8.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x126de0](0x126de0.c) | \`std::\_Construct&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x126e28](0x126e28.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x126e3c](0x126e3c.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x126e80](0x126e80.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x126eac](0x126eac.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126ec0](0x126ec0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x126ed4](0x126ed4.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x126ef0](0x126ef0.c) | \`mmi::utils::MmiStorageImpl::StorageValue::StorageValue\` | 构造 StorageValue 对象。 | 已注释 | — |
| [0x126f14](0x126f14.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x126f7c](0x126f7c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x127014](0x127014.c) | \`std::move\_iterator&lt;std::\_\_cxx11::string\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x12702c](0x12702c.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12706c](0x12706c.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x127080](0x127080.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x1270dc](0x1270dc.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12715c](0x12715c.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x127174](0x127174.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x127190](0x127190.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1271b0](0x1271b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1271d8](0x1271d8.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1271f4](0x1271f4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x127214](0x127214.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x127264](0x127264.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12729c](0x12729c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1272b0](0x1272b0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,mmi::utils::MmiStorageImpl::StorageValue&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x1272d0](0x1272d0.c) | \`FUN\_001272d0\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1272f0](0x1272f0.c) | \`FUN\_001272f0\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x12732c](0x12732c.c) | \`FUN\_0012732c\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x127368](0x127368.c) | \`mmi::utils::CfSqliteStorage::CfSqliteStorage\` | 构造 CfSqliteStorage 对象。 | 已注释 | — |
| [0x1275dc](0x1275dc.c) | \`mmi::utils::CfSqliteStorage::\~CfSqliteStorage\` | 析构 CfSqliteStorage 对象。 | 已注释 | — |
| [0x12762c](0x12762c.c) | \`mmi::utils::CfSqliteStorage::setString\` | CfSqliteStorage：设置 String。 | 已注释 | — |
| [0x1278d8](0x1278d8.c) | \`mmi::utils::CfSqliteStorage::setBytes\` | CfSqliteStorage：设置 Bytes。 | 已注释 | — |
| [0x127b84](0x127b84.c) | \`mmi::utils::CfSqliteStorage::getString\` | CfSqliteStorage：读取 String。 | 已注释 | — |
| [0x127e88](0x127e88.c) | \`mmi::utils::CfSqliteStorage::getBytes\` | CfSqliteStorage：读取 Bytes。 | 已注释 | — |
| [0x128124](0x128124.c) | \`mmi::utils::CfSqliteStorage::remove\` | 功能未能确认；记录 mmiSqlite 日志“Storage is not initialized”。 | 未确认 | — |
| [0x12839c](0x12839c.c) | \`mmi::utils::CfSqliteStorage::containKey\` | 功能未能确认；记录 mmiSqlite 日志“Storage is not initialized”。 | 未确认 | — |
| [0x1284e0](0x1284e0.c) | \`mmi::utils::CfSqliteStorage::isInitialized\` | CfSqliteStorage：判断是否为 Initialized。 | 已注释 | — |
| [0x12851c](0x12851c.c) | \`FUN\_0012851c\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x12857c](0x12857c.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0012851c。 | 已注释 | — |
| [0x128598](0x128598.c) | \`mmi::utils::ICfStorage::ICfStorage\` | 构造 ICfStorage 对象。 | 已注释 | — |
| [0x1285c0](0x1285c0.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x1285e4](0x1285e4.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x128604](0x128604.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::assign&lt;unsigned\_char\_const\*,void&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128634](0x128634.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_dispatch&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128680](0x128680.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128694](0x128694.c) | \`std::distance&lt;unsigned\_char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1286d0](0x1286d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_assign\_aux&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认；可见对 capacity、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x12888c](0x12888c.c) | \`std::\_\_distance&lt;unsigned\_char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1288b0](0x1288b0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x128934](0x128934.c) | \`std::copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x12897c](0x12897c.c) | \`std::advance&lt;unsigned\_char\_const\*,unsigned\_long&gt;\` | 按给定距离移动迭代器。 | 已注释 | 调用约定未知 |
| [0x1289c0](0x1289c0.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\_const\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1289f0](0x1289f0.c) | \`std::\_\_miter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x128a04](0x128a04.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x128a58](0x128a58.c) | \`std::\_\_advance&lt;unsigned\_char\_const\*,long&gt;\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | 调用约定未知 |
| [0x128a8c](0x128a8c.c) | \`std::uninitialized\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128ac0](0x128ac0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x128ad4](0x128ad4.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128b00](0x128b00.c) | \`FUN\_00128b00\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x128b20](0x128b20.c) | \`FUN\_00128b20\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x128b50](0x128b50.c) | \`FUN\_00128b50\` | 功能未能确认。 | 未确认 | — |
| [0x128b8c](0x128b8c.c) | \`FUN\_00128b8c\` | 功能未能确认；函数体调用了 FUN\_00128b00、FUN\_00128b50。 | 未确认 | — |
| [0x128bd8](0x128bd8.c) | \`mmi::utils::openOrCreateStorage\` | utils：打开 OrCreateStorage。 | 已注释 | — |
| [0x128c90](0x128c90.c) | \`mmi::utils::getConfigStorage\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x128d20](0x128d20.c) | \`mmi::utils::getStorage\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x128db0](0x128db0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x128e24](0x128e24.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x128e48](0x128e48.c) | \`std::shared\_ptr&lt;mmi::utils::CfSqliteStorage&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x128e68](0x128e68.c) | \`std::make\_shared&lt;mmi::utils::CfSqliteStorage,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x128ee4](0x128ee4.c) | \`std::shared\_ptr&lt;mmi::utils::ICfStorage&gt;::shared\_ptr&lt;mmi::utils::CfSqliteStorage,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128f20](0x128f20.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128f40](0x128f40.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128f60](0x128f60.c) | \`std::forward&lt;std::\_\_cxx11::string&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x128f74](0x128f74.c) | \`std::forward&lt;bool&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x128f88](0x128f88.c) | \`std::allocate\_shared&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128fe8](0x128fe8.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CfSqliteStorage&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128ffc](0x128ffc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICfStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129058](0x129058.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12906c](0x12906c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x129080](0x129080.c) | \`std::shared\_ptr&lt;mmi::utils::CfSqliteStorage&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1290e8](0x1290e8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x129124](0x129124.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x129140](0x129140.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x129180](0x129180.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x129238](0x129238.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x129260](0x129260.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x129288](0x129288.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1293c8](0x1293c8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x129420](0x129420.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CfSqliteStorage,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CfSqliteStorage,mmi::utils::CfSqliteStorage&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x129438](0x129438.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CfSqliteStorage&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12945c](0x12945c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12947c](0x12947c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1294bc](0x1294bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x129504](0x129504.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x129524](0x129524.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129538](0x129538.c) | \`std::allocator&lt;mmi::utils::CfSqliteStorage&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129560](0x129560.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x129580](0x129580.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1295a0](0x1295a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x129668](0x129668.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x129688](0x129688.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12969c](0x12969c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1296b0](0x1296b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1296d8](0x1296d8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x129718](0x129718.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x129748](0x129748.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12975c](0x12975c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x129774](0x129774.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1297b4](0x1297b4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1297dc](0x1297dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1297fc](0x1297fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;&gt;::construct&lt;mmi::utils::CfSqliteStorage,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x129850](0x129850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1298b4](0x1298b4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1298c8](0x1298c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1298ec](0x1298ec.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x129914](0x129914.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CfSqliteStorage&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x129930](0x129930.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::construct&lt;mmi::utils::CfSqliteStorage,std::\_\_cxx11::string&amp;,bool&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1299b8](0x1299b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1299d8](0x1299d8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CfSqliteStorage&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1299ec](0x1299ec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x129a2c](0x129a2c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x129a54](0x129a54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x129a98](0x129a98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x129af0](0x129af0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x129b38](0x129b38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CfSqliteStorage,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x129b54](0x129b54.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CfSqliteStorage&gt;&gt;::destroy&lt;mmi::utils::CfSqliteStorage&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129b7c](0x129b7c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CfSqliteStorage&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x129b90](0x129b90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CfSqliteStorage&gt;::destroy&lt;mmi::utils::CfSqliteStorage&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x129bb4](0x129bb4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x144000](0x144000.c) | \`&lt;EXTERNAL&gt;::std::ios::fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144008](0x144008.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_blob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144010](0x144010.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144018](0x144018.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144020](0x144020.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144028](0x144028.c) | \`&lt;EXTERNAL&gt;::std::ifstream::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144030](0x144030.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144038](0x144038.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_blob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144040](0x144040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144048](0x144048.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144050](0x144050.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144058](0x144058.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144060](0x144060.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144068](0x144068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144070](0x144070.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144078](0x144078.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144080](0x144080.c) | \`&lt;EXTERNAL&gt;::sqlite3\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144088](0x144088.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144090](0x144090.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144098](0x144098.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440a0](0x1440a0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440a8](0x1440a8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440b0](0x1440b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1440b8](0x1440b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440c0](0x1440c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440d0](0x1440d0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440d8](0x1440d8.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440e0](0x1440e0.c) | \`&lt;EXTERNAL&gt;::sqlite3\_bind\_text\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1440f0](0x1440f0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1440f8](0x1440f8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_prepare\_v2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144100](0x144100.c) | \`&lt;EXTERNAL&gt;::sqlite3\_errmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144108](0x144108.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144110](0x144110.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144118](0x144118.c) | \`&lt;EXTERNAL&gt;::sqlite3\_busy\_timeout\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144120](0x144120.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144128](0x144128.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144130](0x144130.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144138](0x144138.c) | \`&lt;EXTERNAL&gt;::sqlite3\_column\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144140](0x144140.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144148](0x144148.c) | \`&lt;EXTERNAL&gt;::sqlite3\_open\_v2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144150](0x144150.c) | \`&lt;EXTERNAL&gt;::sqlite3\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144158](0x144158.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144160](0x144160.c) | \`&lt;EXTERNAL&gt;::std::istream::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144170](0x144170.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144178](0x144178.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144180](0x144180.c) | \`&lt;EXTERNAL&gt;::sqlite3\_exec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144188](0x144188.c) | \`&lt;EXTERNAL&gt;::strtoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144190](0x144190.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144198](0x144198.c) | \`&lt;EXTERNAL&gt;::sqlite3\_step\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1441a0](0x1441a0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1441a8](0x1441a8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1441b0](0x1441b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1441b8](0x1441b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1441c0](0x1441c0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1441c8](0x1441c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1441d0](0x1441d0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1441d8](0x1441d8.c) | \`&lt;EXTERNAL&gt;::std::ifstream::is\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1441e0](0x1441e0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1441e8](0x1441e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1441f0](0x1441f0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1441f8](0x1441f8.c) | \`&lt;EXTERNAL&gt;::sqlite3\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144200](0x144200.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144210](0x144210.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144218](0x144218.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144220](0x144220.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144228](0x144228.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144238](0x144238.c) | \`&lt;EXTERNAL&gt;::std::ios::eof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x144248](0x144248.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144250](0x144250.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144258](0x144258.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x144260](0x144260.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
