<!-- index_readmes.py -->

# libcfshellcmd.so.1.0.0 · AArch64 · bf126363a53e 函数索引

[上级组件](../README.md)

正文 170 · 未确认 49 · 截断正文 22 · 无正文 1 · 外部符号 42 · 控制流预警 63

地址分段：[0x1033a8–0x1180b0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1033a8](0x1033a8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1033c0](0x1033c0.c) | \`FUN\_001033c0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1033e0](0x1033e0.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x1033f0](0x1033f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x103400](0x103400.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x103410](0x103410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x103420](0x103420.c) | \`std::tuple&lt;\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::tuple&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x103430](0x103430.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x103440](0x103440.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x103450](0x103450.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x103460](0x103460.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x103470](0x103470.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x103480](0x103480.c) | \`std::array&lt;char,128ul&gt;::size\` | array：返回元素数量。 | 已注释 | — |
| [0x103490](0x103490.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x1034a0](0x1034a0.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x1034b0](0x1034b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1034c0](0x1034c0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1034d0](0x1034d0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1034e0](0x1034e0.c) | \`std::move&lt;int(\*&amp;)(\_IO\_FILE\*)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1034f0](0x1034f0.c) | \`std::forward&lt;\_IO\_FILE\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x103500](0x103500.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x103510](0x103510.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x103520](0x103520.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x103530](0x103530.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x103540](0x103540.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x103550](0x103550.c) | \`(\*&amp;std::\_\_get\_helper&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;(std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;&amp;))\` | 功能未能确认；可见对 \_\_\_ 的调用。 | 未确认 | — |
| [0x103560](0x103560.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x103570](0x103570.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x103580](0x103580.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x103590](0x103590.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x1035a0](0x1035a0.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1035b0](0x1035b0.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1035c0](0x1035c0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x1035d0](0x1035d0.c) | \`std::\_\_array\_traits&lt;char,128ul&gt;::\_S\_ptr\` | 将调用转交给 \_S\_ptr。 | 已注释 | — |
| [0x1035e0](0x1035e0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x1035f0](0x1035f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103600](0x103600.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_\_uniq\_ptr\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x103610](0x103610.c) | \`&lt;EXTERNAL&gt;::pclose\` | 将调用转发给外部函数 pclose。 | 外部符号 | 调用约定未知 |
| [0x103620](0x103620.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x103630](0x103630.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x103640](0x103640.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x103650](0x103650.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_Head\_base&lt;\_IO\_FILE\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x103660](0x103660.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x103670](0x103670.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x103680](0x103680.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x103690](0x103690.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x1036a0](0x1036a0.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1036b0](0x1036b0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x1036c0](0x1036c0.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1036d0](0x1036d0.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1036e0](0x1036e0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x1036f0](0x1036f0.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x103700](0x103700.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_Head\_base&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x103710](0x103710.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x103720](0x103720.c) | \`std::move&lt;\_IO\_FILE\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x103730](0x103730.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x103740](0x103740.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x103750](0x103750.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x103760](0x103760.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x103770](0x103770.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x103780](0x103780.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x103790](0x103790.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1037a0](0x1037a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1037b0](0x1037b0.c) | \`std::get&lt;1ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1037c0](0x1037c0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x1037d0](0x1037d0.c) | \`std::array&lt;char,128ul&gt;::data\` | array：获取底层数据的指针。 | 已注释 | — |
| [0x1037e0](0x1037e0.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1037f0](0x1037f0.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x103800](0x103800.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x103810](0x103810.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x103820](0x103820.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x103830](0x103830.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x103840](0x103840.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x103850](0x103850.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x103860](0x103860.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x103870](0x103870.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x103880](0x103880.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x103890](0x103890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1038a0](0x1038a0.c) | \`&lt;EXTERNAL&gt;::popen\` | 将调用转发给外部函数 popen。 | 外部符号 | 调用约定未知 |
| [0x1038b0](0x1038b0.c) | \`(\*&amp;&amp;std::forward&lt;int(\*)(\_IO\_FILE\*)&gt;(std::remove\_reference&lt;int(\*)(\_IO\_FILE\*)&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x1038c0](0x1038c0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1038d0](0x1038d0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1038e0](0x1038e0.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1038f0](0x1038f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x103900](0x103900.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x103910](0x103910.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x103920](0x103920.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x103930](0x103930.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x103940](0x103940.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x103950](0x103950.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x103960](0x103960.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x103970](0x103970.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x103980](0x103980.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x103990](0x103990.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1039a0](0x1039a0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x1039b0](0x1039b0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x1039c0](0x1039c0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x1039d0](0x1039d0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1039e0](0x1039e0.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x1039f0](0x1039f0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x103a00](0x103a00.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x103a10](0x103a10.c) | \`std::swap&lt;\_IO\_FILE\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x103a20](0x103a20.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x103a30](0x103a30.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103a48](0x103a48.c) | \`FUN\_00103a48\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103a78](0x103a78.c) | \`FUN\_00103a78\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103ab0](0x103ab0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103a48。 | 未确认 | — |
| [0x103af8](0x103af8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103afc](0x103afc.c) | \`mmi::utils::MmiShellCmd::executeShellCommand\` | 功能未能确认；记录 MmiShellCmd 日志“Empty command provided”。 | 未确认 | — |
| [0x103fe8](0x103fe8.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x104010](0x104010.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x10404c](0x10404c.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x10408c](0x10408c.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1040dc](0x1040dc.c) | \`std::array&lt;char,128ul&gt;::size\` | array：返回元素数量。 | 已注释 | — |
| [0x1040f0](0x1040f0.c) | \`std::array&lt;char,128ul&gt;::data\` | array：获取底层数据的指针。 | 已注释 | — |
| [0x10410c](0x10410c.c) | \`std::\_\_array\_traits&lt;char,128ul&gt;::\_S\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x104120](0x104120.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x104178](0x104178.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x1041a8](0x1041a8.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1041c4](0x1041c4.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1041dc](0x1041dc.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x104200](0x104200.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x104228](0x104228.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x104278](0x104278.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x1042cc](0x1042cc.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1042f4](0x1042f4.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x104310](0x104310.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x104334](0x104334.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::release\` | 功能未能确认；可见对 get、\_M\_ptr 的调用。 | 未确认 | — |
| [0x104364](0x104364.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::reset\` | 功能未能确认；可见对 \_M\_ptr、get\_deleter 的调用。 | 未确认 | — |
| [0x1043bc](0x1043bc.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x1043e8](0x1043e8.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x10441c](0x10441c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x104434](0x104434.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x10447c](0x10447c.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1044c4](0x1044c4.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1044dc](0x1044dc.c) | \`std::move&lt;\_IO\_FILE\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1044f0](0x1044f0.c) | \`std::move&lt;int(\*&amp;)(\_IO\_FILE\*)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x104504](0x104504.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_\_uniq\_ptr\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x104550](0x104550.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x10456c](0x10456c.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x104588](0x104588.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1045a8](0x1045a8.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1045f8](0x1045f8.c) | \`std::swap&lt;\_IO\_FILE\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10464c](0x10464c.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x104678](0x104678.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x104738](0x104738.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x104774](0x104774.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1047c4](0x1047c4.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x1047e8](0x1047e8.c) | \`(\*&amp;&amp;std::forward&lt;int(\*)(\_IO\_FILE\*)&gt;(std::remove\_reference&lt;int(\*)(\_IO\_FILE\*)&gt;::type&amp;))\` | 返回表达式 (int)param\_1 的值。 | 已注释 | — |
| [0x1047fc](0x1047fc.c) | \`std::tuple&lt;\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::tuple&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x10484c](0x10484c.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x104868](0x104868.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x104884](0x104884.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1048a0](0x1048a0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x104910](0x104910.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x1049d4](0x1049d4.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x104a20](0x104a20.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x104a40](0x104a40.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x104a70](0x104a70.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x104a84](0x104a84.c) | \`std::forward&lt;\_IO\_FILE\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x104a98](0x104a98.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x104af4](0x104af4.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x104b10](0x104b10.c) | \`std::get&lt;1ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x104b2c](0x104b2c.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x104b48](0x104b48.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x104b70](0x104b70.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x104ba8](0x104ba8.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x104bf4](0x104bf4.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x104d4c](0x104d4c.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x104d68](0x104d68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x104d8c](0x104d8c.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x104e78](0x104e78.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x104e9c](0x104e9c.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x104ec0](0x104ec0.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x104efc](0x104efc.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_Head\_base&lt;\_IO\_FILE\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x104f2c](0x104f2c.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x104f4c](0x104f4c.c) | \`(\*&amp;std::\_\_get\_helper&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;(std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;&amp;))\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | — |
| [0x104f68](0x104f68.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x104f88](0x104f88.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x104fa4](0x104fa4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x104fb8](0x104fb8.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x104fd4](0x104fd4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x104ffc](0x104ffc.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_Head\_base&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10502c](0x10502c.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x105040](0x105040.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10505c](0x10505c.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x105070](0x105070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x105084](0x105084.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x105098](0x105098.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1050e4](0x1050e4.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1050f8](0x1050f8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x118000](0x118000.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118008](0x118008.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118010](0x118010.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118018](0x118018.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118020](0x118020.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118028](0x118028.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118030](0x118030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118038](0x118038.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118040](0x118040.c) | \`&lt;EXTERNAL&gt;::pclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118048](0x118048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118050](0x118050.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118058](0x118058.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118068](0x118068.c) | \`&lt;EXTERNAL&gt;::popen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118070](0x118070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118078](0x118078.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118080](0x118080.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118088](0x118088.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x118090](0x118090.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x118098](0x118098.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a0](0x1180a0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1180a8](0x1180a8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1180b0](0x1180b0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
