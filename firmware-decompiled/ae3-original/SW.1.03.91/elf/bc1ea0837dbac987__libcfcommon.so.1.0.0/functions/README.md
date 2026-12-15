<!-- index_readmes.py -->

# libcfcommon.so.1.0.0 · AArch64 · bc1ea0837dba 函数索引

[上级组件](../README.md)

正文 313 · 未确认 141 · 截断正文 63 · 无正文 1 · 外部符号 124 · 控制流预警 165

地址分段：[0x106740–0x1201f8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106740](0x106740.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x106760](0x106760.c) | \`FUN\_00106760\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x106780](0x106780.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x106790](0x106790.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1067a0](0x1067a0.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x1067b0](0x1067b0.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x1067c0](0x1067c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1067d0](0x1067d0.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_init\_local\` | 将调用转发给外部函数 \_Uaarch64\_init\_local。 | 外部符号 | — |
| [0x1067e0](0x1067e0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x1067f0](0x1067f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x106800](0x106800.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x106810](0x106810.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x106820](0x106820.c) | \`std::tuple&lt;\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::tuple&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x106830](0x106830.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x106840](0x106840.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x106850](0x106850.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x106860](0x106860.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x106870](0x106870.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x106880](0x106880.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x106890](0x106890.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x1068a0](0x1068a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_demangle\` | 将调用转发给外部函数 \_\_cxa\_demangle。 | 外部符号 | — |
| [0x1068b0](0x1068b0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1068c0](0x1068c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range\_fmt。 | 外部符号 | 调用约定未知 |
| [0x1068d0](0x1068d0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1068e0](0x1068e0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1068f0](0x1068f0.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x106900](0x106900.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x106910](0x106910.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x106920](0x106920.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x106930](0x106930.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x106940](0x106940.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x106950](0x106950.c) | \`std::array&lt;char,128ul&gt;::size\` | array：返回元素数量。 | 已注释 | — |
| [0x106960](0x106960.c) | \`\_mmi\_vlog\` | 将调用转交给 \_mmi\_vlog，不传入参数。 | 已注释 | — |
| [0x106970](0x106970.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x106980](0x106980.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x106990](0x106990.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1069a0](0x1069a0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1069b0](0x1069b0.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1069c0](0x1069c0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1069d0](0x1069d0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1069e0](0x1069e0.c) | \`std::move&lt;int(\*&amp;)(\_IO\_FILE\*)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1069f0](0x1069f0.c) | \`executeShellCommand\` | 将调用转交给 executeShellCommand。 | 已注释 | — |
| [0x106a00](0x106a00.c) | \`std::forward&lt;\_IO\_FILE\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x106a10](0x106a10.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x106a20](0x106a20.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x106a30](0x106a30.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x106a40](0x106a40.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x106a50](0x106a50.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x106a60](0x106a60.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x106a70](0x106a70.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x106a80](0x106a80.c) | \`(\*&amp;std::\_\_get\_helper&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;(std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;&amp;))\` | 功能未能确认；可见对 \_\_\_ 的调用。 | 未确认 | — |
| [0x106a90](0x106a90.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x106aa0](0x106aa0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x106ab0](0x106ab0.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::system\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x106ac0](0x106ac0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x106ad0](0x106ad0.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x106ae0](0x106ae0.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x106af0](0x106af0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x106b00](0x106b00.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x106b10](0x106b10.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x106b20](0x106b20.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x106b30](0x106b30.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x106b40](0x106b40.c) | \`std::\_\_array\_traits&lt;char,128ul&gt;::\_S\_ptr\` | 将调用转交给 \_S\_ptr。 | 已注释 | — |
| [0x106b50](0x106b50.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x106b60](0x106b60.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x106b70](0x106b70.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x106b80](0x106b80.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x106b90](0x106b90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x106ba0](0x106ba0.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_\_uniq\_ptr\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x106bb0](0x106bb0.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_get\_proc\_name\` | 将调用转发给外部函数 \_Uaarch64\_get\_proc\_name。 | 外部符号 | — |
| [0x106bc0](0x106bc0.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x106bd0](0x106bd0.c) | \`&lt;EXTERNAL&gt;::pclose\` | 将调用转发给外部函数 pclose。 | 外部符号 | 调用约定未知 |
| [0x106be0](0x106be0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x106bf0](0x106bf0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x106c00](0x106c00.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x106c10](0x106c10.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x106c20](0x106c20.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x106c30](0x106c30.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x106c40](0x106c40.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x106c50](0x106c50.c) | \`&lt;EXTERNAL&gt;::backtrace\_symbols\` | 将调用转发给外部函数 backtrace\_symbols。 | 外部符号 | — |
| [0x106c60](0x106c60.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x106c70](0x106c70.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_Head\_base&lt;\_IO\_FILE\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x106c80](0x106c80.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x106c90](0x106c90.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x106ca0](0x106ca0.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x106cb0](0x106cb0.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x106cc0](0x106cc0.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x106cd0](0x106cd0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 将调用转发给外部函数 ferror。 | 外部符号 | 调用约定未知 |
| [0x106ce0](0x106ce0.c) | \`&lt;EXTERNAL&gt;::syslog\` | 将调用转发给外部函数 syslog。 | 外部符号 | 调用约定未知 |
| [0x106cf0](0x106cf0.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x106d00](0x106d00.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x106d10](0x106d10.c) | \`&lt;EXTERNAL&gt;::backtrace\` | 将调用转发给外部函数 backtrace。 | 外部符号 | — |
| [0x106d20](0x106d20.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x106d30](0x106d30.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x106d40](0x106d40.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x106d50](0x106d50.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x106d60](0x106d60.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x106d70](0x106d70.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x106d80](0x106d80.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x106d90](0x106d90.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_Head\_base&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x106da0](0x106da0.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x106db0](0x106db0.c) | \`std::move&lt;\_IO\_FILE\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x106dc0](0x106dc0.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x106dd0](0x106dd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x106de0](0x106de0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x106df0](0x106df0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x106e00](0x106e00.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x106e10](0x106e10.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x106e20](0x106e20.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x106e30](0x106e30.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x106e40](0x106e40.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_get\_reg\` | 将调用转发给外部函数 \_Uaarch64\_get\_reg。 | 外部符号 | — |
| [0x106e50](0x106e50.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x106e60](0x106e60.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x106e70](0x106e70.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x106e80](0x106e80.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x106e90](0x106e90.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x106ea0](0x106ea0.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x106eb0](0x106eb0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x106ec0](0x106ec0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x106ed0](0x106ed0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x106ee0](0x106ee0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x106ef0](0x106ef0.c) | \`std::get&lt;1ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x106f00](0x106f00.c) | \`saveMmiVersiontoStorage\` | 保存 MmiVersiontoStorage。 | 已注释 | — |
| [0x106f10](0x106f10.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x106f20](0x106f20.c) | \`std::array&lt;char,128ul&gt;::data\` | array：获取底层数据的指针。 | 已注释 | — |
| [0x106f30](0x106f30.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 将调用转发给外部函数 dladdr。 | 外部符号 | — |
| [0x106f40](0x106f40.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x106f50](0x106f50.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x106f60](0x106f60.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x106f70](0x106f70.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x106f80](0x106f80.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x106f90](0x106f90.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x106fa0](0x106fa0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x106fb0](0x106fb0.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x106fc0](0x106fc0.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x106fd0](0x106fd0.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x106fe0](0x106fe0.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x106ff0](0x106ff0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x107000](0x107000.c) | \`std::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x107010](0x107010.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x107020](0x107020.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x107030](0x107030.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x107040](0x107040.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x107050](0x107050.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x107060](0x107060.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x107070](0x107070.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x107080](0x107080.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 将调用转交给 count。 | 已注释 | — |
| [0x107090](0x107090.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x1070a0](0x1070a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x1070b0](0x1070b0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1070c0](0x1070c0.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 将调用转交给 time\_since\_epoch。 | 已注释 | — |
| [0x1070d0](0x1070d0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x1070e0](0x1070e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1070f0](0x1070f0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x107100](0x107100.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x107110](0x107110.c) | \`&lt;EXTERNAL&gt;::popen\` | 将调用转发给外部函数 popen。 | 外部符号 | 调用约定未知 |
| [0x107120](0x107120.c) | \`&lt;EXTERNAL&gt;::openlog\` | 将调用转发给外部函数 openlog。 | 外部符号 | 调用约定未知 |
| [0x107130](0x107130.c) | \`(\*&amp;&amp;std::forward&lt;int(\*)(\_IO\_FILE\*)&gt;(std::remove\_reference&lt;int(\*)(\_IO\_FILE\*)&gt;::type&amp;))\` | 功能未能确认；可见对 \_\_type\_\_\_ 的调用。 | 未确认 | — |
| [0x107140](0x107140.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x107150](0x107150.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x107160](0x107160.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x107170](0x107170.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x107180](0x107180.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x107190](0x107190.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x1071a0](0x1071a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x1071b0](0x1071b0.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x1071c0](0x1071c0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1071d0](0x1071d0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1071e0](0x1071e0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x1071f0](0x1071f0.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x107200](0x107200.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x107210](0x107210.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x107220](0x107220.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x107230](0x107230.c) | \`std::\_\_cxx11::string::substr\` | 将调用转交给 substr。 | 已注释 | — |
| [0x107240](0x107240.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x107250](0x107250.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x107260](0x107260.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x107270](0x107270.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x107280](0x107280.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 将调用转发给外部函数 std::chrono::\_V2::steady\_clock::now。 | 外部符号 | 调用约定未知 |
| [0x107290](0x107290.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1072a0](0x1072a0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x1072b0](0x1072b0.c) | \`std::\_\_cxx11::string::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x1072c0](0x1072c0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x1072d0](0x1072d0.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1072e0](0x1072e0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x1072f0](0x1072f0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x107300](0x107300.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x107310](0x107310.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x107320](0x107320.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x107330](0x107330.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x107340](0x107340.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x107350](0x107350.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x107360](0x107360.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x107370](0x107370.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x107380](0x107380.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x107390](0x107390.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x1073a0](0x1073a0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 将调用转交给 \_S\_propagate\_on\_move\_assign，不传入参数。 | 已注释 | — |
| [0x1073b0](0x1073b0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1073c0](0x1073c0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1073d0](0x1073d0.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1073e0](0x1073e0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1073f0](0x1073f0.c) | \`std::swap&lt;\_IO\_FILE\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x107400](0x107400.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x107410](0x107410.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x107420](0x107420.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x107430](0x107430.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_step\` | 将调用转发给外部函数 \_Uaarch64\_step。 | 外部符号 | — |
| [0x107440](0x107440.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x107470](0x107470.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x107488](0x107488.c) | \`FUN\_00107488\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1074b8](0x1074b8.c) | \`FUN\_001074b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1074f0](0x1074f0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00107488。 | 未确认 | — |
| [0x107538](0x107538.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10753c](0x10753c.c) | \`FUN\_0010753c\` | 功能未能确认；检查条件 param\_1 == 4。 | 未确认 | — |
| [0x1075a8](0x1075a8.c) | \`FUN\_001075a8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x107658](0x107658.c) | \`FUN\_00107658\` | 功能未能确认；可见对 getpid、sprintf 的调用。 | 未确认 | — |
| [0x1076f8](0x1076f8.c) | \`FUN\_001076f8\` | 功能未能确认；可见对 \_Uaarch64\_init\_local、\_Uaarch64\_step 的调用。 | 未确认 | — |
| [0x1078e8](0x1078e8.c) | \`FUN\_001078e8\` | 功能未能确认；可见对 prctl、backtrace 的调用。 | 未确认 | 子程序不返回 |
| [0x107b8c](0x107b8c.c) | \`FUN\_00107b8c\` | 功能未能确认；可见对 signal、sigaction 的调用。 | 未确认 | — |
| [0x107c80](0x107c80.c) | \`mmi\_log\_init\` | 功能未能确认；可见对 access、prctl 的调用。 | 未确认 | — |
| [0x107dec](0x107dec.c) | \`\_mmi\_vlog\` | 功能未能确认；可见对 syscall、gettimeofday 的调用。 | 未确认 | — |
| [0x108160](0x108160.c) | \`FUN\_00108160\` | 功能未能确认；可见调用方 mmi::mmi\_strerror。 | 未确认 | — |
| [0x1081a8](0x1081a8.c) | \`mmi::mmi\_strerror\` | 功能未能确认；可见对 strerror、snprintf 的调用。 | 未确认 | — |
| [0x108290](0x108290.c) | \`mmi::mmi\_module\_name\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x108484](0x108484.c) | \`mmi::GetNowMs\` | 功能未能确认；可见对 std::chrono::\_V2::system\_clock::now、time\_since\_epoch 的调用。 | 未确认 | — |
| [0x1084bc](0x1084bc.c) | \`mmi::GetSystemUptimeMs\` | 功能未能确认；可见对 std::chrono::\_V2::steady\_clock::now、time\_since\_epoch 的调用。 | 未确认 | — |
| [0x1084f4](0x1084f4.c) | \`mmi::GetSystemUtcTimeMs\` | 功能未能确认；可见对 std::chrono::\_V2::system\_clock::now、time\_since\_epoch 的调用。 | 未确认 | — |
| [0x10852c](0x10852c.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x108544](0x108544.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::system\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x10855c](0x10855c.c) | \`std::chrono::time\_point&lt;std::chrono::\_V2::steady\_clock,std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;&gt;::time\_since\_epoch\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x108574](0x108574.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x108590](0x108590.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::count\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1085a8](0x1085a8.c) | \`std::chrono::\_\_duration\_cast\_impl&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;,std::ratio&lt;1l,1000000l&gt;,long,true,false&gt;::\_\_cast&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;\` | 功能未能确认；可见对 count 的调用。 | 未确认 | — |
| [0x1085f8](0x1085f8.c) | \`std::chrono::duration&lt;long,std::ratio&lt;1l,1000l&gt;&gt;::duration&lt;long,void&gt;\` | 构造 duration 对象。 | 已注释 | — |
| [0x108620](0x108620.c) | \`executeShellCommand\` | 功能未能确认；记录 mmi\_version 日志“execShellCommand: Empty command provided”。 | 未确认 | — |
| [0x108b0c](0x108b0c.c) | \`saveMmiVersiontoStorage\` | 保存 MmiVersiontoStorage。 | 已注释 | — |
| [0x108d98](0x108d98.c) | \`getMmiVersion\` | 读取 MmiVersion。 | 已注释 | — |
| [0x108f48](0x108f48.c) | \`FUN\_00108f48\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x108fe0](0x108fe0.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00108f48。 | 已注释 | — |
| [0x108ffc](0x108ffc.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x109024](0x109024.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x109084](0x109084.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x1090c0](0x1090c0.c) | \`std::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | 移除不可达块 |
| [0x109128](0x109128.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x109168](0x109168.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1091b8](0x1091b8.c) | \`std::array&lt;char,128ul&gt;::size\` | array：返回元素数量。 | 已注释 | — |
| [0x1091cc](0x1091cc.c) | \`std::array&lt;char,128ul&gt;::data\` | array：获取底层数据的指针。 | 已注释 | — |
| [0x1091e8](0x1091e8.c) | \`std::\_\_array\_traits&lt;char,128ul&gt;::\_S\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1091fc](0x1091fc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x109204](0x109204.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x10920c](0x10920c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x10923c](0x10923c.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x1092f0](0x1092f0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x109348](0x109348.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x109378](0x109378.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::find\` | char\_traits：查找指定内容。 | 已注释 | — |
| [0x1093ec](0x1093ec.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x109408](0x109408.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x109428](0x109428.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x109450](0x109450.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x10946c](0x10946c.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x109484](0x109484.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x109518](0x109518.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x10953c](0x10953c.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x109564](0x109564.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1095b4](0x1095b4.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x109608](0x109608.c) | \`std::unique\_ptr::operator.cast.to.bool\` | unique\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x109630](0x109630.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x10964c](0x10964c.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x109670](0x109670.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::release\` | 功能未能确认；可见对 get、\_M\_ptr 的调用。 | 未确认 | — |
| [0x1096a0](0x1096a0.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::reset\` | 功能未能确认；可见对 \_M\_ptr、get\_deleter 的调用。 | 未确认 | — |
| [0x1096f8](0x1096f8.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x109724](0x109724.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x109758](0x109758.c) | \`std::operator+\` | 功能未能确认；可见对 length、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x1097e8](0x1097e8.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x10982c](0x10982c.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x109870](0x109870.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1098d0](0x1098d0.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x109908](0x109908.c) | \`std::\_\_cxx11::string::substr\` | 功能未能确认；可见对 \_M\_check、string 的调用。 | 未确认 | — |
| [0x109960](0x109960.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x109c24](0x109c24.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x109c48](0x109c48.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x109c60](0x109c60.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x109ca8](0x109ca8.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x109cc8](0x109cc8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x109d00](0x109d00.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x109d30](0x109d30.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x109d78](0x109d78.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x109d90](0x109d90.c) | \`std::move&lt;\_IO\_FILE\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x109da4](0x109da4.c) | \`std::move&lt;int(\*&amp;)(\_IO\_FILE\*)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x109db8](0x109db8.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_\_uniq\_ptr\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x109e04](0x109e04.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x109e20](0x109e20.c) | \`std::unique\_ptr&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x109e3c](0x109e3c.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x109e5c](0x109e5c.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x109eac](0x109eac.c) | \`std::swap&lt;\_IO\_FILE\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x109f00](0x109f00.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x109f2c](0x109f2c.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x109fec](0x109fec.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x10a154](0x10a154.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x10a19c](0x10a19c.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x10a1e0](0x10a1e0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10a2c4](0x10a2c4.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10a2d8](0x10a2d8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10a318](0x10a318.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x10a478](0x10a478.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 size、std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x10a4e0](0x10a4e0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10a5ac](0x10a5ac.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x10a5e8](0x10a5e8.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10a5fc](0x10a5fc.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x10a614](0x10a614.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x10a664](0x10a664.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x10a688](0x10a688.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10a6b0](0x10a6b0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x10a6fc](0x10a6fc.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x10a714](0x10a714.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x10a738](0x10a738.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10a75c](0x10a75c.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x10a784](0x10a784.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x10a7d0](0x10a7d0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x10a7ec](0x10a7ec.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10a824](0x10a824.c) | \`(\*&amp;&amp;std::forward&lt;int(\*)(\_IO\_FILE\*)&gt;(std::remove\_reference&lt;int(\*)(\_IO\_FILE\*)&gt;::type&amp;))\` | 返回表达式 (int)param\_1 的值。 | 已注释 | — |
| [0x10a838](0x10a838.c) | \`std::tuple&lt;\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::tuple&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x10a888](0x10a888.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10a8a4](0x10a8a4.c) | \`std::\_\_uniq\_ptr\_impl&lt;\_IO\_FILE,int(\*)(\_IO\_FILE\*)&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x10a8c0](0x10a8c0.c) | \`std::get&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10a8dc](0x10a8dc.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x10a94c](0x10a94c.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x10aa10](0x10aa10.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x10aa5c](0x10aa5c.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x10aa94](0x10aa94.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x10ab80](0x10ab80.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10ab94](0x10ab94.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x10abfc](0x10abfc.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x10ac1c](0x10ac1c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10ac4c](0x10ac4c.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10ac74](0x10ac74.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x10ad50](0x10ad50.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x10b004](0x10b004.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10b020](0x10b020.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x10b05c](0x10b05c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10b134](0x10b134.c) | \`std::forward&lt;\_IO\_FILE\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10b148](0x10b148.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;\_IO\_FILE\*&amp;,int(\*)(\_IO\_FILE\*),void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10b1a4](0x10b1a4.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x10b1c0](0x10b1c0.c) | \`std::get&lt;1ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x10b1dc](0x10b1dc.c) | \`std::\_\_get\_helper&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x10b1f8](0x10b1f8.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10b220](0x10b220.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x10b378](0x10b378.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10b3a0](0x10b3a0.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x10b3bc](0x10b3bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10b3e0](0x10b3e0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x10b46c](0x10b46c.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10b480](0x10b480.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x10b4a0](0x10b4a0.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10b4b4](0x10b4b4.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x10b4d8](0x10b4d8.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x10b514](0x10b514.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_Tuple\_impl&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x10b550](0x10b550.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_Head\_base&lt;\_IO\_FILE\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10b580](0x10b580.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10b5a0](0x10b5a0.c) | \`(\*&amp;std::\_\_get\_helper&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;(std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;&amp;))\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | — |
| [0x10b5bc](0x10b5bc.c) | \`std::\_Tuple\_impl&lt;0ul,\_IO\_FILE\*,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10b5dc](0x10b5dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10b5f8](0x10b5f8.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10b60c](0x10b60c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10b658](0x10b658.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10b674](0x10b674.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x10b6a8](0x10b6a8.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_Head\_base&lt;int(\*)(\_IO\_FILE\*)&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x10b6d8](0x10b6d8.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10b6ec](0x10b6ec.c) | \`std::\_Tuple\_impl&lt;1ul,int(\*)(\_IO\_FILE\*)&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x10b708](0x10b708.c) | \`std::\_Head\_base&lt;0ul,\_IO\_FILE\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10b71c](0x10b71c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10b730](0x10b730.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10b744](0x10b744.c) | \`std::\_Head\_base&lt;1ul,int(\*)(\_IO\_FILE\*),false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x10b758](0x10b758.c) | \`mmi::audio::mmi\_sound\_device\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x10b82c](0x10b82c.c) | \`mmi::audio::mmi\_scontrol\_name\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x10b900](0x10b900.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x120000](0x120000.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_init\_local\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120008](0x120008.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120010](0x120010.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120018](0x120018.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120020](0x120020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_demangle\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120028](0x120028.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120030](0x120030.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120038](0x120038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120040](0x120040.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120048](0x120048.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120050](0x120050.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120058](0x120058.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120060](0x120060.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::system\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120068](0x120068.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120070](0x120070.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120078](0x120078.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120080](0x120080.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120088](0x120088.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120090](0x120090.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120098](0x120098.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_get\_proc\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a0](0x1200a0.c) | \`&lt;EXTERNAL&gt;::pclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200a8](0x1200a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200b0](0x1200b0.c) | \`&lt;EXTERNAL&gt;::backtrace\_symbols\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200b8](0x1200b8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200c0](0x1200c0.c) | \`&lt;EXTERNAL&gt;::ferror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200c8](0x1200c8.c) | \`&lt;EXTERNAL&gt;::syslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200d0](0x1200d0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200d8](0x1200d8.c) | \`&lt;EXTERNAL&gt;::backtrace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200e0](0x1200e0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200e8](0x1200e8.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200f0](0x1200f0.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200f8](0x1200f8.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120100](0x120100.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120108](0x120108.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_get\_reg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120110](0x120110.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120118](0x120118.c) | \`&lt;EXTERNAL&gt;::dladdr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120128](0x120128.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120130](0x120130.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120138](0x120138.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120140](0x120140.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120148](0x120148.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120150](0x120150.c) | \`&lt;EXTERNAL&gt;::popen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120158](0x120158.c) | \`&lt;EXTERNAL&gt;::openlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120160](0x120160.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120168](0x120168.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120170](0x120170.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120178](0x120178.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120180](0x120180.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120188](0x120188.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120190](0x120190.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120198](0x120198.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201a0](0x1201a0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201a8](0x1201a8.c) | \`&lt;EXTERNAL&gt;::std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201b0](0x1201b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201b8](0x1201b8.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201c0](0x1201c0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201c8](0x1201c8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201d0](0x1201d0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201d8](0x1201d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201e0](0x1201e0.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201e8](0x1201e8.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201f0](0x1201f0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201f8](0x1201f8.c) | \`&lt;EXTERNAL&gt;::\_Uaarch64\_step\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
