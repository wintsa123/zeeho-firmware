<!-- index_readmes.py -->

# libcfsignature.so.1.0.0 · AArch64 · fed05a1d5717 函数索引

[上级组件](../README.md)

正文 410 · 未确认 188 · 截断正文 65 · 无正文 1 · 外部符号 127 · 控制流预警 191

地址分段：[0x109030–0x122208](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109030](0x109030.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x109050](0x109050.c) | \`FUN\_00109050\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x109070](0x109070.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x109080](0x109080.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x109090](0x109090.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1090a0](0x1090a0.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1090b0](0x1090b0.c) | \`std::ios\_base::setf\` | 将调用转交给 setf，不传入参数。 | 已注释 | — |
| [0x1090c0](0x1090c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x1090d0](0x1090d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1090e0](0x1090e0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1090f0](0x1090f0.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x109100](0x109100.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x109110](0x109110.c) | \`std::swap&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x109120](0x109120.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_mem\` | 将调用转发给外部函数 BIO\_s\_mem。 | 外部符号 | 调用约定未知 |
| [0x109130](0x109130.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x109140](0x109140.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x109150](0x109150.c) | \`std::\_\_copy\_move\_backward&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x109160](0x109160.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x109170](0x109170.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_base64\` | 将调用转发给外部函数 BIO\_f\_base64。 | 外部符号 | 调用约定未知 |
| [0x109180](0x109180.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x109190](0x109190.c) | \`&lt;EXTERNAL&gt;::BIO\_free\_all\` | 将调用转发给外部函数 BIO\_free\_all。 | 外部符号 | 调用约定未知 |
| [0x1091a0](0x1091a0.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1091b0](0x1091b0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1091c0](0x1091c0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1091d0](0x1091d0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1091e0](0x1091e0.c) | \`&lt;EXTERNAL&gt;::BIO\_ctrl\` | 将调用转发给外部函数 BIO\_ctrl。 | 外部符号 | 调用约定未知 |
| [0x1091f0](0x1091f0.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::runtime\_error\` | 将调用转发给外部函数 std::runtime\_error::runtime\_error。 | 外部符号 | — |
| [0x109200](0x109200.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x109210](0x109210.c) | \`std::swap&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x109220](0x109220.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x109230](0x109230.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x109240](0x109240.c) | \`std::operator\|\` | 功能未能确认。 | 未确认 | — |
| [0x109250](0x109250.c) | \`&lt;EXTERNAL&gt;::std::istream::gcount\` | 将调用转发给外部函数 std::istream::gcount。 | 外部符号 | 调用约定未知 |
| [0x109260](0x109260.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x109270](0x109270.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x109280](0x109280.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109290](0x109290.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1092a0](0x1092a0.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1092b0](0x1092b0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1092c0](0x1092c0.c) | \`std::uninitialized\_copy&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1092d0](0x1092d0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1092e0](0x1092e0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 将调用转发给外部函数 std::\_\_cxx11::stringstream::stringstream。 | 外部符号 | — |
| [0x1092f0](0x1092f0.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109300](0x109300.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x109310](0x109310.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x109320](0x109320.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x109330](0x109330.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x109340](0x109340.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x109350](0x109350.c) | \`&lt;EXTERNAL&gt;::MD5\_Init\` | 将调用转发给外部函数 MD5\_Init。 | 外部符号 | 调用约定未知 |
| [0x109360](0x109360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x109370](0x109370.c) | \`std::\_\_distance&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109380](0x109380.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x109390](0x109390.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1093a0](0x1093a0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x1093b0](0x1093b0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1093c0](0x1093c0.c) | \`&lt;EXTERNAL&gt;::MD5\_Final\` | 将调用转发给外部函数 MD5\_Final。 | 外部符号 | 调用约定未知 |
| [0x1093d0](0x1093d0.c) | \`std::operator\|\` | 功能未能确认。 | 未确认 | — |
| [0x1093e0](0x1093e0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1093f0](0x1093f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x109400](0x109400.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x109410](0x109410.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x109420](0x109420.c) | \`std::move\_backward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109430](0x109430.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x109440](0x109440.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x109450](0x109450.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x109460](0x109460.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x109470](0x109470.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::swap\` | pair：交换对象内容。 | 已注释 | — |
| [0x109480](0x109480.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::ostringstream。 | 外部符号 | — |
| [0x109490](0x109490.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1094a0](0x1094a0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x1094b0](0x1094b0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x1094c0](0x1094c0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x1094d0](0x1094d0.c) | \`&lt;EXTERNAL&gt;::std::istream::read\` | 将调用转发给外部函数 std::istream::read。 | 外部符号 | 调用约定未知 |
| [0x1094e0](0x1094e0.c) | \`&lt;EXTERNAL&gt;::BIO\_new\` | 将调用转发给外部函数 BIO\_new。 | 外部符号 | 调用约定未知 |
| [0x1094f0](0x1094f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x109500](0x109500.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x109510](0x109510.c) | \`std::\_\_niter\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109520](0x109520.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x109530](0x109530.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x109540](0x109540.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x109550](0x109550.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109560](0x109560.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x109570](0x109570.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x109580](0x109580.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x109590](0x109590.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x1095a0](0x1095a0.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::operator\*\` | 解引用 \_Rb\_tree\_const\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1095b0](0x1095b0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x1095c0](0x1095c0.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x1095d0](0x1095d0.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x1095e0](0x1095e0.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1095f0](0x1095f0.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x109600](0x109600.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109610](0x109610.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x109620](0x109620.c) | \`&lt;EXTERNAL&gt;::std::ios::operator!\` | 将调用转发给外部函数 std::ios::operator!。 | 外部符号 | — |
| [0x109630](0x109630.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109640](0x109640.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x109650](0x109650.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x109660](0x109660.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x109670](0x109670.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109680](0x109680.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x109690](0x109690.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1096a0](0x1096a0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_flags\` | 将调用转发给外部函数 BIO\_set\_flags。 | 外部符号 | 调用约定未知 |
| [0x1096b0](0x1096b0.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x1096c0](0x1096c0.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x1096d0](0x1096d0.c) | \`std::operator\~\` | 功能未能确认。 | 未确认 | — |
| [0x1096e0](0x1096e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1096f0](0x1096f0.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x109700](0x109700.c) | \`std::setfill&lt;char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109710](0x109710.c) | \`mmi::utils::SignatureUtil::urlEncodeRFC3986\` | 将调用转交给 urlEncodeRFC3986。 | 已注释 | — |
| [0x109720](0x109720.c) | \`&lt;EXTERNAL&gt;::isalnum\` | 将调用转发给外部函数 isalnum。 | 外部符号 | 调用约定未知 |
| [0x109730](0x109730.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x109740](0x109740.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x109750](0x109750.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x109760](0x109760.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 将调用转发给外部函数 std::ifstream::ifstream。 | 外部符号 | — |
| [0x109770](0x109770.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x109780](0x109780.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 将调用转发给外部函数 std::\_Rb\_tree\_increment。 | 外部符号 | 调用约定未知 |
| [0x109790](0x109790.c) | \`mmi::utils::SignatureUtil::buildStringToSign\` | SignatureUtil：构建 StringToSign。 | 已注释 | — |
| [0x1097a0](0x1097a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1097b0](0x1097b0.c) | \`&lt;EXTERNAL&gt;::BIO\_push\` | 将调用转发给外部函数 BIO\_push。 | 外部符号 | 调用约定未知 |
| [0x1097c0](0x1097c0.c) | \`std::map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | map：返回起始迭代器。 | 已注释 | — |
| [0x1097d0](0x1097d0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1097e0](0x1097e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1097f0](0x1097f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 将调用转发给外部函数 std::\_\_cxx11::ostringstream::str。 | 外部符号 | 调用约定未知 |
| [0x109800](0x109800.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x109810](0x109810.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；本地入口关联外部符号 std::ifstream::\~ifstream。 | 外部符号 | — |
| [0x109820](0x109820.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_range\_initialize&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109830](0x109830.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x109840](0x109840.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109850](0x109850.c) | \`std::operator&amp;=\` | 功能未能确认。 | 未确认 | — |
| [0x109860](0x109860.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x109870](0x109870.c) | \`&lt;EXTERNAL&gt;::std::ios::eof\` | 将调用转发给外部函数 std::ios::eof。 | 外部符号 | 调用约定未知 |
| [0x109880](0x109880.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::operator=\` | pair：执行赋值操作。 | 已注释 | — |
| [0x109890](0x109890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1098a0](0x1098a0.c) | \`std::ios\_base::setf\` | 将调用转交给 setf，不传入参数。 | 已注释 | — |
| [0x1098b0](0x1098b0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1098c0](0x1098c0.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::vector&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x1098d0](0x1098d0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1098e0](0x1098e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1098f0](0x1098f0.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x109900](0x109900.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x109910](0x109910.c) | \`&lt;EXTERNAL&gt;::std::ios::good\` | 将调用转发给外部函数 std::ios::good。 | 外部符号 | 调用约定未知 |
| [0x109920](0x109920.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x109930](0x109930.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109940](0x109940.c) | \`std::\_\_addressof&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x109950](0x109950.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109960](0x109960.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x109970](0x109970.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_const\_iterator：执行递增操作。 | 已注释 | — |
| [0x109980](0x109980.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x109990](0x109990.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1099a0](0x1099a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1099b0](0x1099b0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x1099c0](0x1099c0.c) | \`&lt;EXTERNAL&gt;::BIO\_write\` | 将调用转发给外部函数 BIO\_write。 | 外部符号 | 调用约定未知 |
| [0x1099d0](0x1099d0.c) | \`&lt;EXTERNAL&gt;::MD5\_Update\` | 将调用转发给外部函数 MD5\_Update。 | 外部符号 | 调用约定未知 |
| [0x1099e0](0x1099e0.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1099f0](0x1099f0.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x109a00](0x109a00.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109a10](0x109a10.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x109a20](0x109a20.c) | \`std::operator&lt;\` | std：比较两个值的先后次序。 | 已注释 | 调用约定未知 |
| [0x109a30](0x109a30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x109a40](0x109a40.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x109a50](0x109a50.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x109a60](0x109a60.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109a70](0x109a70.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x109a80](0x109a80.c) | \`std::distance&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x109a90](0x109a90.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x109aa0](0x109aa0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x109ab0](0x109ab0.c) | \`&lt;EXTERNAL&gt;::std::ios::fill\` | 将调用转发给外部函数 std::ios::fill。 | 外部符号 | 调用约定未知 |
| [0x109ac0](0x109ac0.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x109ad0](0x109ad0.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x109ae0](0x109ae0.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109af0](0x109af0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109b00](0x109b00.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x109b10](0x109b10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x109b20](0x109b20.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x109b30](0x109b30.c) | \`mmi::utils::SignatureUtil::hmaSha1Base64\` | 将调用转交给 hmaSha1Base64。 | 已注释 | — |
| [0x109b40](0x109b40.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109b50](0x109b50.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::ostringstream::\~ostringstream。 | 外部符号 | — |
| [0x109b60](0x109b60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x109b70](0x109b70.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::str\` | 将调用转发给外部函数 std::\_\_cxx11::stringstream::str。 | 外部符号 | 调用约定未知 |
| [0x109b80](0x109b80.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 将调用转发给外部函数 \_\_cxa\_free\_exception。 | 外部符号 | — |
| [0x109b90](0x109b90.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x109ba0](0x109ba0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109bb0](0x109bb0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x109bc0](0x109bc0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x109bd0](0x109bd0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x109be0](0x109be0.c) | \`&lt;EXTERNAL&gt;::HMAC\` | 将调用转发给外部函数 HMAC。 | 外部符号 | 调用约定未知 |
| [0x109bf0](0x109bf0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x109c00](0x109c00.c) | \`\_\_gnu\_cxx::operator&lt;\` | \_\_gnu\_cxx：比较两个值的先后次序。 | 已注释 | — |
| [0x109c10](0x109c10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x109c20](0x109c20.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x109c30](0x109c30.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x109c40](0x109c40.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x109c50](0x109c50.c) | \`std::\_Construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109c60](0x109c60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x109c70](0x109c70.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x109c80](0x109c80.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::operator!=\` | \_Rb\_tree\_const\_iterator：比较两个值是否不同。 | 已注释 | — |
| [0x109c90](0x109c90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x109ca0](0x109ca0.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x109cb0](0x109cb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x109cc0](0x109cc0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x109cd0](0x109cd0.c) | \`std::setw\` | 将调用转交给 setw。 | 已注释 | 调用约定未知 |
| [0x109ce0](0x109ce0.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x109cf0](0x109cf0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x109d00](0x109d00.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x109d10](0x109d10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator--\` | \_\_normal\_iterator：执行递减操作。 | 已注释 | — |
| [0x109d20](0x109d20.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x109d30](0x109d30.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x109d40](0x109d40.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x109d50](0x109d50.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x109d60](0x109d60.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x109d70](0x109d70.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x109d80](0x109d80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x109d90](0x109d90.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x109da0](0x109da0.c) | \`std::\_\_lg\` | 将调用转交给 \_\_lg。 | 已注释 | 调用约定未知 |
| [0x109db0](0x109db0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x109dc0](0x109dc0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x109dd0](0x109dd0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x109de0](0x109de0.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x109df0](0x109df0.c) | \`std::\_\_iterator\_category&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109e00](0x109e00.c) | \`std::iter\_swap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109e10](0x109e10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x109e20](0x109e20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x109e30](0x109e30.c) | \`std::map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | map：返回尾后迭代器。 | 已注释 | — |
| [0x109e40](0x109e40.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109e50](0x109e50.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x109e60](0x109e60.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x109e70](0x109e70.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x109e80](0x109e80.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x109e90](0x109e90.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x109ea0](0x109ea0.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x109eb0](0x109eb0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x109ec0](0x109ec0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x109ed0](0x109ed0.c) | \`std::operator&amp;\` | 功能未能确认。 | 未确认 | — |
| [0x109ee0](0x109ee0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x109ef0](0x109ef0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x109f00](0x109f00.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x109f10](0x109f10.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x109f20](0x109f20.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x109f30](0x109f30.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 将调用转交给 \_S\_propagate\_on\_move\_assign，不传入参数。 | 已注释 | — |
| [0x109f40](0x109f40.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x109f50](0x109f50.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 将调用转发给外部函数 EVP\_sha1。 | 外部符号 | 调用约定未知 |
| [0x109f60](0x109f60.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_initialize\_dispatch&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x109f70](0x109f70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x109f80](0x109f80.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x109f90](0x109f90.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；本地入口关联外部符号 std::\_\_cxx11::stringstream::\~stringstream。 | 外部符号 | — |
| [0x109fa0](0x109fa0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x109fb0](0x109fb0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x109fc0](0x109fc0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x109fd0](0x109fd0.c) | \`std::move&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x109fe0](0x109fe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x109ff0](0x109ff0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x10a008](0x10a008.c) | \`FUN\_0010a008\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10a038](0x10a038.c) | \`FUN\_0010a038\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10a070](0x10a070.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0010a008。 | 未确认 | — |
| [0x10a0b8](0x10a0b8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10a0bc](0x10a0bc.c) | \`mmi::utils::SignatureUtil::urlEncodeRFC3986\` | 功能未能确认；可见对 std::\_\_cxx11::ostringstream::ostringstream、std::ios::fill 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x10a230](0x10a230.c) | \`mmi::utils::SignatureUtil::buildStringToSign\` | SignatureUtil：构建 StringToSign。 | 已注释 | — |
| [0x10a468](0x10a468.c) | \`mmi::utils::SignatureUtil::hmaSha1Base64\` | 功能未能确认；可见对 EVP\_sha1、std::\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x10a66c](0x10a66c.c) | \`mmi::utils::SignatureUtil::md5sum\` | 功能未能确认；可见对 std::ifstream::ifstream、MD5\_Init 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x10a8cc](0x10a8cc.c) | \`mmi::utils::SignatureUtil::generateSignature\` | 功能未能确认；可见对 buildStringToSign、hmaSha1Base64 的调用。 | 未确认 | — |
| [0x10a9d8](0x10a9d8.c) | \`FUN\_0010a9d8\` | 功能未能确认；可见调用方 mmi::utils::SignatureUtil::buildStringToSign。 | 未确认 | — |
| [0x10aa18](0x10aa18.c) | \`FUN\_0010aa18\` | 功能未能确认；函数体调用了 FUN\_0010aabc、FUN\_0010aad0。 | 未确认 | — |
| [0x10aa4c](0x10aa4c.c) | \`FUN\_0010aa4c\` | 功能未能确认；可见对 std::\_\_lg 的调用。 | 未确认 | — |
| [0x10aabc](0x10aabc.c) | \`FUN\_0010aabc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10aad0](0x10aad0.c) | \`FUN\_0010aad0\` | 功能未能确认；函数体调用了 FUN\_0010aabc。 | 未确认 | — |
| [0x10aaf4](0x10aaf4.c) | \`FUN\_0010aaf4\` | 功能未能确认；函数体调用了 FUN\_0010ac6c、FUN\_0010aaf4。 | 未确认 | — |
| [0x10ab98](0x10ab98.c) | \`FUN\_0010ab98\` | 功能未能确认；函数体调用了 FUN\_0010ad08、FUN\_0010ae1c。 | 未确认 | — |
| [0x10ac20](0x10ac20.c) | \`FUN\_0010ac20\` | 功能未能确认；函数体调用了 FUN\_0010ae84、FUN\_0010af1c。 | 未确认 | — |
| [0x10ac6c](0x10ac6c.c) | \`FUN\_0010ac6c\` | 功能未能确认；函数体调用了 FUN\_0010aff8、FUN\_0010b108。 | 未确认 | — |
| [0x10ad08](0x10ad08.c) | \`FUN\_0010ad08\` | 功能未能确认；可见对 pair 的调用。 | 未确认 | — |
| [0x10ae1c](0x10ae1c.c) | \`FUN\_0010ae1c\` | 功能未能确认；函数体调用了 FUN\_0010b1c0、FUN\_0010b1f4。 | 未确认 | — |
| [0x10ae84](0x10ae84.c) | \`FUN\_0010ae84\` | 功能未能确认；函数体调用了 FUN\_0010b2b4、FUN\_0010afa8。 | 未确认 | — |
| [0x10af1c](0x10af1c.c) | \`FUN\_0010af1c\` | 功能未能确认；函数体调用了 FUN\_0010b3e0。 | 未确认 | — |
| [0x10af7c](0x10af7c.c) | \`FUN\_0010af7c\` | 功能未能确认。 | 未确认 | — |
| [0x10afa8](0x10afa8.c) | \`FUN\_0010afa8\` | 功能未能确认；函数体调用了 FUN\_0010af7c。 | 未确认 | — |
| [0x10aff8](0x10aff8.c) | \`FUN\_0010aff8\` | 功能未能确认；函数体调用了 FUN\_0010afa8。 | 未确认 | — |
| [0x10b108](0x10b108.c) | \`FUN\_0010b108\` | 功能未能确认；函数体调用了 FUN\_0010afa8。 | 未确认 | — |
| [0x10b1c0](0x10b1c0.c) | \`FUN\_0010b1c0\` | 功能未能确认；函数体调用了 FUN\_0010b4b4、FUN\_0010b4c8。 | 未确认 | — |
| [0x10b1f4](0x10b1f4.c) | \`FUN\_0010b1f4\` | 功能未能确认；可见对 pair 的调用。 | 未确认 | — |
| [0x10b2b4](0x10b2b4.c) | \`FUN\_0010b2b4\` | 功能未能确认；可见对 pair 的调用。 | 未确认 | — |
| [0x10b3e0](0x10b3e0.c) | \`FUN\_0010b3e0\` | 功能未能确认；可见对 pair 的调用。 | 未确认 | — |
| [0x10b4b4](0x10b4b4.c) | \`FUN\_0010b4b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10b4c8](0x10b4c8.c) | \`FUN\_0010b4c8\` | 将调用转交给 FUN\_0010aabc。 | 已注释 | — |
| [0x10b4ec](0x10b4ec.c) | \`FUN\_0010b4ec\` | 功能未能确认；函数体调用了 FUN\_0010af7c。 | 未确认 | — |
| [0x10b530](0x10b530.c) | \`FUN\_0010b530\` | 功能未能确认；可见对 pair 的调用。 | 未确认 | — |
| [0x10b734](0x10b734.c) | \`FUN\_0010b734\` | 将调用转交给 FUN\_0010aabc。 | 已注释 | — |
| [0x10b758](0x10b758.c) | \`FUN\_0010b758\` | 功能未能确认；函数体调用了 FUN\_0010b87c。 | 未确认 | — |
| [0x10b87c](0x10b87c.c) | \`FUN\_0010b87c\` | 功能未能确认；函数体调用了 FUN\_0010af7c。 | 未确认 | — |
| [0x10b8c0](0x10b8c0.c) | \`std::\_\_lg\` | 返回表达式 0x3f - (long)(int)LZCOUNT(param\_1) 的值。 | 已注释 | 调用约定未知 |
| [0x10b8e4](0x10b8e4.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x10b90c](0x10b90c.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x10b96c](0x10b96c.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x10b9a8](0x10b9a8.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10b9f8](0x10b9f8.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x10ba10](0x10ba10.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ba28](0x10ba28.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x10ba48](0x10ba48.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x10ba68](0x10ba68.c) | \`std::operator\~\` | 功能未能确认。 | 未确认 | — |
| [0x10ba80](0x10ba80.c) | \`std::operator\|=\` | 功能未能确认。 | 未确认 | — |
| [0x10bab8](0x10bab8.c) | \`std::operator&amp;=\` | 功能未能确认。 | 未确认 | — |
| [0x10baf0](0x10baf0.c) | \`std::operator\|\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x10bb10](0x10bb10.c) | \`std::ios\_base::setf\` | 功能未能确认。 | 未确认 | — |
| [0x10bb48](0x10bb48.c) | \`std::ios\_base::setf\` | 功能未能确认。 | 未确认 | — |
| [0x10bba8](0x10bba8.c) | \`std::uppercase\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x10bbcc](0x10bbcc.c) | \`std::hex\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x10bbf4](0x10bbf4.c) | \`std::setw\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x10bc08](0x10bc08.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_propagate\_on\_move\_assign\` | 直接返回常量 1。 | 已注释 | — |
| [0x10bc10](0x10bc10.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x10bc18](0x10bc18.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x10bc48](0x10bc48.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x10bcfc](0x10bcfc.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x10bd54](0x10bd54.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x10bd84](0x10bd84.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x10bda0](0x10bda0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10bdc0](0x10bdc0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x10bde8](0x10bde8.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x10be04](0x10be04.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x10be1c](0x10be1c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10be94](0x10be94.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x10bec4](0x10bec4.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x10bf0c](0x10bf0c.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x10bf50](0x10bf50.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x10bf78](0x10bf78.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10bf90](0x10bf90.c) | \`std::map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | map：返回起始迭代器。 | 已注释 | — |
| [0x10bfac](0x10bfac.c) | \`std::map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | map：返回尾后迭代器。 | 已注释 | — |
| [0x10bfc8](0x10bfc8.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10bfe8](0x10bfe8.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10c008](0x10c008.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::vector&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x10c068](0x10c068.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x10c0b8](0x10c0b8.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x10c0dc](0x10c0dc.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x10c104](0x10c104.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x10c148](0x10c148.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x10c170](0x10c170.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10c188](0x10c188.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x10c1b8](0x10c1b8.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x10c1d0](0x10c1d0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10c2b4](0x10c2b4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10c314](0x10c314.c) | \`std::setfill&lt;char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x10c328](0x10c328.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x10c340](0x10c340.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x10c388](0x10c388.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x10c3a8](0x10c3a8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10c3e0](0x10c3e0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10c410](0x10c410.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x10c4c4](0x10c4c4.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x10c4fc](0x10c4fc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x10c524](0x10c524.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x10c538](0x10c538.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | \_Rb\_tree：返回起始迭代器。 | 已注释 | — |
| [0x10c560](0x10c560.c) | \`std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_Select1st&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::less&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | \_Rb\_tree：返回尾后迭代器。 | 已注释 | — |
| [0x10c588](0x10c588.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c59c](0x10c59c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c5b0](0x10c5b0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10c5d0](0x10c5d0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x10c5f8](0x10c5f8.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x10c648](0x10c648.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_initialize\_dispatch&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10c680](0x10c680.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x10c694](0x10c694.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10c6c0](0x10c6c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x10c6e8](0x10c6e8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x10c6fc](0x10c6fc.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x10c734](0x10c734.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x10c7b0](0x10c7b0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10c7c4](0x10c7c4.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10c7d8](0x10c7d8.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x10c818](0x10c818.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x10c854](0x10c854.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x10c878](0x10c878.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10c89c](0x10c89c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x10c8c0](0x10c8c0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x10c908](0x10c908.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10c938](0x10c938.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x10c988](0x10c988.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x10c9a4](0x10c9a4.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10c9dc](0x10c9dc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x10ca0c](0x10ca0c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x10ca20](0x10ca20.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x10cce4](0x10cce4.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_Rb\_tree\_const\_iterator\` | 构造 \_Rb\_tree\_const\_iterator 对象。 | 已注释 | — |
| [0x10cd08](0x10cd08.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x10cd48](0x10cd48.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x10cd84](0x10cd84.c) | \`std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_range\_initialize&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x10ce24](0x10ce24.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10ce4c](0x10ce4c.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x10ce90](0x10ce90.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x10cee8](0x10cee8.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x10cf08](0x10cf08.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10cf40](0x10cf40.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10cf70](0x10cf70.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10cf8c](0x10cf8c.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x10cfc8](0x10cfc8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10d0a0](0x10d0a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x10d0d0](0x10d0d0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10d0f8](0x10d0f8.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x10d144](0x10d144.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x10d15c](0x10d15c.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d184](0x10d184.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x10d19c](0x10d19c.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x10d1c4](0x10d1c4.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x10d1e8](0x10d1e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10d210](0x10d210.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10d238](0x10d238.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10d268](0x10d268.c) | \`std::distance&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x10d2a0](0x10d2a0.c) | \`std::\_Vector\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x10d2d8](0x10d2d8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x10d308](0x10d308.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10d350](0x10d350.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x10d390](0x10d390.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x10d3d4](0x10d3d4.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x10d400](0x10d400.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x10d41c](0x10d41c.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x10d458](0x10d458.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x10d530](0x10d530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10d554](0x10d554.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10d568](0x10d568.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x10d588](0x10d588.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d59c](0x10d59c.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x10d5c0](0x10d5c0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x10d6ac](0x10d6ac.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x10d6e8](0x10d6e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10d704](0x10d704.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d72c](0x10d72c.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x10d808](0x10d808.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10d854](0x10d854.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d86c](0x10d86c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10d890](0x10d890.c) | \`std::\_\_iterator\_category&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10d8a4](0x10d8a4.c) | \`std::\_\_distance&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10d8f8](0x10d8f8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10d920](0x10d920.c) | \`std::uninitialized\_copy&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x10d954](0x10d954.c) | \`std::\_\_addressof&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10d968](0x10d968.c) | \`std::\_Destroy&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认；可见对 pair 的调用。 | 未确认 | 调用约定未知 |
| [0x10d988](0x10d988.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x10d9cc](0x10d9cc.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x10da10](0x10da10.c) | \`std::move&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x10da24](0x10da24.c) | \`std::move\_backward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10da6c](0x10da6c.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::operator=\` | pair：执行赋值操作。 | 已注释 | — |
| [0x10dab8](0x10dab8.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x10dad4](0x10dad4.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x10daf4](0x10daf4.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10db08](0x10db08.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x10db2c](0x10db2c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x10db68](0x10db68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10db7c](0x10db7c.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::operator!=\` | \_Rb\_tree\_const\_iterator：比较两个值是否不同。 | 已注释 | — |
| [0x10dbac](0x10dbac.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::operator++\` | \_Rb\_tree\_const\_iterator：执行递增操作。 | 已注释 | — |
| [0x10dbdc](0x10dbdc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10dc2c](0x10dc2c.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x10dcd4](0x10dcd4.c) | \`\_\_gnu\_cxx::operator&lt;\` | \_\_gnu\_cxx：比较两个值的先后次序。 | 已注释 | — |
| [0x10dd18](0x10dd18.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;::operator--\` | \_\_normal\_iterator：执行递减操作。 | 已注释 | — |
| [0x10dd40](0x10dd40.c) | \`std::operator&lt;\` | std：比较两个值的先后次序。 | 已注释 | 调用约定未知 |
| [0x10dd6c](0x10dd6c.c) | \`std::iter\_swap&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10ddb0](0x10ddb0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x10ddc4](0x10ddc4.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x10de2c](0x10de2c.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10de40](0x10de40.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x10de54](0x10de54.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10de68](0x10de68.c) | \`std::\_Rb\_tree\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::operator\*\` | 解引用 \_Rb\_tree\_const\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10de88](0x10de88.c) | \`std::\_Construct&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x10def8](0x10def8.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x10df8c](0x10df8c.c) | \`std::swap&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10dfb4](0x10dfb4.c) | \`std::\_\_niter\_base&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::vector&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x10dfd4](0x10dfd4.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10e004](0x10e004.c) | \`std::\_Rb\_tree\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x10e024](0x10e024.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10e038](0x10e038.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x10e098](0x10e098.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::swap\` | pair：交换对象内容。 | 已注释 | — |
| [0x10e0dc](0x10e0dc.c) | \`std::\_\_copy\_move\_backward&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*,std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x10e158](0x10e158.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_membuf：取得内部存储指针。 | 已注释 | — |
| [0x10e174](0x10e174.c) | \`std::swap&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x10e19c](0x10e19c.c) | \`\_\_gnu\_cxx::\_\_aligned\_membuf&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_membuf：取得内部存储地址。 | 已注释 | — |
| [0x10e1b0](0x10e1b0.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x10e4b8](0x10e4b8.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x10e4e0](0x10e4e0.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10e508](0x10e508.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x10e524](0x10e524.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x122000](0x122000.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122008](0x122008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122010](0x122010.c) | \`&lt;EXTERNAL&gt;::BIO\_s\_mem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122018](0x122018.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122020](0x122020.c) | \`&lt;EXTERNAL&gt;::BIO\_f\_base64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122028](0x122028.c) | \`&lt;EXTERNAL&gt;::BIO\_free\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122030](0x122030.c) | \`&lt;EXTERNAL&gt;::BIO\_ctrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122038](0x122038.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::runtime\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122040](0x122040.c) | \`&lt;EXTERNAL&gt;::std::istream::gcount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122048](0x122048.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122050](0x122050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122058](0x122058.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122060](0x122060.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122068](0x122068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122070](0x122070.c) | \`&lt;EXTERNAL&gt;::MD5\_Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122078](0x122078.c) | \`&lt;EXTERNAL&gt;::MD5\_Final\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122080](0x122080.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122088](0x122088.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122090](0x122090.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122098](0x122098.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220a0](0x1220a0.c) | \`&lt;EXTERNAL&gt;::std::istream::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220a8](0x1220a8.c) | \`&lt;EXTERNAL&gt;::BIO\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220b0](0x1220b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220b8](0x1220b8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220c0](0x1220c0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220c8](0x1220c8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220d0](0x1220d0.c) | \`&lt;EXTERNAL&gt;::std::ios::operator!\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220d8](0x1220d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220e0](0x1220e0.c) | \`&lt;EXTERNAL&gt;::BIO\_set\_flags\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220e8](0x1220e8.c) | \`&lt;EXTERNAL&gt;::isalnum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1220f0](0x1220f0.c) | \`&lt;EXTERNAL&gt;::std::ifstream::ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1220f8](0x1220f8.c) | \`&lt;EXTERNAL&gt;::std::\_Rb\_tree\_increment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122100](0x122100.c) | \`&lt;EXTERNAL&gt;::BIO\_push\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122110](0x122110.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122118](0x122118.c) | \`&lt;EXTERNAL&gt;::std::ifstream::\~ifstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122120](0x122120.c) | \`&lt;EXTERNAL&gt;::std::ios::eof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122128](0x122128.c) | \`&lt;EXTERNAL&gt;::std::ios::good\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122130](0x122130.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122138](0x122138.c) | \`&lt;EXTERNAL&gt;::BIO\_write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122140](0x122140.c) | \`&lt;EXTERNAL&gt;::MD5\_Update\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122148](0x122148.c) | \`&lt;EXTERNAL&gt;::std::ios::fill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122150](0x122150.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122158](0x122158.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122160](0x122160.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::ostringstream::\~ostringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122168](0x122168.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::str\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122170](0x122170.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_free\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122178](0x122178.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122180](0x122180.c) | \`&lt;EXTERNAL&gt;::HMAC\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122188](0x122188.c) | \`&lt;EXTERNAL&gt;::std::runtime\_error::\~runtime\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122190](0x122190.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122198](0x122198.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1221a0](0x1221a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221a8](0x1221a8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1221b0](0x1221b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221b8](0x1221b8.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1221c0](0x1221c0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221c8](0x1221c8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221d0](0x1221d0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1221d8](0x1221d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221e0](0x1221e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221e8](0x1221e8.c) | \`&lt;EXTERNAL&gt;::EVP\_sha1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1221f0](0x1221f0.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1221f8](0x1221f8.c) | \`&lt;EXTERNAL&gt;::std::\_\_cxx11::stringstream::\~stringstream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122200](0x122200.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122208](0x122208.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
