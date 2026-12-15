<!-- index_readmes.py -->

# libstdc__.so.6.0.24 · AArch64 · d045d1414e21 函数索引

[上级组件](../README.md)

正文 6812 · 未确认 2705 · 截断正文 144 · 无正文 24 · 外部符号 286 · 控制流预警 740

地址分段：[0x194138–0x197fc0](#range-0) · [0x197fd0–0x19bee4](#range-1) · [0x19bef8–0x1cc014](#range-2) · [0x1cc038–0x1e3dbc](#range-3) · [0x1e3e50–0x2069a0](#range-4) · [0x2069f0–0x233fe8](#range-5) · [0x23402c–0x2c20a8](#range-6) · [0x2c20b0–0x2c2498](#range-7)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x194138](0x194138.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_0019bee4，不传入参数。 | 已注释 | — |
| [0x194150](0x194150.c) | \`FUN\_00194150\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x194170](0x194170.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x194180](0x194180.c) | \`std::\_\_check\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194190](0x194190.c) | \`\_\_cxa\_allocate\_dependent\_exception\` | 将调用转交给 \_\_cxa\_allocate\_dependent\_exception，不传入参数。 | 已注释 | — |
| [0x1941a0](0x1941a0.c) | \`std::\_\_cxx11::wstringbuf::operator=\` | wstringbuf：执行赋值操作。 | 已注释 | — |
| [0x1941b0](0x1941b0.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1941c0](0x1941c0.c) | \`std::\_\_cxx11::wstring::\_S\_compare\` | wstring：比较两个值并返回比较结果。 | 已注释 | — |
| [0x1941d0](0x1941d0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_addUserCommitAction\` | 将调用转发给外部函数 \_ITM\_addUserCommitAction。 | 外部符号 | — |
| [0x1941e0](0x1941e0.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\_\_numpunct\_cache\` | 构造 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1941f0](0x1941f0.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x194200](0x194200.c) | \`std::wstreambuf::sgetn\` | 将调用转交给 sgetn。 | 已注释 | — |
| [0x194210](0x194210.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x194220](0x194220.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x194230](0x194230.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRtWn\` | 将调用转发给外部函数 \_ITM\_memcpyRtWn。 | 外部符号 | — |
| [0x194240](0x194240.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194250](0x194250.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x194260](0x194260.c) | \`std::strstreambuf::\~strstreambuf\` | 析构 strstreambuf 对象。 | 已注释 | — |
| [0x194270](0x194270.c) | \`std::fstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x194280](0x194280.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | — |
| [0x194290](0x194290.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x1942a0](0x1942a0.c) | \`std::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1942b0](0x1942b0.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\~\_\_pointer\_type\_info\` | 析构 \_\_pointer\_type\_info 对象。 | 已注释 | — |
| [0x1942c0](0x1942c0.c) | \`std::wistream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x1942d0](0x1942d0.c) | \`std::swap&lt;std::ios\_base::\_Words,8ul&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1942e0](0x1942e0.c) | \`std::wstreambuf::xsgetn\` | 将调用转交给 xsgetn。 | 已注释 | — |
| [0x1942f0](0x1942f0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x194300](0x194300.c) | \`std::has\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x194310](0x194310.c) | \`std::\_\_copy\_streambufs\_eof&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194320](0x194320.c) | \`std::wios::operator.cast.to.void\*\` | 调用 operator\_cast\_to\_void\_ 并返回其结果。 | 已注释 | — |
| [0x194330](0x194330.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194340](0x194340.c) | \`std::ios\_base::setf\` | 将调用转交给 setf，不传入参数。 | 已注释 | — |
| [0x194350](0x194350.c) | \`std::complex&lt;float&gt;::real\` | 将调用转交给 real。 | 已注释 | — |
| [0x194360](0x194360.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::num\_get\` | 构造 num\_get 对象。 | 已注释 | — |
| [0x194370](0x194370.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x194380](0x194380.c) | \`std::wstringbuf::\_M\_update\_egptr\` | 将调用转交给 \_M\_update\_egptr。 | 已注释 | — |
| [0x194390](0x194390.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1943a0](0x1943a0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x1943b0](0x1943b0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1943c0](0x1943c0.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x1943d0](0x1943d0.c) | \`std::locale::\_Impl::\_M\_install\_cache\` | 将调用转交给 \_M\_install\_cache。 | 已注释 | — |
| [0x1943e0](0x1943e0.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1943f0](0x1943f0.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x194400](0x194400.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194410](0x194410.c) | \`std::wostream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x194420](0x194420.c) | \`std::use\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194430](0x194430.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x194440](0x194440.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x194450](0x194450.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x194460](0x194460.c) | \`std::\_\_cxx11::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x194470](0x194470.c) | \`&lt;EXTERNAL&gt;::gettext\` | 将调用转发给外部函数 gettext。 | 外部符号 | — |
| [0x194480](0x194480.c) | \`std::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x194490](0x194490.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1944a0](0x1944a0.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1944b0](0x1944b0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x1944c0](0x1944c0.c) | \`std::\_\_distance&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1944d0](0x1944d0.c) | \`std::allocator&lt;std::Catalog\_info\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1944e0](0x1944e0.c) | \`\_\_cxa\_vec\_delete2\` | 将调用转交给 \_\_cxa\_vec\_delete2，不传入参数。 | 已注释 | — |
| [0x1944f0](0x1944f0.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x194500](0x194500.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x194510](0x194510.c) | \`std::string::\_Rep::\_S\_create\` | 将调用转交给 \_S\_create。 | 已注释 | — |
| [0x194520](0x194520.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x194530](0x194530.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_time\_formats\` | 将调用转交给 \_M\_time\_formats。 | 已注释 | — |
| [0x194540](0x194540.c) | \`std::use\_facet&lt;std::ctype&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194550](0x194550.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x194560](0x194560.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x194570](0x194570.c) | \`std::\_\_cxx11::wstringbuf::swap\` | wstringbuf：交换对象内容。 | 已注释 | — |
| [0x194580](0x194580.c) | \`std::stringbuf::\_M\_stringbuf\_init\` | 将调用转交给 \_M\_stringbuf\_init，不传入参数。 | 已注释 | — |
| [0x194590](0x194590.c) | \`std::locale::facet::\_S\_clone\_c\_locale\` | 将调用转交给 \_S\_clone\_c\_locale。 | 已注释 | — |
| [0x1945a0](0x1945a0.c) | \`std::wistream::\_M\_extract&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1945b0](0x1945b0.c) | \`std::swap&lt;char\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1945c0](0x1945c0.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1945d0](0x1945d0.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x1945e0](0x1945e0.c) | \`std::wstring::wstring&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1945f0](0x1945f0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x194600](0x194600.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x194610](0x194610.c) | \`std::wstreambuf::pbase\` | 将调用转交给 pbase。 | 已注释 | — |
| [0x194620](0x194620.c) | \`std::streambuf::\~streambuf\` | 析构 streambuf 对象。 | 已注释 | — |
| [0x194630](0x194630.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\*,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x194640](0x194640.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x194650](0x194650.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x194660](0x194660.c) | \`std::wstring::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x194670](0x194670.c) | \`std::unexpected\` | 将调用转交给 unexpected，不传入参数。 | 已注释 | 调用约定未知 |
| [0x194680](0x194680.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194690](0x194690.c) | \`std::\_\_cxx11::wstring::\_M\_dispose\` | wstring：释放受管理的资源。 | 已注释 | — |
| [0x1946a0](0x1946a0.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1946b0](0x1946b0.c) | \`std::streambuf::streambuf\` | 构造 streambuf 对象。 | 已注释 | — |
| [0x1946c0](0x1946c0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x1946d0](0x1946d0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1946e0](0x1946e0.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1946f0](0x1946f0.c) | \`std::string::\_M\_replace\_safe\` | 将调用转交给 \_M\_replace\_safe。 | 已注释 | — |
| [0x194700](0x194700.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x194710](0x194710.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x194720](0x194720.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x194730](0x194730.c) | \`std::collate&lt;wchar\_t&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x194740](0x194740.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x194750](0x194750.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x194760](0x194760.c) | \`std::wstring::get\_allocator\` | wstring：返回容器使用的分配器。 | 已注释 | — |
| [0x194770](0x194770.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_days\` | 将调用转交给 \_M\_days。 | 已注释 | — |
| [0x194780](0x194780.c) | \`std::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x194790](0x194790.c) | \`std::wstringbuf::swap\` | wstringbuf：交换对象内容。 | 已注释 | — |
| [0x1947a0](0x1947a0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1947b0](0x1947b0.c) | \`std::wstreambuf::setp\` | 将调用转交给 setp。 | 已注释 | — |
| [0x1947c0](0x1947c0.c) | \`std::wstring::capacity\` | wstring：返回当前容量。 | 已注释 | — |
| [0x1947d0](0x1947d0.c) | \`std::streambuf::streambuf\` | 构造 streambuf 对象。 | 已注释 | — |
| [0x1947e0](0x1947e0.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x1947f0](0x1947f0.c) | \`\_\_cxa\_free\_exception\` | 将调用转交给 \_\_cxa\_free\_exception，不传入参数。 | 已注释 | — |
| [0x194800](0x194800.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetRegionStart\` | 将调用转发给外部函数 \_Unwind\_GetRegionStart。 | 外部符号 | — |
| [0x194810](0x194810.c) | \`std::messages&lt;char&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x194820](0x194820.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x194830](0x194830.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x194840](0x194840.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x194850](0x194850.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x194860](0x194860.c) | \`std::wostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194870](0x194870.c) | \`std::ios\_base::\_M\_dispose\_callbacks\` | 将调用转交给 \_M\_dispose\_callbacks。 | 已注释 | — |
| [0x194880](0x194880.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x194890](0x194890.c) | \`std::streambuf::setp\` | 将调用转交给 setp。 | 已注释 | — |
| [0x1948a0](0x1948a0.c) | \`std::stringbuf::str\` | 将调用转交给 str，不传入参数。 | 已注释 | — |
| [0x1948b0](0x1948b0.c) | \`std::\_\_cxx11::messages&lt;char&gt;::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x1948c0](0x1948c0.c) | \`std::\_\_addressof&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1948d0](0x1948d0.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x1948e0](0x1948e0.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1948f0](0x1948f0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_monthname\` | 将调用转交给 get\_monthname，不传入参数。 | 已注释 | — |
| [0x194900](0x194900.c) | \`std::use\_facet&lt;std::numpunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194910](0x194910.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*const\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194920](0x194920.c) | \`std::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x194930](0x194930.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x194940](0x194940.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x194950](0x194950.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x194960](0x194960.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x194970](0x194970.c) | \`std::distance&lt;wchar\_t\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x194980](0x194980.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x194990](0x194990.c) | \`std::bad\_function\_call::\~bad\_function\_call\` | 析构 bad\_function\_call 对象。 | 已注释 | — |
| [0x1949a0](0x1949a0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1949b0](0x1949b0.c) | \`std::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x1949c0](0x1949c0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1949d0](0x1949d0.c) | \`std::\_\_cxx11::wstring::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1949e0](0x1949e0.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 功能未能确认；可见对 failure 的调用。 | 未确认 | — |
| [0x1949f0](0x1949f0.c) | \`\_\_cxa\_begin\_catch\` | 将调用转交给 \_\_cxa\_begin\_catch，不传入参数。 | 已注释 | — |
| [0x194a00](0x194a00.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x194a10](0x194a10.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x194a20](0x194a20.c) | \`std::ios::fail\` | 将调用转交给 fail。 | 已注释 | — |
| [0x194a30](0x194a30.c) | \`std::wistream::swap\` | wistream：交换对象内容。 | 已注释 | — |
| [0x194a40](0x194a40.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetGR\` | 将调用转发给外部函数 \_Unwind\_SetGR。 | 外部符号 | — |
| [0x194a50](0x194a50.c) | \`std::\_\_cxx11::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x194a60](0x194a60.c) | \`std::wios::fill\` | 将调用转交给 fill。 | 已注释 | — |
| [0x194a70](0x194a70.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194a80](0x194a80.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x194a90](0x194a90.c) | \`std::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x194aa0](0x194aa0.c) | \`std::numpunct&lt;wchar\_t&gt;::falsename\` | 将调用转交给 falsename，不传入参数。 | 已注释 | — |
| [0x194ab0](0x194ab0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x194ac0](0x194ac0.c) | \`std::\_\_addressof&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x194ad0](0x194ad0.c) | \`std::\_\_cxx11::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x194ae0](0x194ae0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x194af0](0x194af0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x194b00](0x194b00.c) | \`std::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x194b10](0x194b10.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x194b20](0x194b20.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x194b30](0x194b30.c) | \`std::\_\_cxx11::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x194b40](0x194b40.c) | \`std::valarray&lt;unsigned\_long&gt;::\~valarray\` | 析构 valarray 对象。 | 已注释 | — |
| [0x194b50](0x194b50.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x194b60](0x194b60.c) | \`std::string::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x194b70](0x194b70.c) | \`\_\_cxxabiv1::\_\_fundamental\_type\_info::\~\_\_fundamental\_type\_info\` | 析构 \_\_fundamental\_type\_info 对象。 | 已注释 | — |
| [0x194b80](0x194b80.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x194b90](0x194b90.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x194ba0](0x194ba0.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x194bb0](0x194bb0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x194bc0](0x194bc0.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x194bd0](0x194bd0.c) | \`std::chrono::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x194be0](0x194be0.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x194bf0](0x194bf0.c) | \`std::istream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x194c00](0x194c00.c) | \`std::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x194c10](0x194c10.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_date\` | 将调用转交给 get\_date，不传入参数。 | 已注释 | — |
| [0x194c20](0x194c20.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\` | 将调用转交给 \_M\_months。 | 已注释 | — |
| [0x194c30](0x194c30.c) | \`std::streambuf::sgetn\` | 将调用转交给 sgetn。 | 已注释 | — |
| [0x194c40](0x194c40.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194c50](0x194c50.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x194c60](0x194c60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x194c70](0x194c70.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetDataRelBase\` | 将调用转发给外部函数 \_Unwind\_GetDataRelBase。 | 外部符号 | — |
| [0x194c80](0x194c80.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_date\_time\_formats\` | 将调用转交给 \_M\_date\_time\_formats。 | 已注释 | — |
| [0x194c90](0x194c90.c) | \`std::wistream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x194ca0](0x194ca0.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x194cb0](0x194cb0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x194cc0](0x194cc0.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x194cd0](0x194cd0.c) | \`std::istream::swap\` | istream：交换对象内容。 | 已注释 | — |
| [0x194ce0](0x194ce0.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x194cf0](0x194cf0.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194d00](0x194d00.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194d10](0x194d10.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x194d20](0x194d20.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x194d30](0x194d30.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x194d40](0x194d40.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x194d50](0x194d50.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x194d60](0x194d60.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x194d70](0x194d70.c) | \`std::use\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x194d80](0x194d80.c) | \`std::wstring::length\` | wstring：取得内容长度。 | 已注释 | — |
| [0x194d90](0x194d90.c) | \`std::streambuf::getloc\` | 将调用转交给 getloc，不传入参数。 | 已注释 | — |
| [0x194da0](0x194da0.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x194db0](0x194db0.c) | \`std::allocator&lt;char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x194dc0](0x194dc0.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194dd0](0x194dd0.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x194de0](0x194de0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x194df0](0x194df0.c) | \`std::wstring::\_S\_compare\` | wstring：比较两个值并返回比较结果。 | 已注释 | — |
| [0x194e00](0x194e00.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x194e10](0x194e10.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x194e20](0x194e20.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x194e30](0x194e30.c) | \`std::logic\_error::what\` | 将调用转交给 what。 | 已注释 | — |
| [0x194e40](0x194e40.c) | \`std::\_\_throw\_out\_of\_range\_fmt\` | 将调用转交给 \_\_throw\_out\_of\_range\_fmt。 | 已注释 | 调用约定未知 |
| [0x194e50](0x194e50.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x194e60](0x194e60.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x194e70](0x194e70.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x194e80](0x194e80.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x194e90](0x194e90.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x194ea0](0x194ea0.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 将调用转发给外部函数 \_\_extendsftf2。 | 外部符号 | — |
| [0x194eb0](0x194eb0.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x194ec0](0x194ec0.c) | \`std::\_\_cxx11::wstring::size\` | wstring：返回元素数量。 | 已注释 | — |
| [0x194ed0](0x194ed0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x194ee0](0x194ee0.c) | \`std::messages&lt;char&gt;::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x194ef0](0x194ef0.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_。 | 已注释 | — |
| [0x194f00](0x194f00.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x194f10](0x194f10.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x194f20](0x194f20.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x194f30](0x194f30.c) | \`std::\_V2::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x194f40](0x194f40.c) | \`std::wstring::\_Rep::\_M\_refcopy\` | 将调用转交给 \_M\_refcopy。 | 已注释 | — |
| [0x194f50](0x194f50.c) | \`std::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x194f60](0x194f60.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x194f70](0x194f70.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x194f80](0x194f80.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x194f90](0x194f90.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x194fa0](0x194fa0.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x194fb0](0x194fb0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x194fc0](0x194fc0.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x194fd0](0x194fd0.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x194fe0](0x194fe0.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x194ff0](0x194ff0.c) | \`&lt;EXTERNAL&gt;::\_\_strtod\_l\` | 将调用转发给外部函数 \_\_strtod\_l。 | 外部符号 | — |
| [0x195000](0x195000.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x195010](0x195010.c) | \`std::valarray&lt;unsigned\_long&gt;::operator\[\]\` | valarray：按下标访问元素。 | 已注释 | — |
| [0x195020](0x195020.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195030](0x195030.c) | \`&lt;EXTERNAL&gt;::\_\_newlocale\` | 将调用转发给外部函数 \_\_newlocale。 | 外部符号 | — |
| [0x195040](0x195040.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x195050](0x195050.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x195060](0x195060.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x195070](0x195070.c) | \`std::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x195080](0x195080.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x195090](0x195090.c) | \`std::swap&lt;std::\_Ios\_Fmtflags&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1950a0](0x1950a0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1950b0](0x1950b0.c) | \`std::wiostream::operator=\` | wiostream：执行赋值操作。 | 已注释 | — |
| [0x1950c0](0x1950c0.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1950d0](0x1950d0.c) | \`std::streambuf::epptr\` | 将调用转交给 epptr。 | 已注释 | — |
| [0x1950e0](0x1950e0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x1950f0](0x1950f0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_date\_formats\` | 将调用转交给 \_M\_date\_formats。 | 已注释 | — |
| [0x195100](0x195100.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x195110](0x195110.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195120](0x195120.c) | \`std::\_\_cxx11::stringbuf::\_M\_update\_egptr\` | 将调用转交给 \_M\_update\_egptr。 | 已注释 | — |
| [0x195130](0x195130.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x195140](0x195140.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x195150](0x195150.c) | \`std::future\_error::\~future\_error\` | 析构 future\_error 对象。 | 已注释 | — |
| [0x195160](0x195160.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x195170](0x195170.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x195180](0x195180.c) | \`std::wstring::wstring&lt;wchar\_t\*&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x195190](0x195190.c) | \`std::\_\_cxx11::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x1951a0](0x1951a0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x1951b0](0x1951b0.c) | \`std::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1951c0](0x1951c0.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1951d0](0x1951d0.c) | \`std::moneypunct&lt;char,true&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x1951e0](0x1951e0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x1951f0](0x1951f0.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x195200](0x195200.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x195210](0x195210.c) | \`&lt;EXTERNAL&gt;::strtold\_l\` | 将调用转发给外部函数 strtold\_l。 | 外部符号 | 调用约定未知 |
| [0x195220](0x195220.c) | \`std::ios\_base::failure::\~failure\` | 析构 failure 对象。 | 已注释 | — |
| [0x195230](0x195230.c) | \`std::wstreambuf::wstreambuf\` | 构造 wstreambuf 对象。 | 已注释 | — |
| [0x195240](0x195240.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x195250](0x195250.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_put\` | 将调用转交给 \_M\_put。 | 已注释 | — |
| [0x195260](0x195260.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x195270](0x195270.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x195280](0x195280.c) | \`&lt;EXTERNAL&gt;::bind\_textdomain\_codeset\` | 将调用转发给外部函数 bind\_textdomain\_codeset。 | 外部符号 | — |
| [0x195290](0x195290.c) | \`std::\_\_basic\_file&lt;char&gt;::showmanyc\` | 将调用转交给 showmanyc。 | 已注释 | — |
| [0x1952a0](0x1952a0.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x1952b0](0x1952b0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1952c0](0x1952c0.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x1952d0](0x1952d0.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x1952e0](0x1952e0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1952f0](0x1952f0.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x195300](0x195300.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x195310](0x195310.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_weekday\` | 将调用转交给 get\_weekday，不传入参数。 | 已注释 | — |
| [0x195320](0x195320.c) | \`std::istream::operator=\` | istream：执行赋值操作。 | 已注释 | — |
| [0x195330](0x195330.c) | \`std::numeric\_limits&lt;long\_double&gt;::infinity\` | 将调用转交给 infinity，不传入参数。 | 已注释 | — |
| [0x195340](0x195340.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x195350](0x195350.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x195360](0x195360.c) | \`std::string::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195370](0x195370.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x195380](0x195380.c) | \`std::wstring::\_Rep::\_M\_dispose\` | \_Rep：释放受管理的资源。 | 已注释 | — |
| [0x195390](0x195390.c) | \`std::istream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1953a0](0x1953a0.c) | \`std::ofstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x1953b0](0x1953b0.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x1953c0](0x1953c0.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1953d0](0x1953d0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x1953e0](0x1953e0.c) | \`std::allocator&lt;char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1953f0](0x1953f0.c) | \`std::\_\_cxx11::wstring::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x195400](0x195400.c) | \`&lt;EXTERNAL&gt;::wctob\` | 将调用转发给外部函数 wctob。 | 外部符号 | 调用约定未知 |
| [0x195410](0x195410.c) | \`std::swap&lt;\_\_gnu\_debug::\_Safe\_iterator\_base\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x195420](0x195420.c) | \`std::filebuf::\_M\_allocate\_internal\_buffer\` | 将调用转交给 \_M\_allocate\_internal\_buffer。 | 已注释 | — |
| [0x195430](0x195430.c) | \`std::wstringbuf::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x195440](0x195440.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_days\` | 将调用转交给 \_M\_days。 | 已注释 | — |
| [0x195450](0x195450.c) | \`std::string::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x195460](0x195460.c) | \`std::\_\_cxx11::wstring::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x195470](0x195470.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::date\_order\` | 将调用转交给 date\_order。 | 已注释 | — |
| [0x195480](0x195480.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x195490](0x195490.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1954a0](0x1954a0.c) | \`std::\_\_convert\_to\_v&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1954b0](0x1954b0.c) | \`std::messages&lt;wchar\_t&gt;::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x1954c0](0x1954c0.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 将调用转发给外部函数 mbsrtowcs。 | 外部符号 | 调用约定未知 |
| [0x1954d0](0x1954d0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1954e0](0x1954e0.c) | \`std::wstring::\_Rep::\_S\_create\` | 将调用转交给 \_S\_create。 | 已注释 | — |
| [0x1954f0](0x1954f0.c) | \`std::\_\_cxx11::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x195500](0x195500.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x195510](0x195510.c) | \`std::wstring::\_Rep::\_M\_grab\` | 将调用转交给 \_M\_grab。 | 已注释 | — |
| [0x195520](0x195520.c) | \`std::\_\_check\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x195530](0x195530.c) | \`std::istream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195540](0x195540.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x195550](0x195550.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x195560](0x195560.c) | \`std::numpunct&lt;char&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x195570](0x195570.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x195580](0x195580.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | — |
| [0x195590](0x195590.c) | \`std::\_\_cxx11::string::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x1955a0](0x1955a0.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x1955b0](0x1955b0.c) | \`std::locale::\_Impl::\_M\_replace\_category\` | 将调用转交给 \_M\_replace\_category。 | 已注释 | — |
| [0x1955c0](0x1955c0.c) | \`std::ostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1955d0](0x1955d0.c) | \`std::\_\_cxx11::wstring::\_M\_destroy\` | wstring：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1955e0](0x1955e0.c) | \`std::system\_category\` | 将调用转交给 system\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x1955f0](0x1955f0.c) | \`std::wfilebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x195600](0x195600.c) | \`&lt;EXTERNAL&gt;::\_\_strtof\_l\` | 将调用转发给外部函数 \_\_strtof\_l。 | 外部符号 | — |
| [0x195610](0x195610.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x195620](0x195620.c) | \`std::string::\_S\_construct\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x195630](0x195630.c) | \`std::\_\_cxx11::wstringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x195640](0x195640.c) | \`std::has\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x195650](0x195650.c) | \`std::ofstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x195660](0x195660.c) | \`std::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x195670](0x195670.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x195680](0x195680.c) | \`std::\_\_cxx11::wstring::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x195690](0x195690.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x1956a0](0x1956a0.c) | \`std::wfilebuf::\_M\_seek\` | 将调用转交给 \_M\_seek，不传入参数。 | 已注释 | — |
| [0x1956b0](0x1956b0.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x1956c0](0x1956c0.c) | \`std::wifstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x1956d0](0x1956d0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1956e0](0x1956e0.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1956f0](0x1956f0.c) | \`std::string::\_Rep::\_M\_refcopy\` | 将调用转交给 \_M\_refcopy。 | 已注释 | — |
| [0x195700](0x195700.c) | \`std::\_\_cxx11::string::string&lt;char\_const\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x195710](0x195710.c) | \`std::\_\_cxx11::messages&lt;char&gt;::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x195720](0x195720.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x195730](0x195730.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195740](0x195740.c) | \`std::wfilebuf::\_M\_set\_buffer\` | 将调用转交给 \_M\_set\_buffer。 | 已注释 | — |
| [0x195750](0x195750.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x195760](0x195760.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x195770](0x195770.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x195780](0x195780.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x195790](0x195790.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1957a0](0x1957a0.c) | \`std::wios::tie\` | 将调用转交给 tie。 | 已注释 | — |
| [0x1957b0](0x1957b0.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1957c0](0x1957c0.c) | \`std::\_\_cxx11::stringbuf::swap\` | stringbuf：交换对象内容。 | 已注释 | — |
| [0x1957d0](0x1957d0.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1957e0](0x1957e0.c) | \`std::wstring::\_M\_leak\` | 将调用转交给 \_M\_leak。 | 已注释 | — |
| [0x1957f0](0x1957f0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x195800](0x195800.c) | \`std::\_\_cxx11::wstring::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x195810](0x195810.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x195820](0x195820.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::truename\` | 将调用转交给 truename，不传入参数。 | 已注释 | — |
| [0x195830](0x195830.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x195840](0x195840.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x195850](0x195850.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x195860](0x195860.c) | \`\_\_cxxabiv1::\_\_array\_type\_info::\~\_\_array\_type\_info\` | 析构 \_\_array\_type\_info 对象。 | 已注释 | — |
| [0x195870](0x195870.c) | \`&lt;EXTERNAL&gt;::\_\_strcoll\_l\` | 将调用转发给外部函数 \_\_strcoll\_l。 | 外部符号 | — |
| [0x195880](0x195880.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x195890](0x195890.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1958a0](0x1958a0.c) | \`std::allocator&lt;wchar\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1958b0](0x1958b0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x1958c0](0x1958c0.c) | \`std::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1958d0](0x1958d0.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1958e0](0x1958e0.c) | \`std::locale::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1958f0](0x1958f0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195900](0x195900.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195910](0x195910.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x195920](0x195920.c) | \`std::wistream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x195930](0x195930.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x195940](0x195940.c) | \`std::string::\_M\_leak\_hard\` | 将调用转交给 \_M\_leak\_hard。 | 已注释 | — |
| [0x195950](0x195950.c) | \`std::moneypunct&lt;char,true&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x195960](0x195960.c) | \`std::string::\_M\_iend\` | 将调用转交给 \_M\_iend。 | 已注释 | — |
| [0x195970](0x195970.c) | \`std::\_\_basic\_file&lt;char&gt;::fd\` | 将调用转交给 fd。 | 已注释 | — |
| [0x195980](0x195980.c) | \`&lt;EXTERNAL&gt;::\_\_strxfrm\_l\` | 将调用转发给外部函数 \_\_strxfrm\_l。 | 外部符号 | — |
| [0x195990](0x195990.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x1959a0](0x1959a0.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1959b0](0x1959b0.c) | \`std::ios::tie\` | 将调用转交给 tie。 | 已注释 | — |
| [0x1959c0](0x1959c0.c) | \`std::\_\_cxx11::wstring::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1959d0](0x1959d0.c) | \`std::ostream::put\` | 将调用转交给 put。 | 已注释 | — |
| [0x1959e0](0x1959e0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x1959f0](0x1959f0.c) | \`std::moneypunct&lt;char,false&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x195a00](0x195a00.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x195a10](0x195a10.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x195a20](0x195a20.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x195a30](0x195a30.c) | \`std::\_\_cxx11::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x195a40](0x195a40.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x195a50](0x195a50.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x195a60](0x195a60.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x195a70](0x195a70.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x195a80](0x195a80.c) | \`std::\_V2::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x195a90](0x195a90.c) | \`std::streambuf::sputbackc\` | 将调用转交给 sputbackc。 | 已注释 | — |
| [0x195aa0](0x195aa0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x195ab0](0x195ab0.c) | \`std::condition\_variable::\~condition\_variable\` | 析构 condition\_variable 对象。 | 已注释 | — |
| [0x195ac0](0x195ac0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_year\` | 将调用转交给 get\_year，不传入参数。 | 已注释 | — |
| [0x195ad0](0x195ad0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x195ae0](0x195ae0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU1\` | 将调用转发给外部函数 \_ITM\_RU1。 | 外部符号 | — |
| [0x195af0](0x195af0.c) | \`\_\_cxa\_vec\_new2\` | 将调用转交给 \_\_cxa\_vec\_new2，不传入参数。 | 已注释 | — |
| [0x195b00](0x195b00.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x195b10](0x195b10.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x195b20](0x195b20.c) | \`std::regex\_error::\~regex\_error\` | 析构 regex\_error 对象。 | 已注释 | — |
| [0x195b30](0x195b30.c) | \`std::allocator&lt;wchar\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x195b40](0x195b40.c) | \`std::wistream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195b50](0x195b50.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x195b60](0x195b60.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x195b70](0x195b70.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::syncputc\` | 将调用转交给 syncputc。 | 已注释 | — |
| [0x195b80](0x195b80.c) | \`std::filebuf::\_M\_get\_ext\_pos\` | 将调用转交给 \_M\_get\_ext\_pos。 | 已注释 | — |
| [0x195b90](0x195b90.c) | \`std::\_\_cxx11::wstring::\_S\_move\` | wstring：移动指定数量的元素。 | 已注释 | — |
| [0x195ba0](0x195ba0.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x195bb0](0x195bb0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x195bc0](0x195bc0.c) | \`std::string::\_S\_construct&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195bd0](0x195bd0.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195be0](0x195be0.c) | \`std::wostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195bf0](0x195bf0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_find&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195c00](0x195c00.c) | \`std::wios::widen\` | 将调用转交给 widen。 | 已注释 | — |
| [0x195c10](0x195c10.c) | \`std::\_\_cxx11::wstring::\_M\_get\_allocator\` | wstring：取得分配器。 | 已注释 | — |
| [0x195c20](0x195c20.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x195c30](0x195c30.c) | \`std::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x195c40](0x195c40.c) | \`std::\_\_basic\_file&lt;char&gt;::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x195c50](0x195c50.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195c60](0x195c60.c) | \`std::valarray&lt;unsigned\_long&gt;::valarray\` | 构造 valarray 对象。 | 已注释 | — |
| [0x195c70](0x195c70.c) | \`std::get\_new\_handler\` | 将调用转交给 get\_new\_handler，不传入参数。 | 已注释 | 调用约定未知 |
| [0x195c80](0x195c80.c) | \`std::wfilebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x195c90](0x195c90.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x195ca0](0x195ca0.c) | \`std::ostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x195cb0](0x195cb0.c) | \`std::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x195cc0](0x195cc0.c) | \`std::swap&lt;long&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x195cd0](0x195cd0.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195ce0](0x195ce0.c) | \`std::ios::good\` | 将调用转交给 good。 | 已注释 | — |
| [0x195cf0](0x195cf0.c) | \`std::ctype\_byname&lt;char&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x195d00](0x195d00.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_monthname\` | 将调用转交给 get\_monthname，不传入参数。 | 已注释 | — |
| [0x195d10](0x195d10.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195d20](0x195d20.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x195d30](0x195d30.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x195d40](0x195d40.c) | \`std::\_\_throw\_length\_error\` | 将调用转交给 \_\_throw\_length\_error。 | 已注释 | 调用约定未知 |
| [0x195d50](0x195d50.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x195d60](0x195d60.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x195d70](0x195d70.c) | \`std::ios::fill\` | 将调用转交给 fill。 | 已注释 | — |
| [0x195d80](0x195d80.c) | \`std::ios\_base::ios\_base\` | 构造 ios\_base 对象。 | 已注释 | — |
| [0x195d90](0x195d90.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x195da0](0x195da0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x195db0](0x195db0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x195dc0](0x195dc0.c) | \`std::wstring::clear\` | wstring：清除内容。 | 已注释 | — |
| [0x195dd0](0x195dd0.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x195de0](0x195de0.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195df0](0x195df0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x195e00](0x195e00.c) | \`std::stringbuf::operator=\` | stringbuf：执行赋值操作。 | 已注释 | — |
| [0x195e10](0x195e10.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x195e20](0x195e20.c) | \`std::collate&lt;wchar\_t&gt;::transform\` | 将调用转交给 transform。 | 已注释 | — |
| [0x195e30](0x195e30.c) | \`std::moneypunct&lt;char,true&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x195e40](0x195e40.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x195e50](0x195e50.c) | \`\_\_cxa\_guard\_release\` | 标记局部静态对象初始化完成。 | 已注释 | — |
| [0x195e60](0x195e60.c) | \`std::ios::swap\` | ios：交换对象内容。 | 已注释 | — |
| [0x195e70](0x195e70.c) | \`std::moneypunct&lt;char,true&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x195e80](0x195e80.c) | \`std::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x195e90](0x195e90.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195ea0](0x195ea0.c) | \`std::has\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x195eb0](0x195eb0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195ec0](0x195ec0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x195ed0](0x195ed0.c) | \`std::allocator&lt;wchar\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x195ee0](0x195ee0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::falsename\` | 将调用转交给 falsename，不传入参数。 | 已注释 | — |
| [0x195ef0](0x195ef0.c) | \`std::ios\_base::failure::failure\` | 构造 failure 对象。 | 已注释 | — |
| [0x195f00](0x195f00.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x195f10](0x195f10.c) | \`std::\_\_cxx11::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x195f20](0x195f20.c) | \`std::wistream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x195f30](0x195f30.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195f40](0x195f40.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x195f50](0x195f50.c) | \`&lt;EXTERNAL&gt;::\_\_subtf3\` | 将调用转发给外部函数 \_\_subtf3。 | 外部符号 | — |
| [0x195f60](0x195f60.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x195f70](0x195f70.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x195f80](0x195f80.c) | \`std::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x195f90](0x195f90.c) | \`std::locale::facet::\_S\_get\_c\_name\` | 将调用转交给 \_S\_get\_c\_name，不传入参数。 | 已注释 | — |
| [0x195fa0](0x195fa0.c) | \`std::istream::\_M\_extract&lt;float&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x195fb0](0x195fb0.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x195fc0](0x195fc0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x195fd0](0x195fd0.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x195fe0](0x195fe0.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x195ff0](0x195ff0.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars，不传入参数。 | 已注释 | — |
| [0x196000](0x196000.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x196010](0x196010.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x196020](0x196020.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x196030](0x196030.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x196040](0x196040.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x196050](0x196050.c) | \`&lt;EXTERNAL&gt;::\_\_floatsitf\` | 将调用转发给外部函数 \_\_floatsitf。 | 外部符号 | — |
| [0x196060](0x196060.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x196070](0x196070.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196080](0x196080.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x196090](0x196090.c) | \`std::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1960a0](0x1960a0.c) | \`std::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1960b0](0x1960b0.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x1960c0](0x1960c0.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x1960d0](0x1960d0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x1960e0](0x1960e0.c) | \`std::money\_base::\_S\_construct\_pattern\` | 将调用转交给 \_S\_construct\_pattern。 | 已注释 | — |
| [0x1960f0](0x1960f0.c) | \`std::type\_info::\~type\_info\` | 析构 type\_info 对象。 | 已注释 | — |
| [0x196100](0x196100.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x196110](0x196110.c) | \`std::streambuf::pbase\` | 将调用转交给 pbase。 | 已注释 | — |
| [0x196120](0x196120.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x196130](0x196130.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x196140](0x196140.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::num\_put\` | 构造 num\_put 对象。 | 已注释 | — |
| [0x196150](0x196150.c) | \`std::wstring::c\_str\` | wstring：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x196160](0x196160.c) | \`std::ostream::\_M\_insert&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x196170](0x196170.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x196180](0x196180.c) | \`\_\_cxa\_vec\_cleanup\` | 将调用转交给 \_\_cxa\_vec\_cleanup，不传入参数。 | 已注释 | — |
| [0x196190](0x196190.c) | \`std::string::\_M\_move\` | 将调用转交给 \_M\_move。 | 已注释 | — |
| [0x1961a0](0x1961a0.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1961b0](0x1961b0.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1961c0](0x1961c0.c) | \`std::wstreambuf::in\_avail\` | 将调用转交给 in\_avail。 | 已注释 | — |
| [0x1961d0](0x1961d0.c) | \`std::locale::facet::\_S\_create\_c\_locale\` | 将调用转交给 \_S\_create\_c\_locale。 | 已注释 | — |
| [0x1961e0](0x1961e0.c) | \`std::moneypunct&lt;char,true&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x1961f0](0x1961f0.c) | \`std::\_\_copy\_streambufs&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196200](0x196200.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x196210](0x196210.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x196220](0x196220.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x196230](0x196230.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_DeleteException\` | 将调用转发给外部函数 \_Unwind\_DeleteException。 | 外部符号 | — |
| [0x196240](0x196240.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x196250](0x196250.c) | \`std::future\_category\` | 将调用转交给 future\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x196260](0x196260.c) | \`std::regex\_error::regex\_error\` | 构造 regex\_error 对象。 | 已注释 | — |
| [0x196270](0x196270.c) | \`std::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x196280](0x196280.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x196290](0x196290.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1962a0](0x1962a0.c) | \`std::allocator&lt;char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1962b0](0x1962b0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::syncputc\` | 将调用转交给 syncputc。 | 已注释 | — |
| [0x1962c0](0x1962c0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1962d0](0x1962d0.c) | \`std::swap&lt;\_\_mbstate\_t&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1962e0](0x1962e0.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1962f0](0x1962f0.c) | \`std::string::string&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x196300](0x196300.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196310](0x196310.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x196320](0x196320.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x196330](0x196330.c) | \`std::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | — |
| [0x196340](0x196340.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x196350](0x196350.c) | \`std::wstring::\_Rep::\_M\_set\_sharable\` | 将调用转交给 \_M\_set\_sharable。 | 已注释 | — |
| [0x196360](0x196360.c) | \`std::string::\_Rep::\_S\_empty\_rep\` | 将调用转交给 \_S\_empty\_rep，不传入参数。 | 已注释 | — |
| [0x196370](0x196370.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x196380](0x196380.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x196390](0x196390.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1963a0](0x1963a0.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1963b0](0x1963b0.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1963c0](0x1963c0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1963d0](0x1963d0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 将调用转交给 \_M\_next\_bkt。 | 已注释 | — |
| [0x1963e0](0x1963e0.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1963f0](0x1963f0.c) | \`std::\_\_cxx11::string::get\_allocator\` | string：返回容器使用的分配器。 | 已注释 | — |
| [0x196400](0x196400.c) | \`std::runtime\_error::what\` | 将调用转交给 what。 | 已注释 | — |
| [0x196410](0x196410.c) | \`std::wstring::\_Rep::\_M\_set\_leaked\` | 将调用转交给 \_M\_set\_leaked。 | 已注释 | — |
| [0x196420](0x196420.c) | \`std::iostream::swap\` | iostream：交换对象内容。 | 已注释 | — |
| [0x196430](0x196430.c) | \`\_\_cxa\_current\_exception\_type\` | 将调用转交给 \_\_cxa\_current\_exception\_type，不传入参数。 | 已注释 | — |
| [0x196440](0x196440.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x196450](0x196450.c) | \`std::string::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x196460](0x196460.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x196470](0x196470.c) | \`std::\_\_throw\_bad\_cast\` | 将调用转交给 \_\_throw\_bad\_cast，不传入参数。 | 已注释 | 调用约定未知 |
| [0x196480](0x196480.c) | \`std::wfilebuf::operator=\` | wfilebuf：执行赋值操作。 | 已注释 | — |
| [0x196490](0x196490.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x1964a0](0x1964a0.c) | \`std::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1964b0](0x1964b0.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1964c0](0x1964c0.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1964d0](0x1964d0.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1964e0](0x1964e0.c) | \`std::\_\_cxx11::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1964f0](0x1964f0.c) | \`std::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x196500](0x196500.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x196510](0x196510.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x196520](0x196520.c) | \`std::wfilebuf::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x196530](0x196530.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x196540](0x196540.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x196550](0x196550.c) | \`std::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x196560](0x196560.c) | \`std::use\_facet&lt;std::numpunct&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196570](0x196570.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x196580](0x196580.c) | \`std::swap&lt;std::\_Ios\_Iostate&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x196590](0x196590.c) | \`std::\_\_cxx11::wstring::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x1965a0](0x1965a0.c) | \`std::swap&lt;unsigned\_long&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1965b0](0x1965b0.c) | \`std::\_\_cxx11::wstring::empty\` | wstring：判断是否为空。 | 已注释 | — |
| [0x1965c0](0x1965c0.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1965d0](0x1965d0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_monthname\` | 将调用转交给 get\_monthname，不传入参数。 | 已注释 | — |
| [0x1965e0](0x1965e0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x1965f0](0x1965f0.c) | \`std::\_\_cxx11::string::\_S\_assign\` | 将调用转交给 \_S\_assign。 | 已注释 | — |
| [0x196600](0x196600.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x196610](0x196610.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x196620](0x196620.c) | \`std::wstreambuf::xsputn\` | 将调用转交给 xsputn。 | 已注释 | — |
| [0x196630](0x196630.c) | \`std::wstring::\_Rep::\_M\_set\_length\_and\_sharable\` | 将调用转交给 \_M\_set\_length\_and\_sharable。 | 已注释 | — |
| [0x196640](0x196640.c) | \`std::\_\_cxx11::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x196650](0x196650.c) | \`std::\_\_cxx11::wstring::\_M\_construct\` | wstring：构造内部数据。 | 已注释 | — |
| [0x196660](0x196660.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x196670](0x196670.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x196680](0x196680.c) | \`std::wistream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x196690](0x196690.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1966a0](0x1966a0.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1966b0](0x1966b0.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x1966c0](0x1966c0.c) | \`std::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x1966d0](0x1966d0.c) | \`std::numpunct&lt;char&gt;::truename\` | 将调用转交给 truename，不传入参数。 | 已注释 | — |
| [0x1966e0](0x1966e0.c) | \`std::moneypunct&lt;char,true&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x1966f0](0x1966f0.c) | \`std::ios\_base::precision\` | 将调用转交给 precision。 | 已注释 | — |
| [0x196700](0x196700.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x196710](0x196710.c) | \`std::wstreambuf::pptr\` | 将调用转交给 pptr。 | 已注释 | — |
| [0x196720](0x196720.c) | \`std::wfilebuf::is\_open\` | 将调用转交给 is\_open。 | 已注释 | — |
| [0x196730](0x196730.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x196740](0x196740.c) | \`std::wstring::\_Rep::\_M\_is\_leaked\` | 将调用转交给 \_M\_is\_leaked。 | 已注释 | — |
| [0x196750](0x196750.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_time\` | 将调用转交给 get\_time，不传入参数。 | 已注释 | — |
| [0x196760](0x196760.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x196770](0x196770.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x196780](0x196780.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x196790](0x196790.c) | \`std::locale::id::\_M\_id\` | 将调用转交给 \_M\_id。 | 已注释 | — |
| [0x1967a0](0x1967a0.c) | \`std::\_\_basic\_file&lt;char&gt;::\~\_\_basic\_file\` | 析构 \_\_basic\_file 对象。 | 已注释 | — |
| [0x1967b0](0x1967b0.c) | \`&lt;EXTERNAL&gt;::\_\_towlower\_l\` | 将调用转发给外部函数 \_\_towlower\_l。 | 外部符号 | — |
| [0x1967c0](0x1967c0.c) | \`std::iostream::operator=\` | iostream：执行赋值操作。 | 已注释 | — |
| [0x1967d0](0x1967d0.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\~\_\_function\_type\_info\` | 析构 \_\_function\_type\_info 对象。 | 已注释 | — |
| [0x1967e0](0x1967e0.c) | \`std::wostream::\_M\_insert&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1967f0](0x1967f0.c) | \`std::\_\_iterator\_category&lt;unsigned\_long\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196800](0x196800.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x196810](0x196810.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x196820](0x196820.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x196830](0x196830.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x196840](0x196840.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x196850](0x196850.c) | \`\_\_cxa\_call\_unexpected\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x196860](0x196860.c) | \`std::streambuf::operator=\` | streambuf：执行赋值操作。 | 已注释 | — |
| [0x196870](0x196870.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x196880](0x196880.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x196890](0x196890.c) | \`std::wios::\~wios\` | 析构 wios 对象。 | 已注释 | — |
| [0x1968a0](0x1968a0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x1968b0](0x1968b0.c) | \`std::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x1968c0](0x1968c0.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1968d0](0x1968d0.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1968e0](0x1968e0.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x1968f0](0x1968f0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x196900](0x196900.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x196910](0x196910.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x196920](0x196920.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x196930](0x196930.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_pad\` | 将调用转交给 \_M\_pad。 | 已注释 | — |
| [0x196940](0x196940.c) | \`std::allocator&lt;wchar\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x196950](0x196950.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x196960](0x196960.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x196970](0x196970.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x196980](0x196980.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x196990](0x196990.c) | \`std::ios::exceptions\` | 将调用转交给 exceptions，不传入参数。 | 已注释 | — |
| [0x1969a0](0x1969a0.c) | \`std::wios::fill\` | 将调用转交给 fill。 | 已注释 | — |
| [0x1969b0](0x1969b0.c) | \`std::istream::\_M\_extract&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1969c0](0x1969c0.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x1969d0](0x1969d0.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x1969e0](0x1969e0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_date\` | 将调用转交给 get\_date，不传入参数。 | 已注释 | — |
| [0x1969f0](0x1969f0.c) | \`std::flush&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196a00](0x196a00.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x196a10](0x196a10.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x196a20](0x196a20.c) | \`std::uncaught\_exception\` | 将调用转交给 uncaught\_exception，不传入参数。 | 已注释 | 调用约定未知 |
| [0x196a30](0x196a30.c) | \`std::wios::fail\` | 将调用转交给 fail。 | 已注释 | — |
| [0x196a40](0x196a40.c) | \`std::istream::\_M\_extract&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x196a50](0x196a50.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x196a60](0x196a60.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x196a70](0x196a70.c) | \`std::\_\_cxx11::wstring::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x196a80](0x196a80.c) | \`std::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x196a90](0x196a90.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x196aa0](0x196aa0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x196ab0](0x196ab0.c) | \`std::istream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x196ac0](0x196ac0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x196ad0](0x196ad0.c) | \`std::use\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196ae0](0x196ae0.c) | \`std::thread::\_State::\~\_State\` | 析构 \_State 对象。 | 已注释 | — |
| [0x196af0](0x196af0.c) | \`std::numpunct&lt;wchar\_t&gt;::truename\` | 将调用转交给 truename，不传入参数。 | 已注释 | — |
| [0x196b00](0x196b00.c) | \`\_\_cxa\_bad\_cast\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x196b10](0x196b10.c) | \`std::allocator&lt;char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x196b20](0x196b20.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x196b30](0x196b30.c) | \`std::fstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x196b40](0x196b40.c) | \`std::streambuf::sgetc\` | 将调用转交给 sgetc。 | 已注释 | — |
| [0x196b50](0x196b50.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x196b60](0x196b60.c) | \`std::filebuf::operator=\` | filebuf：执行赋值操作。 | 已注释 | — |
| [0x196b70](0x196b70.c) | \`&lt;EXTERNAL&gt;::delete\` | 将调用转发给外部函数 delete。 | 外部符号 | 调用约定未知 |
| [0x196b80](0x196b80.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x196b90](0x196b90.c) | \`std::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x196ba0](0x196ba0.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x196bb0](0x196bb0.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x196bc0](0x196bc0.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x196bd0](0x196bd0.c) | \`std::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x196be0](0x196be0.c) | \`std::wofstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x196bf0](0x196bf0.c) | \`std::string::\_Rep::\_M\_is\_leaked\` | 将调用转交给 \_M\_is\_leaked。 | 已注释 | — |
| [0x196c00](0x196c00.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x196c10](0x196c10.c) | \`std::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x196c20](0x196c20.c) | \`std::\_\_cxx11::messages&lt;char&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x196c30](0x196c30.c) | \`std::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x196c40](0x196c40.c) | \`std::wstring::push\_back\` | wstring：在末尾添加元素。 | 已注释 | — |
| [0x196c50](0x196c50.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x196c60](0x196c60.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x196c70](0x196c70.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x196c80](0x196c80.c) | \`std::moneypunct&lt;char,false&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x196c90](0x196c90.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x196ca0](0x196ca0.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_initialize\_ctype\` | 将调用转交给 \_M\_initialize\_ctype。 | 已注释 | — |
| [0x196cb0](0x196cb0.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x196cc0](0x196cc0.c) | \`\_\_cxa\_get\_globals\_fast\` | 将调用转交给 \_\_cxa\_get\_globals\_fast，不传入参数。 | 已注释 | — |
| [0x196cd0](0x196cd0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x196ce0](0x196ce0.c) | \`std::strstreambuf::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x196cf0](0x196cf0.c) | \`std::string::\_Rep::\_M\_set\_sharable\` | 将调用转交给 \_M\_set\_sharable。 | 已注释 | — |
| [0x196d00](0x196d00.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetLanguageSpecificData\` | 将调用转发给外部函数 \_Unwind\_GetLanguageSpecificData。 | 外部符号 | — |
| [0x196d10](0x196d10.c) | \`std::locale::facet::\_S\_destroy\_c\_locale\` | 将调用转交给 \_S\_destroy\_c\_locale。 | 已注释 | — |
| [0x196d20](0x196d20.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x196d30](0x196d30.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x196d40](0x196d40.c) | \`std::locale::\_Impl::\_M\_replace\_categories\` | 将调用转交给 \_M\_replace\_categories。 | 已注释 | — |
| [0x196d50](0x196d50.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_date\` | 将调用转交给 get\_date，不传入参数。 | 已注释 | — |
| [0x196d60](0x196d60.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x196d70](0x196d70.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x196d80](0x196d80.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\_or\_Rethrow\` | 将调用转发给外部函数 \_Unwind\_Resume\_or\_Rethrow。 | 外部符号 | — |
| [0x196d90](0x196d90.c) | \`&lt;EXTERNAL&gt;::get\_nprocs\` | 将调用转发给外部函数 get\_nprocs。 | 外部符号 | 调用约定未知 |
| [0x196da0](0x196da0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x196db0](0x196db0.c) | \`std::\_\_cxx11::wstring::max\_size\` | wstring：返回可容纳的最大元素数。 | 已注释 | — |
| [0x196dc0](0x196dc0.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,false&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196dd0](0x196dd0.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x196de0](0x196de0.c) | \`std::wstring::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x196df0](0x196df0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x196e00](0x196e00.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x196e10](0x196e10.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 将调用转交给 \_\_do\_upcast。 | 已注释 | — |
| [0x196e20](0x196e20.c) | \`std::stringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x196e30](0x196e30.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\` | 将调用转交给 xsputn。 | 已注释 | — |
| [0x196e40](0x196e40.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_time\` | 将调用转交给 get\_time，不传入参数。 | 已注释 | — |
| [0x196e50](0x196e50.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x196e60](0x196e60.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x196e70](0x196e70.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::transform\` | 将调用转交给 transform。 | 已注释 | — |
| [0x196e80](0x196e80.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x196e90](0x196e90.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x196ea0](0x196ea0.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x196eb0](0x196eb0.c) | \`std::wstring::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x196ec0](0x196ec0.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x196ed0](0x196ed0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x196ee0](0x196ee0.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x196ef0](0x196ef0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x196f00](0x196f00.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x196f10](0x196f10.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x196f20](0x196f20.c) | \`&lt;EXTERNAL&gt;::\_\_freelocale\` | 将调用转发给外部函数 \_\_freelocale。 | 外部符号 | — |
| [0x196f30](0x196f30.c) | \`std::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x196f40](0x196f40.c) | \`std::filebuf::\_M\_terminate\_output\` | 将调用转交给 \_M\_terminate\_output。 | 已注释 | — |
| [0x196f50](0x196f50.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_int\` | 将调用转交给 \_M\_group\_int。 | 已注释 | — |
| [0x196f60](0x196f60.c) | \`std::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x196f70](0x196f70.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x196f80](0x196f80.c) | \`std::string::\_S\_empty\_rep\` | 将调用转交给 \_S\_empty\_rep，不传入参数。 | 已注释 | — |
| [0x196f90](0x196f90.c) | \`std::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x196fa0](0x196fa0.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x196fb0](0x196fb0.c) | \`std::\_\_basic\_file&lt;char&gt;::sys\_open\` | 将调用转交给 sys\_open，不传入参数。 | 已注释 | — |
| [0x196fc0](0x196fc0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::truename\` | 将调用转交给 truename，不传入参数。 | 已注释 | — |
| [0x196fd0](0x196fd0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x196fe0](0x196fe0.c) | \`std::condition\_variable::notify\_all\` | condition\_variable：通知 all。 | 已注释 | — |
| [0x196ff0](0x196ff0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x197000](0x197000.c) | \`std::\_\_cxx11::stringbuf::str\` | 将调用转交给 str，不传入参数。 | 已注释 | — |
| [0x197010](0x197010.c) | \`std::wistream::operator=\` | wistream：执行赋值操作。 | 已注释 | — |
| [0x197020](0x197020.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x197030](0x197030.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197040](0x197040.c) | \`std::wstreambuf::snextc\` | 将调用转交给 snextc。 | 已注释 | — |
| [0x197050](0x197050.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x197060](0x197060.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x197070](0x197070.c) | \`std::\_\_cxx11::wstringbuf::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x197080](0x197080.c) | \`std::string::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x197090](0x197090.c) | \`std::\_V2::error\_category::operator==\` | error\_category：比较两个值是否相等。 | 已注释 | — |
| [0x1970a0](0x1970a0.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x1970b0](0x1970b0.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1970c0](0x1970c0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1970d0](0x1970d0.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1970e0](0x1970e0.c) | \`std::stringbuf::swap\` | stringbuf：交换对象内容。 | 已注释 | — |
| [0x1970f0](0x1970f0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x197100](0x197100.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x197110](0x197110.c) | \`std::\_\_cxx11::wstring::length\` | wstring：取得内容长度。 | 已注释 | — |
| [0x197120](0x197120.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::release\` | 将调用转交给 release。 | 已注释 | — |
| [0x197130](0x197130.c) | \`\_\_cxa\_allocate\_exception\` | 将调用转交给 \_\_cxa\_allocate\_exception，不传入参数。 | 已注释 | — |
| [0x197140](0x197140.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x197150](0x197150.c) | \`std::\_\_cxx11::wstring::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x197160](0x197160.c) | \`std::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x197170](0x197170.c) | \`std::wstreambuf::eback\` | 将调用转交给 eback。 | 已注释 | — |
| [0x197180](0x197180.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x197190](0x197190.c) | \`std::string::\_M\_ibegin\` | 将调用转交给 \_M\_ibegin。 | 已注释 | — |
| [0x1971a0](0x1971a0.c) | \`std::has\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1971b0](0x1971b0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x1971c0](0x1971c0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x1971d0](0x1971d0.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\_\_timepunct\_cache\` | 构造 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x1971e0](0x1971e0.c) | \`std::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x1971f0](0x1971f0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x197200](0x197200.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x197210](0x197210.c) | \`&lt;EXTERNAL&gt;::\_\_eqtf2\` | 将调用转发给外部函数 \_\_eqtf2。 | 外部符号 | — |
| [0x197220](0x197220.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\~\_\_vmi\_class\_type\_info\` | 析构 \_\_vmi\_class\_type\_info 对象。 | 已注释 | — |
| [0x197230](0x197230.c) | \`std::ios::tie\` | 将调用转交给 tie。 | 已注释 | — |
| [0x197240](0x197240.c) | \`std::\_\_copy\_streambufs\_eof&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x197250](0x197250.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x197260](0x197260.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x197270](0x197270.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x197280](0x197280.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x197290](0x197290.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x1972a0](0x1972a0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x1972b0](0x1972b0.c) | \`std::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1972c0](0x1972c0.c) | \`std::\_\_cxx11::wstring::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x1972d0](0x1972d0.c) | \`std::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x1972e0](0x1972e0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1972f0](0x1972f0.c) | \`std::wstreambuf::\~wstreambuf\` | 析构 wstreambuf 对象。 | 已注释 | — |
| [0x197300](0x197300.c) | \`std::wfstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x197310](0x197310.c) | \`&lt;EXTERNAL&gt;::frexpl\` | 将调用转发给外部函数 frexpl。 | 外部符号 | — |
| [0x197320](0x197320.c) | \`std::ifstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x197330](0x197330.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x197340](0x197340.c) | \`\_\_cxa\_vec\_dtor\` | 将调用转交给 \_\_cxa\_vec\_dtor，不传入参数。 | 已注释 | — |
| [0x197350](0x197350.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_thread\_atexit\_impl\` | 将调用转发给外部函数 \_\_cxa\_thread\_atexit\_impl。 | 外部符号 | — |
| [0x197360](0x197360.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x197370](0x197370.c) | \`std::\_\_verify\_grouping\` | 将调用转交给 \_\_verify\_grouping。 | 已注释 | 调用约定未知 |
| [0x197380](0x197380.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x197390](0x197390.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1973a0](0x1973a0.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,false&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1973b0](0x1973b0.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 将调用转发给外部函数 mbrtowc。 | 外部符号 | 调用约定未知 |
| [0x1973c0](0x1973c0.c) | \`std::ostream::operator=\` | ostream：执行赋值操作。 | 已注释 | — |
| [0x1973d0](0x1973d0.c) | \`std::wios::rdbuf\` | 将调用转交给 rdbuf。 | 已注释 | — |
| [0x1973e0](0x1973e0.c) | \`std::\_\_check\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1973f0](0x1973f0.c) | \`std::char\_traits&lt;wchar\_t&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x197400](0x197400.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x197410](0x197410.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x197420](0x197420.c) | \`std::exception::exception\` | 构造 exception 对象。 | 已注释 | — |
| [0x197430](0x197430.c) | \`std::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x197440](0x197440.c) | \`std::wfilebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x197450](0x197450.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x197460](0x197460.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x197470](0x197470.c) | \`std::filebuf::\_M\_destroy\_internal\_buffer\` | 将调用转交给 \_M\_destroy\_internal\_buffer。 | 已注释 | — |
| [0x197480](0x197480.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_RaiseException\` | 将调用转发给外部函数 \_Unwind\_RaiseException。 | 外部符号 | — |
| [0x197490](0x197490.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1974a0](0x1974a0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1974b0](0x1974b0.c) | \`std::wios::wios\` | 构造 wios 对象。 | 已注释 | — |
| [0x1974c0](0x1974c0.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1974d0](0x1974d0.c) | \`std::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1974e0](0x1974e0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x1974f0](0x1974f0.c) | \`std::\_\_cxx11::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x197500](0x197500.c) | \`std::messages&lt;char&gt;::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x197510](0x197510.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x197520](0x197520.c) | \`atomic\_flag\_test\_and\_set\_explicit\` | 将调用转交给 atomic\_flag\_test\_and\_set\_explicit，不传入参数。 | 已注释 | — |
| [0x197530](0x197530.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_convert\_to\_wmask\` | 将调用转交给 \_M\_convert\_to\_wmask。 | 已注释 | — |
| [0x197540](0x197540.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x197550](0x197550.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x197560](0x197560.c) | \`std::istream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197570](0x197570.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x197580](0x197580.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x197590](0x197590.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1975a0](0x1975a0.c) | \`std::\_\_cxx11::wostringstream::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x1975b0](0x1975b0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x1975c0](0x1975c0.c) | \`std::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1975d0](0x1975d0.c) | \`std::wstring::\_M\_ibegin\` | 将调用转交给 \_M\_ibegin。 | 已注释 | — |
| [0x1975e0](0x1975e0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1975f0](0x1975f0.c) | \`std::wstringbuf::\_M\_stringbuf\_init\` | 将调用转交给 \_M\_stringbuf\_init，不传入参数。 | 已注释 | — |
| [0x197600](0x197600.c) | \`std::\_\_distance&lt;unsigned\_long\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197610](0x197610.c) | \`std::\_\_cxx11::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x197620](0x197620.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x197630](0x197630.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x197640](0x197640.c) | \`std::\_\_basic\_file&lt;char&gt;::\_\_basic\_file\` | 构造 \_\_basic\_file 对象。 | 已注释 | — |
| [0x197650](0x197650.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 将调用转交给 failure。 | 已注释 | — |
| [0x197660](0x197660.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197670](0x197670.c) | \`std::filebuf::\_M\_create\_pback\` | 将调用转交给 \_M\_create\_pback。 | 已注释 | — |
| [0x197680](0x197680.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x197690](0x197690.c) | \`std::\_\_cxx11::stringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x1976a0](0x1976a0.c) | \`std::\_\_cxx11::wstring::get\_allocator\` | wstring：返回容器使用的分配器。 | 已注释 | — |
| [0x1976b0](0x1976b0.c) | \`&lt;EXTERNAL&gt;::\_\_wcsxfrm\_l\` | 将调用转发给外部函数 \_\_wcsxfrm\_l。 | 外部符号 | — |
| [0x1976c0](0x1976c0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\_abbreviated\` | 将调用转交给 \_M\_months\_abbreviated。 | 已注释 | — |
| [0x1976d0](0x1976d0.c) | \`std::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x1976e0](0x1976e0.c) | \`std::ctype&lt;char&gt;::\_M\_widen\_init\` | 将调用转交给 \_M\_widen\_init。 | 已注释 | — |
| [0x1976f0](0x1976f0.c) | \`std::numpunct&lt;wchar\_t&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x197700](0x197700.c) | \`std::ios::\_M\_setstate\` | 将调用转交给 \_M\_setstate，不传入参数。 | 已注释 | — |
| [0x197710](0x197710.c) | \`std::\_\_basic\_file&lt;char&gt;::xsgetn\` | 将调用转交给 xsgetn。 | 已注释 | — |
| [0x197720](0x197720.c) | \`std::\_\_distance&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197730](0x197730.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x197740](0x197740.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x197750](0x197750.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x197760](0x197760.c) | \`std::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x197770](0x197770.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x197780](0x197780.c) | \`std::wstreambuf::pubsync\` | 将调用转交给 pubsync。 | 已注释 | — |
| [0x197790](0x197790.c) | \`&lt;EXTERNAL&gt;::\_\_getf2\` | 将调用转发给外部函数 \_\_getf2。 | 外部符号 | — |
| [0x1977a0](0x1977a0.c) | \`&lt;EXTERNAL&gt;::wmemcpy\` | 将调用转发给外部函数 wmemcpy。 | 外部符号 | 调用约定未知 |
| [0x1977b0](0x1977b0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x1977c0](0x1977c0.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x1977d0](0x1977d0.c) | \`std::error\_category::error\_category\` | 构造 error\_category 对象。 | 已注释 | — |
| [0x1977e0](0x1977e0.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x1977f0](0x1977f0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x197800](0x197800.c) | \`std::locale::\_Impl::\_M\_install\_facet\` | 将调用转交给 \_M\_install\_facet。 | 已注释 | — |
| [0x197810](0x197810.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x197820](0x197820.c) | \`std::streambuf::pubsync\` | 将调用转交给 pubsync。 | 已注释 | — |
| [0x197830](0x197830.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_time\` | 将调用转交给 get\_time，不传入参数。 | 已注释 | — |
| [0x197840](0x197840.c) | \`std::weak\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x197850](0x197850.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x197860](0x197860.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x197870](0x197870.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197880](0x197880.c) | \`std::\_\_cxx11::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x197890](0x197890.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1978a0](0x1978a0.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x1978b0](0x1978b0.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1978c0](0x1978c0.c) | \`std::locale::facet::\~facet\` | 析构 facet 对象。 | 已注释 | — |
| [0x1978d0](0x1978d0.c) | \`std::\_\_cxx11::stringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x1978e0](0x1978e0.c) | \`std::string::string&lt;char\_const\*&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x1978f0](0x1978f0.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x197900](0x197900.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x197910](0x197910.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_find&lt;wchar\_t&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197920](0x197920.c) | \`std::ios::set\_rdbuf\` | ios：设置 rdbuf。 | 已注释 | — |
| [0x197930](0x197930.c) | \`std::\_\_iterator\_category&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x197940](0x197940.c) | \`&lt;EXTERNAL&gt;::getwc\` | 将调用转发给外部函数 getwc。 | 外部符号 | 调用约定未知 |
| [0x197950](0x197950.c) | \`std::numpunct&lt;wchar\_t&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x197960](0x197960.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x197970](0x197970.c) | \`std::swap&lt;char&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x197980](0x197980.c) | \`std::\_\_num\_base::\_S\_format\_float\` | 将调用转交给 \_S\_format\_float。 | 已注释 | — |
| [0x197990](0x197990.c) | \`std::numpunct&lt;wchar\_t&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x1979a0](0x1979a0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x1979b0](0x1979b0.c) | \`std::streambuf::pubseekpos\` | 将调用转交给 pubseekpos，不传入参数。 | 已注释 | — |
| [0x1979c0](0x1979c0.c) | \`std::streambuf::pubseekoff\` | 将调用转交给 pubseekoff，不传入参数。 | 已注释 | — |
| [0x1979d0](0x1979d0.c) | \`std::\_\_cxx11::stringbuf::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x1979e0](0x1979e0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\` | 将调用转交给 \_M\_months。 | 已注释 | — |
| [0x1979f0](0x1979f0.c) | \`std::complex&lt;double&gt;::operator=\` | complex：执行赋值操作。 | 已注释 | — |
| [0x197a00](0x197a00.c) | \`std::collate&lt;char&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x197a10](0x197a10.c) | \`std::\_\_cxx11::wstring::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x197a20](0x197a20.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x197a30](0x197a30.c) | \`std::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x197a40](0x197a40.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197a50](0x197a50.c) | \`std::streambuf::xsgetn\` | 将调用转交给 xsgetn。 | 已注释 | — |
| [0x197a60](0x197a60.c) | \`std::string::\_Rep::\_M\_is\_shared\` | 将调用转交给 \_M\_is\_shared。 | 已注释 | — |
| [0x197a70](0x197a70.c) | \`std::\_\_throw\_ios\_failure\` | 将调用转交给 \_\_throw\_ios\_failure。 | 已注释 | 调用约定未知 |
| [0x197a80](0x197a80.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x197a90](0x197a90.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x197aa0](0x197aa0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x197ab0](0x197ab0.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x197ac0](0x197ac0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x197ad0](0x197ad0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x197ae0](0x197ae0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197af0](0x197af0.c) | \`std::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x197b00](0x197b00.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x197b10](0x197b10.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x197b20](0x197b20.c) | \`std::\_\_convert\_to\_v&lt;float&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x197b30](0x197b30.c) | \`std::wstring::\_M\_rep\` | 将调用转交给 \_M\_rep。 | 已注释 | — |
| [0x197b40](0x197b40.c) | \`std::wistream::\_M\_extract&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197b50](0x197b50.c) | \`std::bad\_array\_new\_length::\~bad\_array\_new\_length\` | 析构 bad\_array\_new\_length 对象。 | 已注释 | — |
| [0x197b60](0x197b60.c) | \`std::\_\_cxx11::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x197b70](0x197b70.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197b80](0x197b80.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x197b90](0x197b90.c) | \`std::streambuf::swap\` | streambuf：交换对象内容。 | 已注释 | — |
| [0x197ba0](0x197ba0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x197bb0](0x197bb0.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x197bc0](0x197bc0.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x197bd0](0x197bd0.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x197be0](0x197be0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_initialize\_timepunct\` | 将调用转交给 \_M\_initialize\_timepunct。 | 已注释 | — |
| [0x197bf0](0x197bf0.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x197c00](0x197c00.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x197c10](0x197c10.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x197c20](0x197c20.c) | \`std::wfilebuf::\_M\_destroy\_pback\` | 将调用转交给 \_M\_destroy\_pback。 | 已注释 | — |
| [0x197c30](0x197c30.c) | \`std::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x197c40](0x197c40.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x197c50](0x197c50.c) | \`std::wios::good\` | 将调用转交给 good。 | 已注释 | — |
| [0x197c60](0x197c60.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x197c70](0x197c70.c) | \`std::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x197c80](0x197c80.c) | \`std::wostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x197c90](0x197c90.c) | \`std::wiostream::swap\` | wiostream：交换对象内容。 | 已注释 | — |
| [0x197ca0](0x197ca0.c) | \`std::ios::widen\` | 将调用转交给 widen。 | 已注释 | — |
| [0x197cb0](0x197cb0.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x197cc0](0x197cc0.c) | \`std::swap&lt;wchar\_t\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x197cd0](0x197cd0.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\` | 将调用转交给 \_M\_detach。 | 已注释 | — |
| [0x197ce0](0x197ce0.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x197cf0](0x197cf0.c) | \`std::wios::set\_rdbuf\` | wios：设置 rdbuf。 | 已注释 | — |
| [0x197d00](0x197d00.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x197d10](0x197d10.c) | \`&lt;EXTERNAL&gt;::writev\` | 将调用转发给外部函数 writev。 | 外部符号 | 调用约定未知 |
| [0x197d20](0x197d20.c) | \`std::filebuf::is\_open\` | 将调用转交给 is\_open。 | 已注释 | — |
| [0x197d30](0x197d30.c) | \`std::wstreambuf::swap\` | wstreambuf：交换对象内容。 | 已注释 | — |
| [0x197d40](0x197d40.c) | \`&lt;EXTERNAL&gt;::\_\_multf3\` | 将调用转发给外部函数 \_\_multf3。 | 外部符号 | — |
| [0x197d50](0x197d50.c) | \`std::moneypunct&lt;char,false&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x197d60](0x197d60.c) | \`std::collate&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x197d70](0x197d70.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x197d80](0x197d80.c) | \`std::string::\_Rep::\_M\_set\_leaked\` | 将调用转交给 \_M\_set\_leaked。 | 已注释 | — |
| [0x197d90](0x197d90.c) | \`std::swap&lt;std::ios\_base::\_Callback\_list\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x197da0](0x197da0.c) | \`std::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x197db0](0x197db0.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x197dc0](0x197dc0.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197dd0](0x197dd0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_date\_formats\` | 将调用转交给 \_M\_date\_formats。 | 已注释 | — |
| [0x197de0](0x197de0.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x197df0](0x197df0.c) | \`std::wistream::putback\` | 将调用转交给 putback。 | 已注释 | — |
| [0x197e00](0x197e00.c) | \`std::swap&lt;std::thread::\_Impl\_base\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x197e10](0x197e10.c) | \`std::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x197e20](0x197e20.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x197e30](0x197e30.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_date\_time\_formats\` | 将调用转交给 \_M\_date\_time\_formats。 | 已注释 | — |
| [0x197e40](0x197e40.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU8\` | 将调用转发给外部函数 \_ITM\_RU8。 | 外部符号 | — |
| [0x197e50](0x197e50.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x197e60](0x197e60.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x197e70](0x197e70.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x197e80](0x197e80.c) | \`std::moneypunct&lt;char,false&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x197e90](0x197e90.c) | \`\_\_cxa\_throw\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x197ea0](0x197ea0.c) | \`std::ios\_base::\_M\_move\` | 将调用转交给 \_M\_move。 | 已注释 | — |
| [0x197eb0](0x197eb0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x197ec0](0x197ec0.c) | \`std::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x197ed0](0x197ed0.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 将调用转发给外部函数 \_\_trunctfdf2。 | 外部符号 | — |
| [0x197ee0](0x197ee0.c) | \`std::\_\_cxx11::wstring::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x197ef0](0x197ef0.c) | \`std::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x197f00](0x197f00.c) | \`std::wstringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x197f10](0x197f10.c) | \`std::wostream::\_M\_write\` | 将调用转交给 \_M\_write。 | 已注释 | — |
| [0x197f20](0x197f20.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x197f30](0x197f30.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x197f40](0x197f40.c) | \`std::wostream::swap\` | wostream：交换对象内容。 | 已注释 | — |
| [0x197f50](0x197f50.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x197f60](0x197f60.c) | \`std::\_\_cxx11::wstringbuf::str\` | 将调用转交给 str，不传入参数。 | 已注释 | — |
| [0x197f70](0x197f70.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x197f80](0x197f80.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x197f90](0x197f90.c) | \`std::ios\_base::\_M\_call\_callbacks\` | 将调用转交给 \_M\_call\_callbacks，不传入参数。 | 已注释 | — |
| [0x197fa0](0x197fa0.c) | \`std::istream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x197fb0](0x197fb0.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x197fc0](0x197fc0.c) | \`std::\_\_cxx11::wstring::\_M\_get\_allocator\` | wstring：取得分配器。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x197fd0](0x197fd0.c) | \`\_\_cxa\_guard\_abort\` | 将调用转交给 \_\_cxa\_guard\_abort，不传入参数。 | 已注释 | — |
| [0x197fe0](0x197fe0.c) | \`std::bad\_cast::\~bad\_cast\` | 析构 bad\_cast 对象。 | 已注释 | — |
| [0x197ff0](0x197ff0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x198000](0x198000.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x198010](0x198010.c) | \`std::stringbuf::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x198020](0x198020.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x198030](0x198030.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x198040](0x198040.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x198050](0x198050.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x198060](0x198060.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::syncgetc\` | 将调用转交给 syncgetc。 | 已注释 | — |
| [0x198070](0x198070.c) | \`std::complex&lt;long\_double&gt;::imag\` | 将调用转交给 imag。 | 已注释 | — |
| [0x198080](0x198080.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x198090](0x198090.c) | \`std::\_\_cxx11::wstringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x1980a0](0x1980a0.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x1980b0](0x1980b0.c) | \`std::\_\_timepunct&lt;char&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x1980c0](0x1980c0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1980d0](0x1980d0.c) | \`&lt;EXTERNAL&gt;::putc\` | 将调用转发给外部函数 putc。 | 外部符号 | 调用约定未知 |
| [0x1980e0](0x1980e0.c) | \`std::filebuf::\_M\_destroy\_pback\` | 将调用转交给 \_M\_destroy\_pback。 | 已注释 | — |
| [0x1980f0](0x1980f0.c) | \`std::messages&lt;wchar\_t&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x198100](0x198100.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x198110](0x198110.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x198120](0x198120.c) | \`std::wistream::\_M\_extract&lt;float&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198130](0x198130.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198140](0x198140.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x198150](0x198150.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x198160](0x198160.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x198170](0x198170.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x198180](0x198180.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x198190](0x198190.c) | \`std::moneypunct&lt;char,false&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x1981a0](0x1981a0.c) | \`std::\_\_throw\_bad\_alloc\` | 将调用转交给 \_\_throw\_bad\_alloc，不传入参数。 | 已注释 | 调用约定未知 |
| [0x1981b0](0x1981b0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x1981c0](0x1981c0.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 将调用转发给外部函数 wmemchr。 | 外部符号 | 调用约定未知 |
| [0x1981d0](0x1981d0.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1981e0](0x1981e0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1981f0](0x1981f0.c) | \`std::swap&lt;std::\_Ios\_Openmode&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x198200](0x198200.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x198210](0x198210.c) | \`std::wstring::\_Rep::\_S\_empty\_rep\` | 将调用转交给 \_S\_empty\_rep，不传入参数。 | 已注释 | — |
| [0x198220](0x198220.c) | \`std::ios::setstate\` | 将调用转交给 setstate，不传入参数。 | 已注释 | — |
| [0x198230](0x198230.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x198240](0x198240.c) | \`std::wstreambuf::getloc\` | 将调用转交给 getloc，不传入参数。 | 已注释 | — |
| [0x198250](0x198250.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x198260](0x198260.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x198270](0x198270.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x198280](0x198280.c) | \`std::\_\_cxx11::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x198290](0x198290.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x1982a0](0x1982a0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x1982b0](0x1982b0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x1982c0](0x1982c0.c) | \`std::collate&lt;char&gt;::transform\` | 将调用转交给 transform。 | 已注释 | — |
| [0x1982d0](0x1982d0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1982e0](0x1982e0.c) | \`std::string::get\_allocator\` | string：返回容器使用的分配器。 | 已注释 | — |
| [0x1982f0](0x1982f0.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x198300](0x198300.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x198310](0x198310.c) | \`std::bad\_array\_length::\~bad\_array\_length\` | 析构 bad\_array\_length 对象。 | 已注释 | — |
| [0x198320](0x198320.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x198330](0x198330.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x198340](0x198340.c) | \`std::\_\_convert\_to\_v&lt;double&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x198350](0x198350.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x198360](0x198360.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x198370](0x198370.c) | \`std::\_\_throw\_runtime\_error\` | 将调用转交给 \_\_throw\_runtime\_error。 | 已注释 | 调用约定未知 |
| [0x198380](0x198380.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x198390](0x198390.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1983a0](0x1983a0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1983b0](0x1983b0.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1983c0](0x1983c0.c) | \`std::wfilebuf::\_M\_create\_pback\` | 将调用转交给 \_M\_create\_pback。 | 已注释 | — |
| [0x1983d0](0x1983d0.c) | \`std::\_\_basic\_file&lt;char&gt;::seekoff\` | 将调用转交给 seekoff，不传入参数。 | 已注释 | — |
| [0x1983e0](0x1983e0.c) | \`std::wstring::\_Rep::\_M\_refdata\` | 将调用转交给 \_M\_refdata。 | 已注释 | — |
| [0x1983f0](0x1983f0.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x198400](0x198400.c) | \`\_\_cxa\_demangle\` | 将调用转交给 \_\_cxa\_demangle，不传入参数。 | 已注释 | — |
| [0x198410](0x198410.c) | \`std::string::\_Rep::\_M\_clone\` | 将调用转交给 \_M\_clone。 | 已注释 | — |
| [0x198420](0x198420.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x198430](0x198430.c) | \`std::\_\_copy\_streambufs&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x198440](0x198440.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_pad\` | 将调用转交给 \_M\_pad。 | 已注释 | — |
| [0x198450](0x198450.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x198460](0x198460.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x198470](0x198470.c) | \`std::\_\_cxx11::wstring::data\` | wstring：获取底层数据的指针。 | 已注释 | — |
| [0x198480](0x198480.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x198490](0x198490.c) | \`std::\_\_cxx11::wstring::\~wstring\` | 析构 wstring 对象。 | 已注释 | — |
| [0x1984a0](0x1984a0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x1984b0](0x1984b0.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1984c0](0x1984c0.c) | \`std::complex&lt;double&gt;::real\` | 将调用转交给 real。 | 已注释 | — |
| [0x1984d0](0x1984d0.c) | \`std::ios\_base::imbue\` | 将调用转交给 imbue。 | 已注释 | — |
| [0x1984e0](0x1984e0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x1984f0](0x1984f0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_year\` | 将调用转交给 get\_year，不传入参数。 | 已注释 | — |
| [0x198500](0x198500.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x198510](0x198510.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*const\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x198520](0x198520.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 将调用转发给外部函数 wcrtomb。 | 外部符号 | 调用约定未知 |
| [0x198530](0x198530.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x198540](0x198540.c) | \`std::ios\_base::Init::\~Init\` | 析构 Init 对象。 | 已注释 | — |
| [0x198550](0x198550.c) | \`std::wios::clear\` | wios：清除内容。 | 已注释 | — |
| [0x198560](0x198560.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198570](0x198570.c) | \`std::\_\_cxx11::ostringstream::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x198580](0x198580.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x198590](0x198590.c) | \`std::locale::\_Impl::\_M\_replace\_facet\` | 将调用转交给 \_M\_replace\_facet。 | 已注释 | — |
| [0x1985a0](0x1985a0.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1985b0](0x1985b0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x1985c0](0x1985c0.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x1985d0](0x1985d0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1985e0](0x1985e0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1985f0](0x1985f0.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x198600](0x198600.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x198610](0x198610.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x198620](0x198620.c) | \`std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 析构 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x198630](0x198630.c) | \`std::\_\_cxx11::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x198640](0x198640.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x198650](0x198650.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x198660](0x198660.c) | \`&lt;EXTERNAL&gt;::mbsnrtowcs\` | 将调用转发给外部函数 mbsnrtowcs。 | 外部符号 | 调用约定未知 |
| [0x198670](0x198670.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x198680](0x198680.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x198690](0x198690.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\_\_timepunct\_cache\` | 构造 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x1986a0](0x1986a0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1986b0](0x1986b0.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1986c0](0x1986c0.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x1986d0](0x1986d0.c) | \`std::swap&lt;wchar\_t&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1986e0](0x1986e0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_float\` | 将调用转交给 \_M\_group\_float。 | 已注释 | — |
| [0x1986f0](0x1986f0.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x198700](0x198700.c) | \`std::ostream::flush\` | 将调用转交给 flush。 | 已注释 | — |
| [0x198710](0x198710.c) | \`std::\_\_cxx11::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x198720](0x198720.c) | \`std::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x198730](0x198730.c) | \`std::\_\_future\_base::\_Async\_state\_common::\~\_Async\_state\_common\` | 析构 \_Async\_state\_common 对象。 | 已注释 | — |
| [0x198740](0x198740.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x198750](0x198750.c) | \`std::ios\_base::setf\` | 将调用转交给 setf，不传入参数。 | 已注释 | — |
| [0x198760](0x198760.c) | \`std::ios::\~ios\` | 析构 ios 对象。 | 已注释 | — |
| [0x198770](0x198770.c) | \`std::wistream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198780](0x198780.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x198790](0x198790.c) | \`std::wstreambuf::pbump\` | 将调用转交给 pbump。 | 已注释 | — |
| [0x1987a0](0x1987a0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x1987b0](0x1987b0.c) | \`std::string::\_Rep::\_M\_dispose\` | \_Rep：释放受管理的资源。 | 已注释 | — |
| [0x1987c0](0x1987c0.c) | \`std::wstring::\_S\_construct\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x1987d0](0x1987d0.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1987e0](0x1987e0.c) | \`std::ios::ios\` | 构造 ios 对象。 | 已注释 | — |
| [0x1987f0](0x1987f0.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 将调用转发给外部函数 wcslen。 | 外部符号 | 调用约定未知 |
| [0x198800](0x198800.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::neg\_format\` | 将调用转交给 neg\_format。 | 已注释 | — |
| [0x198810](0x198810.c) | \`std::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars，不传入参数。 | 已注释 | — |
| [0x198820](0x198820.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x198830](0x198830.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x198840](0x198840.c) | \`std::wstring::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198850](0x198850.c) | \`std::wofstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x198860](0x198860.c) | \`std::wstreambuf::sungetc\` | 将调用转交给 sungetc。 | 已注释 | — |
| [0x198870](0x198870.c) | \`std::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x198880](0x198880.c) | \`std::has\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x198890](0x198890.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x1988a0](0x1988a0.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1988b0](0x1988b0.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x1988c0](0x1988c0.c) | \`std::wstringbuf::operator=\` | wstringbuf：执行赋值操作。 | 已注释 | — |
| [0x1988d0](0x1988d0.c) | \`std::\_\_cxx11::wstring::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x1988e0](0x1988e0.c) | \`std::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1988f0](0x1988f0.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x198900](0x198900.c) | \`std::wostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198910](0x198910.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x198920](0x198920.c) | \`std::wstring::\~wstring\` | 析构 wstring 对象。 | 已注释 | — |
| [0x198930](0x198930.c) | \`std::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x198940](0x198940.c) | \`std::wstring::size\` | wstring：返回元素数量。 | 已注释 | — |
| [0x198950](0x198950.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\_const\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x198960](0x198960.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x198970](0x198970.c) | \`std::locale::operator=\` | locale：执行赋值操作。 | 已注释 | — |
| [0x198980](0x198980.c) | \`&lt;EXTERNAL&gt;::\_\_addtf3\` | 将调用转发给外部函数 \_\_addtf3。 | 外部符号 | — |
| [0x198990](0x198990.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1989a0](0x1989a0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x1989b0](0x1989b0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_days\_abbreviated\` | 将调用转交给 \_M\_days\_abbreviated。 | 已注释 | — |
| [0x1989c0](0x1989c0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1989d0](0x1989d0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 将调用转交给 do\_get，不传入参数。 | 已注释 | — |
| [0x1989e0](0x1989e0.c) | \`std::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x1989f0](0x1989f0.c) | \`std::streambuf::pbump\` | 将调用转交给 pbump。 | 已注释 | — |
| [0x198a00](0x198a00.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x198a10](0x198a10.c) | \`std::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x198a20](0x198a20.c) | \`std::\_\_cxx11::collate&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x198a30](0x198a30.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x198a40](0x198a40.c) | \`std::stringbuf::\_M\_update\_egptr\` | 将调用转交给 \_M\_update\_egptr。 | 已注释 | — |
| [0x198a50](0x198a50.c) | \`std::streambuf::xsputn\` | 将调用转交给 xsputn。 | 已注释 | — |
| [0x198a60](0x198a60.c) | \`std::moneypunct&lt;char,false&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x198a70](0x198a70.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | — |
| [0x198a80](0x198a80.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x198a90](0x198a90.c) | \`std::exception::\~exception\` | 析构 exception 对象。 | 已注释 | — |
| [0x198aa0](0x198aa0.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198ab0](0x198ab0.c) | \`std::has\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x198ac0](0x198ac0.c) | \`std::nested\_exception::\~nested\_exception\` | 析构 nested\_exception 对象。 | 已注释 | — |
| [0x198ad0](0x198ad0.c) | \`\_\_gnu\_cxx::free\_list::\_M\_clear\` | 将调用转交给 \_M\_clear。 | 已注释 | — |
| [0x198ae0](0x198ae0.c) | \`std::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x198af0](0x198af0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x198b00](0x198b00.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x198b10](0x198b10.c) | \`std::generic\_category\` | 将调用转交给 generic\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x198b20](0x198b20.c) | \`std::moneypunct&lt;char,true&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x198b30](0x198b30.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x198b40](0x198b40.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x198b50](0x198b50.c) | \`std::wstreambuf::epptr\` | 将调用转交给 epptr。 | 已注释 | — |
| [0x198b60](0x198b60.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::get\` | 返回 auto\_ptr 持有的指针。 | 已注释 | — |
| [0x198b70](0x198b70.c) | \`std::filebuf::swap\` | filebuf：交换对象内容。 | 已注释 | — |
| [0x198b80](0x198b80.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\_abbreviated\` | 将调用转交给 \_M\_months\_abbreviated。 | 已注释 | — |
| [0x198b90](0x198b90.c) | \`std::wios::exceptions\` | 将调用转交给 exceptions，不传入参数。 | 已注释 | — |
| [0x198ba0](0x198ba0.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::operator-&gt;\` | auto\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x198bb0](0x198bb0.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x198bc0](0x198bc0.c) | \`std::wstreambuf::gbump\` | 将调用转交给 gbump。 | 已注释 | — |
| [0x198bd0](0x198bd0.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x198be0](0x198be0.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x198bf0](0x198bf0.c) | \`std::\_\_cxx11::string::\_M\_construct\` | string：构造内部数据。 | 已注释 | — |
| [0x198c00](0x198c00.c) | \`std::valarray&lt;unsigned\_long&gt;::operator\[\]\` | valarray：按下标访问元素。 | 已注释 | — |
| [0x198c10](0x198c10.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198c20](0x198c20.c) | \`std::\_\_ostream\_insert&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x198c30](0x198c30.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x198c40](0x198c40.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x198c50](0x198c50.c) | \`std::wios::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x198c60](0x198c60.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x198c70](0x198c70.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198c80](0x198c80.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x198c90](0x198c90.c) | \`std::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x198ca0](0x198ca0.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x198cb0](0x198cb0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x198cc0](0x198cc0.c) | \`std::\_\_iterator\_category&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x198cd0](0x198cd0.c) | \`std::istream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x198ce0](0x198ce0.c) | \`\_\_cxa\_end\_catch\` | 将调用转交给 \_\_cxa\_end\_catch，不传入参数。 | 已注释 | — |
| [0x198cf0](0x198cf0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x198d00](0x198d00.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x198d10](0x198d10.c) | \`std::wstring::\_M\_copy\` | 将调用转交给 \_M\_copy。 | 已注释 | — |
| [0x198d20](0x198d20.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x198d30](0x198d30.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x198d40](0x198d40.c) | \`std::ostream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x198d50](0x198d50.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x198d60](0x198d60.c) | \`std::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x198d70](0x198d70.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x198d80](0x198d80.c) | \`\_\_cxa\_guard\_acquire\` | 检查局部静态对象是否需要初始化。 | 已注释 | — |
| [0x198d90](0x198d90.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x198da0](0x198da0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x198db0](0x198db0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_weekday\` | 将调用转交给 get\_weekday，不传入参数。 | 已注释 | — |
| [0x198dc0](0x198dc0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x198dd0](0x198dd0.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x198de0](0x198de0.c) | \`std::filebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x198df0](0x198df0.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x198e00](0x198e00.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198e10](0x198e10.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x198e20](0x198e20.c) | \`std::string::string&lt;char\*&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x198e30](0x198e30.c) | \`std::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x198e40](0x198e40.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x198e50](0x198e50.c) | \`std::ios\_base::precision\` | 将调用转交给 precision。 | 已注释 | — |
| [0x198e60](0x198e60.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x198e70](0x198e70.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x198e80](0x198e80.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x198e90](0x198e90.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x198ea0](0x198ea0.c) | \`std::complex&lt;long\_double&gt;::operator=\` | complex：执行赋值操作。 | 已注释 | — |
| [0x198eb0](0x198eb0.c) | \`std::ios::rdbuf\` | 将调用转交给 rdbuf。 | 已注释 | — |
| [0x198ec0](0x198ec0.c) | \`std::type\_info::\~type\_info\` | 析构 type\_info 对象。 | 已注释 | — |
| [0x198ed0](0x198ed0.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x198ee0](0x198ee0.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x198ef0](0x198ef0.c) | \`std::numeric\_limits&lt;float&gt;::infinity\` | 将调用转交给 infinity，不传入参数。 | 已注释 | — |
| [0x198f00](0x198f00.c) | \`std::swap&lt;std::locale&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x198f10](0x198f10.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x198f20](0x198f20.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x198f30](0x198f30.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x198f40](0x198f40.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x198f50](0x198f50.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x198f60](0x198f60.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x198f70](0x198f70.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x198f80](0x198f80.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x198f90](0x198f90.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x198fa0](0x198fa0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x198fb0](0x198fb0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x198fc0](0x198fc0.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x198fd0](0x198fd0.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x198fe0](0x198fe0.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x198ff0](0x198ff0.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\_single\` | 将调用转交给 \_M\_detach\_single。 | 已注释 | — |
| [0x199000](0x199000.c) | \`std::moneypunct&lt;char,false&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x199010](0x199010.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x199020](0x199020.c) | \`std::\_\_ostream\_insert&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199030](0x199030.c) | \`std::flush&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199040](0x199040.c) | \`std::ios\_base::width\` | 将调用转交给 width。 | 已注释 | — |
| [0x199050](0x199050.c) | \`std::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x199060](0x199060.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x199070](0x199070.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x199080](0x199080.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 将调用转发给外部函数 \_\_floatunditf。 | 外部符号 | — |
| [0x199090](0x199090.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRnWt\` | 将调用转发给外部函数 \_ITM\_memcpyRnWt。 | 外部符号 | — |
| [0x1990a0](0x1990a0.c) | \`std::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1990b0](0x1990b0.c) | \`std::wstring::\_Rep::\_M\_is\_shared\` | 将调用转交给 \_M\_is\_shared。 | 已注释 | — |
| [0x1990c0](0x1990c0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetIPInfo\` | 将调用转发给外部函数 \_Unwind\_GetIPInfo。 | 外部符号 | — |
| [0x1990d0](0x1990d0.c) | \`std::\_\_cxx11::wstring::capacity\` | wstring：返回当前容量。 | 已注释 | — |
| [0x1990e0](0x1990e0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1990f0](0x1990f0.c) | \`std::streambuf::pubimbue\` | 将调用转交给 pubimbue。 | 已注释 | — |
| [0x199100](0x199100.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x199110](0x199110.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x199120](0x199120.c) | \`std::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x199130](0x199130.c) | \`std::wstring::\_M\_limit\` | 将调用转交给 \_M\_limit。 | 已注释 | — |
| [0x199140](0x199140.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199150](0x199150.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x199160](0x199160.c) | \`std::locale::\_S\_normalize\_category\` | 将调用转交给 \_S\_normalize\_category。 | 已注释 | — |
| [0x199170](0x199170.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x199180](0x199180.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars，不传入参数。 | 已注释 | — |
| [0x199190](0x199190.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x1991a0](0x1991a0.c) | \`std::stringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x1991b0](0x1991b0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1991c0](0x1991c0.c) | \`std::wfilebuf::\_M\_terminate\_output\` | 将调用转交给 \_M\_terminate\_output。 | 已注释 | — |
| [0x1991d0](0x1991d0.c) | \`std::istream::putback\` | 将调用转交给 putback。 | 已注释 | — |
| [0x1991e0](0x1991e0.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1991f0](0x1991f0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x199200](0x199200.c) | \`std::\_\_cxx11::wstring::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x199210](0x199210.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x199220](0x199220.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x199230](0x199230.c) | \`std::\_\_cxx11::stringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x199240](0x199240.c) | \`std::bad\_typeid::\~bad\_typeid\` | 析构 bad\_typeid 对象。 | 已注释 | — |
| [0x199250](0x199250.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x199260](0x199260.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x199270](0x199270.c) | \`std::wstreambuf::\_\_safe\_gbump\` | 将调用转交给 \_\_safe\_gbump。 | 已注释 | — |
| [0x199280](0x199280.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x199290](0x199290.c) | \`\_\_cxa\_get\_globals\` | 将调用转交给 \_\_cxa\_get\_globals，不传入参数。 | 已注释 | — |
| [0x1992a0](0x1992a0.c) | \`std::strstreambuf::\_M\_free\` | 将调用转交给 \_M\_free。 | 已注释 | — |
| [0x1992b0](0x1992b0.c) | \`std::locale::\~locale\` | 析构 locale 对象。 | 已注释 | — |
| [0x1992c0](0x1992c0.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1992d0](0x1992d0.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x1992e0](0x1992e0.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x1992f0](0x1992f0.c) | \`std::wstreambuf::pubseekpos\` | 将调用转交给 pubseekpos，不传入参数。 | 已注释 | — |
| [0x199300](0x199300.c) | \`&lt;EXTERNAL&gt;::wmemcmp\` | 将调用转发给外部函数 wmemcmp。 | 外部符号 | 调用约定未知 |
| [0x199310](0x199310.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_initialize\_timepunct\` | 将调用转交给 \_M\_initialize\_timepunct。 | 已注释 | — |
| [0x199320](0x199320.c) | \`std::locale::facet::facet\` | 构造 facet 对象。 | 已注释 | — |
| [0x199330](0x199330.c) | \`std::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x199340](0x199340.c) | \`std::wios::rdbuf\` | 将调用转交给 rdbuf。 | 已注释 | — |
| [0x199350](0x199350.c) | \`\_\_cxa\_init\_primary\_exception\` | 将调用转交给 \_\_cxa\_init\_primary\_exception，不传入参数。 | 已注释 | — |
| [0x199360](0x199360.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\*&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x199370](0x199370.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199380](0x199380.c) | \`std::wstreambuf::sgetc\` | 将调用转交给 sgetc。 | 已注释 | — |
| [0x199390](0x199390.c) | \`std::tuple&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;::tuple&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1993a0](0x1993a0.c) | \`std::ios::fill\` | 将调用转交给 fill。 | 已注释 | — |
| [0x1993b0](0x1993b0.c) | \`std::\_\_cxx11::stringbuf::operator=\` | stringbuf：执行赋值操作。 | 已注释 | — |
| [0x1993c0](0x1993c0.c) | \`std::wfilebuf::\_M\_destroy\_internal\_buffer\` | 将调用转交给 \_M\_destroy\_internal\_buffer。 | 已注释 | — |
| [0x1993d0](0x1993d0.c) | \`std::string::\_M\_leak\` | 将调用转交给 \_M\_leak。 | 已注释 | — |
| [0x1993e0](0x1993e0.c) | \`std::\_\_cxx11::wstring::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1993f0](0x1993f0.c) | \`std::wstreambuf::sbumpc\` | 将调用转交给 sbumpc。 | 已注释 | — |
| [0x199400](0x199400.c) | \`std::istream::ignore\` | 将调用转交给 ignore。 | 已注释 | — |
| [0x199410](0x199410.c) | \`std::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x199420](0x199420.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x199430](0x199430.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x199440](0x199440.c) | \`std::wistream::\_M\_extract&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199450](0x199450.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x199460](0x199460.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::falsename\` | 将调用转交给 falsename，不传入参数。 | 已注释 | — |
| [0x199470](0x199470.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x199480](0x199480.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x199490](0x199490.c) | \`&lt;EXTERNAL&gt;::isspace\` | 将调用转发给外部函数 isspace。 | 外部符号 | 调用约定未知 |
| [0x1994a0](0x1994a0.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x1994b0](0x1994b0.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x1994c0](0x1994c0.c) | \`std::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1994d0](0x1994d0.c) | \`std::wstring::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x1994e0](0x1994e0.c) | \`std::complex&lt;long\_double&gt;::real\` | 将调用转交给 real。 | 已注释 | — |
| [0x1994f0](0x1994f0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x199500](0x199500.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199510](0x199510.c) | \`std::wstringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x199520](0x199520.c) | \`std::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x199530](0x199530.c) | \`&lt;EXTERNAL&gt;::\_\_strftime\_l\` | 将调用转发给外部函数 \_\_strftime\_l。 | 外部符号 | — |
| [0x199540](0x199540.c) | \`std::allocator&lt;wchar\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x199550](0x199550.c) | \`std::wstring::\_M\_move\` | 将调用转交给 \_M\_move。 | 已注释 | — |
| [0x199560](0x199560.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x199570](0x199570.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x199580](0x199580.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x199590](0x199590.c) | \`std::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x1995a0](0x1995a0.c) | \`std::wstring::\_M\_leak\_hard\` | 将调用转交给 \_M\_leak\_hard。 | 已注释 | — |
| [0x1995b0](0x1995b0.c) | \`std::use\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1995c0](0x1995c0.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1995d0](0x1995d0.c) | \`&lt;EXTERNAL&gt;::putwc\` | 将调用转发给外部函数 putwc。 | 外部符号 | 调用约定未知 |
| [0x1995e0](0x1995e0.c) | \`std::wstring::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x1995f0](0x1995f0.c) | \`std::streambuf::\~streambuf\` | 析构 streambuf 对象。 | 已注释 | — |
| [0x199600](0x199600.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x199610](0x199610.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x199620](0x199620.c) | \`std::string::\_S\_construct&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199630](0x199630.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\_\_numpunct\_cache\` | 构造 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x199640](0x199640.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199650](0x199650.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x199660](0x199660.c) | \`std::ios\_base::Init::Init\` | 构造 Init 对象。 | 已注释 | — |
| [0x199670](0x199670.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_get\_thread\_id\` | 将调用转交给 \_M\_get\_thread\_id。 | 已注释 | — |
| [0x199680](0x199680.c) | \`std::wistream::getline\` | 将调用转交给 getline。 | 已注释 | — |
| [0x199690](0x199690.c) | \`std::swap&lt;int&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1996a0](0x1996a0.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x1996b0](0x1996b0.c) | \`std::wistream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1996c0](0x1996c0.c) | \`std::ios::rdstate\` | 将调用转交给 rdstate。 | 已注释 | — |
| [0x1996d0](0x1996d0.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x1996e0](0x1996e0.c) | \`std::\_\_cxx11::wstringbuf::\_\_xfer\_bufptrs::\_\_xfer\_bufptrs\` | 构造 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x1996f0](0x1996f0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x199700](0x199700.c) | \`std::string::\_Rep::\_M\_refdata\` | 将调用转交给 \_M\_refdata。 | 已注释 | — |
| [0x199710](0x199710.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x199720](0x199720.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x199730](0x199730.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199740](0x199740.c) | \`std::streambuf::eback\` | 将调用转交给 eback。 | 已注释 | — |
| [0x199750](0x199750.c) | \`std::use\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199760](0x199760.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x199770](0x199770.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199780](0x199780.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x199790](0x199790.c) | \`std::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1997a0](0x1997a0.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x1997b0](0x1997b0.c) | \`std::\_\_cxx11::wstring::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x1997c0](0x1997c0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1997d0](0x1997d0.c) | \`std::streambuf::snextc\` | 将调用转交给 snextc。 | 已注释 | — |
| [0x1997e0](0x1997e0.c) | \`std::wstring::wstring&lt;wchar\_t\_const\*&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1997f0](0x1997f0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x199800](0x199800.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x199810](0x199810.c) | \`std::wistream::ignore\` | 将调用转交给 ignore。 | 已注释 | — |
| [0x199820](0x199820.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x199830](0x199830.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::negative\_sign\` | 将调用转交给 negative\_sign，不传入参数。 | 已注释 | — |
| [0x199840](0x199840.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x199850](0x199850.c) | \`std::streambuf::sputn\` | 将调用转交给 sputn。 | 已注释 | — |
| [0x199860](0x199860.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x199870](0x199870.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x199880](0x199880.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x199890](0x199890.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x1998a0](0x1998a0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x1998b0](0x1998b0.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1998c0](0x1998c0.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x1998d0](0x1998d0.c) | \`&lt;EXTERNAL&gt;::\_\_duplocale\` | 将调用转发给外部函数 \_\_duplocale。 | 外部符号 | — |
| [0x1998e0](0x1998e0.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1998f0](0x1998f0.c) | \`std::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x199900](0x199900.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x199910](0x199910.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::positive\_sign\` | 将调用转交给 positive\_sign，不传入参数。 | 已注释 | — |
| [0x199920](0x199920.c) | \`std::messages&lt;wchar\_t&gt;::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x199930](0x199930.c) | \`std::\_\_cxx11::wstring::\_S\_copy\` | wstring：复制指定数量的元素。 | 已注释 | — |
| [0x199940](0x199940.c) | \`std::wostream::put\` | 将调用转交给 put。 | 已注释 | — |
| [0x199950](0x199950.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x199960](0x199960.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,true&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199970](0x199970.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x199980](0x199980.c) | \`std::\_\_cxx11::wstring::clear\` | wstring：清除内容。 | 已注释 | — |
| [0x199990](0x199990.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x1999a0](0x1999a0.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 将调用转发给外部函数 setvbuf。 | 外部符号 | 调用约定未知 |
| [0x1999b0](0x1999b0.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::\~auto\_ptr\` | 析构 auto\_ptr 对象。 | 已注释 | — |
| [0x1999c0](0x1999c0.c) | \`std::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x1999d0](0x1999d0.c) | \`std::wfilebuf::\_M\_convert\_to\_external\` | 将调用转交给 \_M\_convert\_to\_external。 | 已注释 | — |
| [0x1999e0](0x1999e0.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1999f0](0x1999f0.c) | \`std::wofstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x199a00](0x199a00.c) | \`std::ios::exceptions\` | 将调用转交给 exceptions。 | 已注释 | — |
| [0x199a10](0x199a10.c) | \`std::wios::tie\` | 将调用转交给 tie。 | 已注释 | — |
| [0x199a20](0x199a20.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x199a30](0x199a30.c) | \`std::distance&lt;unsigned\_long\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x199a40](0x199a40.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x199a50](0x199a50.c) | \`std::wstring::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x199a60](0x199a60.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::auto\_ptr\` | 构造 auto\_ptr 对象。 | 已注释 | — |
| [0x199a70](0x199a70.c) | \`std::string::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x199a80](0x199a80.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x199a90](0x199a90.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*const\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x199aa0](0x199aa0.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x199ab0](0x199ab0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x199ac0](0x199ac0.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x199ad0](0x199ad0.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x199ae0](0x199ae0.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x199af0](0x199af0.c) | \`std::streambuf::\_\_safe\_gbump\` | 将调用转交给 \_\_safe\_gbump。 | 已注释 | — |
| [0x199b00](0x199b00.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199b10](0x199b10.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x199b20](0x199b20.c) | \`std::\_\_addressof&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x199b30](0x199b30.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x199b40](0x199b40.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 将调用转发给外部函数 fseeko64。 | 外部符号 | 调用约定未知 |
| [0x199b50](0x199b50.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x199b60](0x199b60.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x199b70](0x199b70.c) | \`std::\_\_cxx11::wstring::\_M\_set\_length\` | wstring：设置字符串有效长度。 | 已注释 | — |
| [0x199b80](0x199b80.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x199b90](0x199b90.c) | \`std::has\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x199ba0](0x199ba0.c) | \`std::istream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199bb0](0x199bb0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x199bc0](0x199bc0.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x199bd0](0x199bd0.c) | \`std::wstreambuf::\_\_safe\_pbump\` | 将调用转交给 \_\_safe\_pbump。 | 已注释 | — |
| [0x199be0](0x199be0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::date\_order\` | 将调用转交给 date\_order。 | 已注释 | — |
| [0x199bf0](0x199bf0.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x199c00](0x199c00.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 将调用转发给外部函数 \_\_divtf3。 | 外部符号 | — |
| [0x199c10](0x199c10.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x199c20](0x199c20.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x199c30](0x199c30.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_int\` | 将调用转交给 \_M\_group\_int。 | 已注释 | — |
| [0x199c40](0x199c40.c) | \`std::string::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x199c50](0x199c50.c) | \`std::ostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199c60](0x199c60.c) | \`\_\_dynamic\_cast\` | 将调用转交给 \_\_dynamic\_cast，不传入参数。 | 已注释 | — |
| [0x199c70](0x199c70.c) | \`std::strstreambuf::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x199c80](0x199c80.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x199c90](0x199c90.c) | \`std::wstreambuf::gptr\` | 将调用转交给 gptr。 | 已注释 | — |
| [0x199ca0](0x199ca0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x199cb0](0x199cb0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x199cc0](0x199cc0.c) | \`std::wios::rdstate\` | 将调用转交给 rdstate。 | 已注释 | — |
| [0x199cd0](0x199cd0.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x199ce0](0x199ce0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x199cf0](0x199cf0.c) | \`std::\_\_throw\_logic\_error\` | 将调用转交给 \_\_throw\_logic\_error。 | 已注释 | 调用约定未知 |
| [0x199d00](0x199d00.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x199d10](0x199d10.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x199d20](0x199d20.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x199d30](0x199d30.c) | \`std::valarray&lt;unsigned\_long&gt;::valarray\` | 构造 valarray 对象。 | 已注释 | — |
| [0x199d40](0x199d40.c) | \`std::distance&lt;wchar\_t\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x199d50](0x199d50.c) | \`std::ifstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x199d60](0x199d60.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x199d70](0x199d70.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x199d80](0x199d80.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x199d90](0x199d90.c) | \`std::locale::facet::\_S\_get\_c\_locale\` | 将调用转交给 \_S\_get\_c\_locale，不传入参数。 | 已注释 | — |
| [0x199da0](0x199da0.c) | \`std::complex&lt;double&gt;::imag\` | 将调用转交给 imag。 | 已注释 | — |
| [0x199db0](0x199db0.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x199dc0](0x199dc0.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x199dd0](0x199dd0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x199de0](0x199de0.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x199df0](0x199df0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x199e00](0x199e00.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x199e10](0x199e10.c) | \`std::iostream\_category\` | 将调用转交给 iostream\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x199e20](0x199e20.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x199e30](0x199e30.c) | \`std::istream::\_M\_extract&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199e40](0x199e40.c) | \`std::\_\_cxx11::wstringbuf::\_M\_update\_egptr\` | 将调用转交给 \_M\_update\_egptr。 | 已注释 | — |
| [0x199e50](0x199e50.c) | \`std::wstring::data\` | wstring：获取底层数据的指针。 | 已注释 | — |
| [0x199e60](0x199e60.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x199e70](0x199e70.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x199e80](0x199e80.c) | \`std::\_\_cxx11::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x199e90](0x199e90.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x199ea0](0x199ea0.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x199eb0](0x199eb0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_time\_formats\` | 将调用转交给 \_M\_time\_formats。 | 已注释 | — |
| [0x199ec0](0x199ec0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x199ed0](0x199ed0.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x199ee0](0x199ee0.c) | \`std::\_\_cxx11::wstringbuf::\_M\_stringbuf\_init\` | 将调用转交给 \_M\_stringbuf\_init，不传入参数。 | 已注释 | — |
| [0x199ef0](0x199ef0.c) | \`std::\_\_cxx11::wstring::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x199f00](0x199f00.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x199f10](0x199f10.c) | \`std::wios::imbue\` | 将调用转交给 imbue。 | 已注释 | — |
| [0x199f20](0x199f20.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_，不传入参数。 | 已注释 | — |
| [0x199f30](0x199f30.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x199f40](0x199f40.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x199f50](0x199f50.c) | \`std::\_\_basic\_file&lt;char&gt;::is\_open\` | 将调用转交给 is\_open。 | 已注释 | — |
| [0x199f60](0x199f60.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199f70](0x199f70.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x199f80](0x199f80.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x199f90](0x199f90.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199fa0](0x199fa0.c) | \`std::locale::name\[abi:cxx11\]\` | 将调用转交给 name\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x199fb0](0x199fb0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x199fc0](0x199fc0.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x199fd0](0x199fd0.c) | \`std::wistream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x199fe0](0x199fe0.c) | \`std::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x199ff0](0x199ff0.c) | \`std::wstreambuf::operator=\` | wstreambuf：执行赋值操作。 | 已注释 | — |
| [0x19a000](0x19a000.c) | \`std::streambuf::sputc\` | 将调用转交给 sputc。 | 已注释 | — |
| [0x19a010](0x19a010.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19a020](0x19a020.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x19a030](0x19a030.c) | \`&lt;EXTERNAL&gt;::\_\_towupper\_l\` | 将调用转发给外部函数 \_\_towupper\_l。 | 外部符号 | — |
| [0x19a040](0x19a040.c) | \`std::ostream::\_M\_write\` | 将调用转交给 \_M\_write。 | 已注释 | — |
| [0x19a050](0x19a050.c) | \`std::\_\_cxx11::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x19a060](0x19a060.c) | \`std::ios::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x19a070](0x19a070.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x19a080](0x19a080.c) | \`std::exception::\~exception\` | 析构 exception 对象。 | 已注释 | — |
| [0x19a090](0x19a090.c) | \`std::\_\_cxx11::wstring::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x19a0a0](0x19a0a0.c) | \`std::wostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19a0b0](0x19a0b0.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x19a0c0](0x19a0c0.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x19a0d0](0x19a0d0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19a0e0](0x19a0e0.c) | \`std::\_V2::system\_category\` | 将调用转交给 system\_category，不传入参数。 | 已注释 | — |
| [0x19a0f0](0x19a0f0.c) | \`std::wstreambuf::pubseekoff\` | 将调用转交给 pubseekoff，不传入参数。 | 已注释 | — |
| [0x19a100](0x19a100.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::date\_order\` | 将调用转交给 date\_order。 | 已注释 | — |
| [0x19a110](0x19a110.c) | \`std::wstring::\_M\_replace\_safe\` | 将调用转交给 \_M\_replace\_safe。 | 已注释 | — |
| [0x19a120](0x19a120.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x19a130](0x19a130.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19a140](0x19a140.c) | \`std::numpunct&lt;char&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x19a150](0x19a150.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x19a160](0x19a160.c) | \`std::swap&lt;std::ios\_base::\_Words&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19a170](0x19a170.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x19a180](0x19a180.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x19a190](0x19a190.c) | \`std::\_\_cxx11::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x19a1a0](0x19a1a0.c) | \`std::\_\_cxx11::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x19a1b0](0x19a1b0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x19a1c0](0x19a1c0.c) | \`std::wfstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19a1d0](0x19a1d0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x19a1e0](0x19a1e0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19a1f0](0x19a1f0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x19a200](0x19a200.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x19a210](0x19a210.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x19a220](0x19a220.c) | \`std::wfstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19a230](0x19a230.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x19a240](0x19a240.c) | \`std::allocator&lt;char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x19a250](0x19a250.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x19a260](0x19a260.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x19a270](0x19a270.c) | \`std::wstring::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x19a280](0x19a280.c) | \`\_\_cxa\_vec\_ctor\` | 将调用转交给 \_\_cxa\_vec\_ctor，不传入参数。 | 已注释 | — |
| [0x19a290](0x19a290.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x19a2a0](0x19a2a0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x19a2b0](0x19a2b0.c) | \`std::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x19a2c0](0x19a2c0.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x19a2d0](0x19a2d0.c) | \`std::ifstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19a2e0](0x19a2e0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x19a2f0](0x19a2f0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::date\_order\` | 将调用转交给 date\_order。 | 已注释 | — |
| [0x19a300](0x19a300.c) | \`std::filebuf::\_M\_seek\` | 将调用转交给 \_M\_seek，不传入参数。 | 已注释 | — |
| [0x19a310](0x19a310.c) | \`std::ios::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x19a320](0x19a320.c) | \`std::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x19a330](0x19a330.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x19a340](0x19a340.c) | \`std::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x19a350](0x19a350.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x19a360](0x19a360.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x19a370](0x19a370.c) | \`std::strstreambuf::pcount\` | 将调用转交给 pcount。 | 已注释 | — |
| [0x19a380](0x19a380.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x19a390](0x19a390.c) | \`std::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x19a3a0](0x19a3a0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_year\` | 将调用转交给 get\_year，不传入参数。 | 已注释 | — |
| [0x19a3b0](0x19a3b0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x19a3c0](0x19a3c0.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19a3d0](0x19a3d0.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x19a3e0](0x19a3e0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x19a3f0](0x19a3f0.c) | \`std::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x19a400](0x19a400.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19a410](0x19a410.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x19a420](0x19a420.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x19a430](0x19a430.c) | \`std::ios\_base::\_M\_init\` | 将调用转交给 \_M\_init。 | 已注释 | — |
| [0x19a440](0x19a440.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19a450](0x19a450.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x19a460](0x19a460.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x19a470](0x19a470.c) | \`std::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x19a480](0x19a480.c) | \`std::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x19a490](0x19a490.c) | \`std::swap&lt;std::wostream\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19a4a0](0x19a4a0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_year\` | 将调用转交给 get\_year，不传入参数。 | 已注释 | — |
| [0x19a4b0](0x19a4b0.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x19a4c0](0x19a4c0.c) | \`std::bad\_exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x19a4d0](0x19a4d0.c) | \`&lt;EXTERNAL&gt;::\_\_fixunstfdi\` | 将调用转发给外部函数 \_\_fixunstfdi。 | 外部符号 | — |
| [0x19a4e0](0x19a4e0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::num\_get\` | 构造 num\_get 对象。 | 已注释 | — |
| [0x19a4f0](0x19a4f0.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x19a500](0x19a500.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x19a510](0x19a510.c) | \`std::filebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19a520](0x19a520.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x19a530](0x19a530.c) | \`&lt;EXTERNAL&gt;::\_\_wcscoll\_l\` | 将调用转发给外部函数 \_\_wcscoll\_l。 | 外部符号 | — |
| [0x19a540](0x19a540.c) | \`std::wstring::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x19a550](0x19a550.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x19a560](0x19a560.c) | \`std::streambuf::egptr\` | 将调用转交给 egptr。 | 已注释 | — |
| [0x19a570](0x19a570.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19a580](0x19a580.c) | \`std::wios::\~wios\` | 析构 wios 对象。 | 已注释 | — |
| [0x19a590](0x19a590.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19a5a0](0x19a5a0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_put\` | 将调用转交给 \_M\_put。 | 已注释 | — |
| [0x19a5b0](0x19a5b0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::curr\_symbol\` | 将调用转交给 curr\_symbol，不传入参数。 | 已注释 | — |
| [0x19a5c0](0x19a5c0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19a5d0](0x19a5d0.c) | \`std::wstringbuf::str\` | 将调用转交给 str，不传入参数。 | 已注释 | — |
| [0x19a5e0](0x19a5e0.c) | \`&lt;EXTERNAL&gt;::\_\_uselocale\` | 将调用转发给外部函数 \_\_uselocale。 | 外部符号 | — |
| [0x19a5f0](0x19a5f0.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x19a600](0x19a600.c) | \`std::use\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19a610](0x19a610.c) | \`std::\_\_cxx11::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x19a620](0x19a620.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x19a630](0x19a630.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x19a640](0x19a640.c) | \`std::moneypunct&lt;char,true&gt;::decimal\_point\` | 将调用转交给 decimal\_point。 | 已注释 | — |
| [0x19a650](0x19a650.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x19a660](0x19a660.c) | \`std::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x19a670](0x19a670.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x19a680](0x19a680.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19a690](0x19a690.c) | \`std::wios::exceptions\` | 将调用转交给 exceptions。 | 已注释 | — |
| [0x19a6a0](0x19a6a0.c) | \`std::wstring::\_M\_iend\` | 将调用转交给 \_M\_iend。 | 已注释 | — |
| [0x19a6b0](0x19a6b0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x19a6c0](0x19a6c0.c) | \`std::wfilebuf::swap\` | wfilebuf：交换对象内容。 | 已注释 | — |
| [0x19a6d0](0x19a6d0.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19a6e0](0x19a6e0.c) | \`std::wfilebuf::\_M\_get\_ext\_pos\` | 将调用转交给 \_M\_get\_ext\_pos。 | 已注释 | — |
| [0x19a6f0](0x19a6f0.c) | \`\_\_cxa\_throw\_bad\_array\_new\_length\` | 将调用转交给 \_\_cxa\_throw\_bad\_array\_new\_length，不传入参数。 | 已注释 | — |
| [0x19a700](0x19a700.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x19a710](0x19a710.c) | \`std::ios::\_M\_cache\_locale\` | 将调用转交给 \_M\_cache\_locale。 | 已注释 | — |
| [0x19a720](0x19a720.c) | \`std::locale::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x19a730](0x19a730.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x19a740](0x19a740.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 将调用转发给外部函数 ftello64。 | 外部符号 | 调用约定未知 |
| [0x19a750](0x19a750.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x19a760](0x19a760.c) | \`std::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x19a770](0x19a770.c) | \`&lt;EXTERNAL&gt;::wmemset\` | 将调用转发给外部函数 wmemset。 | 外部符号 | 调用约定未知 |
| [0x19a780](0x19a780.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x19a790](0x19a790.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x19a7a0](0x19a7a0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x19a7b0](0x19a7b0.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x19a7c0](0x19a7c0.c) | \`&lt;EXTERNAL&gt;::bindtextdomain\` | 将调用转发给外部函数 bindtextdomain。 | 外部符号 | — |
| [0x19a7d0](0x19a7d0.c) | \`std::wostream::flush\` | 将调用转交给 flush。 | 已注释 | — |
| [0x19a7e0](0x19a7e0.c) | \`std::\_V2::generic\_category\` | 将调用转交给 generic\_category，不传入参数。 | 已注释 | — |
| [0x19a7f0](0x19a7f0.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x19a800](0x19a800.c) | \`std::\_\_cxx11::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | — |
| [0x19a810](0x19a810.c) | \`&lt;EXTERNAL&gt;::getc\` | 将调用转发给外部函数 getc。 | 外部符号 | 调用约定未知 |
| [0x19a820](0x19a820.c) | \`std::istream::getline\` | 将调用转交给 getline。 | 已注释 | — |
| [0x19a830](0x19a830.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x19a840](0x19a840.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x19a850](0x19a850.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetTextRelBase\` | 将调用转发给外部函数 \_Unwind\_GetTextRelBase。 | 外部符号 | — |
| [0x19a860](0x19a860.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x19a870](0x19a870.c) | \`std::moneypunct&lt;char,true&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x19a880](0x19a880.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x19a890](0x19a890.c) | \`std::filebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19a8a0](0x19a8a0.c) | \`std::ios\_base::width\` | 将调用转交给 width。 | 已注释 | — |
| [0x19a8b0](0x19a8b0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x19a8c0](0x19a8c0.c) | \`&lt;EXTERNAL&gt;::btowc\` | 将调用转发给外部函数 btowc。 | 外部符号 | 调用约定未知 |
| [0x19a8d0](0x19a8d0.c) | \`std::\_\_basic\_file&lt;char&gt;::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x19a8e0](0x19a8e0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x19a8f0](0x19a8f0.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x19a900](0x19a900.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x19a910](0x19a910.c) | \`std::\_\_cxx11::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x19a920](0x19a920.c) | \`std::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x19a930](0x19a930.c) | \`std::\_\_cxx11::wstring::push\_back\` | wstring：在末尾添加元素。 | 已注释 | — |
| [0x19a940](0x19a940.c) | \`std::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x19a950](0x19a950.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x19a960](0x19a960.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x19a970](0x19a970.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x19a980](0x19a980.c) | \`std::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x19a990](0x19a990.c) | \`&lt;EXTERNAL&gt;::ungetwc\` | 将调用转发给外部函数 ungetwc。 | 外部符号 | 调用约定未知 |
| [0x19a9a0](0x19a9a0.c) | \`std::streambuf::in\_avail\` | 将调用转交给 in\_avail。 | 已注释 | — |
| [0x19a9b0](0x19a9b0.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_free\_list\` | 将调用转交给 \_M\_get\_free\_list。 | 已注释 | — |
| [0x19a9c0](0x19a9c0.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,true&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19a9d0](0x19a9d0.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x19a9e0](0x19a9e0.c) | \`std::ios::rdbuf\` | 将调用转交给 rdbuf。 | 已注释 | — |
| [0x19a9f0](0x19a9f0.c) | \`std::wstring::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x19aa00](0x19aa00.c) | \`std::istream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x19aa10](0x19aa10.c) | \`std::swap&lt;bool&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19aa20](0x19aa20.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x19aa30](0x19aa30.c) | \`std::filebuf::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x19aa40](0x19aa40.c) | \`std::ios::imbue\` | 将调用转交给 imbue。 | 已注释 | — |
| [0x19aa50](0x19aa50.c) | \`std::wstreambuf::pubimbue\` | 将调用转交给 pubimbue。 | 已注释 | — |
| [0x19aa60](0x19aa60.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x19aa70](0x19aa70.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x19aa80](0x19aa80.c) | \`std::wios::setstate\` | 将调用转交给 setstate，不传入参数。 | 已注释 | — |
| [0x19aa90](0x19aa90.c) | \`std::\_\_cxx11::wstringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x19aaa0](0x19aaa0.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x19aab0](0x19aab0.c) | \`std::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x19aac0](0x19aac0.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x19aad0](0x19aad0.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x19aae0](0x19aae0.c) | \`std::streambuf::sungetc\` | 将调用转交给 sungetc。 | 已注释 | — |
| [0x19aaf0](0x19aaf0.c) | \`std::wstring::\_S\_empty\_rep\` | 将调用转交给 \_S\_empty\_rep，不传入参数。 | 已注释 | — |
| [0x19ab00](0x19ab00.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19ab10](0x19ab10.c) | \`&lt;EXTERNAL&gt;::wcscmp\` | 将调用转发给外部函数 wcscmp。 | 外部符号 | 调用约定未知 |
| [0x19ab20](0x19ab20.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_monthname\` | 将调用转交给 get\_monthname，不传入参数。 | 已注释 | — |
| [0x19ab30](0x19ab30.c) | \`std::condition\_variable::condition\_variable\` | 构造 condition\_variable 对象。 | 已注释 | — |
| [0x19ab40](0x19ab40.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x19ab50](0x19ab50.c) | \`std::get\_terminate\` | 将调用转交给 get\_terminate，不传入参数。 | 已注释 | 调用约定未知 |
| [0x19ab60](0x19ab60.c) | \`std::\_\_cxx11::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x19ab70](0x19ab70.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x19ab80](0x19ab80.c) | \`std::locale::facet::\~facet\` | 析构 facet 对象。 | 已注释 | — |
| [0x19ab90](0x19ab90.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x19aba0](0x19aba0.c) | \`std::\_\_cxx11::stringbuf::\_M\_stringbuf\_init\` | 将调用转交给 \_M\_stringbuf\_init，不传入参数。 | 已注释 | — |
| [0x19abb0](0x19abb0.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x19abc0](0x19abc0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19abd0](0x19abd0.c) | \`std::\_\_exception\_ptr::exception\_ptr::swap\` | exception\_ptr：交换对象内容。 | 已注释 | — |
| [0x19abe0](0x19abe0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19abf0](0x19abf0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x19ac00](0x19ac00.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x19ac10](0x19ac10.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 功能未能确认；可见对 failure 的调用。 | 未确认 | — |
| [0x19ac20](0x19ac20.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x19ac30](0x19ac30.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x19ac40](0x19ac40.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x19ac50](0x19ac50.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x19ac60](0x19ac60.c) | \`std::\_\_cxx11::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x19ac70](0x19ac70.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x19ac80](0x19ac80.c) | \`std::swap&lt;std::ios\_base::\_Words\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19ac90](0x19ac90.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19aca0](0x19aca0.c) | \`std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all\` | 将调用转交给 \_M\_futex\_notify\_all。 | 已注释 | — |
| [0x19acb0](0x19acb0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19acc0](0x19acc0.c) | \`std::complex&lt;long\_double&gt;::complex\` | 构造 complex 对象。 | 已注释 | — |
| [0x19acd0](0x19acd0.c) | \`std::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x19ace0](0x19ace0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x19acf0](0x19acf0.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x19ad00](0x19ad00.c) | \`std::string::\_M\_rep\` | 将调用转交给 \_M\_rep。 | 已注释 | — |
| [0x19ad10](0x19ad10.c) | \`std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x19ad20](0x19ad20.c) | \`std::streambuf::pptr\` | 将调用转交给 pptr。 | 已注释 | — |
| [0x19ad30](0x19ad30.c) | \`std::wstring::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x19ad40](0x19ad40.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x19ad50](0x19ad50.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x19ad60](0x19ad60.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19ad70](0x19ad70.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x19ad80](0x19ad80.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x19ad90](0x19ad90.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x19ada0](0x19ada0.c) | \`std::\_\_cxx11::wstring::\_S\_assign\` | 将调用转交给 \_S\_assign。 | 已注释 | — |
| [0x19adb0](0x19adb0.c) | \`std::use\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19adc0](0x19adc0.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19add0](0x19add0.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19ade0](0x19ade0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x19adf0](0x19adf0.c) | \`std::wstring::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19ae00](0x19ae00.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex\` | 将调用转交给 \_M\_get\_mutex。 | 已注释 | — |
| [0x19ae10](0x19ae10.c) | \`&lt;EXTERNAL&gt;::new\[\]\` | 功能未能确认；本地入口关联外部符号 new\[\]。 | 外部符号 | 调用约定未知 |
| [0x19ae20](0x19ae20.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x19ae30](0x19ae30.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19ae40](0x19ae40.c) | \`std::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x19ae50](0x19ae50.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x19ae60](0x19ae60.c) | \`std::\_\_cxx11::wstring::c\_str\` | wstring：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x19ae70](0x19ae70.c) | \`\_\_cxa\_free\_dependent\_exception\` | 将调用转交给 \_\_cxa\_free\_dependent\_exception，不传入参数。 | 已注释 | — |
| [0x19ae80](0x19ae80.c) | \`std::string::\_M\_copy\` | 将调用转交给 \_M\_copy。 | 已注释 | — |
| [0x19ae90](0x19ae90.c) | \`std::exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x19aea0](0x19aea0.c) | \`std::wios::\_M\_setstate\` | 将调用转交给 \_M\_setstate，不传入参数。 | 已注释 | — |
| [0x19aeb0](0x19aeb0.c) | \`std::numpunct&lt;char&gt;::falsename\` | 将调用转交给 falsename，不传入参数。 | 已注释 | — |
| [0x19aec0](0x19aec0.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19aed0](0x19aed0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x19aee0](0x19aee0.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19aef0](0x19aef0.c) | \`std::strstreambuf::freeze\` | 将调用转交给 freeze。 | 已注释 | — |
| [0x19af00](0x19af00.c) | \`&lt;EXTERNAL&gt;::\_\_wctype\_l\` | 将调用转发给外部函数 \_\_wctype\_l。 | 外部符号 | — |
| [0x19af10](0x19af10.c) | \`std::ostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19af20](0x19af20.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x19af30](0x19af30.c) | \`std::\_\_check\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19af40](0x19af40.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19af50](0x19af50.c) | \`std::ios::clear\` | ios：清除内容。 | 已注释 | — |
| [0x19af60](0x19af60.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19af70](0x19af70.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19af80](0x19af80.c) | \`std::swap&lt;std::ostream\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19af90](0x19af90.c) | \`std::wstring::\_Rep::\_M\_clone\` | 将调用转交给 \_M\_clone。 | 已注释 | — |
| [0x19afa0](0x19afa0.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x19afb0](0x19afb0.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\_2\` | 将调用转交给 xsputn\_2。 | 已注释 | — |
| [0x19afc0](0x19afc0.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x19afd0](0x19afd0.c) | \`std::fstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19afe0](0x19afe0.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x19aff0](0x19aff0.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x19b000](0x19b000.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x19b010](0x19b010.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x19b020](0x19b020.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_weekday\` | 将调用转交给 get\_weekday，不传入参数。 | 已注释 | — |
| [0x19b030](0x19b030.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b040](0x19b040.c) | \`std::string::\_S\_construct&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b050](0x19b050.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x19b060](0x19b060.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 将调用转发给外部函数 \_\_ctype\_get\_mb\_cur\_max。 | 外部符号 | 调用约定未知 |
| [0x19b070](0x19b070.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b080](0x19b080.c) | \`std::\_\_cxx11::wstring::\_M\_length\` | wstring：访问内部长度字段。 | 已注释 | — |
| [0x19b090](0x19b090.c) | \`std::string::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x19b0a0](0x19b0a0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x19b0b0](0x19b0b0.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x19b0c0](0x19b0c0.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x19b0d0](0x19b0d0.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x19b0e0](0x19b0e0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_float\` | 将调用转交给 \_M\_group\_float。 | 已注释 | — |
| [0x19b0f0](0x19b0f0.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\~\_\_pointer\_to\_member\_type\_info\` | 析构 \_\_pointer\_to\_member\_type\_info 对象。 | 已注释 | — |
| [0x19b100](0x19b100.c) | \`&lt;EXTERNAL&gt;::wmemmove\` | 将调用转发给外部函数 wmemmove。 | 外部符号 | 调用约定未知 |
| [0x19b110](0x19b110.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19b120](0x19b120.c) | \`std::\_\_cxx11::string::\_M\_check\` | 将调用转交给 \_M\_check。 | 已注释 | — |
| [0x19b130](0x19b130.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 将调用转交给 put，不传入参数。 | 已注释 | — |
| [0x19b140](0x19b140.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x19b150](0x19b150.c) | \`std::valarray&lt;unsigned\_long&gt;::size\` | valarray：返回元素数量。 | 已注释 | — |
| [0x19b160](0x19b160.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x19b170](0x19b170.c) | \`std::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars，不传入参数。 | 已注释 | — |
| [0x19b180](0x19b180.c) | \`std::moneypunct&lt;char,false&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x19b190](0x19b190.c) | \`std::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x19b1a0](0x19b1a0.c) | \`std::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x19b1b0](0x19b1b0.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x19b1c0](0x19b1c0.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x19b1d0](0x19b1d0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::num\_put\` | 构造 num\_put 对象。 | 已注释 | — |
| [0x19b1e0](0x19b1e0.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x19b1f0](0x19b1f0.c) | \`std::\_\_basic\_file&lt;char&gt;::\_\_basic\_file\` | 构造 \_\_basic\_file 对象。 | 已注释 | — |
| [0x19b200](0x19b200.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 将调用转交给 \_\_do\_upcast。 | 已注释 | — |
| [0x19b210](0x19b210.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x19b220](0x19b220.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x19b230](0x19b230.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b240](0x19b240.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b250](0x19b250.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x19b260](0x19b260.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x19b270](0x19b270.c) | \`std::wifstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19b280](0x19b280.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x19b290](0x19b290.c) | \`std::\_\_cxx11::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x19b2a0](0x19b2a0.c) | \`std::wstreambuf::\~wstreambuf\` | 析构 wstreambuf 对象。 | 已注释 | — |
| [0x19b2b0](0x19b2b0.c) | \`std::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x19b2c0](0x19b2c0.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x19b2d0](0x19b2d0.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x19b2e0](0x19b2e0.c) | \`std::allocator&lt;char&gt;::allocator&lt;wchar\_t&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x19b2f0](0x19b2f0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x19b300](0x19b300.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x19b310](0x19b310.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x19b320](0x19b320.c) | \`std::wstreambuf::wstreambuf\` | 构造 wstreambuf 对象。 | 已注释 | — |
| [0x19b330](0x19b330.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x19b340](0x19b340.c) | \`\_\_cxa\_rethrow\` | 将调用转交给 \_\_cxa\_rethrow，不传入参数。 | 已注释 | — |
| [0x19b350](0x19b350.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x19b360](0x19b360.c) | \`std::complex&lt;double&gt;::complex\` | 构造 complex 对象。 | 已注释 | — |
| [0x19b370](0x19b370.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x19b380](0x19b380.c) | \`std::wios::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x19b390](0x19b390.c) | \`std::streambuf::gptr\` | 将调用转交给 gptr。 | 已注释 | — |
| [0x19b3a0](0x19b3a0.c) | \`std::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x19b3b0](0x19b3b0.c) | \`std::locale::\_M\_coalesce\` | 将调用转交给 \_M\_coalesce。 | 已注释 | — |
| [0x19b3c0](0x19b3c0.c) | \`std::ctype&lt;char&gt;::scan\_not\` | 将调用转交给 scan\_not。 | 已注释 | — |
| [0x19b3d0](0x19b3d0.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x19b3e0](0x19b3e0.c) | \`std::weak\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x19b3f0](0x19b3f0.c) | \`&lt;EXTERNAL&gt;::wcsnrtombs\` | 将调用转发给外部函数 wcsnrtombs。 | 外部符号 | 调用约定未知 |
| [0x19b400](0x19b400.c) | \`std::ios\_base::\_M\_swap\` | ios\_base：交换内部状态。 | 已注释 | — |
| [0x19b410](0x19b410.c) | \`std::\_\_cxx11::collate&lt;char&gt;::transform\` | 将调用转交给 transform。 | 已注释 | — |
| [0x19b420](0x19b420.c) | \`std::filebuf::\_M\_convert\_to\_external\` | 将调用转交给 \_M\_convert\_to\_external。 | 已注释 | — |
| [0x19b430](0x19b430.c) | \`std::string::\_S\_construct&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b440](0x19b440.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x19b450](0x19b450.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x19b460](0x19b460.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x19b470](0x19b470.c) | \`&lt;EXTERNAL&gt;::aligned\_alloc\` | 将调用转发给外部函数 aligned\_alloc。 | 外部符号 | — |
| [0x19b480](0x19b480.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x19b490](0x19b490.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19b4a0](0x19b4a0.c) | \`std::string::\_Rep::\_M\_grab\` | 将调用转交给 \_M\_grab。 | 已注释 | — |
| [0x19b4b0](0x19b4b0.c) | \`std::streambuf::\_\_safe\_pbump\` | 将调用转交给 \_\_safe\_pbump。 | 已注释 | — |
| [0x19b4c0](0x19b4c0.c) | \`std::wstring::max\_size\` | wstring：返回可容纳的最大元素数。 | 已注释 | — |
| [0x19b4d0](0x19b4d0.c) | \`std::istream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b4e0](0x19b4e0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x19b4f0](0x19b4f0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b500](0x19b500.c) | \`std::wstreambuf::egptr\` | 将调用转交给 egptr。 | 已注释 | — |
| [0x19b510](0x19b510.c) | \`std::allocator&lt;std::Catalog\_info\*&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x19b520](0x19b520.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 将调用转发给外部函数 pthread\_detach。 | 外部符号 | 调用约定未知 |
| [0x19b530](0x19b530.c) | \`std::complex&lt;float&gt;::complex\` | 构造 complex 对象。 | 已注释 | — |
| [0x19b540](0x19b540.c) | \`std::ios::\~ios\` | 析构 ios 对象。 | 已注释 | — |
| [0x19b550](0x19b550.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b560](0x19b560.c) | \`std::wfilebuf::\_M\_allocate\_internal\_buffer\` | 将调用转交给 \_M\_allocate\_internal\_buffer。 | 已注释 | — |
| [0x19b570](0x19b570.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x19b580](0x19b580.c) | \`std::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x19b590](0x19b590.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x19b5a0](0x19b5a0.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars，不传入参数。 | 已注释 | — |
| [0x19b5b0](0x19b5b0.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x19b5c0](0x19b5c0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x19b5d0](0x19b5d0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x19b5e0](0x19b5e0.c) | \`std::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x19b5f0](0x19b5f0.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\_const\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x19b600](0x19b600.c) | \`std::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x19b610](0x19b610.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x19b620](0x19b620.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x19b630](0x19b630.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x19b640](0x19b640.c) | \`std::complex&lt;float&gt;::imag\` | 将调用转交给 imag。 | 已注释 | — |
| [0x19b650](0x19b650.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x19b660](0x19b660.c) | \`std::bad\_exception::\~bad\_exception\` | 析构 bad\_exception 对象。 | 已注释 | — |
| [0x19b670](0x19b670.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x19b680](0x19b680.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x19b690](0x19b690.c) | \`std::get\_unexpected\` | 将调用转交给 get\_unexpected，不传入参数。 | 已注释 | 调用约定未知 |
| [0x19b6a0](0x19b6a0.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x19b6b0](0x19b6b0.c) | \`std::\_\_throw\_system\_error\` | 将调用转交给 \_\_throw\_system\_error。 | 已注释 | 调用约定未知 |
| [0x19b6c0](0x19b6c0.c) | \`std::wstreambuf::sputn\` | 将调用转交给 sputn。 | 已注释 | — |
| [0x19b6d0](0x19b6d0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x19b6e0](0x19b6e0.c) | \`std::chrono::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x19b6f0](0x19b6f0.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x19b700](0x19b700.c) | \`std::\_\_verify\_grouping\` | 将调用转交给 \_\_verify\_grouping。 | 已注释 | 调用约定未知 |
| [0x19b710](0x19b710.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 将调用转交给 get，不传入参数。 | 已注释 | — |
| [0x19b720](0x19b720.c) | \`std::wostream::\_M\_insert&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b730](0x19b730.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b740](0x19b740.c) | \`std::\_\_exception\_ptr::operator==\` | \_\_exception\_ptr：比较两个值是否相等。 | 已注释 | — |
| [0x19b750](0x19b750.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x19b760](0x19b760.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x19b770](0x19b770.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x19b780](0x19b780.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x19b790](0x19b790.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x19b7a0](0x19b7a0.c) | \`std::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x19b7b0](0x19b7b0.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x19b7c0](0x19b7c0.c) | \`std::wios::\_M\_cache\_locale\` | 将调用转交给 \_M\_cache\_locale。 | 已注释 | — |
| [0x19b7d0](0x19b7d0.c) | \`std::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x19b7e0](0x19b7e0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b7f0](0x19b7f0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x19b800](0x19b800.c) | \`std::ofstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19b810](0x19b810.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x19b820](0x19b820.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 将调用转发给外部函数 ungetc。 | 外部符号 | 调用约定未知 |
| [0x19b830](0x19b830.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_weekday\` | 将调用转交给 get\_weekday，不传入参数。 | 已注释 | — |
| [0x19b840](0x19b840.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x19b850](0x19b850.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x19b860](0x19b860.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x19b870](0x19b870.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x19b880](0x19b880.c) | \`std::wstreambuf::sputbackc\` | 将调用转交给 sputbackc。 | 已注释 | — |
| [0x19b890](0x19b890.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x19b8a0](0x19b8a0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::frac\_digits\` | 将调用转交给 frac\_digits。 | 已注释 | — |
| [0x19b8b0](0x19b8b0.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_singular\` | 将调用转交给 \_M\_singular。 | 已注释 | — |
| [0x19b8c0](0x19b8c0.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x19b8d0](0x19b8d0.c) | \`std::istream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b8e0](0x19b8e0.c) | \`std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 析构 \_Result\_base 对象。 | 已注释 | — |
| [0x19b8f0](0x19b8f0.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19b900](0x19b900.c) | \`std::streambuf::sbumpc\` | 将调用转交给 sbumpc。 | 已注释 | — |
| [0x19b910](0x19b910.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_days\_abbreviated\` | 将调用转交给 \_M\_days\_abbreviated。 | 已注释 | — |
| [0x19b920](0x19b920.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x19b930](0x19b930.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x19b940](0x19b940.c) | \`std::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x19b950](0x19b950.c) | \`std::streambuf::gbump\` | 将调用转交给 gbump。 | 已注释 | — |
| [0x19b960](0x19b960.c) | \`std::type\_info::name\` | 将调用转交给 name。 | 已注释 | — |
| [0x19b970](0x19b970.c) | \`&lt;EXTERNAL&gt;::\_\_iswctype\_l\` | 将调用转发给外部函数 \_\_iswctype\_l。 | 外部符号 | — |
| [0x19b980](0x19b980.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetIP\` | 将调用转发给外部函数 \_Unwind\_SetIP。 | 外部符号 | — |
| [0x19b990](0x19b990.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x19b9a0](0x19b9a0.c) | \`std::\_\_exception\_ptr::exception\_ptr::\~exception\_ptr\` | 析构 exception\_ptr 对象。 | 已注释 | — |
| [0x19b9b0](0x19b9b0.c) | \`std::ostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x19b9c0](0x19b9c0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_time\` | 将调用转交给 get\_time，不传入参数。 | 已注释 | — |
| [0x19b9d0](0x19b9d0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x19b9e0](0x19b9e0.c) | \`std::has\_facet&lt;std::ctype&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x19b9f0](0x19b9f0.c) | \`std::string::\_Rep::\_M\_set\_length\_and\_sharable\` | 将调用转交给 \_M\_set\_length\_and\_sharable。 | 已注释 | — |
| [0x19ba00](0x19ba00.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_langinfo\_l\` | 将调用转发给外部函数 \_\_nl\_langinfo\_l。 | 外部符号 | — |
| [0x19ba10](0x19ba10.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_float\` | 将调用转交给 \_M\_extract\_float，不传入参数。 | 已注释 | — |
| [0x19ba20](0x19ba20.c) | \`std::terminate\` | 功能未能确认；可见对 terminate 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x19ba30](0x19ba30.c) | \`std::ostream::\_M\_insert&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19ba40](0x19ba40.c) | \`std::wostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x19ba50](0x19ba50.c) | \`std::swap&lt;\_IO\_FILE\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19ba60](0x19ba60.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x19ba70](0x19ba70.c) | \`&lt;EXTERNAL&gt;::dgettext\` | 将调用转发给外部函数 dgettext。 | 外部符号 | — |
| [0x19ba80](0x19ba80.c) | \`std::moneypunct&lt;char,false&gt;::grouping\` | 将调用转交给 grouping，不传入参数。 | 已注释 | — |
| [0x19ba90](0x19ba90.c) | \`std::ostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19baa0](0x19baa0.c) | \`std::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x19bab0](0x19bab0.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x19bac0](0x19bac0.c) | \`std::ostream::swap\` | ostream：交换对象内容。 | 已注释 | — |
| [0x19bad0](0x19bad0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_float\` | 将调用转交给 \_M\_extract\_float，不传入参数。 | 已注释 | — |
| [0x19bae0](0x19bae0.c) | \`std::numpunct&lt;char&gt;::thousands\_sep\` | 将调用转交给 thousands\_sep。 | 已注释 | — |
| [0x19baf0](0x19baf0.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\_const\*,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x19bb00](0x19bb00.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19bb10](0x19bb10.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::syncgetc\` | 将调用转交给 syncgetc。 | 已注释 | — |
| [0x19bb20](0x19bb20.c) | \`std::wios::swap\` | wios：交换对象内容。 | 已注释 | — |
| [0x19bb30](0x19bb30.c) | \`std::wstring::empty\` | wstring：判断是否为空。 | 已注释 | — |
| [0x19bb40](0x19bb40.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x19bb50](0x19bb50.c) | \`std::swap&lt;unsigned\_int&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19bb60](0x19bb60.c) | \`std::strstreambuf::\_M\_setup\` | 将调用转交给 \_M\_setup。 | 已注释 | — |
| [0x19bb70](0x19bb70.c) | \`std::wifstream::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x19bb80](0x19bb80.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 将调用转交给 do\_get，不传入参数。 | 已注释 | — |
| [0x19bb90](0x19bb90.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x19bba0](0x19bba0.c) | \`std::wstreambuf::setg\` | 将调用转交给 setg。 | 已注释 | — |
| [0x19bbb0](0x19bbb0.c) | \`std::swap&lt;char\_const\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x19bbc0](0x19bbc0.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x19bbd0](0x19bbd0.c) | \`std::\_Hash\_bytes\` | 将调用转交给 \_Hash\_bytes。 | 已注释 | 调用约定未知 |
| [0x19bbe0](0x19bbe0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19bbf0](0x19bbf0.c) | \`std::filebuf::\_M\_set\_buffer\` | 将调用转交给 \_M\_set\_buffer。 | 已注释 | — |
| [0x19bc00](0x19bc00.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x19bc10](0x19bc10.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x19bc20](0x19bc20.c) | \`std::complex&lt;float&gt;::operator=\` | complex：执行赋值操作。 | 已注释 | — |
| [0x19bc30](0x19bc30.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x19bc40](0x19bc40.c) | \`&lt;EXTERNAL&gt;::\_\_wcsftime\_l\` | 将调用转发给外部函数 \_\_wcsftime\_l。 | 外部符号 | — |
| [0x19bc50](0x19bc50.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_date\` | 将调用转交给 get\_date，不传入参数。 | 已注释 | — |
| [0x19bc60](0x19bc60.c) | \`std::\_\_addressof&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x19bc70](0x19bc70.c) | \`std::\_\_cxx11::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x19bc80](0x19bc80.c) | \`&lt;EXTERNAL&gt;::\_\_lttf2\` | 将调用转发给外部函数 \_\_lttf2。 | 外部符号 | — |
| [0x19bc90](0x19bc90.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x19bca0](0x19bca0.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x19bcb0](0x19bcb0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars，不传入参数。 | 已注释 | — |
| [0x19bcc0](0x19bcc0.c) | \`std::wstreambuf::sputc\` | 将调用转交给 sputc。 | 已注释 | — |
| [0x19bcd0](0x19bcd0.c) | \`std::wstring::replace\` | 将调用转交给 replace，不传入参数。 | 已注释 | — |
| [0x19bce0](0x19bce0.c) | \`\_\_gnu\_debug::\_Safe\_local\_iterator\_base::\_M\_detach\` | 将调用转交给 \_M\_detach。 | 已注释 | — |
| [0x19bcf0](0x19bcf0.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x19bd00](0x19bd00.c) | \`std::ios::operator.cast.to.void\*\` | 调用 operator\_cast\_to\_void\_ 并返回其结果。 | 已注释 | — |
| [0x19bd10](0x19bd10.c) | \`std::wostream::operator=\` | wostream：执行赋值操作。 | 已注释 | — |
| [0x19bd20](0x19bd20.c) | \`std::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x19bd30](0x19bd30.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x19bd40](0x19bd40.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x19bd50](0x19bd50.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x19bd60](0x19bd60.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x19bd70](0x19bd70.c) | \`std::\_\_cxx11::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x19bd80](0x19bd80.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x19bd90](0x19bd90.c) | \`std::numeric\_limits&lt;double&gt;::infinity\` | 将调用转交给 infinity，不传入参数。 | 已注释 | — |
| [0x19bda0](0x19bda0.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x19bdb0](0x19bdb0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::pos\_format\` | 将调用转交给 pos\_format。 | 已注释 | — |
| [0x19bdc0](0x19bdc0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x19bdd0](0x19bdd0.c) | \`std::streambuf::setg\` | 将调用转交给 setg。 | 已注释 | — |
| [0x19bde0](0x19bde0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x19bdf0](0x19bdf0.c) | \`std::\_\_cxx11::stringbuf::\_\_xfer\_bufptrs::\_\_xfer\_bufptrs\` | 构造 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x19be00](0x19be00.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x19be10](0x19be10.c) | \`std::\_\_cxx11::string::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x19be40](0x19be40.c) | \`entry\` | 功能未能确认。 | 未确认 | — |
| [0x19be88](0x19be88.c) | \`\_INIT\_3\` | 功能未能确认；可见将 0 写入 DAT\_002be0a0 的操作。 | 未确认 | — |
| [0x19bee4](0x19bee4.c) | \`FUN\_0019bee4\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x19bef8](0x19bef8.c) | \`FUN\_0019bef8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x19bf28](0x19bf28.c) | \`FUN\_0019bf28\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x19bf60](0x19bf60.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0019bef8。 | 未确认 | — |
| [0x19bfa8](0x19bfa8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x19bfac](0x19bfac.c) | \`FUN\_0019bfac\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x19bfd4](0x19bfd4.c) | \`std::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x19c004](0x19c004.c) | \`FUN\_0019c004\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x19c044](0x19c044.c) | \`FUN\_0019c044\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x19c094](0x19c094.c) | \`FUN\_0019c094\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x19c0d8](0x19c0d8.c) | \`FUN\_0019c0d8\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x19c108](0x19c108.c) | \`FUN\_0019c108\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x19c110](0x19c110.c) | \`FUN\_0019c110\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x19c138](0x19c138.c) | \`std::char\_traits&lt;wchar\_t&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x19c168](0x19c168.c) | \`FUN\_0019c168\` | 功能未能确认；可见对 wmemmove 的调用。 | 未确认 | — |
| [0x19c1a8](0x19c1a8.c) | \`FUN\_0019c1a8\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x19c1e8](0x19c1e8.c) | \`FUN\_0019c1e8\` | 功能未能确认；可见对 wmemset 的调用。 | 未确认 | — |
| [0x19c228](0x19c228.c) | \`FUN\_0019c228\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x19c258](0x19c258.c) | \`FUN\_0019c258\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x19c260](0x19c260.c) | \`FUN\_0019c260\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x19c280](0x19c280.c) | \`FUN\_0019c280\` | 功能未能确认；可见调用方 std::istream::ignore。 | 未确认 | — |
| [0x19c2b8](0x19c2b8.c) | \`std::istream::ignore\` | 功能未能确认；可见对 ignore、sentry::sentry 的调用。 | 未确认 | — |
| [0x19c5d8](0x19c5d8.c) | \`std::wistream::ignore\` | 功能未能确认；可见对 ignore、sentry::sentry 的调用。 | 未确认 | — |
| [0x19c8fc](0x19c8fc.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x19c940](0x19c940.c) | \`std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x19c984](0x19c984.c) | \`std::string::\_M\_copy\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x19c9d0](0x19c9d0.c) | \`std::string::\_M\_move\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x19ca1c](0x19ca1c.c) | \`std::string::\_M\_assign\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x19ca70](0x19ca70.c) | \`std::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x19cb04](0x19cb04.c) | \`std::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x19cb74](0x19cb74.c) | \`std::string::\_Rep::\_M\_set\_length\_and\_sharable\` | 功能未能确认；可见对 \_S\_empty\_rep、\_M\_set\_sharable 的调用。 | 未确认 | — |
| [0x19cbfc](0x19cbfc.c) | \`std::istream::ignore\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x19cd84](0x19cd84.c) | \`std::fstream::is\_open\` | fstream：判断是否为 open。 | 已注释 | — |
| [0x19cda8](0x19cda8.c) | \`std::ifstream::is\_open\` | ifstream：判断是否为 open。 | 已注释 | — |
| [0x19cdcc](0x19cdcc.c) | \`std::ofstream::is\_open\` | ofstream：判断是否为 open。 | 已注释 | — |
| [0x19cdf0](0x19cdf0.c) | \`std::wstring::\_M\_copy\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x19ce3c](0x19ce3c.c) | \`std::wstring::\_M\_move\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x19ce88](0x19ce88.c) | \`std::wstring::\_M\_assign\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x19cedc](0x19cedc.c) | \`std::wstring::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x19cf74](0x19cf74.c) | \`std::wstring::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x19cfe4](0x19cfe4.c) | \`std::wstring::\_Rep::\_M\_set\_length\_and\_sharable\` | 功能未能确认；可见对 \_S\_empty\_rep、\_M\_set\_sharable 的调用。 | 未确认 | — |
| [0x19d070](0x19d070.c) | \`std::wistream::ignore\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x19d1f8](0x19d1f8.c) | \`std::wfstream::is\_open\` | wfstream：判断是否为 open。 | 已注释 | — |
| [0x19d21c](0x19d21c.c) | \`std::wifstream::is\_open\` | wifstream：判断是否为 open。 | 已注释 | — |
| [0x19d240](0x19d240.c) | \`std::wofstream::is\_open\` | wofstream：判断是否为 open。 | 已注释 | — |
| [0x19d264](0x19d264.c) | \`\_\_gnu\_norm::\_List\_node\_base::swap\` | 功能未能确认；可见将 param\_2 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x19d3e4](0x19d3e4.c) | \`\_\_gnu\_norm::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x19d478](0x19d478.c) | \`\_\_gnu\_norm::\_List\_node\_base::reverse\` | 功能未能确认；函数体调用了 FUN\_0019d59c。 | 未确认 | — |
| [0x19d4d0](0x19d4d0.c) | \`\_\_gnu\_norm::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x19d520](0x19d520.c) | \`\_\_gnu\_norm::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x19d564](0x19d564.c) | \`FUN\_0019d564\` | 功能未能确认；可见调用方 std::istream::ignore。 | 未确认 | — |
| [0x19d59c](0x19d59c.c) | \`FUN\_0019d59c\` | 功能未能确认；可见调用方 \_\_gnu\_norm::\_List\_node\_base::swap。 | 未确认 | — |
| [0x19d5dc](0x19d5dc.c) | \`FUN\_0019d5dc\` | 返回表达式 \*param\_2 &lt; \*param\_3 的值。 | 已注释 | — |
| [0x19d610](0x19d610.c) | \`FUN\_0019d610\` | 返回表达式 \*param\_2 &lt; \*param\_3 的值。 | 已注释 | — |
| [0x19d644](0x19d644.c) | \`std::\_\_norm::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x19d7c4](0x19d7c4.c) | \`std::\_\_norm::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x19d858](0x19d858.c) | \`std::\_\_norm::\_List\_node\_base::reverse\` | 功能未能确认；函数体调用了 FUN\_0019d944。 | 未确认 | — |
| [0x19d8b0](0x19d8b0.c) | \`std::\_\_norm::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x19d900](0x19d900.c) | \`std::\_\_norm::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x19d944](0x19d944.c) | \`FUN\_0019d944\` | 功能未能确认；可见调用方 std::\_\_norm::\_List\_node\_base::swap。 | 未确认 | — |
| [0x19d984](0x19d984.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x19da18](0x19da18.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_reverse\` | 功能未能确认；函数体调用了 FUN\_0019d944。 | 未确认 | — |
| [0x19da70](0x19da70.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x19dac0](0x19dac0.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x19db04](0x19db04.c) | \`FUN\_0019db04\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x19db30](0x19db30.c) | \`FUN\_0019db30\` | 返回表达式 param\_1 == param\_2 的值。 | 已注释 | — |
| [0x19db58](0x19db58.c) | \`FUN\_0019db58\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x19db70](0x19db70.c) | \`FUN\_0019db70\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x19db88](0x19db88.c) | \`FUN\_0019db88\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x19dbbc](0x19dbbc.c) | \`FUN\_0019dbbc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x19dbd4](0x19dbd4.c) | \`FUN\_0019dbd4\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x19dbec](0x19dbec.c) | \`FUN\_0019dbec\` | 功能未能确认；可见调用方 std::error\_category::equivalent。 | 未确认 | — |
| [0x19dc60](0x19dc60.c) | \`std::lock\_error::what\` | 功能未能确认。 | 未确认 | — |
| [0x19dc78](0x19dc78.c) | \`std::hash&lt;std::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x19dcc0](0x19dcc0.c) | \`std::hash&lt;std::string\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x19dd08](0x19dd08.c) | \`std::hash&lt;std::wstring&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x19dd54](0x19dd54.c) | \`std::hash&lt;std::wstring\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x19dda0](0x19dda0.c) | \`std::hash&lt;std::error\_code&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x19ddd4](0x19ddd4.c) | \`FUN\_0019ddd4\` | 返回表达式 param\_1 == param\_2 的值。 | 已注释 | — |
| [0x19ddfc](0x19ddfc.c) | \`std::error\_category::error\_category\` | 构造 error\_category 对象。 | 已注释 | — |
| [0x19de24](0x19de24.c) | \`std::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x19de4c](0x19de4c.c) | \`std::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x19de70](0x19de70.c) | \`FUN\_0019de70\` | 功能未能确认。 | 未确认 | — |
| [0x19de88](0x19de88.c) | \`FUN\_0019de88\` | 功能未能确认；可见对 strerror、allocator 的调用。 | 未确认 | — |
| [0x19def8](0x19def8.c) | \`FUN\_0019def8\` | 功能未能确认。 | 未确认 | — |
| [0x19df80](0x19df80.c) | \`FUN\_0019df80\` | 功能未能确认；可见对 std::error\_category::error\_category 的调用。 | 未确认 | — |
| [0x19dfb0](0x19dfb0.c) | \`FUN\_0019dfb0\` | 功能未能确认；可见对 std::error\_category::error\_category 的调用。 | 未确认 | — |
| [0x19dfe0](0x19dfe0.c) | \`std::system\_category\` | 返回表达式 &amp;DAT\_002be038 的值。 | 已注释 | 调用约定未知 |
| [0x19dfec](0x19dfec.c) | \`std::generic\_category\` | 返回表达式 &amp;DAT\_002be030 的值。 | 已注释 | 调用约定未知 |
| [0x19dff8](0x19dff8.c) | \`std::error\_category::default\_error\_condition\` | 功能未能确认；可见对 system\_category、\_V2::generic\_category 的调用。 | 未确认 | — |
| [0x19e068](0x19e068.c) | \`std::error\_category::equivalent\` | 功能未能确认；函数体调用了 FUN\_0019dbec。 | 未确认 | — |
| [0x19e0b4](0x19e0b4.c) | \`std::error\_category::equivalent\` | 功能未能确认；可见对 system\_category、\_V2::system\_category 的调用。 | 未确认 | — |
| [0x19e1cc](0x19e1cc.c) | \`FUN\_0019e1cc\` | 将调用转交给 FUN\_0019db04。 | 已注释 | — |
| [0x19e1f4](0x19e1f4.c) | \`FUN\_0019e1f4\` | 将调用转交给 FUN\_0019db04。 | 已注释 | — |
| [0x19e21c](0x19e21c.c) | \`FUN\_0019e21c\` | 功能未能确认；可见对 error\_category 的调用。 | 未确认 | — |
| [0x19e24c](0x19e24c.c) | \`FUN\_0019e24c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x19e270](0x19e270.c) | \`FUN\_0019e270\` | 功能未能确认；可见对 error\_category 的调用。 | 未确认 | — |
| [0x19e2a0](0x19e2a0.c) | \`FUN\_0019e2a0\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x19e2c4](0x19e2c4.c) | \`FUN\_0019e2c4\` | 功能未能确认；可见对 exception 的调用。 | 未确认 | — |
| [0x19e2f8](0x19e2f8.c) | \`FUN\_0019e2f8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x19e31c](0x19e31c.c) | \`FUN\_0019e31c\` | 功能未能确认；可见将 0 写入 DAT\_002be030 的操作。 | 未确认 | — |
| [0x19e3bc](0x19e3bc.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0019e31c。 | 已注释 | — |
| [0x19e3d8](0x19e3d8.c) | \`FUN\_0019e3d8\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x19e3f8](0x19e3f8.c) | \`FUN\_0019e3f8\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x19e418](0x19e418.c) | \`FUN\_0019e418\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x19e454](0x19e454.c) | \`FUN\_0019e454\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x19e490](0x19e490.c) | \`FUN\_0019e490\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x19e4c8](0x19e4c8.c) | \`FUN\_0019e4c8\` | 将调用转交给 FUN\_0019e454。 | 已注释 | — |
| [0x19e4e8](0x19e4e8.c) | \`FUN\_0019e4e8\` | 返回表达式 &amp;DAT\_002be040 的值。 | 已注释 | — |
| [0x19e4f4](0x19e4f4.c) | \`std::\_\_atomic0::atomic\_flag::test\_and\_set\` | 功能未能确认；函数体调用了 FUN\_0019e4e8、FUN\_0019e6f8。 | 未确认 | — |
| [0x19e54c](0x19e54c.c) | \`std::\_\_atomic0::atomic\_flag::clear\` | atomic\_flag：清除内容。 | 已注释 | — |
| [0x19e588](0x19e588.c) | \`atomic\_flag\_test\_and\_set\_explicit\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x19e5cc](0x19e5cc.c) | \`atomic\_flag\_clear\_explicit\` | 功能未能确认；函数体调用了 FUN\_0019e3d8。 | 未确认 | — |
| [0x19e618](0x19e618.c) | \`\_\_atomic\_flag\_wait\_explicit\` | 功能未能确认；可见对 atomic\_flag\_test\_and\_set\_explicit 的调用。 | 未确认 | — |
| [0x19e650](0x19e650.c) | \`\_\_atomic\_flag\_for\_address\` | 功能未能确认。 | 未确认 | — |
| [0x19e6f8](0x19e6f8.c) | \`FUN\_0019e6f8\` | 功能未能确认；可见调用方 std::\_\_atomic0::atomic\_flag::test\_and\_set。 | 未确认 | — |
| [0x19e72c](0x19e72c.c) | \`FUN\_0019e72c\` | 将调用转交给 FUN\_0019e4c8。 | 已注释 | — |
| [0x19e750](0x19e750.c) | \`FUN\_0019e750\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x19e770](0x19e770.c) | \`FUN\_0019e770\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x19e7b4](0x19e7b4.c) | \`FUN\_0019e7b4\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x19e7d0](0x19e7d0.c) | \`FUN\_0019e7d0\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x19e800](0x19e800.c) | \`FUN\_0019e800\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x19e838](0x19e838.c) | \`FUN\_0019e838\` | 返回表达式 param\_1 == param\_2 的值。 | 已注释 | — |
| [0x19e860](0x19e860.c) | \`FUN\_0019e860\` | 功能未能确认。 | 未确认 | — |
| [0x19e890](0x19e890.c) | \`FUN\_0019e890\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x19e8a4](0x19e8a4.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | — |
| [0x19e8e8](0x19e8e8.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | — |
| [0x19e90c](0x19e90c.c) | \`FUN\_0019e90c\` | 将调用转交给 FUN\_0019e92c。 | 已注释 | — |
| [0x19e92c](0x19e92c.c) | \`FUN\_0019e92c\` | 功能未能确认；函数体调用了 FUN\_0019eb34、FUN\_0019e9f8。 | 未确认 | — |
| [0x19e98c](0x19e98c.c) | \`std::\_\_future\_base::\_Async\_state\_common::\~\_Async\_state\_common\` | 析构 \_Async\_state\_common 对象。 | 已注释 | — |
| [0x19e9d4](0x19e9d4.c) | \`std::\_\_future\_base::\_Async\_state\_common::\~\_Async\_state\_common\` | 析构 \_Async\_state\_common 对象。 | 已注释 | — |
| [0x19e9f8](0x19e9f8.c) | \`FUN\_0019e9f8\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x19eaa8](0x19eaa8.c) | \`FUN\_0019eaa8\` | 功能未能确认；可见调用方 std::\_\_future\_base::\_State\_base::\~\_State\_base。 | 未确认 | — |
| [0x19eb04](0x19eb04.c) | \`FUN\_0019eb04\` | 将调用转交给 FUN\_0019eb20。 | 已注释 | — |
| [0x19eb20](0x19eb20.c) | \`FUN\_0019eb20\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19eb34](0x19eb34.c) | \`FUN\_0019eb34\` | 功能未能确认；函数体调用了 FUN\_0019ec98。 | 未确认 | — |
| [0x19eb58](0x19eb58.c) | \`FUN\_0019eb58\` | 功能未能确认；函数体调用了 FUN\_0019eba0、FUN\_0019ebb4。 | 未确认 | — |
| [0x19eba0](0x19eba0.c) | \`FUN\_0019eba0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19ebb4](0x19ebb4.c) | \`FUN\_0019ebb4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19ebc8](0x19ebc8.c) | \`FUN\_0019ebc8\` | 功能未能确认；函数体调用了 FUN\_0019eb58。 | 未确认 | — |
| [0x19ec00](0x19ec00.c) | \`FUN\_0019ec00\` | 将调用转交给 FUN\_0019ebc8。 | 已注释 | — |
| [0x19ec18](0x19ec18.c) | \`FUN\_0019ec18\` | 功能未能确认。 | 未确认 | — |
| [0x19ec30](0x19ec30.c) | \`FUN\_0019ec30\` | 功能未能确认。 | 未确认 | — |
| [0x19ec4c](0x19ec4c.c) | \`FUN\_0019ec4c\` | 将调用转交给 FUN\_0019ed88。 | 已注释 | — |
| [0x19ec68](0x19ec68.c) | \`FUN\_0019ec68\` | 将调用转交给 FUN\_0019ec84。 | 已注释 | — |
| [0x19ec84](0x19ec84.c) | \`FUN\_0019ec84\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19ec98](0x19ec98.c) | \`FUN\_0019ec98\` | 功能未能确认；函数体调用了 FUN\_0019eda4。 | 未确认 | — |
| [0x19ecc8](0x19ecc8.c) | \`FUN\_0019ecc8\` | 功能未能确认；函数体调用了 FUN\_0019eba0、FUN\_0019ebb4。 | 未确认 | — |
| [0x19ed10](0x19ed10.c) | \`FUN\_0019ed10\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19ed24](0x19ed24.c) | \`FUN\_0019ed24\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19ed38](0x19ed38.c) | \`FUN\_0019ed38\` | 功能未能确认；函数体调用了 FUN\_0019ebb4。 | 未确认 | — |
| [0x19ed6c](0x19ed6c.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19ed88](0x19ed88.c) | \`FUN\_0019ed88\` | 功能未能确认。 | 未确认 | — |
| [0x19eda4](0x19eda4.c) | \`FUN\_0019eda4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x19edb8](0x19edb8.c) | \`FUN\_0019edb8\` | 功能未能确认；函数体调用了 FUN\_0019ee3c。 | 未确认 | — |
| [0x19ee3c](0x19ee3c.c) | \`FUN\_0019ee3c\` | 将调用转交给 FUN\_0019ef10。 | 已注释 | — |
| [0x19ee58](0x19ee58.c) | \`std::tuple&lt;std::\_Mem\_fn&lt;void(std::thread::\*)()&gt;,std::reference\_wrapper&lt;std::thread&gt;&gt;::tuple&lt;std::\_Mem\_fn&lt;void(std::thread::\*)()&gt;,std::reference\_wrapper&lt;std::thread&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x19eea8](0x19eea8.c) | \`FUN\_0019eea8\` | 功能未能确认；函数体调用了 FUN\_0019ed24。 | 未确认 | — |
| [0x19eed8](0x19eed8.c) | \`FUN\_0019eed8\` | 将调用转交给 FUN\_0019ec68。 | 已注释 | — |
| [0x19eef4](0x19eef4.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_Result\_base\*,std::\_\_future\_base::\_Result\_base::\_Deleter&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x19ef10](0x19ef10.c) | \`FUN\_0019ef10\` | 将调用转交给 FUN\_0019efa4。 | 已注释 | — |
| [0x19ef2c](0x19ef2c.c) | \`FUN\_0019ef2c\` | 功能未能确认；可见调用方 std::tuple::tuple。 | 未确认 | — |
| [0x19ef88](0x19ef88.c) | \`FUN\_0019ef88\` | 将调用转交给 FUN\_0019eb04。 | 已注释 | — |
| [0x19efa4](0x19efa4.c) | \`FUN\_0019efa4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x19efbc](0x19efbc.c) | \`FUN\_0019efbc\` | 功能未能确认；函数体调用了 FUN\_0019ebb4、FUN\_0019ed38。 | 未确认 | — |
| [0x19eff8](0x19eff8.c) | \`FUN\_0019eff8\` | 功能未能确认；可见对 std::future\_category 的调用。 | 未确认 | — |
| [0x19f044](0x19f044.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0019eff8。 | 已注释 | — |
| [0x19f060](0x19f060.c) | \`FUN\_0019f060\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x19f088](0x19f088.c) | \`FUN\_0019f088\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x19f0a0](0x19f0a0.c) | \`FUN\_0019f0a0\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x19f0c8](0x19f0c8.c) | \`FUN\_0019f0c8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x19f0e0](0x19f0e0.c) | \`FUN\_0019f0e0\` | 功能未能确认；可见调用方 std::chrono::duration\_cast。 | 未确认 | — |
| [0x19f120](0x19f120.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 将调用转交给 FUN\_0019f0e0。 | 已注释 | — |
| [0x19f13c](0x19f13c.c) | \`FUN\_0019f13c\` | 功能未能确认；函数体调用了 FUN\_0019f0c8。 | 未确认 | — |
| [0x19f178](0x19f178.c) | \`std::chrono::operator+\` | 功能未能确认；函数体调用了 FUN\_0019f13c、FUN\_0019f0c8。 | 未确认 | — |
| [0x19f1dc](0x19f1dc.c) | \`FUN\_0019f1dc\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x19f204](0x19f204.c) | \`std::chrono::system\_clock::now\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x19f25c](0x19f25c.c) | \`FUN\_0019f25c\` | 功能未能确认。 | 未确认 | — |
| [0x19f280](0x19f280.c) | \`FUN\_0019f280\` | 将调用转交给 FUN\_0019f25c。 | 已注释 | — |
| [0x19f2a0](0x19f2a0.c) | \`std::condition\_variable\_any::condition\_variable\_any\` | 构造 condition\_variable\_any 对象。 | 已注释 | — |
| [0x19f2cc](0x19f2cc.c) | \`std::condition\_variable\_any::\~condition\_variable\_any\` | 析构 condition\_variable\_any 对象。 | 已注释 | — |
| [0x19f2f0](0x19f2f0.c) | \`\_\_cxxabiv1::\_\_array\_type\_info::\~\_\_array\_type\_info\` | 析构 \_\_array\_type\_info 对象。 | 已注释 | — |
| [0x19f308](0x19f308.c) | \`\_\_cxxabiv1::\_\_array\_type\_info::\~\_\_array\_type\_info\` | 析构 \_\_array\_type\_info 对象。 | 已注释 | — |
| [0x19f330](0x19f330.c) | \`\_\_cxa\_thread\_atexit\` | 将调用转交给 \_\_cxa\_thread\_atexit\_impl，不传入参数。 | 已注释 | — |
| [0x19f338](0x19f338.c) | \`std::bad\_alloc::what\` | 功能未能确认。 | 未确认 | — |
| [0x19f348](0x19f348.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x19f360](0x19f360.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x19f388](0x19f388.c) | \`std::bad\_array\_length::what\` | 功能未能确认。 | 未确认 | — |
| [0x19f398](0x19f398.c) | \`std::bad\_array\_length::\~bad\_array\_length\` | 析构 bad\_array\_length 对象。 | 已注释 | — |
| [0x19f3b0](0x19f3b0.c) | \`std::bad\_array\_length::\~bad\_array\_length\` | 析构 bad\_array\_length 对象。 | 已注释 | — |
| [0x19f3d8](0x19f3d8.c) | \`\_\_cxa\_throw\_bad\_array\_length\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x19f410](0x19f410.c) | \`std::bad\_array\_new\_length::what\` | 功能未能确认。 | 未确认 | — |
| [0x19f420](0x19f420.c) | \`std::bad\_array\_new\_length::\~bad\_array\_new\_length\` | 析构 bad\_array\_new\_length 对象。 | 已注释 | — |
| [0x19f438](0x19f438.c) | \`std::bad\_array\_new\_length::\~bad\_array\_new\_length\` | 析构 bad\_array\_new\_length 对象。 | 已注释 | — |
| [0x19f460](0x19f460.c) | \`std::bad\_cast::what\` | 功能未能确认。 | 未确认 | — |
| [0x19f470](0x19f470.c) | \`std::bad\_cast::\~bad\_cast\` | 析构 bad\_cast 对象。 | 已注释 | — |
| [0x19f488](0x19f488.c) | \`std::bad\_cast::\~bad\_cast\` | 析构 bad\_cast 对象。 | 已注释 | — |
| [0x19f4b0](0x19f4b0.c) | \`std::bad\_typeid::what\` | 功能未能确认。 | 未确认 | — |
| [0x19f4c0](0x19f4c0.c) | \`std::bad\_typeid::\~bad\_typeid\` | 析构 bad\_typeid 对象。 | 已注释 | — |
| [0x19f4d8](0x19f4d8.c) | \`std::bad\_typeid::\~bad\_typeid\` | 析构 bad\_typeid 对象。 | 已注释 | — |
| [0x19f500](0x19f500.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认。 | 未确认 | — |
| [0x19f570](0x19f570.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_find\_public\_src\` | 功能未能确认。 | 未确认 | — |
| [0x19f580](0x19f580.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x19f598](0x19f598.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x19f5c0](0x19f5c0.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_dyncast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x19f698](0x19f698.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x19f708](0x19f708.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x19f7a0](0x19f7a0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x19f7a8](0x19f7a8.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x19f7b0](0x19f7b0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x19f7b8](0x19f7b8.c) | \`operator.delete\[\]\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x19f7c0](0x19f7c0.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_。 | 已注释 | — |
| [0x19f7c8](0x19f7c8.c) | \`operator.delete\[\]\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x19f7d0](0x19f7d0.c) | \`\_\_dynamic\_cast\` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 未确认 | — |
| [0x19f9c8](0x19f9c8.c) | \`FUN\_0019f9c8\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x19fa00](0x19fa00.c) | \`FUN\_0019fa00\` | 功能未能确认；可见调用方 \_\_cxa\_free\_exception。 | 未确认 | 子程序不返回 |
| [0x19fb80](0x19fb80.c) | \`FUN\_0019fb80\` | 功能未能确认；可见对 \_Unwind\_Resume 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x19fd08](0x19fd08.c) | \`\_\_gnu\_cxx::\_\_freeres\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x19fd38](0x19fd38.c) | \`\_\_cxa\_allocate\_exception\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x19fd98](0x19fd98.c) | \`\_\_cxa\_free\_exception\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x19fdc8](0x19fdc8.c) | \`\_\_cxa\_allocate\_dependent\_exception\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x19fe10](0x19fe10.c) | \`\_\_cxa\_free\_dependent\_exception\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x19fe48](0x19fe48.c) | \`\_\_cxa\_bad\_cast\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x19fe80](0x19fe80.c) | \`\_\_cxa\_bad\_typeid\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x19feb8](0x19feb8.c) | \`\_\_cxa\_throw\_bad\_array\_new\_length\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x19fef0](0x19fef0.c) | \`FUN\_0019fef0\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x19ff38](0x19ff38.c) | \`\_\_cxa\_get\_exception\_ptr\` | 返回表达式 \*(undefined8 \*)(param\_1 + -8) 的值。 | 已注释 | — |
| [0x19ff40](0x19ff40.c) | \`\_\_cxa\_begin\_catch\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x19ffe0](0x19ffe0.c) | \`\_\_cxa\_end\_catch\` | 功能未能确认；可见对 \_Unwind\_DeleteException、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0080](0x1a0080.c) | \`std::uncaught\_exception\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a00a0](0x1a00a0.c) | \`std::uncaught\_exceptions\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a00b8](0x1a00b8.c) | \`std::exception::\~exception\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a00c0](0x1a00c0.c) | \`std::bad\_exception::\~bad\_exception\` | 析构 bad\_exception 对象。 | 已注释 | — |
| [0x1a00d8](0x1a00d8.c) | \`std::exception::what\` | 功能未能确认。 | 未确认 | — |
| [0x1a00e8](0x1a00e8.c) | \`std::bad\_exception::what\` | 功能未能确认。 | 未确认 | — |
| [0x1a00f8](0x1a00f8.c) | \`std::exception::\~exception\` | 析构 exception 对象。 | 已注释 | — |
| [0x1a0120](0x1a0120.c) | \`std::bad\_exception::\~bad\_exception\` | 析构 bad\_exception 对象。 | 已注释 | — |
| [0x1a0148](0x1a0148.c) | \`std::exception::\~exception\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a0150](0x1a0150.c) | \`std::exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x1a0158](0x1a0158.c) | \`std::bad\_exception::\~bad\_exception\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a0160](0x1a0160.c) | \`std::bad\_exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x1a0168](0x1a0168.c) | \`\_\_cxa\_get\_globals\_fast\` | 功能未能确认；可见返回表达式 auVar3.\_8\_8\_ + auVar3.\_0\_8\_。 | 未确认 | — |
| [0x1a0190](0x1a0190.c) | \`\_\_cxa\_get\_globals\` | 功能未能确认；可见返回表达式 auVar3.\_8\_8\_ + auVar3.\_0\_8\_。 | 未确认 | — |
| [0x1a01b8](0x1a01b8.c) | \`FUN\_001a01b8\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1a0240](0x1a0240.c) | \`FUN\_001a0240\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0388](0x1a0388.c) | \`FUN\_001a0388\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0458](0x1a0458.c) | \`FUN\_001a0458\` | 功能未能确认；可见调用方 \_\_gxx\_personality\_v0。 | 未确认 | — |
| [0x1a04f0](0x1a04f0.c) | \`FUN\_001a04f0\` | 功能未能确认；可见对 \_Unwind\_GetTextRelBase、\_Unwind\_GetRegionStart 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0550](0x1a0550.c) | \`FUN\_001a0550\` | 功能未能确认；可见对 \_Unwind\_GetRegionStart 的调用。 | 未确认 | — |
| [0x1a0658](0x1a0658.c) | \`\_\_gxx\_personality\_v0\` | 功能未能确认；可见对 \_Unwind\_GetLanguageSpecificData、\_Unwind\_GetIPInfo 的调用。 | 未确认 | 子程序不返回 |
| [0x1a0c08](0x1a0c08.c) | \`\_\_cxa\_call\_unexpected\` | 功能未能确认；函数体调用了 FUN\_001a1070。 | 未确认 | 子程序不返回 |
| [0x1a0d70](0x1a0d70.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x1a0d78](0x1a0d78.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x1a0d80](0x1a0d80.c) | \`FUN\_001a0d80\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1a0da0](0x1a0da0.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x1a0da8](0x1a0da8.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x1a0db8](0x1a0db8.c) | \`FUN\_001a0db8\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1a0e18](0x1a0e18.c) | \`std::\_\_exception\_ptr::exception\_ptr::\~exception\_ptr\` | 析构 exception\_ptr 对象。 | 已注释 | — |
| [0x1a0e20](0x1a0e20.c) | \`FUN\_001a0e20\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1a0e28](0x1a0e28.c) | \`std::\_\_exception\_ptr::exception\_ptr::swap\` | exception\_ptr：交换对象内容。 | 已注释 | — |
| [0x1a0e40](0x1a0e40.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator=\` | exception\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1a0e80](0x1a0e80.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator!\` | 返回表达式 \*(long \*)this == 0 的值。 | 已注释 | — |
| [0x1a0e90](0x1a0e90.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator.cast.to.function.pointer\` | 功能未能确认。 | 未确认 | — |
| [0x1a0eb0](0x1a0eb0.c) | \`std::\_\_exception\_ptr::exception\_ptr::\_\_cxa\_exception\_type\` | 返回表达式 \*(undefined8 \*)(\*(long \*)this + -0x70) 的值。 | 已注释 | — |
| [0x1a0ec0](0x1a0ec0.c) | \`std::\_\_exception\_ptr::operator==\` | \_\_exception\_ptr：比较两个值是否相等。 | 已注释 | — |
| [0x1a0ed8](0x1a0ed8.c) | \`std::\_\_exception\_ptr::operator!=\` | \_\_exception\_ptr：比较两个值是否不同。 | 已注释 | — |
| [0x1a0ef8](0x1a0ef8.c) | \`std::current\_exception\` | 功能未能确认；可见对 \_\_exception\_ptr::exception\_ptr::exception\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1a0f88](0x1a0f88.c) | \`std::rethrow\_exception\` | 功能未能确认；可见对 get\_unexpected、get\_terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1018](0x1a1018.c) | \`FUN\_001a1018\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1030](0x1a1030.c) | \`std::set\_terminate\` | std：设置 terminate。 | 已注释 | 调用约定未知 |
| [0x1a1050](0x1a1050.c) | \`std::get\_terminate\` | std：读取 terminate。 | 已注释 | 调用约定未知 |
| [0x1a1060](0x1a1060.c) | \`std::terminate\` | 功能未能确认；可见对 get\_terminate 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1a1070](0x1a1070.c) | \`FUN\_001a1070\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1080](0x1a1080.c) | \`std::set\_unexpected\` | std：设置 unexpected。 | 已注释 | 调用约定未知 |
| [0x1a10a0](0x1a10a0.c) | \`std::get\_unexpected\` | std：读取 unexpected。 | 已注释 | 调用约定未知 |
| [0x1a10b0](0x1a10b0.c) | \`std::unexpected\` | 功能未能确认；可见对 get\_unexpected 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1a10c0](0x1a10c0.c) | \`FUN\_001a10c0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1a1120](0x1a1120.c) | \`\_\_cxa\_tm\_cleanup\` | 功能未能确认；可见对 \_Unwind\_DeleteException 的调用。 | 未确认 | — |
| [0x1a1270](0x1a1270.c) | \`\_\_cxa\_init\_primary\_exception\` | 功能未能确认；可见对 std::get\_unexpected、std::get\_terminate 的调用。 | 未确认 | — |
| [0x1a12c8](0x1a12c8.c) | \`\_\_cxa\_throw\` | 功能未能确认；可见对 \_Unwind\_RaiseException、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1328](0x1a1328.c) | \`\_\_cxa\_rethrow\` | 功能未能确认；可见对 \_Unwind\_Resume\_or\_Rethrow、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1398](0x1a1398.c) | \`\_\_cxa\_current\_exception\_type\` | 功能未能确认。 | 未确认 | — |
| [0x1a13d0](0x1a13d0.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x1a13e8](0x1a13e8.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x1a1410](0x1a1410.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\_\_is\_function\_p\` | 直接返回常量 1。 | 已注释 | — |
| [0x1a1418](0x1a1418.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\~\_\_function\_type\_info\` | 析构 \_\_function\_type\_info 对象。 | 已注释 | — |
| [0x1a1430](0x1a1430.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\~\_\_function\_type\_info\` | 析构 \_\_function\_type\_info 对象。 | 已注释 | — |
| [0x1a1458](0x1a1458.c) | \`\_\_cxxabiv1::\_\_fundamental\_type\_info::\~\_\_fundamental\_type\_info\` | 析构 \_\_fundamental\_type\_info 对象。 | 已注释 | — |
| [0x1a1470](0x1a1470.c) | \`\_\_cxxabiv1::\_\_fundamental\_type\_info::\~\_\_fundamental\_type\_info\` | 析构 \_\_fundamental\_type\_info 对象。 | 已注释 | — |
| [0x1a1498](0x1a1498.c) | \`\_\_cxa\_guard\_acquire\` | 检查局部静态对象是否需要初始化。 | 已注释 | 移除不可达块 |
| [0x1a15d0](0x1a15d0.c) | \`\_\_cxa\_guard\_abort\` | 功能未能确认；可见对 syscall 的调用。 | 未确认 | 移除不可达块 |
| [0x1a1610](0x1a1610.c) | \`\_\_cxa\_guard\_release\` | 标记局部静态对象初始化完成。 | 已注释 | 移除不可达块 |
| [0x1a1658](0x1a1658.c) | \`FUN\_001a1658\` | 功能未能确认；可见对 exception 的调用。 | 未确认 | — |
| [0x1a1698](0x1a1698.c) | \`std::\_Hash\_bytes\` | 功能未能确认；检查 param\_2 与掩码 7 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x1a1740](0x1a1740.c) | \`std::\_Fnv\_hash\_bytes\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | 调用约定未知 |
| [0x1a1770](0x1a1770.c) | \`std::nested\_exception::\~nested\_exception\` | 析构 nested\_exception 对象。 | 已注释 | — |
| [0x1a1788](0x1a1788.c) | \`std::nested\_exception::\~nested\_exception\` | 析构 nested\_exception 对象。 | 已注释 | — |
| [0x1a17b0](0x1a17b0.c) | \`std::set\_new\_handler\` | std：设置 new\_handler。 | 已注释 | 调用约定未知 |
| [0x1a17d0](0x1a17d0.c) | \`std::get\_new\_handler\` | std：读取 new\_handler。 | 已注释 | 调用约定未知 |
| [0x1a17e0](0x1a17e0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | 子程序不返回 |
| [0x1a1848](0x1a1848.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1a18a8](0x1a18a8.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x1a18b0](0x1a18b0.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x1a18b8](0x1a18b8.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | 子程序不返回 |
| [0x1a1958](0x1a1958.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1a1980](0x1a1980.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x1a1988](0x1a1988.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x1a19b0](0x1a19b0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x1a19b8](0x1a19b8.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x1a19c0](0x1a19c0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x1a19c8](0x1a19c8.c) | \`operator.delete\[\]\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x1a19d0](0x1a19d0.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_，不传入参数。 | 已注释 | — |
| [0x1a19d8](0x1a19d8.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_。 | 已注释 | — |
| [0x1a19e0](0x1a19e0.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\_\_pointer\_catch\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a1a00](0x1a1a00.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x1a1a18](0x1a1a18.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x1a1a40](0x1a1a40.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\_\_do\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a1cf0](0x1a1cf0.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\~\_\_pointer\_to\_member\_type\_info\` | 析构 \_\_pointer\_to\_member\_type\_info 对象。 | 已注释 | — |
| [0x1a1d08](0x1a1d08.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\~\_\_pointer\_to\_member\_type\_info\` | 析构 \_\_pointer\_to\_member\_type\_info 对象。 | 已注释 | — |
| [0x1a1d30](0x1a1d30.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\_\_pointer\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a1dd8](0x1a1dd8.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\_\_is\_pointer\_p\` | 直接返回常量 1。 | 已注释 | — |
| [0x1a1de0](0x1a1de0.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\~\_\_pointer\_type\_info\` | 析构 \_\_pointer\_type\_info 对象。 | 已注释 | — |
| [0x1a1df8](0x1a1df8.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\~\_\_pointer\_type\_info\` | 析构 \_\_pointer\_type\_info 对象。 | 已注释 | — |
| [0x1a1e20](0x1a1e20.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\_\_pointer\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a1ec0](0x1a1ec0.c) | \`\_\_cxa\_pure\_virtual\` | 功能未能确认；可见对 write、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1ee0](0x1a1ee0.c) | \`\_\_cxa\_deleted\_virtual\` | 功能未能确认；可见对 write、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1a1f00](0x1a1f00.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x1a1f18](0x1a1f18.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x1a1f40](0x1a1f40.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\_\_do\_find\_public\_src\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a1fc0](0x1a1fc0.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\_\_do\_dyncast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a2110](0x1a2110.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认；可见对 \_\_class\_type\_info::\_\_do\_upcast 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a2178](0x1a2178.c) | \`std::type\_info::\~type\_info\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a2180](0x1a2180.c) | \`std::type\_info::\_\_is\_pointer\_p\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2188](0x1a2188.c) | \`std::type\_info::\_\_do\_upcast\` | 直接返回常量 0。 | 已注释 | — |
| [0x1a2190](0x1a2190.c) | \`std::type\_info::\~type\_info\` | 析构 type\_info 对象。 | 已注释 | — |
| [0x1a21b8](0x1a21b8.c) | \`std::type\_info::\_\_do\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a2208](0x1a2208.c) | \`FUN\_001a2208\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | 子程序不返回 |
| [0x1a22a0](0x1a22a0.c) | \`\_\_cxa\_vec\_cleanup\` | 功能未能确认。 | 未确认 | — |
| [0x1a2300](0x1a2300.c) | \`\_\_cxa\_vec\_ctor\` | 功能未能确认。 | 未确认 | — |
| [0x1a23b8](0x1a23b8.c) | \`\_\_cxa\_vec\_new2\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x1a2490](0x1a2490.c) | \`\_\_cxa\_vec\_new\` | 将调用转交给 \_\_cxa\_vec\_new2，不传入参数。 | 已注释 | — |
| [0x1a24a8](0x1a24a8.c) | \`\_\_cxa\_vec\_new3\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x1a2588](0x1a2588.c) | \`\_\_cxa\_vec\_cctor\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x1a2650](0x1a2650.c) | \`\_\_cxa\_vec\_dtor\` | 功能未能确认。 | 未确认 | — |
| [0x1a26f8](0x1a26f8.c) | \`\_\_cxa\_vec\_delete2\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1a2790](0x1a2790.c) | \`\_\_cxa\_vec\_delete\` | 将调用转交给 \_\_cxa\_vec\_delete2，不传入参数。 | 已注释 | — |
| [0x1a27a0](0x1a27a0.c) | \`\_\_cxa\_vec\_delete3\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1a2850](0x1a2850.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\~\_\_vmi\_class\_type\_info\` | 析构 \_\_vmi\_class\_type\_info 对象。 | 已注释 | — |
| [0x1a2868](0x1a2868.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\~\_\_vmi\_class\_type\_info\` | 析构 \_\_vmi\_class\_type\_info 对象。 | 已注释 | — |
| [0x1a2890](0x1a2890.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\_\_do\_find\_public\_src\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a29d8](0x1a29d8.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\_\_do\_dyncast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a2fc8](0x1a2fc8.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认；可见对 \_\_class\_type\_info::\_\_do\_upcast、strcmp 的调用。 | 未确认 | — |
| [0x1a3218](0x1a3218.c) | \`\_\_gnu\_cxx::\_\_verbose\_terminate\_handler\` | 功能未能确认；可见对 fwrite、abort 的调用。 | 未确认 | 移除不可达块、全局起始猜测、子程序不返回 |
| [0x1a33c0](0x1a33c0.c) | \`FUN\_001a33c0\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x1a3448](0x1a3448.c) | \`FUN\_001a3448\` | 功能未能确认；函数体调用了 FUN\_001a33c0。 | 未确认 | — |
| [0x1a34b0](0x1a34b0.c) | \`FUN\_001a34b0\` | 功能未能确认；根据 \*param\_3 分派处理分支。 | 未确认 | — |
| [0x1a3580](0x1a3580.c) | \`FUN\_001a3580\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x100 处的操作。 | 未确认 | — |
| [0x1a3628](0x1a3628.c) | \`FUN\_001a3628\` | 功能未能确认。 | 未确认 | — |
| [0x1a3650](0x1a3650.c) | \`FUN\_001a3650\` | 功能未能确认。 | 未确认 | — |
| [0x1a36f0](0x1a36f0.c) | \`FUN\_001a36f0\` | 功能未能确认；可见将 0 写入 lVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x1a3758](0x1a3758.c) | \`FUN\_001a3758\` | 功能未能确认；函数体调用了 FUN\_001a3650。 | 未确认 | — |
| [0x1a37d0](0x1a37d0.c) | \`FUN\_001a37d0\` | 功能未能确认；可见将 0 写入 lVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x1a3860](0x1a3860.c) | \`FUN\_001a3860\` | 功能未能确认；可见将 0 写入 lVar5 偏移 4 处的操作。 | 未确认 | — |
| [0x1a39c8](0x1a39c8.c) | \`FUN\_001a39c8\` | 功能未能确认；函数体调用了 FUN\_001a3860、FUN\_001a33c0。 | 未确认 | — |
| [0x1a3a48](0x1a3a48.c) | \`FUN\_001a3a48\` | 功能未能确认；可见将 0 写入 lVar10 偏移 4 处的操作。 | 未确认 | — |
| [0x1a3cc0](0x1a3cc0.c) | \`FUN\_001a3cc0\` | 功能未能确认；函数体调用了 FUN\_001a3650。 | 未确认 | — |
| [0x1a3d70](0x1a3d70.c) | \`FUN\_001a3d70\` | 功能未能确认。 | 未确认 | — |
| [0x1a3dc8](0x1a3dc8.c) | \`FUN\_001a3dc8\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x1a3e18](0x1a3e18.c) | \`FUN\_001a3e18\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x130 处的操作。 | 未确认 | — |
| [0x1a3e48](0x1a3e48.c) | \`FUN\_001a3e48\` | 功能未能确认；函数体调用了 FUN\_001a3e18、FUN\_001a3e48。 | 未确认 | — |
| [0x1a3f4c](0x1a3f4c.c) | \`FUN\_001a3f4c\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1a3f50](0x1a3f50.c) | \`FUN\_001a3f50\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1a4038](0x1a4038.c) | \`FUN\_001a4038\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1a40dc](0x1a40dc.c) | \`FUN\_001a40dc\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x1a40e0](0x1a40e0.c) | \`FUN\_001a40e0\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x1a41b0](0x1a41b0.c) | \`FUN\_001a41b0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x1a4a28](0x1a4a28.c) | \`FUN\_001a4a28\` | 功能未能确认；可见将 0 写入 lVar7 偏移 4 处的操作。 | 未确认 | — |
| [0x1a5160](0x1a5160.c) | \`FUN\_001a5160\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x1a52a0](0x1a52a0.c) | \`FUN\_001a52a0\` | 功能未能确认；函数体调用了 FUN\_001a5160。 | 未确认 | — |
| [0x1a52cc](0x1a52cc.c) | \`FUN\_001a52cc\` | 功能未能确认；可见将 0 写入 lVar12 偏移 4 处的操作。 | 未确认 | — |
| [0x1a52d0](0x1a52d0.c) | \`FUN\_001a52d0\` | 功能未能确认；可见将 0 写入 lVar12 偏移 4 处的操作。 | 未确认 | — |
| [0x1a5868](0x1a5868.c) | \`FUN\_001a5868\` | 功能未能确认；可见触发软件断点的操作。 | 未确认 | 全局起始猜测、不返回 |
| [0x1a63f8](0x1a63f8.c) | \`FUN\_001a63f8\` | 功能未能确认；可见将 0 写入 lVar9 偏移 4 处的操作。 | 未确认 | — |
| [0x1a65c0](0x1a65c0.c) | \`FUN\_001a65c0\` | 功能未能确认；函数体调用了 FUN\_001a5868、FUN\_001a33c0。 | 未确认 | — |
| [0x1a66d0](0x1a66d0.c) | \`FUN\_001a66d0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x1a6954](0x1a6954.c) | \`FUN\_001a6954\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1a6958](0x1a6958.c) | \`FUN\_001a6958\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1a69d8](0x1a69d8.c) | \`FUN\_001a69d8\` | 功能未能确认；函数体调用了 FUN\_001a6958、FUN\_001a3448。 | 未确认 | — |
| [0x1a6a64](0x1a6a64.c) | \`FUN\_001a6a64\` | 功能未能确认；函数体调用了 FUN\_001a3860、FUN\_001a63f8。 | 未确认 | — |
| [0x1a6a68](0x1a6a68.c) | \`FUN\_001a6a68\` | 功能未能确认；函数体调用了 FUN\_001a3860、FUN\_001a63f8。 | 未确认 | — |
| [0x1a6fec](0x1a6fec.c) | \`FUN\_001a6fec\` | 功能未能确认；函数体调用了 FUN\_001a5868、FUN\_001a52d0。 | 未确认 | — |
| [0x1a6ff0](0x1a6ff0.c) | \`FUN\_001a6ff0\` | 功能未能确认；函数体调用了 FUN\_001a5868、FUN\_001a52d0。 | 未确认 | — |
| [0x1a7608](0x1a7608.c) | \`FUN\_001a7608\` | 功能未能确认；可见将 0 写入 lVar7 偏移 4 处的操作。 | 未确认 | — |
| [0x1a77b4](0x1a77b4.c) | \`FUN\_001a77b4\` | 功能未能确认；可见对 strncmp、sprintf 的调用。 | 未确认 | — |
| [0x1a77b8](0x1a77b8.c) | \`FUN\_001a77b8\` | 功能未能确认；可见对 strncmp、sprintf 的调用。 | 未确认 | — |
| [0x1ab450](0x1ab450.c) | \`FUN\_001ab450\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x130 处的操作。 | 未确认 | — |
| [0x1ab4d0](0x1ab4d0.c) | \`FUN\_001ab4d0\` | 功能未能确认；根据 \*param\_3 分派处理分支。 | 未确认 | — |
| [0x1abc8c](0x1abc8c.c) | \`FUN\_001abc8c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x128 处的操作。 | 未确认 | — |
| [0x1abc90](0x1abc90.c) | \`FUN\_001abc90\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x128 处的操作。 | 未确认 | — |
| [0x1abf40](0x1abf40.c) | \`FUN\_001abf40\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x1ac2fc](0x1ac2fc.c) | \`FUN\_001ac2fc\` | 功能未能确认；通过 param\_1 + 0x110 处的函数指针间接调用。 | 未确认 | — |
| [0x1ac300](0x1ac300.c) | \`FUN\_001ac300\` | 功能未能确认；通过 param\_1 + 0x110 处的函数指针间接调用。 | 未确认 | — |
| [0x1ac5c0](0x1ac5c0.c) | \`FUN\_001ac5c0\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x100 处的操作。 | 未确认 | — |
| [0x1ac680](0x1ac680.c) | \`FUN\_001ac680\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xff 处的操作。 | 未确认 | — |
| [0x1ac768](0x1ac768.c) | \`FUN\_001ac768\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x138 处的操作。 | 未确认 | — |
| [0x1acac0](0x1acac0.c) | \`FUN\_001acac0\` | 功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x1acf3c](0x1acf3c.c) | \`FUN\_001acf3c\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1acf40](0x1acf40.c) | \`\_\_cxa\_demangle\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1ad0d4](0x1ad0d4.c) | \`FUN\_001ad0d4\` | 功能未能确认；函数体调用了 FUN\_001acac0。 | 未确认 | — |
| [0x1ad0fc](0x1ad0fc.c) | \`std::exception::exception\` | 构造 exception 对象。 | 已注释 | — |
| [0x1ad124](0x1ad124.c) | \`FUN\_001ad124\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x1ad13c](0x1ad13c.c) | \`FUN\_001ad13c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1ad15c](0x1ad15c.c) | \`FUN\_001ad15c\` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 未确认 | — |
| [0x1ad198](0x1ad198.c) | \`FUN\_001ad198\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1ad1d4](0x1ad1d4.c) | \`FUN\_001ad1d4\` | 功能未能确认；可见对 std::exception::exception 的调用。 | 未确认 | — |
| [0x1ad208](0x1ad208.c) | \`FUN\_001ad208\` | 功能未能确认；函数体调用了 FUN\_001ad1d4。 | 未确认 | 子程序不返回 |
| [0x1ad24c](0x1ad24c.c) | \`FUN\_001ad24c\` | 功能未能确认。 | 未确认 | — |
| [0x1ad270](0x1ad270.c) | \`FUN\_001ad270\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x1ad2c0](0x1ad2c0.c) | \`FUN\_001ad2c0\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x1ad310](0x1ad310.c) | \`FUN\_001ad310\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_clear。 | 未确认 | — |
| [0x1ad344](0x1ad344.c) | \`FUN\_001ad344\` | 将调用转交给 FUN\_001ad2c0。 | 已注释 | — |
| [0x1ad388](0x1ad388.c) | \`FUN\_001ad388\` | 返回表达式 \*param\_2 &lt; param\_3 的值。 | 已注释 | — |
| [0x1ad3b8](0x1ad3b8.c) | \`FUN\_001ad3b8\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x1ad434](0x1ad434.c) | \`FUN\_001ad434\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x1ad4e0](0x1ad4e0.c) | \`FUN\_001ad4e0\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x1ad554](0x1ad554.c) | \`FUN\_001ad554\` | 功能未能确认。 | 未确认 | — |
| [0x1ad580](0x1ad580.c) | \`FUN\_001ad580\` | 返回表达式 \*param\_1 + param\_2 \* 0x10 的值。 | 已注释 | — |
| [0x1ad5a8](0x1ad5a8.c) | \`FUN\_001ad5a8\` | 功能未能确认。 | 未确认 | — |
| [0x1ad5d4](0x1ad5d4.c) | \`FUN\_001ad5d4\` | 返回表达式 \*param\_1 + param\_2 \* 0x10 的值。 | 已注释 | — |
| [0x1ad5fc](0x1ad5fc.c) | \`FUN\_001ad5fc\` | 功能未能确认。 | 未确认 | — |
| [0x1ad628](0x1ad628.c) | \`FUN\_001ad628\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1ad640](0x1ad640.c) | \`FUN\_001ad640\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1ad658](0x1ad658.c) | \`FUN\_001ad658\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x1ad6d4](0x1ad6d4.c) | \`FUN\_001ad6d4\` | 将 \*param\_1 写入 param\_1\[1\]。 | 已注释 | — |
| [0x1ad6f8](0x1ad6f8.c) | \`FUN\_001ad6f8\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x1ad7c0](0x1ad7c0.c) | \`\_\_gnu\_cxx::free\_list::\_M\_get\` | free\_list：访问内部保存的值。 | 已注释 | — |
| [0x1ad988](0x1ad988.c) | \`\_\_gnu\_cxx::free\_list::\_M\_clear\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1ada38](0x1ada38.c) | \`FUN\_001ada38\` | 功能未能确认；函数体调用了 FUN\_001adaa8。 | 未确认 | — |
| [0x1ada70](0x1ada70.c) | \`FUN\_001ada70\` | 功能未能确认；函数体调用了 FUN\_001adbc4。 | 未确认 | — |
| [0x1adaa8](0x1adaa8.c) | \`FUN\_001adaa8\` | 功能未能确认；函数体调用了 FUN\_001ad580。 | 未确认 | — |
| [0x1adb9c](0x1adb9c.c) | \`FUN\_001adb9c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1adbb0](0x1adbb0.c) | \`FUN\_001adbb0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1adbc4](0x1adbc4.c) | \`FUN\_001adbc4\` | 功能未能确认；函数体调用了 FUN\_001ad5d4。 | 未确认 | — |
| [0x1adcb8](0x1adcb8.c) | \`FUN\_001adcb8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1adccc](0x1adccc.c) | \`FUN\_001adccc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1adce0](0x1adce0.c) | \`FUN\_001adce0\` | 功能未能确认；可见将 1 写入 DAT\_002be220 的操作。 | 未确认 | — |
| [0x1ade68](0x1ade68.c) | \`\_INIT\_4\` | 将调用转交给 FUN\_001adce0。 | 已注释 | — |
| [0x1ade84](0x1ade84.c) | \`FUN\_001ade84\` | 返回表达式 param\_2 + 7U &amp; 0xfffffffffffffff8 的值。 | 已注释 | — |
| [0x1adea4](0x1adea4.c) | \`FUN\_001adea4\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_mutex。 | 未确认 | — |
| [0x1adf1c](0x1adf1c.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_free\_list\` | 返回表达式 &amp;DAT\_002be288 + ((param\_1 + 7 &gt;&gt; 3) - 1) \* 8 的值。 | 已注释 | — |
| [0x1adf58](0x1adf58.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_mutex\` | 将调用转交给 FUN\_001adea4，不传入参数。 | 已注释 | — |
| [0x1adf70](0x1adf70.c) | \`FUN\_001adf70\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_free\_list 的调用。 | 未确认 | — |
| [0x1af27c](0x1af27c.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_refill\` | 功能未能确认；可见对 \_M\_get\_free\_list 的调用。 | 未确认 | — |
| [0x1af360](0x1af360.c) | \`FUN\_001af360\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1af380](0x1af380.c) | \`FUN\_001af380\` | 调用 pthread\_key\_create 并返回其结果。 | 已注释 | — |
| [0x1af3a4](0x1af3a4.c) | \`FUN\_001af3a4\` | 调用 pthread\_key\_delete 并返回其结果。 | 已注释 | — |
| [0x1af3c0](0x1af3c0.c) | \`FUN\_001af3c0\` | 将调用转交给 pthread\_getspecific。 | 已注释 | — |
| [0x1af3dc](0x1af3dc.c) | \`FUN\_001af3dc\` | 调用 pthread\_setspecific 并返回其结果。 | 已注释 | — |
| [0x1af400](0x1af400.c) | \`FUN\_001af400\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::\_\_pool::\_M\_reclaim\_block。 | 未确认 | — |
| [0x1af43c](0x1af43c.c) | \`FUN\_001af43c\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::\_\_pool::\_M\_reclaim\_block。 | 未确认 | — |
| [0x1af478](0x1af478.c) | \`FUN\_001af478\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1af4a8](0x1af4a8.c) | \`FUN\_001af4a8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1af4bc](0x1af4bc.c) | \`FUN\_001af4bc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1af4d4](0x1af4d4.c) | \`FUN\_001af4d4\` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 未确认 | — |
| [0x1af51c](0x1af51c.c) | \`FUN\_001af51c\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::\_\_pool::\_M\_initialize。 | 未确认 | — |
| [0x1af5a4](0x1af5a4.c) | \`FUN\_001af5a4\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::\_\_pool::\_M\_initialize。 | 未确认 | — |
| [0x1af61c](0x1af61c.c) | \`FUN\_001af61c\` | 功能未能确认；函数体调用了 FUN\_001af51c、FUN\_001af5a4。 | 未确认 | — |
| [0x1af694](0x1af694.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_destroy\` | \_\_pool：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1af778](0x1af778.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_reclaim\_block\` | 功能未能确认；函数体调用了 FUN\_001af4bc。 | 未确认 | — |
| [0x1af814](0x1af814.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_reserve\_block\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x1af9c8](0x1af9c8.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_initialize\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x1afb80](0x1afb80.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_destroy\` | \_\_pool：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1afd44](0x1afd44.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_reclaim\_block\` | 功能未能确认；可见对 \_M\_get\_thread\_id 的调用。 | 未确认 | — |
| [0x1b01a8](0x1b01a8.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_reserve\_block\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x1b06b4](0x1b06b4.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_initialize\` | 功能未能确认；可见对 operator\_new、operator\_delete 的调用。 | 未确认 | — |
| [0x1b0c68](0x1b0c68.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_get\_thread\_id\` | 功能未能确认；函数体调用了 FUN\_001af360、FUN\_001af51c。 | 未确认 | — |
| [0x1b0d44](0x1b0d44.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_destroy\_thread\_key\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b0d5c](0x1b0d5c.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_initialize\` | 功能未能确认；可见对 operator\_new、operator\_delete 的调用。 | 未确认 | — |
| [0x1b1314](0x1b1314.c) | \`std::locale::facet::facet\` | 构造 facet 对象。 | 已注释 | — |
| [0x1b1360](0x1b1360.c) | \`std::locale::id::id\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b1374](0x1b1374.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1b13dc](0x1b13dc.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1b1430](0x1b1430.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b148c](0x1b148c.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b14d0](0x1b14d0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认。 | 未确认 | — |
| [0x1b1518](0x1b1518.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1b1548](0x1b1548.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_in\` | 功能未能确认。 | 未确认 | — |
| [0x1b1590](0x1b1590.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_encoding\` | 直接返回常量 1。 | 已注释 | — |
| [0x1b15a4](0x1b15a4.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_always\_noconv\` | 直接返回常量 1。 | 已注释 | — |
| [0x1b15b8](0x1b15b8.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001b1864。 | 未确认 | — |
| [0x1b15fc](0x1b15fc.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_max\_length\` | 直接返回常量 1。 | 已注释 | — |
| [0x1b1610](0x1b1610.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1b1678](0x1b1678.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1b16cc](0x1b16cc.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b1728](0x1b1728.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b176c](0x1b176c.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1b179c](0x1b179c.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1b17b0](0x1b17b0.c) | \`FUN\_001b17b0\` | 功能未能确认；可见对 std::locale::facet::facet 的调用。 | 未确认 | — |
| [0x1b17ec](0x1b17ec.c) | \`FUN\_001b17ec\` | 功能未能确认；可见对 facet 的调用。 | 未确认 | — |
| [0x1b1820](0x1b1820.c) | \`FUN\_001b1820\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1b1864](0x1b1864.c) | \`FUN\_001b1864\` | 功能未能确认；可见调用方 std::codecvt::do\_length。 | 未确认 | — |
| [0x1b189c](0x1b189c.c) | \`FUN\_001b189c\` | 功能未能确认；可见对 std::locale::facet::facet 的调用。 | 未确认 | — |
| [0x1b18d8](0x1b18d8.c) | \`FUN\_001b18d8\` | 功能未能确认；可见对 facet 的调用。 | 未确认 | — |
| [0x1b190c](0x1b190c.c) | \`FUN\_001b190c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1b1950](0x1b1950.c) | \`FUN\_001b1950\` | 功能未能确认；可见对 std::locale::id::id 的调用。 | 未确认 | — |
| [0x1b19a0](0x1b19a0.c) | \`\_INIT\_5\` | 将调用转交给 FUN\_001b1950。 | 已注释 | — |
| [0x1b19bc](0x1b19bc.c) | \`FUN\_001b19bc\` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1b19d4](0x1b19d4.c) | \`FUN\_001b19d4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1b1a04](0x1b1a04.c) | \`std::ios\_base::precision\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x1b1a1c](0x1b1a1c.c) | \`std::ios\_base::precision\` | 功能未能确认；可见将 param\_1 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x1b1a4c](0x1b1a4c.c) | \`FUN\_001b1a4c\` | 功能未能确认；可见对 std::locale::locale 的调用。 | 未确认 | — |
| [0x1b1a84](0x1b1a84.c) | \`std::complex&lt;float&gt;::complex\` | 构造 complex 对象。 | 已注释 | — |
| [0x1b1ab8](0x1b1ab8.c) | \`std::complex&lt;float&gt;::real\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1b1acc](0x1b1acc.c) | \`std::complex&lt;float&gt;::imag\` | 返回表达式 this + 4 的值。 | 已注释 | — |
| [0x1b1ae4](0x1b1ae4.c) | \`std::complex&lt;float&gt;::operator=\` | complex：执行赋值操作。 | 已注释 | — |
| [0x1b1b10](0x1b1b10.c) | \`std::complex&lt;double&gt;::complex\` | 构造 complex 对象。 | 已注释 | — |
| [0x1b1b44](0x1b1b44.c) | \`std::complex&lt;double&gt;::real\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1b1b58](0x1b1b58.c) | \`std::complex&lt;double&gt;::imag\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1b1b70](0x1b1b70.c) | \`std::complex&lt;double&gt;::operator=\` | complex：执行赋值操作。 | 已注释 | — |
| [0x1b1b9c](0x1b1b9c.c) | \`std::complex&lt;long\_double&gt;::complex\` | 构造 complex 对象。 | 已注释 | — |
| [0x1b1bd0](0x1b1bd0.c) | \`std::complex&lt;long\_double&gt;::real\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1b1be4](0x1b1be4.c) | \`std::complex&lt;long\_double&gt;::imag\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1b1bfc](0x1b1bfc.c) | \`std::complex&lt;long\_double&gt;::operator=\` | complex：执行赋值操作。 | 已注释 | — |
| [0x1b1c28](0x1b1c28.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 complex、ios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x1b1e08](0x1b1e08.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::ostringstream::ostringstream、ios::imbue 的调用。 | 未确认 | 调用约定未知 |
| [0x1b1fa0](0x1b1fa0.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 complex、ios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2180](0x1b2180.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::ostringstream::ostringstream、ios::imbue 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2318](0x1b2318.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 complex、ios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x1b24f8](0x1b24f8.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::ostringstream::ostringstream、ios::imbue 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2690](0x1b2690.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 complex、wios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2870](0x1b2870.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::wostringstream::wostringstream、wios::imbue 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2a08](0x1b2a08.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 complex、wios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2be8](0x1b2be8.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::wostringstream::wostringstream、wios::imbue 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2d80](0x1b2d80.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 complex、wios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2f60](0x1b2f60.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::wostringstream::wostringstream、wios::imbue 的调用。 | 未确认 | 调用约定未知 |
| [0x1b30f8](0x1b30f8.c) | \`std::tr1::hash&lt;long\_double&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1b3218](0x1b3218.c) | \`std::tr1::hash&lt;std::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1b3258](0x1b3258.c) | \`std::tr1::hash&lt;std::string\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1b3298](0x1b3298.c) | \`std::tr1::hash&lt;std::wstring&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1b32dc](0x1b32dc.c) | \`std::tr1::hash&lt;std::wstring\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1b3320](0x1b3320.c) | \`FUN\_001b3320\` | 功能未能确认。 | 未确认 | — |
| [0x1b33a4](0x1b33a4.c) | \`FUN\_001b33a4\` | 功能未能确认。 | 未确认 | — |
| [0x1b3428](0x1b3428.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x1b349c](0x1b349c.c) | \`std::ios\_base::failure::failure\` | 构造 failure 对象。 | 已注释 | — |
| [0x1b351c](0x1b351c.c) | \`std::ios\_base::failure::\~failure\` | 析构 failure 对象。 | 已注释 | — |
| [0x1b3594](0x1b3594.c) | \`std::ios\_base::failure::\~failure\` | 析构 failure 对象。 | 已注释 | — |
| [0x1b35b8](0x1b35b8.c) | \`std::ios\_base::failure::what\` | 将调用转交给 std::string::c\_str。 | 已注释 | — |
| [0x1b35fc](0x1b35fc.c) | \`FUN\_001b35fc\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x1b3684](0x1b3684.c) | \`FUN\_001b3684\` | 功能未能确认。 | 未确认 | — |
| [0x1b36b0](0x1b36b0.c) | \`FUN\_001b36b0\` | 功能未能确认。 | 未确认 | — |
| [0x1b36e0](0x1b36e0.c) | \`FUN\_001b36e0\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1b3700](0x1b3700.c) | \`FUN\_001b3700\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1b3730](0x1b3730.c) | \`FUN\_001b3730\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1b3760](0x1b3760.c) | \`FUN\_001b3760\` | 功能未能确认。 | 未确认 | — |
| [0x1b379c](0x1b379c.c) | \`FUN\_001b379c\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1b37cc](0x1b37cc.c) | \`FUN\_001b37cc\` | 功能未能确认；可见调用方 std::ios\_base::Init::Init。 | 未确认 | — |
| [0x1b3818](0x1b3818.c) | \`FUN\_001b3818\` | 功能未能确认；可见调用方 std::ios\_base::Init::Init。 | 未确认 | — |
| [0x1b3868](0x1b3868.c) | \`FUN\_001b3868\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1b3880](0x1b3880.c) | \`FUN\_001b3880\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x1b38a0](0x1b38a0.c) | \`FUN\_001b38a0\` | 功能未能确认；可见调用方 std::ios\_base::setf。 | 未确认 | — |
| [0x1b38d8](0x1b38d8.c) | \`std::ios\_base::setf\` | 功能未能确认；函数体调用了 FUN\_001b38a0。 | 未确认 | — |
| [0x1b3910](0x1b3910.c) | \`std::ios\_base::Init::Init\` | 构造 Init 对象。 | 已注释 | 全局起始猜测 |
| [0x1b3e48](0x1b3e48.c) | \`std::ios\_base::Init::\~Init\` | 析构 Init 对象。 | 已注释 | — |
| [0x1b3ed8](0x1b3ed8.c) | \`std::ios\_base::sync\_with\_stdio\` | 功能未能确认；可见对 Init::Init、stdio\_sync\_filebuf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1b4280](0x1b4280.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1b42b4](0x1b42b4.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1b42f8](0x1b42f8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1b432c](0x1b432c.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1b4370](0x1b4370.c) | \`std::ios\_base::\_M\_init\` | 功能未能确认；可见对 locale::locale、locale 的调用。 | 未确认 | — |
| [0x1b43e4](0x1b43e4.c) | \`std::ios\_base::imbue\` | 功能未能确认；可见对 locale::locale、\_M\_call\_callbacks 的调用。 | 未确认 | — |
| [0x1b4440](0x1b4440.c) | \`std::ios::operator.cast.to.void\*\` | 功能未能确认；可见对 fail 的调用。 | 未确认 | — |
| [0x1b4474](0x1b4474.c) | \`std::wios::operator.cast.to.void\*\` | 功能未能确认；可见对 fail 的调用。 | 未确认 | — |
| [0x1b44a8](0x1b44a8.c) | \`std::\_\_detail::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x1b4628](0x1b4628.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1b46bc](0x1b46bc.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_reverse\` | 功能未能确认；函数体调用了 FUN\_001b47a8。 | 未确认 | — |
| [0x1b4714](0x1b4714.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x1b4764](0x1b4764.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1b47a8](0x1b47a8.c) | \`FUN\_001b47a8\` | 功能未能确认；可见调用方 std::\_\_detail::\_List\_node\_base::swap。 | 未确认 | — |
| [0x1b47e8](0x1b47e8.c) | \`std::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x1b4968](0x1b4968.c) | \`std::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1b49fc](0x1b49fc.c) | \`std::\_List\_node\_base::reverse\` | 功能未能确认；函数体调用了 FUN\_001b4ae8。 | 未确认 | — |
| [0x1b4a54](0x1b4a54.c) | \`std::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x1b4aa4](0x1b4aa4.c) | \`std::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1b4ae8](0x1b4ae8.c) | \`FUN\_001b4ae8\` | 功能未能确认；可见调用方 std::\_List\_node\_base::swap。 | 未确认 | — |
| [0x1b4b28](0x1b4b28.c) | \`std::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1b4bbc](0x1b4bbc.c) | \`std::\_List\_node\_base::\_M\_reverse\` | 功能未能确认；函数体调用了 FUN\_001b4ae8。 | 未确认 | — |
| [0x1b4c14](0x1b4c14.c) | \`std::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x1b4c64](0x1b4c64.c) | \`std::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1b4ca8](0x1b4ca8.c) | \`std::\_\_cxx1998::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x1b4e28](0x1b4e28.c) | \`std::\_\_cxx1998::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1b4ebc](0x1b4ebc.c) | \`std::\_\_cxx1998::\_List\_node\_base::reverse\` | 功能未能确认；函数体调用了 FUN\_001b4fa8。 | 未确认 | — |
| [0x1b4f14](0x1b4f14.c) | \`std::\_\_cxx1998::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x1b4f64](0x1b4f64.c) | \`std::\_\_cxx1998::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1b4fa8](0x1b4fa8.c) | \`FUN\_001b4fa8\` | 功能未能确认；可见调用方 std::\_\_cxx1998::\_List\_node\_base::swap。 | 未确认 | — |
| [0x1b4fe8](0x1b4fe8.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1b507c](0x1b507c.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_reverse\` | 功能未能确认；函数体调用了 FUN\_001b4fa8。 | 未确认 | — |
| [0x1b50d4](0x1b50d4.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x1b5124](0x1b5124.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1b5168](0x1b5168.c) | \`FUN\_001b5168\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1b51a8](0x1b51a8.c) | \`FUN\_001b51a8\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1b51c8](0x1b51c8.c) | \`FUN\_001b51c8\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x1b520c](0x1b520c.c) | \`FUN\_001b520c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1b523c](0x1b523c.c) | \`FUN\_001b523c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1b526c](0x1b526c.c) | \`FUN\_001b526c\` | 功能未能确认。 | 未确认 | — |
| [0x1b52a8](0x1b52a8.c) | \`FUN\_001b52a8\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1b52d8](0x1b52d8.c) | \`FUN\_001b52d8\` | 功能未能确认；可见调用方 std::locale::id::\_M\_id。 | 未确认 | — |
| [0x1b5324](0x1b5324.c) | \`FUN\_001b5324\` | 功能未能确认；函数体调用了 FUN\_001b51a8、FUN\_001b52a8。 | 未确认 | — |
| [0x1b5374](0x1b5374.c) | \`FUN\_001b5374\` | 将调用转交给 FUN\_001b5324。 | 已注释 | — |
| [0x1b539c](0x1b539c.c) | \`FUN\_001b539c\` | 功能未能确认；通过 \*param\_1 + 8 处的函数指针间接调用。 | 未确认 | — |
| [0x1b542c](0x1b542c.c) | \`FUN\_001b542c\` | 将调用转交给 FUN\_001b5324。 | 已注释 | — |
| [0x1b5450](0x1b5450.c) | \`FUN\_001b5450\` | 功能未能确认；可见对 \_Impl 的调用。 | 未确认 | — |
| [0x1b54a4](0x1b54a4.c) | \`FUN\_001b54a4\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1b555c](0x1b555c.c) | \`FUN\_001b555c\` | 功能未能确认；可见调用方 std::locale::\_Impl::\_M\_install\_cache。 | 未确认 | — |
| [0x1b55d4](0x1b55d4.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1b560c](0x1b560c.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1b5630](0x1b5630.c) | \`std::locale::\~locale\` | 析构 locale 对象。 | 已注释 | — |
| [0x1b5654](0x1b5654.c) | \`std::locale::operator==\` | locale：比较两个值是否相等。 | 已注释 | — |
| [0x1b57d4](0x1b57d4.c) | \`std::locale::operator=\` | locale：执行赋值操作。 | 已注释 | — |
| [0x1b5818](0x1b5818.c) | \`std::locale::name\[abi:cxx11\]\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x1b5998](0x1b5998.c) | \`std::locale::\_S\_normalize\_category\` | 功能未能确认；可见对 \_\_throw\_runtime\_error 的调用。 | 未确认 | — |
| [0x1b5a98](0x1b5a98.c) | \`FUN\_001b5a98\` | 功能未能确认；可见对 std::locale::facet::\_S\_create\_c\_locale 的调用。 | 未确认 | — |
| [0x1b5ac4](0x1b5ac4.c) | \`std::locale::facet::\_S\_get\_c\_locale\` | 功能未能确认；函数体调用了 FUN\_001b51a8、FUN\_001b5a98。 | 未确认 | — |
| [0x1b5b28](0x1b5b28.c) | \`std::locale::facet::\_S\_get\_c\_name\` | 返回表达式 &amp;DAT\_0025b358 的值。 | 已注释 | — |
| [0x1b5b34](0x1b5b34.c) | \`std::locale::facet::\~facet\` | 析构 facet 对象。 | 已注释 | — |
| [0x1b5b5c](0x1b5b5c.c) | \`std::locale::facet::\~facet\` | 析构 facet 对象。 | 已注释 | — |
| [0x1b5ba0](0x1b5ba0.c) | \`std::locale::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1b5d60](0x1b5d60.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1b6078](0x1b6078.c) | \`std::locale::\_Impl::\_M\_replace\_category\` | 功能未能确认；可见对 \_M\_replace\_facet 的调用。 | 未确认 | — |
| [0x1b60d0](0x1b60d0.c) | \`std::locale::\_Impl::\_M\_replace\_facet\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_runtime\_error 的调用。 | 未确认 | — |
| [0x1b6168](0x1b6168.c) | \`std::locale::\_Impl::\_M\_install\_facet\` | 功能未能确认；可见对 locale::id::\_M\_id、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1b6618](0x1b6618.c) | \`std::locale::\_Impl::\_M\_install\_cache\` | 功能未能确认；可见对 locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1b67c4](0x1b67c4.c) | \`std::locale::id::\_M\_id\` | 功能未能确认；函数体调用了 FUN\_001b52d8。 | 未确认 | — |
| [0x1b6814](0x1b6814.c) | \`FUN\_001b6814\` | 功能未能确认；可见对 std::\_\_cxx11::string::size、std::\_\_cxx11::string::data 的调用。 | 未确认 | — |
| [0x1b6894](0x1b6894.c) | \`FUN\_001b6894\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x1b68ac](0x1b68ac.c) | \`FUN\_001b68ac\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1b68cc](0x1b68cc.c) | \`FUN\_001b68cc\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x1b6910](0x1b6910.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1b694c](0x1b694c.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x1b6988](0x1b6988.c) | \`FUN\_001b6988\` | 功能未能确认；可见调用方 std::locale::locale。 | 未确认 | — |
| [0x1b6a00](0x1b6a00.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1b6ac0](0x1b6ac0.c) | \`std::locale::global\` | 功能未能确认；可见对 name\_abi\_cxx11\_、\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x1b6bac](0x1b6bac.c) | \`std::locale::classic\` | 功能未能确认；可见对 locale 的调用。 | 未确认 | — |
| [0x1b6c0c](0x1b6c0c.c) | \`FUN\_001b6c0c\` | 功能未能确认；可见对 std::locale::\_Impl::\_Impl 的调用。 | 未确认 | — |
| [0x1b6c84](0x1b6c84.c) | \`FUN\_001b6c84\` | 功能未能确认；可见调用方 std::locale::locale。 | 未确认 | — |
| [0x1b6cdc](0x1b6cdc.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1b7d9c](0x1b7d9c.c) | \`FUN\_001b7d9c\` | 功能未能确认；可见对 std::locale::facet::facet 的调用。 | 未确认 | — |
| [0x1b7dd8](0x1b7dd8.c) | \`FUN\_001b7dd8\` | 功能未能确认；可见对 std::locale::facet::facet 的调用。 | 未确认 | — |
| [0x1b7e14](0x1b7e14.c) | \`FUN\_001b7e14\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x1b7e44](0x1b7e44.c) | \`FUN\_001b7e44\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b7e78](0x1b7e78.c) | \`FUN\_001b7e78\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b7eac](0x1b7eac.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\_\_numpunct\_cache\` | 构造 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1b7f38](0x1b7f38.c) | \`FUN\_001b7f38\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b7f6c](0x1b7f6c.c) | \`FUN\_001b7f6c\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b7fa0](0x1b7fa0.c) | \`FUN\_001b7fa0\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b7fd4](0x1b7fd4.c) | \`FUN\_001b7fd4\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b8008](0x1b8008.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1b80ec](0x1b80ec.c) | \`FUN\_001b80ec\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8120](0x1b8120.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1b8204](0x1b8204.c) | \`FUN\_001b8204\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8238](0x1b8238.c) | \`FUN\_001b8238\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b826c](0x1b826c.c) | \`FUN\_001b826c\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b82a0](0x1b82a0.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\_\_timepunct\_cache\` | 构造 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x1b845c](0x1b845c.c) | \`FUN\_001b845c\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b8490](0x1b8490.c) | \`FUN\_001b8490\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b84c4](0x1b84c4.c) | \`FUN\_001b84c4\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b84f8](0x1b84f8.c) | \`FUN\_001b84f8\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b852c](0x1b852c.c) | \`FUN\_001b852c\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b8560](0x1b8560.c) | \`FUN\_001b8560\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8594](0x1b8594.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\_\_numpunct\_cache\` | 构造 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1b8620](0x1b8620.c) | \`FUN\_001b8620\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b8654](0x1b8654.c) | \`FUN\_001b8654\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8688](0x1b8688.c) | \`FUN\_001b8688\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b86bc](0x1b86bc.c) | \`FUN\_001b86bc\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b86f0](0x1b86f0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1b87d4](0x1b87d4.c) | \`FUN\_001b87d4\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8808](0x1b8808.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1b88ec](0x1b88ec.c) | \`FUN\_001b88ec\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8920](0x1b8920.c) | \`FUN\_001b8920\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8954](0x1b8954.c) | \`FUN\_001b8954\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8988](0x1b8988.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\_\_timepunct\_cache\` | 构造 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x1b8b44](0x1b8b44.c) | \`FUN\_001b8b44\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b8b78](0x1b8b78.c) | \`FUN\_001b8b78\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8bac](0x1b8bac.c) | \`FUN\_001b8bac\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8be0](0x1b8be0.c) | \`FUN\_001b8be0\` | 将调用转交给 std::locale::\_Impl::\_M\_install\_facet。 | 已注释 | — |
| [0x1b8c14](0x1b8c14.c) | \`FUN\_001b8c14\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8c48](0x1b8c48.c) | \`FUN\_001b8c48\` | 功能未能确认；可见对 std::locale::\_Impl::\_M\_install\_facet 的调用。 | 未确认 | — |
| [0x1b8c7c](0x1b8c7c.c) | \`FUN\_001b8c7c\` | 功能未能确认；可见对 std::\_\_cxx11::string::compare 的调用。 | 未确认 | — |
| [0x1b8cac](0x1b8cac.c) | \`FUN\_001b8cac\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x1b8ccc](0x1b8ccc.c) | \`std::\_\_num\_base::\_S\_format\_float\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x1b8eec](0x1b8eec.c) | \`FUN\_001b8eec\` | 功能未能确认；可见调用方 std::\_\_verify\_grouping。 | 未确认 | — |
| [0x1b9084](0x1b9084.c) | \`std::\_\_verify\_grouping\` | 功能未能确认；可见对 string::c\_str、string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1b90f8](0x1b90f8.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1b97b0](0x1b97b0.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1b9824](0x1b9824.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1b9864](0x1b9864.c) | \`std::locale::\_M\_coalesce\` | 功能未能确认；可见对 \_S\_normalize\_category、\_Impl::\_Impl 的调用。 | 未确认 | — |
| [0x1b9920](0x1b9920.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1ba474](0x1ba474.c) | \`std::locale::\_Impl::\_M\_replace\_categories\` | 功能未能确认；可见对 operator\_delete\_\_、\_M\_replace\_category 的调用。 | 未确认 | — |
| [0x1ba77c](0x1ba77c.c) | \`FUN\_001ba77c\` | 功能未能确认；可见调用方 std::locale::locale。 | 未确认 | — |
| [0x1ba7bc](0x1ba7bc.c) | \`FUN\_001ba7bc\` | 功能未能确认；可见调用方 std::locale::locale。 | 未确认 | — |
| [0x1ba7ec](0x1ba7ec.c) | \`FUN\_001ba7ec\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1ba814](0x1ba814.c) | \`FUN\_001ba814\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ba828](0x1ba828.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1ba88c](0x1ba88c.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x1ba904](0x1ba904.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x1ba928](0x1ba928.c) | \`std::logic\_error::what\` | 将调用转交给 std::string::c\_str。 | 已注释 | — |
| [0x1ba96c](0x1ba96c.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1ba9a8](0x1ba9a8.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1ba9dc](0x1ba9dc.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1baa00](0x1baa00.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1baa3c](0x1baa3c.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1baa70](0x1baa70.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1baa94](0x1baa94.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1baad0](0x1baad0.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1bab04](0x1bab04.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1bab28](0x1bab28.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1bab64](0x1bab64.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1bab98](0x1bab98.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1babbc](0x1babbc.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1bac20](0x1bac20.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x1bac98](0x1bac98.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x1bacbc](0x1bacbc.c) | \`std::runtime\_error::what\` | 将调用转交给 std::string::c\_str。 | 已注释 | — |
| [0x1bad00](0x1bad00.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1bad3c](0x1bad3c.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1bad70](0x1bad70.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1bad94](0x1bad94.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1badd0](0x1badd0.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1bae04](0x1bae04.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1bae28](0x1bae28.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1bae64](0x1bae64.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1bae98](0x1bae98.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1baebc](0x1baebc.c) | \`FUN\_001baebc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1baed4](0x1baed4.c) | \`FUN\_001baed4\` | 功能未能确认；可见调用方 std::strstreambuf::overflow。 | 未确认 | — |
| [0x1baf14](0x1baf14.c) | \`FUN\_001baf14\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x1baf34](0x1baf34.c) | \`FUN\_001baf34\` | 返回表达式 param\_1 \| param\_2 的值。 | 已注释 | — |
| [0x1baf54](0x1baf54.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb05c](0x1bb05c.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb15c](0x1bb15c.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb210](0x1bb210.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb2c4](0x1bb2c4.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb378](0x1bb378.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb428](0x1bb428.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb4d8](0x1bb4d8.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1bb588](0x1bb588.c) | \`std::strstreambuf::\~strstreambuf\` | 析构 strstreambuf 对象。 | 已注释 | — |
| [0x1bb624](0x1bb624.c) | \`std::strstreambuf::\~strstreambuf\` | 析构 strstreambuf 对象。 | 已注释 | — |
| [0x1bb668](0x1bb668.c) | \`std::strstreambuf::freeze\` | 功能未能确认。 | 未确认 | — |
| [0x1bb6ac](0x1bb6ac.c) | \`std::strstreambuf::str\` | 功能未能确认；可见对 freeze、streambuf::eback 的调用。 | 未确认 | — |
| [0x1bb6f8](0x1bb6f8.c) | \`std::strstreambuf::pcount\` | 功能未能确认；可见对 streambuf::pptr、streambuf::pbase 的调用。 | 未确认 | — |
| [0x1bb768](0x1bb768.c) | \`std::strstreambuf::overflow\` | 功能未能确认；可见对 streambuf::pptr、streambuf::epptr 的调用。 | 未确认 | — |
| [0x1bb9e8](0x1bb9e8.c) | \`std::strstreambuf::pbackfail\` | 功能未能确认；可见对 streambuf::gptr、streambuf::eback 的调用。 | 未确认 | — |
| [0x1bbaf4](0x1bbaf4.c) | \`std::strstreambuf::underflow\` | 功能未能确认；可见对 streambuf::gptr、streambuf::egptr 的调用。 | 未确认 | — |
| [0x1bbbe8](0x1bbbe8.c) | \`std::strstreambuf::setbuf\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1bbc04](0x1bbc04.c) | \`std::strstreambuf::seekoff\` | 功能未能确认；可见对 streambuf::pptr、streambuf::gptr 的调用。 | 未确认 | — |
| [0x1bc030](0x1bc030.c) | \`std::strstreambuf::seekpos\` | 功能未能确认；函数体调用了 FUN\_001bd9b4、FUN\_001bd9e8。 | 未确认 | — |
| [0x1bc090](0x1bc090.c) | \`std::strstreambuf::\_M\_alloc\` | 功能未能确认；可见对 operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1bc0d4](0x1bc0d4.c) | \`std::strstreambuf::\_M\_free\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x1bc134](0x1bc134.c) | \`std::strstreambuf::\_M\_setup\` | 功能未能确认；可见对 strlen、streambuf::setg 的调用。 | 未确认 | — |
| [0x1bc224](0x1bc224.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc318](0x1bc318.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc410](0x1bc410.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc500](0x1bc500.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc5f4](0x1bc5f4.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc6ec](0x1bc6ec.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc7e8](0x1bc7e8.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc8dc](0x1bc8dc.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1bc9d4](0x1bc9d4.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1bca78](0x1bca78.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1bcb34](0x1bcb34.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1bcb44](0x1bcb44.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1bcb88](0x1bcb88.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1bcb98](0x1bcb98.c) | \`std::istrstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1bcbb0](0x1bcbb0.c) | \`std::istrstream::str\` | 将调用转交给 strstreambuf::str。 | 已注释 | — |
| [0x1bcbd0](0x1bcbd0.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1bccc0](0x1bccc0.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1bcdb4](0x1bcdb4.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1bcee8](0x1bcee8.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1bd020](0x1bd020.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1bd0c4](0x1bd0c4.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1bd180](0x1bd180.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1bd190](0x1bd190.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1bd1d4](0x1bd1d4.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1bd1e4](0x1bd1e4.c) | \`std::ostrstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1bd1fc](0x1bd1fc.c) | \`std::ostrstream::freeze\` | 将调用转交给 strstreambuf::freeze。 | 已注释 | — |
| [0x1bd228](0x1bd228.c) | \`std::ostrstream::str\` | 将调用转交给 strstreambuf::str。 | 已注释 | — |
| [0x1bd248](0x1bd248.c) | \`std::ostrstream::pcount\` | 将调用转交给 strstreambuf::pcount。 | 已注释 | — |
| [0x1bd268](0x1bd268.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1bd368](0x1bd368.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1bd470](0x1bd470.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1bd5b4](0x1bd5b4.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1bd700](0x1bd700.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1bd7b4](0x1bd7b4.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1bd884](0x1bd884.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1bd894](0x1bd894.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1bd89c](0x1bd89c.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1bd8e0](0x1bd8e0.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1bd8f0](0x1bd8f0.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1bd8f8](0x1bd8f8.c) | \`std::strstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1bd910](0x1bd910.c) | \`std::strstream::freeze\` | 将调用转交给 strstreambuf::freeze。 | 已注释 | — |
| [0x1bd93c](0x1bd93c.c) | \`std::strstream::pcount\` | 将调用转交给 strstreambuf::pcount。 | 已注释 | — |
| [0x1bd95c](0x1bd95c.c) | \`std::strstream::str\` | 将调用转交给 strstreambuf::str。 | 已注释 | — |
| [0x1bd97c](0x1bd97c.c) | \`FUN\_001bd97c\` | 功能未能确认；可见调用方 std::strstreambuf::strstreambuf。 | 未确认 | — |
| [0x1bd9b4](0x1bd9b4.c) | \`FUN\_001bd9b4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1bd9e8](0x1bd9e8.c) | \`FUN\_001bd9e8\` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x1bda10](0x1bda10.c) | \`FUN\_001bda10\` | 功能未能确认；可见调用方 std::\_Rb\_tree\_rebalance\_for\_erase。 | 未确认 | — |
| [0x1bda44](0x1bda44.c) | \`FUN\_001bda44\` | 功能未能确认；可见调用方 std::\_Rb\_tree\_rebalance\_for\_erase。 | 未确认 | — |
| [0x1bda78](0x1bda78.c) | \`FUN\_001bda78\` | 功能未能确认；可见调用方 std::\_Rb\_tree\_increment。 | 未确认 | — |
| [0x1bdb1c](0x1bdb1c.c) | \`std::\_Rb\_tree\_increment\` | 将调用转交给 FUN\_001bda78。 | 已注释 | 调用约定未知 |
| [0x1bdb38](0x1bdb38.c) | \`std::\_Rb\_tree\_increment\` | 将调用转交给 FUN\_001bda78。 | 已注释 | 调用约定未知 |
| [0x1bdb54](0x1bdb54.c) | \`FUN\_001bdb54\` | 功能未能确认；可见调用方 std::\_Rb\_tree\_decrement。 | 未确认 | — |
| [0x1bdc28](0x1bdc28.c) | \`std::\_Rb\_tree\_decrement\` | 将调用转交给 FUN\_001bdb54。 | 已注释 | 调用约定未知 |
| [0x1bdc44](0x1bdc44.c) | \`std::\_Rb\_tree\_decrement\` | 将调用转交给 FUN\_001bdb54。 | 已注释 | 调用约定未知 |
| [0x1bdc60](0x1bdc60.c) | \`FUN\_001bdc60\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1bdd3c](0x1bdd3c.c) | \`std::\_Rb\_tree\_rotate\_left\` | 将调用转交给 FUN\_001bdc60。 | 已注释 | 调用约定未知 |
| [0x1bdd64](0x1bdd64.c) | \`FUN\_001bdd64\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x1bde40](0x1bde40.c) | \`std::\_Rb\_tree\_rotate\_right\` | 将调用转交给 FUN\_001bdd64。 | 已注释 | 调用约定未知 |
| [0x1bde68](0x1bde68.c) | \`std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 8 处的操作。 | 未确认 | 调用约定未知 |
| [0x1be110](0x1be110.c) | \`std::\_Rb\_tree\_rebalance\_for\_erase\` | 功能未能确认；函数体调用了 FUN\_001bda10、FUN\_001bda44。 | 未确认 | 调用约定未知 |
| [0x1be738](0x1be738.c) | \`std::\_Rb\_tree\_black\_count\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1be7a8](0x1be7a8.c) | \`FUN\_001be7a8\` | 功能未能确认；可见调用方 std::\_Rb\_tree\_rebalance\_for\_erase。 | 未确认 | — |
| [0x1be7e8](0x1be7e8.c) | \`FUN\_001be7e8\` | 功能未能确认；可见对 memchr 的调用。 | 未确认 | — |
| [0x1be830](0x1be830.c) | \`FUN\_001be830\` | 返回表达式 \*param\_1 &amp; 0xff 的值。 | 已注释 | — |
| [0x1be84c](0x1be84c.c) | \`FUN\_001be84c\` | 功能未能确认；可见对 wmemchr 的调用。 | 未确认 | — |
| [0x1be894](0x1be894.c) | \`FUN\_001be894\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1be8ac](0x1be8ac.c) | \`FUN\_001be8ac\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1be8c4](0x1be8c4.c) | \`std::ios\_base::width\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1be8dc](0x1be8dc.c) | \`std::ios\_base::width\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1be90c](0x1be90c.c) | \`FUN\_001be90c\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_get::\_M\_extract。 | 未确认 | — |
| [0x1be954](0x1be954.c) | \`FUN\_001be954\` | 功能未能确认。 | 未确认 | — |
| [0x1be9c8](0x1be9c8.c) | \`std::istream::getline\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x1bed78](0x1bed78.c) | \`std::istream::ignore\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x1bf198](0x1bf198.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、istream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x1bf574](0x1bf574.c) | \`std::wistream::getline\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x1bf92c](0x1bf92c.c) | \`std::wistream::ignore\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x1bfd50](0x1bfd50.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、istream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x1c0124](0x1c0124.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::max\_size、istream::sentry::sentry 的调用。 | 未确认 | 调用约定未知 |
| [0x1c0494](0x1c0494.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 \_\_cxx11::wstring::max\_size、wistream::sentry::sentry 的调用。 | 未确认 | 调用约定未知 |
| [0x1c0808](0x1c0808.c) | \`std::\_\_copy\_streambufs\_eof&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 streambuf::sgetc、streambuf::egptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1c0974](0x1c0974.c) | \`std::\_\_copy\_streambufs\_eof&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wstreambuf::sgetc、wstreambuf::egptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1c0ae0](0x1c0ae0.c) | \`FUN\_001c0ae0\` | 分配对象存储空间（operator\_new）。 | 已注释 | — |
| [0x1c0afc](0x1c0afc.c) | \`FUN\_001c0afc\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x1c0b1c](0x1c0b1c.c) | \`std::valarray&lt;unsigned\_long&gt;::valarray\` | 构造 valarray 对象。 | 已注释 | — |
| [0x1c0b80](0x1c0b80.c) | \`std::valarray&lt;unsigned\_long&gt;::valarray\` | 构造 valarray 对象。 | 已注释 | — |
| [0x1c0bf8](0x1c0bf8.c) | \`std::valarray&lt;unsigned\_long&gt;::\~valarray\` | 析构 valarray 对象。 | 已注释 | — |
| [0x1c0c48](0x1c0c48.c) | \`std::valarray&lt;unsigned\_long&gt;::size\` | valarray：返回元素数量。 | 已注释 | — |
| [0x1c0c60](0x1c0c60.c) | \`std::valarray&lt;unsigned\_long&gt;::operator\[\]\` | valarray：按下标访问元素。 | 已注释 | — |
| [0x1c0c88](0x1c0c88.c) | \`FUN\_001c0c88\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x1c0cf0](0x1c0cf0.c) | \`FUN\_001c0cf0\` | 功能未能确认；可见对 size、valarray 的调用。 | 未确认 | — |
| [0x1c0ec4](0x1c0ec4.c) | \`std::gslice::\_Indexer::\_Indexer\` | 构造 \_Indexer 对象。 | 已注释 | — |
| [0x1c0fb8](0x1c0fb8.c) | \`FUN\_001c0fb8\` | 功能未能确认。 | 未确认 | — |
| [0x1c1008](0x1c1008.c) | \`std::valarray&lt;unsigned\_long&gt;::operator\[\]\` | valarray：按下标访问元素。 | 已注释 | — |
| [0x1c1030](0x1c1030.c) | \`FUN\_001c1030\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1c1048](0x1c1048.c) | \`FUN\_001c1048\` | 将调用转交给 FUN\_001c0ae0。 | 已注释 | — |
| [0x1c1068](0x1c1068.c) | \`FUN\_001c1068\` | 将调用转交给 FUN\_001c10c0。 | 已注释 | — |
| [0x1c1098](0x1c1098.c) | \`FUN\_001c1098\` | 将调用转交给 FUN\_001c111c。 | 已注释 | — |
| [0x1c10c0](0x1c10c0.c) | \`FUN\_001c10c0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1c111c](0x1c111c.c) | \`FUN\_001c111c\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1c1158](0x1c1158.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、istream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x1c152c](0x1c152c.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 string::max\_size、istream::sentry::sentry 的调用。 | 未确认 | 调用约定未知 |
| [0x1c189c](0x1c189c.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wstring::max\_size、wistream::sentry::sentry 的调用。 | 未确认 | 调用约定未知 |
| [0x1c1c10](0x1c1c10.c) | \`std::collate&lt;char&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_strcoll\_l 的调用。 | 未确认 | — |
| [0x1c1c64](0x1c1c64.c) | \`std::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_\_strxfrm\_l。 | 已注释 | — |
| [0x1c1ca0](0x1c1ca0.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_wcscoll\_l 的调用。 | 未确认 | — |
| [0x1c1cf4](0x1c1cf4.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_\_wcsxfrm\_l。 | 已注释 | — |
| [0x1c1d30](0x1c1d30.c) | \`FUN\_001c1d30\` | 功能未能确认；可见对 \_\_uselocale、dgettext 的调用。 | 未确认 | — |
| [0x1c1d78](0x1c1d78.c) | \`std::messages&lt;char&gt;::do\_open\` | 功能未能确认；可见对 std::string::c\_str、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c1e30](0x1c1e30.c) | \`std::messages&lt;char&gt;::do\_close\` | 功能未能确认；函数体调用了 FUN\_001cbecc、FUN\_001cbc8c。 | 未确认 | — |
| [0x1c1e58](0x1c1e58.c) | \`std::messages&lt;char&gt;::do\_get\` | 功能未能确认；可见对 std::string::empty、std::string::string 的调用。 | 未确认 | — |
| [0x1c1f78](0x1c1f78.c) | \`std::messages&lt;wchar\_t&gt;::do\_open\` | 功能未能确认；可见对 std::string::c\_str、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c2030](0x1c2030.c) | \`std::messages&lt;wchar\_t&gt;::do\_close\` | 功能未能确认；函数体调用了 FUN\_001cbecc、FUN\_001cbc8c。 | 未确认 | — |
| [0x1c2058](0x1c2058.c) | \`std::messages&lt;wchar\_t&gt;::do\_get\` | 功能未能确认；可见对 std::wstring::empty、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x1c2308](0x1c2308.c) | \`FUN\_001c2308\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x1c2334](0x1c2334.c) | \`FUN\_001c2334\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x1c2398](0x1c2398.c) | \`FUN\_001c2398\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x1c23fc](0x1c23fc.c) | \`std::wstring::wstring&lt;wchar\_t\*&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1c244c](0x1c244c.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\*&gt;\` | 功能未能确认；函数体调用了 FUN\_001c2478。 | 未确认 | — |
| [0x1c2478](0x1c2478.c) | \`FUN\_001c2478\` | 功能未能确认；可见调用方 std::wstring::\_S\_construct。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1c24ac](0x1c24ac.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\*&gt;\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1c25f8](0x1c25f8.c) | \`FUN\_001c25f8\` | 直接返回常量 1。 | 已注释 | — |
| [0x1c2610](0x1c2610.c) | \`FUN\_001c2610\` | 返回表达式 param\_1 == 0 的值。 | 已注释 | — |
| [0x1c2630](0x1c2630.c) | \`std::distance&lt;wchar\_t\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1c266c](0x1c266c.c) | \`std::\_\_iterator\_category&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1c2680](0x1c2680.c) | \`std::\_\_distance&lt;wchar\_t\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1c26a8](0x1c26a8.c) | \`std::money\_base::\_S\_construct\_pattern\` | 功能未能确认。 | 未确认 | — |
| [0x1c2954](0x1c2954.c) | \`std::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c2fc4](0x1c2fc4.c) | \`std::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c3638](0x1c3638.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c37c4](0x1c37c4.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c3808](0x1c3808.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c3994](0x1c3994.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c39d8](0x1c39d8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_uselocale 的调用。 | 未确认 | — |
| [0x1c4124](0x1c4124.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_uselocale 的调用。 | 未确认 | — |
| [0x1c4874](0x1c4874.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c4a00](0x1c4a00.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c4a44](0x1c4a44.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c4bd0](0x1c4bd0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c4c14](0x1c4c14.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4cc8](0x1c4cc8.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4d0c](0x1c4d0c.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4dc0](0x1c4dc0.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4e04](0x1c4e04.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4eb8](0x1c4eb8.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4efc](0x1c4efc.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4fb0](0x1c4fb0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1c4ff4](0x1c4ff4.c) | \`std::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_numpunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c531c](0x1c531c.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c53d8](0x1c53d8.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c541c](0x1c541c.c) | \`std::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_numpunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c574c](0x1c574c.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c5808](0x1c5808.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c584c](0x1c584c.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1c58e4](0x1c58e4.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1c5928](0x1c5928.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1c59c0](0x1c59c0.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1c5a04](0x1c5a04.c) | \`\_\_gnu\_cxx::\_\_exchange\_and\_add\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1c5a34](0x1c5a34.c) | \`\_\_gnu\_cxx::\_\_atomic\_add\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1c5a64](0x1c5a64.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认；可见对 \_\_uselocale、wmemchr 的调用。 | 未确认 | — |
| [0x1c5d58](0x1c5d58.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_in\` | 功能未能确认；可见对 \_\_uselocale、memchr 的调用。 | 未确认 | — |
| [0x1c6028](0x1c6028.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_encoding\` | 功能未能确认；可见对 \_\_uselocale、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x1c607c](0x1c607c.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_max\_length\` | 功能未能确认；可见对 \_\_uselocale、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x1c60b4](0x1c60b4.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认；可见对 \_\_uselocale、memchr 的调用。 | 未确认 | — |
| [0x1c62f0](0x1c62f0.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_strcoll\_l 的调用。 | 未确认 | — |
| [0x1c6344](0x1c6344.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_\_strxfrm\_l。 | 已注释 | — |
| [0x1c6380](0x1c6380.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_wcscoll\_l 的调用。 | 未确认 | — |
| [0x1c63d4](0x1c63d4.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_\_wcsxfrm\_l。 | 已注释 | — |
| [0x1c6410](0x1c6410.c) | \`FUN\_001c6410\` | 功能未能确认；可见对 \_\_uselocale、dgettext 的调用。 | 未确认 | — |
| [0x1c6458](0x1c6458.c) | \`std::\_\_cxx11::messages&lt;char&gt;::do\_open\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c6510](0x1c6510.c) | \`std::\_\_cxx11::messages&lt;char&gt;::do\_close\` | 功能未能确认；函数体调用了 FUN\_001cbecc、FUN\_001cbc8c。 | 未确认 | — |
| [0x1c6538](0x1c6538.c) | \`std::\_\_cxx11::messages&lt;char&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::string::empty、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1c6658](0x1c6658.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::do\_open\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c6710](0x1c6710.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::do\_close\` | 功能未能确认；函数体调用了 FUN\_001cbecc、FUN\_001cbc8c。 | 未确认 | — |
| [0x1c6738](0x1c6738.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::wstring::empty、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x1c69e8](0x1c69e8.c) | \`FUN\_001c69e8\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1c6a08](0x1c6a08.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\*&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1c6a74](0x1c6a74.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x1c6aa4](0x1c6aa4.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1c6adc](0x1c6adc.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c714c](0x1c714c.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c77c0](0x1c77c0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c794c](0x1c794c.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c7990](0x1c7990.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c7b1c](0x1c7b1c.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c7b60](0x1c7b60.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_uselocale 的调用。 | 未确认 | — |
| [0x1c82ac](0x1c82ac.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_moneypunct\_cache、\_\_uselocale 的调用。 | 未确认 | — |
| [0x1c89fc](0x1c89fc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c8b88](0x1c8b88.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c8bcc](0x1c8bcc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c8d58](0x1c8d58.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1c8d9c](0x1c8d9c.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_numpunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c90c4](0x1c90c4.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c9180](0x1c9180.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c91c4](0x1c91c4.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_numpunct\_cache、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1c94f4](0x1c94f4.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c95b0](0x1c95b0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1c95f4](0x1c95f4.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_put\` | 功能未能确认；可见对 \_\_strftime\_l 的调用。 | 未确认 | — |
| [0x1c9654](0x1c9654.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_initialize\_timepunct\` | 功能未能确认；可见对 \_\_timepunct\_cache、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1c9fb8](0x1c9fb8.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_put\` | 功能未能确认；可见对 \_\_wcsftime\_l 的调用。 | 未确认 | — |
| [0x1ca018](0x1ca018.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_initialize\_timepunct\` | 功能未能确认；可见对 \_\_timepunct\_cache、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1cabb8](0x1cabb8.c) | \`FUN\_001cabb8\` | 直接返回常量 0x7fffffffffffffff。 | 已注释 | — |
| [0x1cabc0](0x1cabc0.c) | \`FUN\_001cabc0\` | 功能未能确认；根据 param\_1 &amp; 0x3d 分派处理分支。 | 未确认 | — |
| [0x1cacdc](0x1cacdc.c) | \`FUN\_001cacdc\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1cad90](0x1cad90.c) | \`FUN\_001cad90\` | 功能未能确认；可见对 writev、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1caeec](0x1caeec.c) | \`std::\_\_basic\_file&lt;char&gt;::\_\_basic\_file\` | 构造 \_\_basic\_file 对象。 | 已注释 | — |
| [0x1caf14](0x1caf14.c) | \`std::\_\_basic\_file&lt;char&gt;::\~\_\_basic\_file\` | 析构 \_\_basic\_file 对象。 | 已注释 | — |
| [0x1caf34](0x1caf34.c) | \`std::\_\_basic\_file&lt;char&gt;::sys\_open\` | 功能未能确认；可见对 is\_open、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1caff8](0x1caff8.c) | \`std::\_\_basic\_file&lt;char&gt;::sys\_open\` | 功能未能确认；可见对 is\_open、fdopen 的调用。 | 未确认 | — |
| [0x1cb0c8](0x1cb0c8.c) | \`std::\_\_basic\_file&lt;char&gt;::open\` | 功能未能确认；可见对 is\_open、fopen64 的调用。 | 未确认 | — |
| [0x1cb16c](0x1cb16c.c) | \`std::\_\_basic\_file&lt;char&gt;::is\_open\` | \_\_basic\_file：判断是否为 open。 | 已注释 | — |
| [0x1cb190](0x1cb190.c) | \`std::\_\_basic\_file&lt;char&gt;::fd\` | 调用 fileno 并返回其结果。 | 已注释 | — |
| [0x1cb1b0](0x1cb1b0.c) | \`std::\_\_basic\_file&lt;char&gt;::file\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1cb1c8](0x1cb1c8.c) | \`std::\_\_basic\_file&lt;char&gt;::close\` | 功能未能确认；可见对 is\_open、fclose 的调用。 | 未确认 | — |
| [0x1cb238](0x1cb238.c) | \`std::\_\_basic\_file&lt;char&gt;::xsgetn\` | 功能未能确认；可见对 fd、read 的调用。 | 未确认 | — |
| [0x1cb29c](0x1cb29c.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\` | 功能未能确认；可见对 fd 的调用。 | 未确认 | — |
| [0x1cb2cc](0x1cb2cc.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\_2\` | 功能未能确认；可见对 fd 的调用。 | 未确认 | — |
| [0x1cb318](0x1cb318.c) | \`std::\_\_basic\_file&lt;char&gt;::seekoff\` | 功能未能确认；可见对 fd、lseek64 的调用。 | 未确认 | — |
| [0x1cb354](0x1cb354.c) | \`std::\_\_basic\_file&lt;char&gt;::sync\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x1cb374](0x1cb374.c) | \`std::\_\_basic\_file&lt;char&gt;::showmanyc\` | 功能未能确认；可见对 fd、ioctl 的调用。 | 未确认 | — |
| [0x1cb498](0x1cb498.c) | \`FUN\_001cb498\` | 直接返回常量 0x7fffffff。 | 已注释 | — |
| [0x1cb4a0](0x1cb4a0.c) | \`FUN\_001cb4a0\` | 功能未能确认；可见调用方 std::\_\_convert\_to\_v。 | 未确认 | — |
| [0x1cb4ac](0x1cb4ac.c) | \`std::numeric\_limits&lt;float&gt;::infinity\` | 功能未能确认。 | 未确认 | — |
| [0x1cb4b8](0x1cb4b8.c) | \`FUN\_001cb4b8\` | 功能未能确认；可见调用方 std::\_\_convert\_to\_v。 | 未确认 | — |
| [0x1cb4c4](0x1cb4c4.c) | \`std::numeric\_limits&lt;double&gt;::infinity\` | 功能未能确认。 | 未确认 | — |
| [0x1cb4d0](0x1cb4d0.c) | \`FUN\_001cb4d0\` | 功能未能确认；可见调用方 std::\_\_convert\_to\_v。 | 未确认 | — |
| [0x1cb4e0](0x1cb4e0.c) | \`std::numeric\_limits&lt;long\_double&gt;::infinity\` | 功能未能确认。 | 未确认 | — |
| [0x1cb4f0](0x1cb4f0.c) | \`FUN\_001cb4f0\` | 调用 strdup 复制字符串并分配存储空间。 | 已注释 | — |
| [0x1cb544](0x1cb544.c) | \`FUN\_001cb544\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1cb574](0x1cb574.c) | \`FUN\_001cb574\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1cb5a8](0x1cb5a8.c) | \`std::\_\_convert\_to\_v&lt;float&gt;\` | 功能未能确认；可见对 \_\_strtof\_l、infinity 的调用。 | 未确认 | 调用约定未知 |
| [0x1cb6ac](0x1cb6ac.c) | \`std::\_\_convert\_to\_v&lt;double&gt;\` | 功能未能确认；可见对 \_\_strtod\_l、infinity 的调用。 | 未确认 | 调用约定未知 |
| [0x1cb7b0](0x1cb7b0.c) | \`std::\_\_convert\_to\_v&lt;long\_double&gt;\` | 功能未能确认；可见对 strtold\_l、infinity 的调用。 | 未确认 | 调用约定未知 |
| [0x1cb910](0x1cb910.c) | \`std::locale::facet::\_S\_create\_c\_locale\` | 功能未能确认；可见对 \_\_newlocale、\_\_throw\_runtime\_error 的调用。 | 未确认 | — |
| [0x1cb968](0x1cb968.c) | \`std::locale::facet::\_S\_destroy\_c\_locale\` | 功能未能确认；可见对 \_S\_get\_c\_locale、\_\_freelocale 的调用。 | 未确认 | — |
| [0x1cb9c8](0x1cb9c8.c) | \`std::locale::facet::\_S\_clone\_c\_locale\` | 将调用转交给 \_\_duplocale。 | 已注释 | — |
| [0x1cb9e8](0x1cb9e8.c) | \`FUN\_001cb9e8\` | 功能未能确认；可见对 \_\_duplocale、std::\_\_throw\_runtime\_error 的调用。 | 未确认 | — |
| [0x1cba5c](0x1cba5c.c) | \`FUN\_001cba5c\` | 返回表达式 \*param\_2 &lt; param\_3 的值。 | 已注释 | — |
| [0x1cba8c](0x1cba8c.c) | \`FUN\_001cba8c\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1cbb38](0x1cbb38.c) | \`FUN\_001cbb38\` | 功能未能确认；可见对 std::locale::locale、auto\_ptr 的调用。 | 未确认 | — |
| [0x1cbc8c](0x1cbc8c.c) | \`FUN\_001cbc8c\` | 功能未能确认；可见调用方 std::messages::do\_close。 | 未确认 | — |
| [0x1cbdd8](0x1cbdd8.c) | \`FUN\_001cbdd8\` | 功能未能确认；可见调用方 std::messages::do\_get。 | 未确认 | — |
| [0x1cbecc](0x1cbecc.c) | \`FUN\_001cbecc\` | 功能未能确认；可见调用方 std::messages::do\_open。 | 未确认 | — |
| [0x1cbf90](0x1cbf90.c) | \`FUN\_001cbf90\` | 将调用转交给 FUN\_001cc3ec。 | 已注释 | — |
| [0x1cbfb0](0x1cbfb0.c) | \`FUN\_001cbfb0\` | 功能未能确认；函数体调用了 FUN\_001cc478、FUN\_001cc48c。 | 未确认 | — |
| [0x1cc014](0x1cc014.c) | \`FUN\_001cc014\` | 功能未能确认；函数体调用了 FUN\_001cc4b8。 | 未确认 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1cc038](0x1cc038.c) | \`FUN\_001cc038\` | 功能未能确认；函数体调用了 FUN\_001cc4b8。 | 未确认 | — |
| [0x1cc060](0x1cc060.c) | \`FUN\_001cc060\` | 功能未能确认；函数体调用了 FUN\_001cc4e0。 | 未确认 | — |
| [0x1cc0a4](0x1cc0a4.c) | \`FUN\_001cc0a4\` | 功能未能确认。 | 未确认 | — |
| [0x1cc0cc](0x1cc0cc.c) | \`FUN\_001cc0cc\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1cc0e4](0x1cc0e4.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::auto\_ptr\` | 构造 auto\_ptr 对象。 | 已注释 | — |
| [0x1cc108](0x1cc108.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::\~auto\_ptr\` | 析构 auto\_ptr 对象。 | 已注释 | — |
| [0x1cc148](0x1cc148.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::operator-&gt;\` | auto\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x1cc160](0x1cc160.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::get\` | 返回 auto\_ptr 持有的指针。 | 已注释 | — |
| [0x1cc178](0x1cc178.c) | \`FUN\_001cc178\` | 功能未能确认；函数体调用了 FUN\_001cc038、FUN\_001cc524。 | 未确认 | — |
| [0x1cc1f8](0x1cc1f8.c) | \`std::auto\_ptr&lt;std::Catalog\_info&gt;::release\` | 功能未能确认。 | 未确认 | — |
| [0x1cc220](0x1cc220.c) | \`FUN\_001cc220\` | 功能未能确认；函数体调用了 FUN\_001cc734、FUN\_001cc75c。 | 未确认 | — |
| [0x1cc264](0x1cc264.c) | \`FUN\_001cc264\` | 功能未能确认；函数体调用了 FUN\_001cc4e0。 | 未确认 | — |
| [0x1cc2a8](0x1cc2a8.c) | \`FUN\_001cc2a8\` | 将调用转交给 FUN\_001cc80c。 | 已注释 | — |
| [0x1cc2cc](0x1cc2cc.c) | \`FUN\_001cc2cc\` | 功能未能确认；函数体调用了 FUN\_001cc8b8。 | 未确认 | — |
| [0x1cc2fc](0x1cc2fc.c) | \`FUN\_001cc2fc\` | 功能未能确认；函数体调用了 FUN\_001cc8b8。 | 未确认 | — |
| [0x1cc32c](0x1cc32c.c) | \`FUN\_001cc32c\` | 功能未能确认；函数体调用了 FUN\_001cc734、FUN\_001cc8e0。 | 未确认 | — |
| [0x1cc370](0x1cc370.c) | \`FUN\_001cc370\` | 功能未能确认；函数体调用了 FUN\_001cc990。 | 未确认 | — |
| [0x1cc3b4](0x1cc3b4.c) | \`FUN\_001cc3b4\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1cc3cc](0x1cc3cc.c) | \`FUN\_001cc3cc\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1cc3ec](0x1cc3ec.c) | \`FUN\_001cc3ec\` | 将调用转交给 FUN\_001cc9a4。 | 已注释 | — |
| [0x1cc40c](0x1cc40c.c) | \`FUN\_001cc40c\` | 功能未能确认；函数体调用了 FUN\_001cc9fc、FUN\_001cc3cc。 | 未确认 | — |
| [0x1cc478](0x1cc478.c) | \`FUN\_001cc478\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cc48c](0x1cc48c.c) | \`FUN\_001cc48c\` | 将调用转交给 FUN\_001cca38。 | 已注释 | — |
| [0x1cc4b8](0x1cc4b8.c) | \`FUN\_001cc4b8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1cc4e0](0x1cc4e0.c) | \`FUN\_001cc4e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cc4f4](0x1cc4f4.c) | \`FUN\_001cc4f4\` | 将调用转交给 FUN\_001cca60。 | 已注释 | — |
| [0x1cc524](0x1cc524.c) | \`FUN\_001cc524\` | 功能未能确认；函数体调用了 FUN\_001ccaa4、FUN\_001cc014。 | 未确认 | — |
| [0x1cc734](0x1cc734.c) | \`FUN\_001cc734\` | 功能未能确认；函数体调用了 FUN\_001ccc48。 | 未确认 | — |
| [0x1cc75c](0x1cc75c.c) | \`FUN\_001cc75c\` | 功能未能确认；函数体调用了 FUN\_001ccc98、FUN\_001cccdc。 | 未确认 | — |
| [0x1cc80c](0x1cc80c.c) | \`FUN\_001cc80c\` | 功能未能确认；函数体调用了 FUN\_001ccd28、FUN\_001cc038。 | 未确认 | — |
| [0x1cc8b8](0x1cc8b8.c) | \`FUN\_001cc8b8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1cc8e0](0x1cc8e0.c) | \`FUN\_001cc8e0\` | 功能未能确认；函数体调用了 FUN\_001ccde8、FUN\_001cce2c。 | 未确认 | — |
| [0x1cc990](0x1cc990.c) | \`FUN\_001cc990\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cc9a4](0x1cc9a4.c) | \`FUN\_001cc9a4\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1cc9dc](0x1cc9dc.c) | \`std::allocator&lt;std::Catalog\_info\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1cc9fc](0x1cc9fc.c) | \`FUN\_001cc9fc\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x1cca38](0x1cca38.c) | \`FUN\_001cca38\` | 将调用转交给 FUN\_001ccf04。 | 已注释 | — |
| [0x1cca60](0x1cca60.c) | \`FUN\_001cca60\` | 功能未能确认；函数体调用了 FUN\_001ad124。 | 未确认 | — |
| [0x1ccaa4](0x1ccaa4.c) | \`FUN\_001ccaa4\` | 功能未能确认；可见对 std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x1ccb70](0x1ccb70.c) | \`FUN\_001ccb70\` | 功能未能确认；可见调用方 std::\_\_distance。 | 未确认 | — |
| [0x1ccbb4](0x1ccbb4.c) | \`FUN\_001ccbb4\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1ccbec](0x1ccbec.c) | \`FUN\_001ccbec\` | 将调用转交给 FUN\_001ccfc8。 | 已注释 | — |
| [0x1ccc20](0x1ccc20.c) | \`FUN\_001ccc20\` | 将调用转交给 FUN\_001ccff8。 | 已注释 | — |
| [0x1ccc48](0x1ccc48.c) | \`FUN\_001ccc48\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1ccc60](0x1ccc60.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x1ccc98](0x1ccc98.c) | \`FUN\_001ccc98\` | 功能未能确认；函数体调用了 FUN\_001cd04c。 | 未确认 | — |
| [0x1cccdc](0x1cccdc.c) | \`FUN\_001cccdc\` | 功能未能确认；函数体调用了 FUN\_001cc0cc、FUN\_001cba5c。 | 未确认 | — |
| [0x1ccd28](0x1ccd28.c) | \`FUN\_001ccd28\` | 功能未能确认；函数体调用了 FUN\_001cc4b8。 | 未确认 | — |
| [0x1ccd68](0x1ccd68.c) | \`FUN\_001ccd68\` | 功能未能确认；函数体调用了 FUN\_001cd078、FUN\_001cd08c。 | 未确认 | — |
| [0x1ccdb0](0x1ccdb0.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*const\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x1ccde8](0x1ccde8.c) | \`FUN\_001ccde8\` | 功能未能确认；函数体调用了 FUN\_001cd130。 | 未确认 | — |
| [0x1cce2c](0x1cce2c.c) | \`FUN\_001cce2c\` | 功能未能确认；函数体调用了 FUN\_001cc3b4、FUN\_001cba5c。 | 未确认 | — |
| [0x1cce78](0x1cce78.c) | \`FUN\_001cce78\` | 功能未能确认。 | 未确认 | — |
| [0x1ccea0](0x1ccea0.c) | \`std::allocator&lt;std::Catalog\_info\*&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1ccec0](0x1ccec0.c) | \`FUN\_001ccec0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cced4](0x1cced4.c) | \`FUN\_001cced4\` | 将调用转交给 FUN\_001cd170。 | 已注释 | — |
| [0x1ccf04](0x1ccf04.c) | \`FUN\_001ccf04\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1ccf1c](0x1ccf1c.c) | \`FUN\_001ccf1c\` | 功能未能确认；函数体调用了 FUN\_001cd1b4、FUN\_001cd198。 | 未确认 | — |
| [0x1ccf3c](0x1ccf3c.c) | \`FUN\_001ccf3c\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x1ccf68](0x1ccf68.c) | \`FUN\_001ccf68\` | 功能未能确认；可见调用方 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 未确认 | — |
| [0x1ccfa0](0x1ccfa0.c) | \`FUN\_001ccfa0\` | 将调用转交给 FUN\_001cd1c8。 | 已注释 | — |
| [0x1ccfc8](0x1ccfc8.c) | \`FUN\_001ccfc8\` | 将调用转交给 FUN\_001cd218。 | 已注释 | — |
| [0x1ccff8](0x1ccff8.c) | \`FUN\_001ccff8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd010](0x1cd010.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1cd024](0x1cd024.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001ccb70。 | 未确认 | — |
| [0x1cd04c](0x1cd04c.c) | \`FUN\_001cd04c\` | 将调用转交给 FUN\_001cd24c。 | 已注释 | — |
| [0x1cd078](0x1cd078.c) | \`FUN\_001cd078\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd08c](0x1cd08c.c) | \`FUN\_001cd08c\` | 功能未能确认；函数体调用了 FUN\_001cd280、FUN\_001cd2a0。 | 未确认 | — |
| [0x1cd0f4](0x1cd0f4.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*const\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1cd108](0x1cd108.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::Catalog\_info\*const\*,std::vector&lt;std::Catalog\_info\*,std::allocator&lt;std::Catalog\_info\*&gt;&gt;&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001cd2d4。 | 未确认 | — |
| [0x1cd130](0x1cd130.c) | \`FUN\_001cd130\` | 将调用转交给 FUN\_001cd318。 | 已注释 | — |
| [0x1cd15c](0x1cd15c.c) | \`FUN\_001cd15c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd170](0x1cd170.c) | \`FUN\_001cd170\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x1cd198](0x1cd198.c) | \`FUN\_001cd198\` | 将调用转交给 FUN\_001cd34c。 | 已注释 | — |
| [0x1cd1b4](0x1cd1b4.c) | \`FUN\_001cd1b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd1c8](0x1cd1c8.c) | \`FUN\_001cd1c8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x1cd218](0x1cd218.c) | \`FUN\_001cd218\` | 将调用转交给 FUN\_001cd360。 | 已注释 | — |
| [0x1cd24c](0x1cd24c.c) | \`FUN\_001cd24c\` | 功能未能确认。 | 未确认 | — |
| [0x1cd280](0x1cd280.c) | \`FUN\_001cd280\` | 功能未能确认；函数体调用了 FUN\_001cc4e0。 | 未确认 | — |
| [0x1cd2a0](0x1cd2a0.c) | \`FUN\_001cd2a0\` | 将调用转交给 FUN\_001cd38c。 | 已注释 | — |
| [0x1cd2d4](0x1cd2d4.c) | \`FUN\_001cd2d4\` | 功能未能确认；可见调用方 std::\_\_distance。 | 未确认 | — |
| [0x1cd318](0x1cd318.c) | \`FUN\_001cd318\` | 功能未能确认。 | 未确认 | — |
| [0x1cd34c](0x1cd34c.c) | \`FUN\_001cd34c\` | 直接返回常量 0x1fffffffffffffff。 | 已注释 | — |
| [0x1cd360](0x1cd360.c) | \`FUN\_001cd360\` | 将调用转交给 FUN\_001cd3f0。 | 已注释 | — |
| [0x1cd38c](0x1cd38c.c) | \`FUN\_001cd38c\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x1cd3f0](0x1cd3f0.c) | \`FUN\_001cd3f0\` | 功能未能确认；函数体调用了 FUN\_001cd438、FUN\_001cd44c。 | 未确认 | — |
| [0x1cd438](0x1cd438.c) | \`FUN\_001cd438\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd44c](0x1cd44c.c) | \`FUN\_001cd44c\` | 功能未能确认；函数体调用了 FUN\_001cd4a0、FUN\_001cd2a0。 | 未确认 | — |
| [0x1cd4a0](0x1cd4a0.c) | \`FUN\_001cd4a0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd4b4](0x1cd4b4.c) | \`std::allocator&lt;char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1cd4d4](0x1cd4d4.c) | \`std::allocator&lt;char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1cd4fc](0x1cd4fc.c) | \`std::allocator&lt;char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1cd51c](0x1cd51c.c) | \`std::allocator&lt;wchar\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1cd53c](0x1cd53c.c) | \`std::allocator&lt;wchar\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1cd564](0x1cd564.c) | \`std::allocator&lt;wchar\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1cd584](0x1cd584.c) | \`FUN\_001cd584\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd598](0x1cd598.c) | \`FUN\_001cd598\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd5ac](0x1cd5ac.c) | \`FUN\_001cd5ac\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd5c4](0x1cd5c4.c) | \`FUN\_001cd5c4\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd5d8](0x1cd5d8.c) | \`FUN\_001cd5d8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd5ec](0x1cd5ec.c) | \`FUN\_001cd5ec\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1cd604](0x1cd604.c) | \`FUN\_001cd604\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd618](0x1cd618.c) | \`FUN\_001cd618\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd62c](0x1cd62c.c) | \`FUN\_001cd62c\` | 功能未能确认；可见对 std::streambuf::sputc 的调用。 | 未确认 | — |
| [0x1cd6b4](0x1cd6b4.c) | \`FUN\_001cd6b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd6c8](0x1cd6c8.c) | \`FUN\_001cd6c8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd6dc](0x1cd6dc.c) | \`FUN\_001cd6dc\` | 功能未能确认；可见对 std::wstreambuf::sputc 的调用。 | 未确认 | — |
| [0x1cd764](0x1cd764.c) | \`FUN\_001cd764\` | 功能未能确认；可见调用方 std::string::replace。 | 未确认 | — |
| [0x1cd7a4](0x1cd7a4.c) | \`FUN\_001cd7a4\` | 功能未能确认；可见调用方 std::string::insert。 | 未确认 | — |
| [0x1cd7e4](0x1cd7e4.c) | \`FUN\_001cd7e4\` | 功能未能确认；可见调用方 std::wstring::replace。 | 未确认 | — |
| [0x1cd828](0x1cd828.c) | \`FUN\_001cd828\` | 功能未能确认；可见调用方 std::wstring::insert。 | 未确认 | — |
| [0x1cd86c](0x1cd86c.c) | \`FUN\_001cd86c\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1cd894](0x1cd894.c) | \`FUN\_001cd894\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd8a8](0x1cd8a8.c) | \`FUN\_001cd8a8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1cd8d0](0x1cd8d0.c) | \`FUN\_001cd8d0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd8e4](0x1cd8e4.c) | \`FUN\_001cd8e4\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1cd90c](0x1cd90c.c) | \`FUN\_001cd90c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd920](0x1cd920.c) | \`FUN\_001cd920\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1cd948](0x1cd948.c) | \`FUN\_001cd948\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1cd95c](0x1cd95c.c) | \`FUN\_001cd95c\` | 功能未能确认；可见调用方 std::string::\_S\_construct。 | 未确认 | — |
| [0x1cd9a0](0x1cd9a0.c) | \`FUN\_001cd9a0\` | 功能未能确认；可见调用方 std::wstring::\_S\_construct。 | 未确认 | — |
| [0x1cd9e4](0x1cd9e4.c) | \`FUN\_001cd9e4\` | 计算字符串长度（strlen）。 | 已注释 | — |
| [0x1cda00](0x1cda00.c) | \`FUN\_001cda00\` | 将调用转交给 wcslen。 | 已注释 | — |
| [0x1cda1c](0x1cda1c.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1cda88](0x1cda88.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1cdb38](0x1cdb38.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1cdb74](0x1cdb74.c) | \`std::\_\_cxx11::string::insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：插入元素。 | 已注释 | — |
| [0x1cdbb0](0x1cdbb0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1cdc28](0x1cdc28.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1cdc7c](0x1cdc7c.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1cdce8](0x1cdce8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1cdd28](0x1cdd28.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x1cdd94](0x1cdd94.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1cde0c](0x1cde0c.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1cde84](0x1cde84.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1cdf14](0x1cdf14.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1cdfa4](0x1cdfa4.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1ce014](0x1ce014.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1ce0c8](0x1ce0c8.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1ce104](0x1ce104.c) | \`std::\_\_cxx11::wstring::insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：插入元素。 | 已注释 | — |
| [0x1ce140](0x1ce140.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1ce1bc](0x1ce1bc.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1ce210](0x1ce210.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1ce27c](0x1ce27c.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1ce2bc](0x1ce2bc.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x1ce328](0x1ce328.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1ce3a4](0x1ce3a4.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1ce420](0x1ce420.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1ce4b0](0x1ce4b0.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x1ce540](0x1ce540.c) | \`std::\_\_verify\_grouping\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、\_\_cxx11::string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1ce5b4](0x1ce5b4.c) | \`FUN\_001ce5b4\` | 功能未能确认；可见调用方 std::\_\_cxx11::string::erase。 | 未确认 | — |
| [0x1ce5f4](0x1ce5f4.c) | \`FUN\_001ce5f4\` | 功能未能确认；可见调用方 std::\_\_cxx11::string::erase。 | 未确认 | — |
| [0x1ce638](0x1ce638.c) | \`FUN\_001ce638\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ce64c](0x1ce64c.c) | \`FUN\_001ce64c\` | 功能未能确认；可见调用方 std::\_\_cxx11::string::replace。 | 未确认 | — |
| [0x1ce68c](0x1ce68c.c) | \`FUN\_001ce68c\` | 功能未能确认；可见调用方 std::\_\_cxx11::wstring::erase。 | 未确认 | — |
| [0x1ce6d0](0x1ce6d0.c) | \`FUN\_001ce6d0\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1ce6f8](0x1ce6f8.c) | \`FUN\_001ce6f8\` | 功能未能确认；可见调用方 std::\_\_cxx11::wstring::erase。 | 未确认 | — |
| [0x1ce73c](0x1ce73c.c) | \`FUN\_001ce73c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ce750](0x1ce750.c) | \`FUN\_001ce750\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ce764](0x1ce764.c) | \`FUN\_001ce764\` | 功能未能确认；可见调用方 std::\_\_cxx11::wstring::replace。 | 未确认 | — |
| [0x1ce7a8](0x1ce7a8.c) | \`FUN\_001ce7a8\` | 功能未能确认；可见将 1000 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x1cea20](0x1cea20.c) | \`\_\_gnu\_parallel::\_Settings::get\` | 返回表达式 &amp;DAT\_002c0948 的值。 | 已注释 | — |
| [0x1cea2c](0x1cea2c.c) | \`\_\_gnu\_parallel::\_Settings::set\` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1cea68](0x1cea68.c) | \`FUN\_001cea68\` | 功能未能确认；可见调用方 \_INIT\_6。 | 未确认 | — |
| [0x1ceaac](0x1ceaac.c) | \`\_INIT\_6\` | 将调用转交给 FUN\_001cea68。 | 已注释 | — |
| [0x1ceac8](0x1ceac8.c) | \`FUN\_001ceac8\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1ceaf0](0x1ceaf0.c) | \`FUN\_001ceaf0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1ceb08](0x1ceb08.c) | \`FUN\_001ceb08\` | 功能未能确认；可见调用方 std::chrono::duration\_cast。 | 未确认 | — |
| [0x1ceb48](0x1ceb48.c) | \`std::chrono::duration\_cast&lt;std::chrono::duration&lt;long,std::ratio&lt;1l,1000000000l&gt;&gt;,long,std::ratio&lt;1l,1l&gt;&gt;\` | 将调用转交给 FUN\_001ceb08。 | 已注释 | — |
| [0x1ceb64](0x1ceb64.c) | \`FUN\_001ceb64\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1ceb8c](0x1ceb8c.c) | \`FUN\_001ceb8c\` | 功能未能确认；函数体调用了 FUN\_001ceaf0。 | 未确认 | — |
| [0x1cebc8](0x1cebc8.c) | \`std::chrono::operator+\` | 功能未能确认；函数体调用了 FUN\_001ceb8c、FUN\_001ceaf0。 | 未确认 | — |
| [0x1cec2c](0x1cec2c.c) | \`std::chrono::\_V2::system\_clock::now\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x1cec88](0x1cec88.c) | \`FUN\_001cec88\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1cecb0](0x1cecb0.c) | \`std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x1ced0c](0x1ced0c.c) | \`FUN\_001ced0c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ced20](0x1ced20.c) | \`FUN\_001ced20\` | 功能未能确认；函数体调用了 FUN\_001ced0c。 | 未确认 | — |
| [0x1ced68](0x1ced68.c) | \`FUN\_001ced68\` | 功能未能确认；函数体调用了 FUN\_001ced0c。 | 未确认 | — |
| [0x1cedb0](0x1cedb0.c) | \`FUN\_001cedb0\` | 功能未能确认；函数体调用了 FUN\_001ced0c。 | 未确认 | — |
| [0x1cedd0](0x1cedd0.c) | \`FUN\_001cedd0\` | 功能未能确认；检查 param\_2 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x1cee18](0x1cee18.c) | \`FUN\_001cee18\` | 功能未能确认；检查 param\_2 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x1cee58](0x1cee58.c) | \`FUN\_001cee58\` | 功能未能确认；函数体调用了 FUN\_001d1a70、FUN\_001d1a98。 | 未确认 | — |
| [0x1cf170](0x1cf170.c) | \`FUN\_001cf170\` | 功能未能确认；检查条件 param\_2 &lt; 0x80。 | 未确认 | — |
| [0x1cf3c4](0x1cf3c4.c) | \`FUN\_001cf3c4\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1cf3fc](0x1cf3fc.c) | \`FUN\_001cf3fc\` | 功能未能确认。 | 未确认 | — |
| [0x1cf438](0x1cf438.c) | \`FUN\_001cf438\` | 功能未能确认。 | 未确认 | — |
| [0x1cf474](0x1cf474.c) | \`FUN\_001cf474\` | 返回表达式 param\_1 \* 0x400 + param\_2 + -0x35fdc00 的值。 | 已注释 | — |
| [0x1cf4a4](0x1cf4a4.c) | \`FUN\_001cf4a4\` | 功能未能确认；可见调用方 std::codecvt::do\_in。 | 未确认 | — |
| [0x1cf570](0x1cf570.c) | \`FUN\_001cf570\` | 功能未能确认；可见调用方 std::codecvt::do\_out。 | 未确认 | — |
| [0x1cf634](0x1cf634.c) | \`FUN\_001cf634\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_in。 | 未确认 | — |
| [0x1cf70c](0x1cf70c.c) | \`FUN\_001cf70c\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_out。 | 未确认 | — |
| [0x1cf7d4](0x1cf7d4.c) | \`FUN\_001cf7d4\` | 功能未能确认；可见调用方 std::codecvt::do\_length。 | 未确认 | — |
| [0x1cf8bc](0x1cf8bc.c) | \`FUN\_001cf8bc\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf8\_base::do\_in。 | 未确认 | — |
| [0x1cf914](0x1cf914.c) | \`FUN\_001cf914\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf8\_base::do\_out。 | 未确认 | — |
| [0x1cf96c](0x1cf96c.c) | \`FUN\_001cf96c\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_out。 | 未确认 | — |
| [0x1cfa74](0x1cfa74.c) | \`FUN\_001cfa74\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_in。 | 未确认 | — |
| [0x1cfb74](0x1cfb74.c) | \`FUN\_001cfb74\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_length。 | 未确认 | — |
| [0x1cfc24](0x1cfc24.c) | \`FUN\_001cfc24\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf8\_base::do\_length。 | 未确认 | — |
| [0x1cfcd4](0x1cfcd4.c) | \`FUN\_001cfcd4\` | 功能未能确认；可见调用方 std::codecvt::do\_length。 | 未确认 | — |
| [0x1cfd68](0x1cfd68.c) | \`FUN\_001cfd68\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_length。 | 未确认 | — |
| [0x1cfdfc](0x1cfdfc.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1cfe30](0x1cfe30.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1cfe54](0x1cfe54.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001d20e0。 | 未确认 | — |
| [0x1cfedc](0x1cfedc.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1cff0c](0x1cff0c.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001d1fe4。 | 未确认 | — |
| [0x1cff9c](0x1cff9c.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1cffb0](0x1cffb0.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1cffc4](0x1cffc4.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cf7d4。 | 未确认 | — |
| [0x1d0010](0x1d0010.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_max\_length\` | 直接返回常量 4。 | 已注释 | — |
| [0x1d0024](0x1d0024.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1d0058](0x1d0058.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1d007c](0x1d007c.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001cf570。 | 未确认 | — |
| [0x1d0100](0x1d0100.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d0130](0x1d0130.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001cf4a4。 | 未确认 | — |
| [0x1d01b4](0x1d01b4.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d01c8](0x1d01c8.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d01dc](0x1d01dc.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cfcd4。 | 未确认 | — |
| [0x1d0228](0x1d0228.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_max\_length\` | 直接返回常量 4。 | 已注释 | — |
| [0x1d023c](0x1d023c.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1d0270](0x1d0270.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1d0294](0x1d0294.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001cf914。 | 未确认 | — |
| [0x1d032c](0x1d032c.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d035c](0x1d035c.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001cf8bc。 | 未确认 | — |
| [0x1d0404](0x1d0404.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d0418](0x1d0418.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d042c](0x1d042c.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cfc24。 | 未确认 | — |
| [0x1d048c](0x1d048c.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d04c8](0x1d04c8.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1d04fc](0x1d04fc.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1d0520](0x1d0520.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001cf570。 | 未确认 | — |
| [0x1d05ac](0x1d05ac.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d05dc](0x1d05dc.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001cf4a4。 | 未确认 | — |
| [0x1d0668](0x1d0668.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d067c](0x1d067c.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d0690](0x1d0690.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cfcd4。 | 未确认 | — |
| [0x1d06f0](0x1d06f0.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d072c](0x1d072c.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1d0760](0x1d0760.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1d0784](0x1d0784.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001cf570。 | 未确认 | — |
| [0x1d0810](0x1d0810.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d0840](0x1d0840.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001cf4a4。 | 未确认 | — |
| [0x1d08cc](0x1d08cc.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d08e0](0x1d08e0.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d08f4](0x1d08f4.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cfcd4。 | 未确认 | — |
| [0x1d0954](0x1d0954.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d0990](0x1d0990.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1d09c4](0x1d09c4.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1d09e8](0x1d09e8.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001cf96c。 | 未确认 | — |
| [0x1d0a80](0x1d0a80.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d0ab0](0x1d0ab0.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001cfa74。 | 未确认 | — |
| [0x1d0b70](0x1d0b70.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d0b84](0x1d0b84.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d0b98](0x1d0b98.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cfb74。 | 未确认 | — |
| [0x1d0c00](0x1d0c00.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d0c3c](0x1d0c3c.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1d0c70](0x1d0c70.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1d0c94](0x1d0c94.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001cf70c。 | 未确认 | — |
| [0x1d0d20](0x1d0d20.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d0d50](0x1d0d50.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001cf634。 | 未确认 | — |
| [0x1d0e04](0x1d0e04.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d0e18](0x1d0e18.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d0e2c](0x1d0e2c.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cfd68。 | 未确认 | — |
| [0x1d0e94](0x1d0e94.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d0ed0](0x1d0ed0.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1d0f04](0x1d0f04.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1d0f28](0x1d0f28.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001cf70c。 | 未确认 | — |
| [0x1d0fb4](0x1d0fb4.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d0fe4](0x1d0fe4.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001cf634。 | 未确认 | — |
| [0x1d1098](0x1d1098.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d10ac](0x1d10ac.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d10c0](0x1d10c0.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cfd68。 | 未确认 | — |
| [0x1d1128](0x1d1128.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d1164](0x1d1164.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1d1198](0x1d1198.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1d11bc](0x1d11bc.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001d20e0。 | 未确认 | — |
| [0x1d124c](0x1d124c.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d127c](0x1d127c.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001d1fe4。 | 未确认 | — |
| [0x1d1324](0x1d1324.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d1338](0x1d1338.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d134c](0x1d134c.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cf7d4。 | 未确认 | — |
| [0x1d13ac](0x1d13ac.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d13e8](0x1d13e8.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1d141c](0x1d141c.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1d1440](0x1d1440.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001d23a4。 | 未确认 | — |
| [0x1d14d0](0x1d14d0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d1500](0x1d1500.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001d252c。 | 未确认 | — |
| [0x1d15a8](0x1d15a8.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d15bc](0x1d15bc.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d15d0](0x1d15d0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cf7d4。 | 未确认 | — |
| [0x1d1630](0x1d1630.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d166c](0x1d166c.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1d16a0](0x1d16a0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1d16c4](0x1d16c4.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001d2628。 | 未确认 | — |
| [0x1d1754](0x1d1754.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1d1784](0x1d1784.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001d27b0。 | 未确认 | — |
| [0x1d182c](0x1d182c.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d1840](0x1d1840.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d1854](0x1d1854.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_length\` | 功能未能确认；函数体调用了 FUN\_001cf7d4。 | 未确认 | — |
| [0x1d18b4](0x1d18b4.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1d18f0](0x1d18f0.c) | \`FUN\_001d18f0\` | 功能未能确认；可见对 facet 的调用。 | 未确认 | — |
| [0x1d1924](0x1d1924.c) | \`FUN\_001d1924\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1d1948](0x1d1948.c) | \`FUN\_001d1948\` | 功能未能确认；可见对 facet 的调用。 | 未确认 | — |
| [0x1d197c](0x1d197c.c) | \`FUN\_001d197c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1d19a0](0x1d19a0.c) | \`FUN\_001d19a0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d1a00](0x1d1a00.c) | \`FUN\_001d1a00\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1d1a70](0x1d1a70.c) | \`FUN\_001d1a70\` | 返回表达式 param\_1\[1\] - \*param\_1 的值。 | 已注释 | — |
| [0x1d1a98](0x1d1a98.c) | \`FUN\_001d1a98\` | 返回表达式 \*(undefined1 \*)(\*param\_1 + param\_2) 的值。 | 已注释 | — |
| [0x1d1ac0](0x1d1ac0.c) | \`FUN\_001d1ac0\` | 功能未能确认。 | 未确认 | — |
| [0x1d1ae8](0x1d1ae8.c) | \`FUN\_001d1ae8\` | 功能未能确认。 | 未确认 | — |
| [0x1d1b18](0x1d1b18.c) | \`FUN\_001d1b18\` | 返回表达式 param\_1\[1\] - \*param\_1 的值。 | 已注释 | — |
| [0x1d1b40](0x1d1b40.c) | \`FUN\_001d1b40\` | 功能未能确认。 | 未确认 | — |
| [0x1d1b74](0x1d1b74.c) | \`FUN\_001d1b74\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1d1ba0](0x1d1ba0.c) | \`FUN\_001d1ba0\` | 功能未能确认。 | 未确认 | — |
| [0x1d1bd4](0x1d1bd4.c) | \`FUN\_001d1bd4\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1d1c00](0x1d1c00.c) | \`FUN\_001d1c00\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + param\_2 \* 4) 的值。 | 已注释 | — |
| [0x1d1c2c](0x1d1c2c.c) | \`FUN\_001d1c2c\` | 功能未能确认。 | 未确认 | — |
| [0x1d1c54](0x1d1c54.c) | \`FUN\_001d1c54\` | 功能未能确认；检查 \*param\_2 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x1d1ce8](0x1d1ce8.c) | \`FUN\_001d1ce8\` | 功能未能确认；可见返回表达式 uVar1 &gt;&gt; 1。 | 未确认 | — |
| [0x1d1d08](0x1d1d08.c) | \`FUN\_001d1d08\` | 功能未能确认；函数体调用了 FUN\_001d1ce8、FUN\_001d29c4。 | 未确认 | — |
| [0x1d1e2c](0x1d1e2c.c) | \`FUN\_001d1e2c\` | 功能未能确认；检查 param\_2 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x1d1ea0](0x1d1ea0.c) | \`FUN\_001d1ea0\` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 未确认 | — |
| [0x1d1fac](0x1d1fac.c) | \`FUN\_001d1fac\` | 功能未能确认。 | 未确认 | — |
| [0x1d1fe4](0x1d1fe4.c) | \`FUN\_001d1fe4\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x1d20e0](0x1d20e0.c) | \`FUN\_001d20e0\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x1d2270](0x1d2270.c) | \`FUN\_001d2270\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 1 的值。 | 已注释 | — |
| [0x1d229c](0x1d229c.c) | \`FUN\_001d229c\` | 功能未能确认；可见返回表达式 uVar1 &gt;&gt; 1。 | 未确认 | — |
| [0x1d22bc](0x1d22bc.c) | \`FUN\_001d22bc\` | 返回表达式 \*(undefined2 \*)(\*param\_1 + param\_2 \* 2) 的值。 | 已注释 | — |
| [0x1d22e8](0x1d22e8.c) | \`FUN\_001d22e8\` | 功能未能确认；函数体调用了 FUN\_001d2bf4。 | 未确认 | — |
| [0x1d231c](0x1d231c.c) | \`FUN\_001d231c\` | 功能未能确认。 | 未确认 | — |
| [0x1d2344](0x1d2344.c) | \`FUN\_001d2344\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 1 的值。 | 已注释 | — |
| [0x1d2370](0x1d2370.c) | \`FUN\_001d2370\` | 功能未能确认。 | 未确认 | — |
| [0x1d23a4](0x1d23a4.c) | \`FUN\_001d23a4\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x1d252c](0x1d252c.c) | \`FUN\_001d252c\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x1d2628](0x1d2628.c) | \`FUN\_001d2628\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x1d27b0](0x1d27b0.c) | \`FUN\_001d27b0\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x1d28ac](0x1d28ac.c) | \`FUN\_001d28ac\` | 返回表达式 param\_1\[1\] - \*param\_1 的值。 | 已注释 | — |
| [0x1d28d4](0x1d28d4.c) | \`FUN\_001d28d4\` | 功能未能确认。 | 未确认 | — |
| [0x1d2904](0x1d2904.c) | \`FUN\_001d2904\` | 返回表达式 param\_1\[1\] - \*param\_1 的值。 | 已注释 | — |
| [0x1d292c](0x1d292c.c) | \`FUN\_001d292c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1d299c](0x1d299c.c) | \`FUN\_001d299c\` | 返回表达式 param\_1\[1\] - \*param\_1 的值。 | 已注释 | — |
| [0x1d29c4](0x1d29c4.c) | \`FUN\_001d29c4\` | 返回表达式 \*(undefined2 \*)(\*param\_1 + param\_2 \* 2) 的值。 | 已注释 | — |
| [0x1d29f8](0x1d29f8.c) | \`FUN\_001d29f8\` | 功能未能确认。 | 未确认 | — |
| [0x1d2a2c](0x1d2a2c.c) | \`FUN\_001d2a2c\` | 功能未能确认；可见返回表达式 1 &lt; uVar1。 | 未确认 | — |
| [0x1d2a8c](0x1d2a8c.c) | \`FUN\_001d2a8c\` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 未确认 | — |
| [0x1d2b98](0x1d2b98.c) | \`FUN\_001d2b98\` | 功能未能确认。 | 未确认 | — |
| [0x1d2bcc](0x1d2bcc.c) | \`FUN\_001d2bcc\` | 返回表达式 param\_1\[1\] - \*param\_1 的值。 | 已注释 | — |
| [0x1d2bf4](0x1d2bf4.c) | \`FUN\_001d2bf4\` | 功能未能确认。 | 未确认 | — |
| [0x1d2c1c](0x1d2c1c.c) | \`FUN\_001d2c1c\` | 功能未能确认。 | 未确认 | — |
| [0x1d2c50](0x1d2c50.c) | \`FUN\_001d2c50\` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 未确认 | — |
| [0x1d2d5c](0x1d2d5c.c) | \`FUN\_001d2d5c\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1d2d88](0x1d2d88.c) | \`FUN\_001d2d88\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + param\_2 \* 4) 的值。 | 已注释 | — |
| [0x1d2db4](0x1d2db4.c) | \`FUN\_001d2db4\` | 功能未能确认。 | 未确认 | — |
| [0x1d2de8](0x1d2de8.c) | \`FUN\_001d2de8\` | 返回表达式 param\_1\[1\] - \*param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1d2e14](0x1d2e14.c) | \`FUN\_001d2e14\` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 未确认 | — |
| [0x1d2f20](0x1d2f20.c) | \`FUN\_001d2f20\` | 功能未能确认。 | 未确认 | — |
| [0x1d2f54](0x1d2f54.c) | \`FUN\_001d2f54\` | 功能未能确认。 | 未确认 | — |
| [0x1d2f88](0x1d2f88.c) | \`FUN\_001d2f88\` | 功能未能确认；可见对 std::locale::id::id 的调用。 | 未确认 | — |
| [0x1d2fd8](0x1d2fd8.c) | \`\_INIT\_7\` | 将调用转交给 FUN\_001d2f88。 | 已注释 | — |
| [0x1d2ff4](0x1d2ff4.c) | \`FUN\_001d2ff4\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1d3014](0x1d3014.c) | \`FUN\_001d3014\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x1d3058](0x1d3058.c) | \`FUN\_001d3058\` | 调用 pthread\_key\_create 并返回其结果。 | 已注释 | — |
| [0x1d307c](0x1d307c.c) | \`FUN\_001d307c\` | 调用 pthread\_key\_delete 并返回其结果。 | 已注释 | — |
| [0x1d3098](0x1d3098.c) | \`FUN\_001d3098\` | 将调用转交给 pthread\_getspecific。 | 已注释 | — |
| [0x1d30b4](0x1d30b4.c) | \`FUN\_001d30b4\` | 调用 pthread\_setspecific 并返回其结果。 | 已注释 | — |
| [0x1d30d8](0x1d30d8.c) | \`FUN\_001d30d8\` | 调用 pthread\_cond\_broadcast 并返回其结果。 | 已注释 | — |
| [0x1d30f4](0x1d30f4.c) | \`FUN\_001d30f4\` | 通知条件变量的等待者 并返回调用结果。 | 已注释 | — |
| [0x1d3110](0x1d3110.c) | \`FUN\_001d3110\` | 等待条件变量 并返回调用结果。 | 已注释 | — |
| [0x1d3134](0x1d3134.c) | \`FUN\_001d3134\` | 调用 pthread\_cond\_destroy 并返回其结果。 | 已注释 | — |
| [0x1d3150](0x1d3150.c) | \`FUN\_001d3150\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d3164](0x1d3164.c) | \`std::condition\_variable::condition\_variable\` | 构造 condition\_variable 对象。 | 已注释 | — |
| [0x1d31c8](0x1d31c8.c) | \`std::condition\_variable::\~condition\_variable\` | 析构 condition\_variable 对象。 | 已注释 | — |
| [0x1d31e8](0x1d31e8.c) | \`std::condition\_variable::wait\` | 功能未能确认；可见对 terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1d323c](0x1d323c.c) | \`std::condition\_variable::notify\_one\` | condition\_variable：通知 one。 | 已注释 | — |
| [0x1d3274](0x1d3274.c) | \`std::condition\_variable::notify\_all\` | condition\_variable：通知 all。 | 已注释 | — |
| [0x1d32ac](0x1d32ac.c) | \`FUN\_001d32ac\` | 功能未能确认。 | 未确认 | — |
| [0x1d3300](0x1d3300.c) | \`FUN\_001d3300\` | 功能未能确认；函数体调用了 FUN\_001d3098、FUN\_001d30b4。 | 未确认 | — |
| [0x1d3344](0x1d3344.c) | \`FUN\_001d3344\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1d339c](0x1d339c.c) | \`FUN\_001d339c\` | 功能未能确认；可见对 std::condition\_variable::notify\_all 的调用。 | 未确认 | — |
| [0x1d33cc](0x1d33cc.c) | \`FUN\_001d33cc\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1d3408](0x1d3408.c) | \`FUN\_001d3408\` | 将调用转交给 FUN\_001d3058。 | 已注释 | — |
| [0x1d3434](0x1d3434.c) | \`FUN\_001d3434\` | 将调用转交给 FUN\_001d307c。 | 已注释 | — |
| [0x1d345c](0x1d345c.c) | \`FUN\_001d345c\` | 功能未能确认；函数体调用了 FUN\_001d3408、FUN\_00259248。 | 未确认 | — |
| [0x1d34f8](0x1d34f8.c) | \`FUN\_001d34f8\` | 功能未能确认；函数体调用了 FUN\_001d3014、FUN\_001d3098。 | 未确认 | — |
| [0x1d3554](0x1d3554.c) | \`std::notify\_all\_at\_thread\_exit\` | std：通知 all\_at\_thread\_exit。 | 已注释 | — |
| [0x1d35a8](0x1d35a8.c) | \`FUN\_001d35a8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1d35c0](0x1d35c0.c) | \`FUN\_001d35c0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1d35f0](0x1d35f0.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1d3644](0x1d3644.c) | \`std::logic\_error::operator=\` | logic\_error：执行赋值操作。 | 已注释 | — |
| [0x1d367c](0x1d367c.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1d36d0](0x1d36d0.c) | \`std::runtime\_error::operator=\` | runtime\_error：执行赋值操作。 | 已注释 | — |
| [0x1d3708](0x1d3708.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1d3790](0x1d3790.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1d37cc](0x1d37cc.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1d3808](0x1d3808.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1d3844](0x1d3844.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1d3880](0x1d3880.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1d3908](0x1d3908.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1d3944](0x1d3944.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1d3980](0x1d3980.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1d39bc](0x1d39bc.c) | \`FUN\_001d39bc\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x1d3a24](0x1d3a24.c) | \`FUN\_001d3a24\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d3a38](0x1d3a38.c) | \`std::\_V2::error\_category::\_M\_message\` | 功能未能确认；可见对 std::string::c\_str、std::string::length 的调用。 | 未确认 | — |
| [0x1d3acc](0x1d3acc.c) | \`FUN\_001d3acc\` | 功能未能确认；可见对 \_ITM\_RU1、new\_\_ 的调用。 | 未确认 | — |
| [0x1d3bf0](0x1d3bf0.c) | \`FUN\_001d3bf0\` | 将调用转交给 \_ITM\_RU8。 | 已注释 | — |
| [0x1d3c0c](0x1d3c0c.c) | \`FUN\_001d3c0c\` | 将调用转交给 FUN\_001d3bf0。 | 已注释 | — |
| [0x1d3c30](0x1d3c30.c) | \`FUN\_001d3c30\` | 将调用转交给 FUN\_001d3bf0。 | 已注释 | — |
| [0x1d3c4c](0x1d3c4c.c) | \`FUN\_001d3c4c\` | 功能未能确认；可见对 allocator、std::string::\_Rep::\_M\_dispose 的调用。 | 未确认 | — |
| [0x1d3c8c](0x1d3c8c.c) | \`FUN\_001d3c8c\` | 功能未能确认；可见对 \_ITM\_addUserCommitAction 的调用。 | 未确认 | — |
| [0x1d3cc8](0x1d3cc8.c) | \`FUN\_001d3cc8\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x1d3ce8](0x1d3ce8.c) | \`FUN\_001d3ce8\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x1d3d08](0x1d3d08.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1d3d80](0x1d3d80.c) | \`std::logic\_error::logic\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 logic\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d3e08](0x1d3e08.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x1d3e2c](0x1d3e2c.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x1d3e54](0x1d3e54.c) | \`std::logic\_error::what\` | 功能未能确认；函数体调用了 FUN\_001d3cc8、FUN\_001d3c0c。 | 未确认 | — |
| [0x1d3e74](0x1d3e74.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1d3eec](0x1d3eec.c) | \`std::domain\_error::domain\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 domain\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d3f74](0x1d3f74.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1d3f98](0x1d3f98.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1d3fc0](0x1d3fc0.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1d4038](0x1d4038.c) | \`std::invalid\_argument::invalid\_argument(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 invalid\_argument、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d40c0](0x1d40c0.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1d40e4](0x1d40e4.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1d410c](0x1d410c.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1d4184](0x1d4184.c) | \`std::length\_error::length\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 length\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d420c](0x1d420c.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1d4230](0x1d4230.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1d4258](0x1d4258.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1d42d0](0x1d42d0.c) | \`std::out\_of\_range::out\_of\_range(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 out\_of\_range、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d4358](0x1d4358.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1d437c](0x1d437c.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1d43a4](0x1d43a4.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1d441c](0x1d441c.c) | \`std::runtime\_error::runtime\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 runtime\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d44a4](0x1d44a4.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x1d44c8](0x1d44c8.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x1d44f0](0x1d44f0.c) | \`std::runtime\_error::what\` | 功能未能确认；函数体调用了 FUN\_001d3ce8、FUN\_001d3c0c。 | 未确认 | — |
| [0x1d4510](0x1d4510.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1d4588](0x1d4588.c) | \`std::range\_error::range\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 range\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d4610](0x1d4610.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1d4634](0x1d4634.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1d465c](0x1d465c.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1d46d4](0x1d46d4.c) | \`std::overflow\_error::overflow\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 overflow\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d475c](0x1d475c.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1d4780](0x1d4780.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1d47a8](0x1d47a8.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1d4820](0x1d4820.c) | \`std::underflow\_error::underflow\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 underflow\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1d48a8](0x1d48a8.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1d48cc](0x1d48cc.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1d48f4](0x1d48f4.c) | \`FUN\_001d48f4\` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x1d490c](0x1d490c.c) | \`std::ctype&lt;char&gt;::do\_widen\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d4924](0x1d4924.c) | \`std::ctype&lt;char&gt;::do\_widen\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1d4978](0x1d4978.c) | \`std::ctype&lt;char&gt;::do\_narrow\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x1d4994](0x1d4994.c) | \`std::ctype&lt;char&gt;::do\_narrow\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1d49ec](0x1d49ec.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1d4a50](0x1d4a50.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1d4a74](0x1d4a74.c) | \`std::ctype&lt;char&gt;::\_M\_narrow\_init\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1d4b7c](0x1d4b7c.c) | \`std::ctype&lt;char&gt;::\_M\_widen\_init\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1d4c30](0x1d4c30.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1d4ca8](0x1d4ca8.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1d4d0c](0x1d4d0c.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1d4d4c](0x1d4d4c.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1d4d70](0x1d4d70.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x1d4e30](0x1d4e30.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1d4e64](0x1d4e64.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1d4e88](0x1d4e88.c) | \`FUN\_001d4e88\` | 功能未能确认；可见对 std::locale::facet::facet 的调用。 | 未确认 | — |
| [0x1d4ec4](0x1d4ec4.c) | \`FUN\_001d4ec4\` | 功能未能确认；可见对 facet 的调用。 | 未确认 | — |
| [0x1d4ef8](0x1d4ef8.c) | \`FUN\_001d4ef8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1d4f1c](0x1d4f1c.c) | \`FUN\_001d4f1c\` | 功能未能确认；可见对 std::locale::id::id 的调用。 | 未确认 | — |
| [0x1d4f6c](0x1d4f6c.c) | \`\_INIT\_8\` | 将调用转交给 FUN\_001d4f1c。 | 已注释 | — |
| [0x1d4f88](0x1d4f88.c) | \`std::type\_info::name\` | 功能未能确认。 | 未确认 | — |
| [0x1d4fc4](0x1d4fc4.c) | \`FUN\_001d4fc4\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x210 处的操作。 | 未确认 | — |
| [0x1d4fe8](0x1d4fe8.c) | \`FUN\_001d4fe8\` | 功能未能确认。 | 未确认 | — |
| [0x1d5044](0x1d5044.c) | \`FUN\_001d5044\` | 将调用转交给 FUN\_001dafa4。 | 已注释 | — |
| [0x1d507c](0x1d507c.c) | \`FUN\_001d507c\` | 功能未能确认。 | 未确认 | — |
| [0x1d5114](0x1d5114.c) | \`FUN\_001d5114\` | 功能未能确认；函数体调用了 FUN\_001d507c。 | 未确认 | — |
| [0x1d5188](0x1d5188.c) | \`FUN\_001d5188\` | 将调用转交给 FUN\_001d5114。 | 已注释 | — |
| [0x1d51bc](0x1d51bc.c) | \`FUN\_001d51bc\` | 将调用转交给 FUN\_001d7228。 | 已注释 | — |
| [0x1d51fc](0x1d51fc.c) | \`FUN\_001d51fc\` | 功能未能确认；函数体调用了 FUN\_001d5114、FUN\_001d507c。 | 未确认 | — |
| [0x1d526c](0x1d526c.c) | \`FUN\_001d526c\` | 将调用转交给 FUN\_001d51fc。 | 已注释 | — |
| [0x1d52a0](0x1d52a0.c) | \`FUN\_001d52a0\` | 将调用转交给 FUN\_001d7304。 | 已注释 | — |
| [0x1d52e0](0x1d52e0.c) | \`FUN\_001d52e0\` | 功能未能确认；可见调用方 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_detach\_all。 | 未确认 | — |
| [0x1d5324](0x1d5324.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_detach\_all\` | 功能未能确认；可见对 \_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d5380](0x1d5380.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_detach\_singular\` | 功能未能确认；可见对 \_M\_get\_mutex、\_Safe\_iterator\_base::\_M\_singular 的调用。 | 未确认 | — |
| [0x1d544c](0x1d544c.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_revalidate\_singular\` | 功能未能确认；可见对 \_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d54f0](0x1d54f0.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_swap\` | 功能未能确认；可见对 \_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d553c](0x1d553c.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex\` | 将调用转交给 FUN\_001d5044。 | 已注释 | — |
| [0x1d557c](0x1d557c.c) | \`FUN\_001d557c\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d55c8](0x1d55c8.c) | \`FUN\_001d55c8\` | 功能未能确认；可见调用方 \_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_attach\_single。 | 未确认 | — |
| [0x1d5640](0x1d5640.c) | \`FUN\_001d5640\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d5684](0x1d5684.c) | \`FUN\_001d5684\` | 功能未能确认；可见调用方 \_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\_single。 | 未确认 | — |
| [0x1d56f0](0x1d56f0.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_attach\` | 功能未能确认；可见对 \_M\_detach 的调用。 | 未确认 | — |
| [0x1d5758](0x1d5758.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_attach\_single\` | 功能未能确认；可见对 \_M\_detach\_single 的调用。 | 未确认 | — |
| [0x1d57c0](0x1d57c0.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\` | 功能未能确认；函数体调用了 FUN\_001d5640、FUN\_001d5840。 | 未确认 | — |
| [0x1d5800](0x1d5800.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\_single\` | 功能未能确认；函数体调用了 FUN\_001d5684、FUN\_001d5840。 | 未确认 | — |
| [0x1d5840](0x1d5840.c) | \`FUN\_001d5840\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1d5874](0x1d5874.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_singular\` | 功能未能确认。 | 未确认 | — |
| [0x1d58bc](0x1d58bc.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_can\_compare\` | 功能未能确认；可见对 \_M\_singular 的调用。 | 未确认 | — |
| [0x1d5930](0x1d5930.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_get\_mutex\` | 将调用转交给 \_Safe\_sequence\_base::\_M\_get\_mutex。 | 已注释 | — |
| [0x1d5950](0x1d5950.c) | \`FUN\_001d5950\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1d5968](0x1d5968.c) | \`\_\_gnu\_debug::\_Safe\_local\_iterator\_base::\_M\_attach\` | 功能未能确认；可见对 \_M\_detach 的调用。 | 未确认 | — |
| [0x1d59dc](0x1d59dc.c) | \`\_\_gnu\_debug::\_Safe\_local\_iterator\_base::\_M\_detach\` | 功能未能确认；函数体调用了 FUN\_001d5950、FUN\_001d5bc0。 | 未确认 | — |
| [0x1d5a28](0x1d5a28.c) | \`\_\_gnu\_debug::\_Safe\_unordered\_container\_base::\_M\_detach\_all\` | 功能未能确认；可见对 \_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d5aac](0x1d5aac.c) | \`\_\_gnu\_debug::\_Safe\_unordered\_container\_base::\_M\_swap\` | 功能未能确认；可见对 \_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d5af8](0x1d5af8.c) | \`FUN\_001d5af8\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d5b44](0x1d5b44.c) | \`FUN\_001d5b44\` | 功能未能确认。 | 未确认 | — |
| [0x1d5bc0](0x1d5bc0.c) | \`FUN\_001d5bc0\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | — |
| [0x1d5c04](0x1d5c04.c) | \`FUN\_001d5c04\` | 功能未能确认；函数体调用了 FUN\_001d4fe8。 | 未确认 | — |
| [0x1d5c70](0x1d5c70.c) | \`FUN\_001d5c70\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | — |
| [0x1d5ce8](0x1d5ce8.c) | \`FUN\_001d5ce8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1d5d34](0x1d5d34.c) | \`FUN\_001d5d34\` | 功能未能确认；可见对 strlen、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1d5fa0](0x1d5fa0.c) | \`FUN\_001d5fa0\` | 功能未能确认；可见对 strcmp、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6070](0x1d6070.c) | \`FUN\_001d6070\` | 功能未能确认；可见对 strcmp、sprintf 的调用。 | 未确认 | — |
| [0x1d6110](0x1d6110.c) | \`FUN\_001d6110\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1d65ac](0x1d65ac.c) | \`FUN\_001d65ac\` | 功能未能确认；检查条件 \*param\_2 != 0。 | 未确认 | — |
| [0x1d6680](0x1d6680.c) | \`FUN\_001d6680\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x1d6768](0x1d6768.c) | \`FUN\_001d6768\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x1d6a7c](0x1d6a7c.c) | \`FUN\_001d6a7c\` | 功能未能确认；可见对 isspace、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6e94](0x1d6e94.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_message\` | 将调用转交给 FUN\_001d4fc4。 | 已注释 | — |
| [0x1d6ecc](0x1d6ecc.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_error\` | 功能未能确认；可见对 sprintf、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1d70e0](0x1d70e0.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_Parameter::\_M\_print\_field\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d70fc](0x1d70fc.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_Parameter::\_M\_print\_description\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d7114](0x1d7114.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_print\_word\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d712c](0x1d712c.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_print\_string\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d7144](0x1d7144.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_get\_max\_length\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d7158](0x1d7158.c) | \`FUN\_001d7158\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d716c](0x1d716c.c) | \`std::swap&lt;\_\_gnu\_debug::\_Safe\_iterator\_base\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1d71c0](0x1d71c0.c) | \`FUN\_001d71c0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d71d4](0x1d71d4.c) | \`std::swap&lt;unsigned\_int&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1d7228](0x1d7228.c) | \`FUN\_001d7228\` | 功能未能确认；函数体调用了 FUN\_001ad310、FUN\_001d5188。 | 未确认 | — |
| [0x1d7304](0x1d7304.c) | \`FUN\_001d7304\` | 功能未能确认；函数体调用了 FUN\_001ad310、FUN\_001d526c。 | 未确认 | — |
| [0x1d73e0](0x1d73e0.c) | \`FUN\_001d73e0\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d740c](0x1d740c.c) | \`FUN\_001d740c\` | 功能未能确认；可见对 std::type\_info::name 的调用。 | 未确认 | — |
| [0x1d74a4](0x1d74a4.c) | \`FUN\_001d74a4\` | 功能未能确认；可见对 std::type\_info::name 的调用。 | 未确认 | — |
| [0x1d753c](0x1d753c.c) | \`FUN\_001d753c\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d7568](0x1d7568.c) | \`FUN\_001d7568\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d7594](0x1d7594.c) | \`FUN\_001d7594\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d75c0](0x1d75c0.c) | \`FUN\_001d75c0\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d75ec](0x1d75ec.c) | \`FUN\_001d75ec\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d7618](0x1d7618.c) | \`FUN\_001d7618\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d7644](0x1d7644.c) | \`FUN\_001d7644\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d7670](0x1d7670.c) | \`FUN\_001d7670\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d769c](0x1d769c.c) | \`FUN\_001d769c\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d76c8](0x1d76c8.c) | \`FUN\_001d76c8\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d76f4](0x1d76f4.c) | \`FUN\_001d76f4\` | 将调用转交给 FUN\_001d5d34。 | 已注释 | — |
| [0x1d7720](0x1d7720.c) | \`FUN\_001d7720\` | 功能未能确认；可见对 std::exception::exception 的调用。 | 未确认 | — |
| [0x1d7754](0x1d7754.c) | \`FUN\_001d7754\` | 功能未能确认；可见对 std::exception::exception 的调用。 | 未确认 | — |
| [0x1d7788](0x1d7788.c) | \`FUN\_001d7788\` | 功能未能确认；可见对 std::exception::exception 的调用。 | 未确认 | — |
| [0x1d77bc](0x1d77bc.c) | \`FUN\_001d77bc\` | 功能未能确认；可见对 std::exception::exception 的调用。 | 未确认 | — |
| [0x1d77f0](0x1d77f0.c) | \`std::\_\_throw\_bad\_exception\` | 功能未能确认；函数体调用了 FUN\_001d7720。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7830](0x1d7830.c) | \`std::\_\_throw\_bad\_alloc\` | 功能未能确认；函数体调用了 FUN\_001d77bc。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7870](0x1d7870.c) | \`std::\_\_throw\_bad\_cast\` | 功能未能确认；函数体调用了 FUN\_001d7754。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d78b0](0x1d78b0.c) | \`std::\_\_throw\_bad\_typeid\` | 功能未能确认；函数体调用了 FUN\_001d7788。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d78f0](0x1d78f0.c) | \`std::\_\_throw\_logic\_error\` | 功能未能确认；可见对 gettext、logic\_error::logic\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7954](0x1d7954.c) | \`std::\_\_throw\_domain\_error\` | 功能未能确认；可见对 gettext、domain\_error::domain\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d79b8](0x1d79b8.c) | \`std::\_\_throw\_invalid\_argument\` | 功能未能确认；可见对 gettext、invalid\_argument::invalid\_argument 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7a1c](0x1d7a1c.c) | \`std::\_\_throw\_length\_error\` | 功能未能确认；可见对 gettext、length\_error::length\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7a80](0x1d7a80.c) | \`std::\_\_throw\_out\_of\_range\` | 功能未能确认；可见对 gettext、out\_of\_range::out\_of\_range 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7ae4](0x1d7ae4.c) | \`std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；可见对 strlen、gettext 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7c20](0x1d7c20.c) | \`std::\_\_throw\_runtime\_error\` | 功能未能确认；可见对 gettext、runtime\_error::runtime\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7c84](0x1d7c84.c) | \`std::\_\_throw\_range\_error\` | 功能未能确认；可见对 gettext、range\_error::range\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7ce8](0x1d7ce8.c) | \`std::\_\_throw\_overflow\_error\` | 功能未能确认；可见对 gettext、overflow\_error::overflow\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7d4c](0x1d7d4c.c) | \`std::\_\_throw\_underflow\_error\` | 功能未能确认；可见对 gettext、underflow\_error::underflow\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7db0](0x1d7db0.c) | \`FUN\_001d7db0\` | 功能未能确认；可见对 std::exception::exception 的调用。 | 未确认 | — |
| [0x1d7de4](0x1d7de4.c) | \`std::\_\_throw\_bad\_function\_call\` | 功能未能确认；函数体调用了 FUN\_001d7db0。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d7e28](0x1d7e28.c) | \`std::bad\_function\_call::\~bad\_function\_call\` | 析构 bad\_function\_call 对象。 | 已注释 | — |
| [0x1d7e5c](0x1d7e5c.c) | \`std::bad\_function\_call::\~bad\_function\_call\` | 析构 bad\_function\_call 对象。 | 已注释 | — |
| [0x1d7e80](0x1d7e80.c) | \`std::bad\_function\_call::what\` | 功能未能确认。 | 未确认 | — |
| [0x1d7e98](0x1d7e98.c) | \`std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_wait\_until\` | 功能未能确认；可见对 gettimeofday、syscall 的调用。 | 未确认 | — |
| [0x1d7fd8](0x1d7fd8.c) | \`std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all\` | 将调用转交给 syscall。 | 已注释 | — |
| [0x1d8004](0x1d8004.c) | \`FUN\_001d8004\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1d8024](0x1d8024.c) | \`FUN\_001d8024\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1d8054](0x1d8054.c) | \`FUN\_001d8054\` | 功能未能确认。 | 未确认 | — |
| [0x1d8090](0x1d8090.c) | \`FUN\_001d8090\` | 功能未能确认；函数体调用了 FUN\_001d8004、FUN\_001d8054。 | 未确认 | — |
| [0x1d80dc](0x1d80dc.c) | \`FUN\_001d80dc\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1d8110](0x1d8110.c) | \`FUN\_001d8110\` | 功能未能确认；函数体调用了 FUN\_0019db70、FUN\_0019db58。 | 未确认 | — |
| [0x1d816c](0x1d816c.c) | \`FUN\_001d816c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1d81fc](0x1d81fc.c) | \`FUN\_001d81fc\` | 功能未能确认；可见对 std::future\_category 的调用。 | 未确认 | — |
| [0x1d822c](0x1d822c.c) | \`FUN\_001d822c\` | 功能未能确认；可见对 std::logic\_error::logic\_error、string 的调用。 | 未确认 | — |
| [0x1d82e0](0x1d82e0.c) | \`FUN\_001d82e0\` | 将调用转交给 FUN\_001d883c。 | 已注释 | — |
| [0x1d8304](0x1d8304.c) | \`std::weak\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1d8324](0x1d8324.c) | \`FUN\_001d8324\` | 将调用转交给 FUN\_001d8808。 | 已注释 | — |
| [0x1d8348](0x1d8348.c) | \`FUN\_001d8348\` | 将调用转交给 FUN\_001d8324。 | 已注释 | — |
| [0x1d8368](0x1d8368.c) | \`FUN\_001d8368\` | 功能未能确认。 | 未确认 | — |
| [0x1d8380](0x1d8380.c) | \`FUN\_001d8380\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1d8470](0x1d8470.c) | \`FUN\_001d8470\` | 功能未能确认；可见调用方 std::future\_category。 | 未确认 | — |
| [0x1d84f8](0x1d84f8.c) | \`std::\_\_throw\_future\_error\` | 功能未能确认；函数体调用了 FUN\_001d81fc、FUN\_001d822c。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d8560](0x1d8560.c) | \`std::future\_category\` | 将调用转交给 FUN\_001d8470，不传入参数。 | 已注释 | 调用约定未知 |
| [0x1d8574](0x1d8574.c) | \`std::future\_error::\~future\_error\` | 析构 future\_error 对象。 | 已注释 | — |
| [0x1d85a8](0x1d85a8.c) | \`std::future\_error::\~future\_error\` | 析构 future\_error 对象。 | 已注释 | — |
| [0x1d85cc](0x1d85cc.c) | \`std::future\_error::what\` | 将调用转交给 logic\_error::what。 | 已注释 | — |
| [0x1d85e8](0x1d85e8.c) | \`std::\_\_future\_base::\_Result\_base::\_Result\_base\` | 构造 \_Result\_base 对象。 | 已注释 | — |
| [0x1d8620](0x1d8620.c) | \`std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 析构 \_Result\_base 对象。 | 已注释 | — |
| [0x1d8658](0x1d8658.c) | \`std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 析构 \_Result\_base 对象。 | 已注释 | — |
| [0x1d867c](0x1d867c.c) | \`FUN\_001d867c\` | 功能未能确认；可见对 lock、std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all 的调用。 | 未确认 | — |
| [0x1d8770](0x1d8770.c) | \`std::\_\_future\_base::\_State\_baseV2::\_Make\_ready::\_M\_set\` | 功能未能确认；函数体调用了 FUN\_001d34f8。 | 未确认 | — |
| [0x1d87a0](0x1d87a0.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::insert、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x1d87e8](0x1d87e8.c) | \`FUN\_001d87e8\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1d8808](0x1d8808.c) | \`FUN\_001d8808\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x1d883c](0x1d883c.c) | \`FUN\_001d883c\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x1d8870](0x1d8870.c) | \`FUN\_001d8870\` | 将调用转交给 FUN\_001d8a7c。 | 已注释 | — |
| [0x1d8898](0x1d8898.c) | \`FUN\_001d8898\` | 功能未能确认；函数体调用了 FUN\_001d8ab4、FUN\_001d8ad0。 | 未确认 | — |
| [0x1d88f4](0x1d88f4.c) | \`FUN\_001d88f4\` | 将调用转交给 FUN\_001d8b50。 | 已注释 | — |
| [0x1d8910](0x1d8910.c) | \`FUN\_001d8910\` | 返回表达式 \*param\_1 != 0 的值。 | 已注释 | — |
| [0x1d8934](0x1d8934.c) | \`FUN\_001d8934\` | 将调用转交给 FUN\_001d8b6c。 | 已注释 | — |
| [0x1d8950](0x1d8950.c) | \`std::weak\_ptr&lt;std::\_\_future\_base::\_State\_baseV2&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1d8984](0x1d8984.c) | \`FUN\_001d8984\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d8998](0x1d8998.c) | \`FUN\_001d8998\` | 功能未能确认；通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1d8a28](0x1d8a28.c) | \`FUN\_001d8a28\` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x1d8a7c](0x1d8a7c.c) | \`FUN\_001d8a7c\` | 功能未能确认；函数体调用了 FUN\_001d8ab4。 | 未确认 | — |
| [0x1d8ab4](0x1d8ab4.c) | \`FUN\_001d8ab4\` | 功能未能确认。 | 未确认 | — |
| [0x1d8ad0](0x1d8ad0.c) | \`FUN\_001d8ad0\` | 将调用转交给 FUN\_001d8bf4。 | 已注释 | — |
| [0x1d8aec](0x1d8aec.c) | \`FUN\_001d8aec\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | — |
| [0x1d8b10](0x1d8b10.c) | \`FUN\_001d8b10\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1d8b50](0x1d8b50.c) | \`FUN\_001d8b50\` | 将调用转交给 FUN\_001d8c10。 | 已注释 | — |
| [0x1d8b6c](0x1d8b6c.c) | \`FUN\_001d8b6c\` | 将调用转交给 FUN\_001d8c68。 | 已注释 | — |
| [0x1d8b88](0x1d8b88.c) | \`FUN\_001d8b88\` | 将调用转交给 FUN\_001d8c80。 | 已注释 | — |
| [0x1d8bb8](0x1d8bb8.c) | \`std::tuple&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;::tuple&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1d8bd8](0x1d8bd8.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1d8bf4](0x1d8bf4.c) | \`FUN\_001d8bf4\` | 功能未能确认。 | 未确认 | — |
| [0x1d8c10](0x1d8c10.c) | \`FUN\_001d8c10\` | 功能未能确认。 | 未确认 | — |
| [0x1d8c30](0x1d8c30.c) | \`FUN\_001d8c30\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1d8c68](0x1d8c68.c) | \`FUN\_001d8c68\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1d8c80](0x1d8c80.c) | \`FUN\_001d8c80\` | 功能未能确认；函数体调用了 FUN\_001d8d68、FUN\_001d8c30。 | 未确认 | — |
| [0x1d8cec](0x1d8cec.c) | \`FUN\_001d8cec\` | 功能未能确认；可见调用方 std::tuple::tuple。 | 未确认 | — |
| [0x1d8d14](0x1d8d14.c) | \`FUN\_001d8d14\` | 将调用转交给 FUN\_001d8e0c。 | 已注释 | — |
| [0x1d8d30](0x1d8d30.c) | \`std::get&lt;1ul,std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1d8d4c](0x1d8d4c.c) | \`std::get&lt;0ul,std::\_\_future\_base::\_State\_baseV2::\_Make\_ready\*,std::default\_delete&lt;std::\_\_future\_base::\_State\_baseV2::\_Make\_ready&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1d8d68](0x1d8d68.c) | \`FUN\_001d8d68\` | 功能未能确认；函数体调用了 FUN\_001d816c。 | 未确认 | — |
| [0x1d8dd0](0x1d8dd0.c) | \`FUN\_001d8dd0\` | 将调用转交给 FUN\_001d8e60。 | 已注释 | — |
| [0x1d8df0](0x1d8df0.c) | \`FUN\_001d8df0\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x1d8e0c](0x1d8e0c.c) | \`FUN\_001d8e0c\` | 将调用转交给 FUN\_001d8e74。 | 已注释 | — |
| [0x1d8e28](0x1d8e28.c) | \`FUN\_001d8e28\` | 将调用转交给 FUN\_001d8e88。 | 已注释 | — |
| [0x1d8e44](0x1d8e44.c) | \`FUN\_001d8e44\` | 将调用转交给 FUN\_001d8ea4。 | 已注释 | — |
| [0x1d8e60](0x1d8e60.c) | \`FUN\_001d8e60\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1d8e74](0x1d8e74.c) | \`FUN\_001d8e74\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d8e88](0x1d8e88.c) | \`FUN\_001d8e88\` | 将调用转交给 FUN\_001d8ec0。 | 已注释 | — |
| [0x1d8ea4](0x1d8ea4.c) | \`FUN\_001d8ea4\` | 将调用转交给 FUN\_001d8ed4。 | 已注释 | — |
| [0x1d8ec0](0x1d8ec0.c) | \`FUN\_001d8ec0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d8ed4](0x1d8ed4.c) | \`FUN\_001d8ed4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d8ee8](0x1d8ee8.c) | \`FUN\_001d8ee8\` | 功能未能确认；可见对 error\_category 的调用。 | 未确认 | — |
| [0x1d8f18](0x1d8f18.c) | \`FUN\_001d8f18\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1d8f3c](0x1d8f3c.c) | \`std::hash&lt;long\_double&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1d905c](0x1d905c.c) | \`FUN\_001d905c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1d9060](0x1d9060.c) | \`FUN\_001d9060\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d9074](0x1d9074.c) | \`FUN\_001d9074\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d9088](0x1d9088.c) | \`FUN\_001d9088\` | 功能未能确认；函数体调用了 FUN\_001d9060、FUN\_001d9074。 | 未确认 | — |
| [0x1d90d0](0x1d90d0.c) | \`FUN\_001d90d0\` | 功能未能确认；可见调用方 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 未确认 | — |
| [0x1d911c](0x1d911c.c) | \`FUN\_001d911c\` | 功能未能确认；可见调用方 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 未确认 | — |
| [0x1d9168](0x1d9168.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 功能未能确认；可见对 \_\_floatsitf、\_\_extendsftf2 的调用。 | 未确认 | — |
| [0x1d92ac](0x1d92ac.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；可见对 \_\_floatunditf、\_\_extendsftf2 的调用。 | 未确认 | — |
| [0x1d9428](0x1d9428.c) | \`FUN\_001d9428\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1d943c](0x1d943c.c) | \`FUN\_001d943c\` | 功能未能确认；函数体调用了 FUN\_001d9060、FUN\_001d9428。 | 未确认 | — |
| [0x1d9484](0x1d9484.c) | \`FUN\_001d9484\` | 功能未能确认；可见调用方 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 未确认 | — |
| [0x1d94d0](0x1d94d0.c) | \`FUN\_001d94d0\` | 功能未能确认；可见调用方 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt。 | 未确认 | — |
| [0x1d950c](0x1d950c.c) | \`FUN\_001d950c\` | 功能未能确认；函数体调用了 FUN\_001d9610、FUN\_001d9654。 | 未确认 | — |
| [0x1d95c0](0x1d95c0.c) | \`std::\_\_iterator\_category&lt;unsigned\_long\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1d95d4](0x1d95d4.c) | \`std::distance&lt;unsigned\_long\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1d9610](0x1d9610.c) | \`FUN\_001d9610\` | 功能未能确认；函数体调用了 FUN\_001d96b0。 | 未确认 | — |
| [0x1d9654](0x1d9654.c) | \`FUN\_001d9654\` | 返回表达式 \*param\_2 &lt; \*param\_3 的值。 | 已注释 | — |
| [0x1d9688](0x1d9688.c) | \`std::\_\_distance&lt;unsigned\_long\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x1d96b0](0x1d96b0.c) | \`FUN\_001d96b0\` | 将 \*param\_1 + param\_2 \* 8 写入 \*param\_1。 | 已注释 | — |
| [0x1d96e8](0x1d96e8.c) | \`FUN\_001d96e8\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1d9708](0x1d9708.c) | \`FUN\_001d9708\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1d9738](0x1d9738.c) | \`FUN\_001d9738\` | 功能未能确认。 | 未确认 | — |
| [0x1d9774](0x1d9774.c) | \`FUN\_001d9774\` | 功能未能确认；可见调用方 std::ios\_base::xalloc。 | 未确认 | — |
| [0x1d97c0](0x1d97c0.c) | \`FUN\_001d97c0\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x1d97e0](0x1d97e0.c) | \`FUN\_001d97e0\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1d982c](0x1d982c.c) | \`FUN\_001d982c\` | 调用 FUN\_001d9774 并返回其结果。 | 已注释 | — |
| [0x1d9858](0x1d9858.c) | \`FUN\_001d9858\` | 功能未能确认；可见调用方 std::ios\_base::ios\_base。 | 未确认 | — |
| [0x1d987c](0x1d987c.c) | \`std::ios\_base::ios\_base\` | 构造 ios\_base 对象。 | 已注释 | — |
| [0x1d9940](0x1d9940.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x1d99c8](0x1d99c8.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x1d99ec](0x1d99ec.c) | \`std::ios\_base::xalloc\` | 功能未能确认；可见返回表达式 iVar1 + 4。 | 未确认 | — |
| [0x1d9a10](0x1d9a10.c) | \`std::ios\_base::register\_callback\` | ios\_base：注册 callback。 | 已注释 | — |
| [0x1d9a68](0x1d9a68.c) | \`std::ios\_base::\_M\_grow\_words\` | 功能未能确认；可见对 \_\_throw\_ios\_failure、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1d9d58](0x1d9d58.c) | \`std::ios\_base::\_M\_call\_callbacks\` | 功能未能确认。 | 未确认 | — |
| [0x1d9de8](0x1d9de8.c) | \`std::ios\_base::\_M\_dispose\_callbacks\` | 功能未能确认；可见将 0 写入 this 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1d9e64](0x1d9e64.c) | \`std::ios\_base::\_M\_move\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x1da034](0x1da034.c) | \`std::ios\_base::\_M\_swap\` | ios\_base：交换内部状态。 | 已注释 | — |
| [0x1da288](0x1da288.c) | \`FUN\_001da288\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da29c](0x1da29c.c) | \`FUN\_001da29c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da2b0](0x1da2b0.c) | \`FUN\_001da2b0\` | 功能未能确认；可见调用方 std::ios\_base::\_M\_move。 | 未确认 | — |
| [0x1da2ec](0x1da2ec.c) | \`FUN\_001da2ec\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da300](0x1da300.c) | \`FUN\_001da300\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da314](0x1da314.c) | \`FUN\_001da314\` | 功能未能确认；可见调用方 std::ios\_base::\_M\_move。 | 未确认 | — |
| [0x1da354](0x1da354.c) | \`FUN\_001da354\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da368](0x1da368.c) | \`FUN\_001da368\` | 功能未能确认；可见调用方 std::ios\_base::\_M\_move。 | 未确认 | — |
| [0x1da3a8](0x1da3a8.c) | \`FUN\_001da3a8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da3bc](0x1da3bc.c) | \`FUN\_001da3bc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da3d0](0x1da3d0.c) | \`FUN\_001da3d0\` | 功能未能确认；可见调用方 std::ios\_base::\_M\_move。 | 未确认 | — |
| [0x1da414](0x1da414.c) | \`FUN\_001da414\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da428](0x1da428.c) | \`std::swap&lt;long&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da47c](0x1da47c.c) | \`FUN\_001da47c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da490](0x1da490.c) | \`std::swap&lt;std::\_Ios\_Fmtflags&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da4e4](0x1da4e4.c) | \`FUN\_001da4e4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da4f8](0x1da4f8.c) | \`std::swap&lt;std::\_Ios\_Iostate&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da54c](0x1da54c.c) | \`std::swap&lt;std::ios\_base::\_Callback\_list\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da5a0](0x1da5a0.c) | \`std::swap&lt;std::ios\_base::\_Words,8ul&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da608](0x1da608.c) | \`std::swap&lt;std::ios\_base::\_Words\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da65c](0x1da65c.c) | \`std::swap&lt;int&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da6b0](0x1da6b0.c) | \`FUN\_001da6b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da6c4](0x1da6c4.c) | \`std::swap&lt;std::locale&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da724](0x1da724.c) | \`FUN\_001da724\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1da738](0x1da738.c) | \`std::swap&lt;std::ios\_base::\_Words&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1da78c](0x1da78c.c) | \`\_\_once\_proxy\` | 功能未能确认；通过 lVar1 + lVar3 处的函数指针间接调用。 | 未确认 | — |
| [0x1da7c0](0x1da7c0.c) | \`FUN\_001da7c0\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、strtoul 的调用。 | 未确认 | — |
| [0x1da850](0x1da850.c) | \`std::random\_device::\_M\_init\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、fopen 的调用。 | 未确认 | — |
| [0x1da944](0x1da944.c) | \`std::random\_device::\_M\_init\_pretr1\` | 功能未能确认；函数体调用了 FUN\_001da7c0、FUN\_001daa7c。 | 未确认 | — |
| [0x1da980](0x1da980.c) | \`std::random\_device::\_M\_fini\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x1da9b4](0x1da9b4.c) | \`std::random\_device::\_M\_getval\` | 功能未能确认；可见对 fileno、read 的调用。 | 未确认 | — |
| [0x1daa60](0x1daa60.c) | \`std::random\_device::\_M\_getval\_pretr1\` | 将调用转交给 FUN\_001dab48。 | 已注释 | — |
| [0x1daa7c](0x1daa7c.c) | \`FUN\_001daa7c\` | 功能未能确认；可见调用方 std::random\_device::\_M\_init\_pretr1。 | 未确认 | — |
| [0x1dab48](0x1dab48.c) | \`FUN\_001dab48\` | 功能未能确认；可见调用方 std::random\_device::\_M\_getval\_pretr1。 | 未确认 | — |
| [0x1dac00](0x1dac00.c) | \`FUN\_001dac00\` | 功能未能确认；检查 \*param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1dadc0](0x1dadc0.c) | \`FUN\_001dadc0\` | 将调用转交给 FUN\_001dadf8。 | 已注释 | — |
| [0x1daddc](0x1daddc.c) | \`FUN\_001daddc\` | 将调用转交给 FUN\_001dae20。 | 已注释 | — |
| [0x1dadf8](0x1dadf8.c) | \`FUN\_001dadf8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1dae20](0x1dae20.c) | \`FUN\_001dae20\` | 功能未能确认。 | 未确认 | — |
| [0x1dae7c](0x1dae7c.c) | \`std::\_\_throw\_regex\_error\` | 功能未能确认；可见对 regex\_error::regex\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1daed8](0x1daed8.c) | \`std::regex\_error::regex\_error\` | 构造 regex\_error 对象。 | 已注释 | — |
| [0x1daf2c](0x1daf2c.c) | \`std::regex\_error::\~regex\_error\` | 析构 regex\_error 对象。 | 已注释 | — |
| [0x1daf60](0x1daf60.c) | \`std::regex\_error::\~regex\_error\` | 析构 regex\_error 对象。 | 已注释 | — |
| [0x1daf84](0x1daf84.c) | \`FUN\_001daf84\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1dafa4](0x1dafa4.c) | \`FUN\_001dafa4\` | 功能未能确认；可见调用方 std::\_Sp\_locker::\_Sp\_locker。 | 未确认 | — |
| [0x1db064](0x1db064.c) | \`std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 析构 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x1db098](0x1db098.c) | \`std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 析构 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x1db0bc](0x1db0bc.c) | \`std::bad\_weak\_ptr::what\` | 功能未能确认。 | 未确认 | — |
| [0x1db0d4](0x1db0d4.c) | \`FUN\_001db0d4\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xf。 | 未确认 | — |
| [0x1db0fc](0x1db0fc.c) | \`std::\_Sp\_locker::\_Sp\_locker\` | 构造 \_Sp\_locker 对象。 | 已注释 | — |
| [0x1db184](0x1db184.c) | \`std::\_Sp\_locker::\_Sp\_locker\` | 构造 \_Sp\_locker 对象。 | 已注释 | — |
| [0x1db264](0x1db264.c) | \`std::\_Sp\_locker::\~\_Sp\_locker\` | 析构 \_Sp\_locker 对象。 | 已注释 | — |
| [0x1db2c4](0x1db2c4.c) | \`FUN\_001db2c4\` | 将调用转交给 FUN\_0019db04。 | 已注释 | — |
| [0x1db2ec](0x1db2ec.c) | \`FUN\_001db2ec\` | 功能未能确认；可见对 memcpy、std::\_\_throw\_logic\_error 的调用。 | 未确认 | — |
| [0x1db3c8](0x1db3c8.c) | \`FUN\_001db3c8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1db504](0x1db504.c) | \`FUN\_001db504\` | 功能未能确认；可见调用方 std::\_\_throw\_out\_of\_range\_fmt。 | 未确认 | — |
| [0x1db7c0](0x1db7c0.c) | \`std::\_V2::error\_category::operator==\` | error\_category：比较两个值是否相等。 | 已注释 | — |
| [0x1db7e8](0x1db7e8.c) | \`FUN\_001db7e8\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x1db81c](0x1db81c.c) | \`FUN\_001db81c\` | 功能未能确认；可见对 std::runtime\_error::runtime\_error、string 的调用。 | 未确认 | — |
| [0x1db8a0](0x1db8a0.c) | \`FUN\_001db8a0\` | 功能未能确认。 | 未确认 | — |
| [0x1db8b8](0x1db8b8.c) | \`FUN\_001db8b8\` | 功能未能确认；可见对 strerror、allocator 的调用。 | 未确认 | — |
| [0x1db928](0x1db928.c) | \`FUN\_001db928\` | 功能未能确认。 | 未确认 | — |
| [0x1dba2c](0x1dba2c.c) | \`std::\_\_throw\_system\_error\` | 功能未能确认；可见对 \_V2::generic\_category 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1dbaa0](0x1dbaa0.c) | \`std::\_V2::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x1dbac8](0x1dbac8.c) | \`std::\_V2::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x1dbaec](0x1dbaec.c) | \`std::\_V2::system\_category\` | 功能未能确认。 | 未确认 | — |
| [0x1dbaf8](0x1dbaf8.c) | \`std::\_V2::generic\_category\` | 功能未能确认。 | 未确认 | — |
| [0x1dbb04](0x1dbb04.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x1dbb38](0x1dbb38.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x1dbb5c](0x1dbb5c.c) | \`std::\_V2::error\_category::default\_error\_condition\` | 功能未能确认；函数体调用了 FUN\_001db7e8。 | 未确认 | — |
| [0x1dbb88](0x1dbb88.c) | \`std::\_V2::error\_category::equivalent\` | 功能未能确认；函数体调用了 FUN\_0019dbec。 | 未确认 | — |
| [0x1dbbd4](0x1dbbd4.c) | \`std::\_V2::error\_category::equivalent\` | 功能未能确认；函数体调用了 FUN\_0019db70、FUN\_0019db58。 | 未确认 | — |
| [0x1dbc34](0x1dbc34.c) | \`std::error\_code::default\_error\_condition\` | 功能未能确认；函数体调用了 FUN\_0019db70、FUN\_0019db58。 | 未确认 | — |
| [0x1dbc7c](0x1dbc7c.c) | \`std::\_V2::error\_category::\_M\_message\[abi:cxx11\]\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、\_\_cxx11::string::length 的调用。 | 未确认 | — |
| [0x1dbd10](0x1dbd10.c) | \`FUN\_001dbd10\` | 功能未能确认；可见对 error\_category 的调用。 | 未确认 | — |
| [0x1dbd40](0x1dbd40.c) | \`FUN\_001dbd40\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1dbd64](0x1dbd64.c) | \`FUN\_001dbd64\` | 功能未能确认；可见对 error\_category 的调用。 | 未确认 | — |
| [0x1dbd94](0x1dbd94.c) | \`FUN\_001dbd94\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1dbdb8](0x1dbdb8.c) | \`FUN\_001dbdb8\` | 功能未能确认；可见调用方 \_INIT\_9。 | 未确认 | — |
| [0x1dbe28](0x1dbe28.c) | \`\_INIT\_9\` | 将调用转交给 FUN\_001dbdb8。 | 已注释 | — |
| [0x1dbe44](0x1dbe44.c) | \`FUN\_001dbe44\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1dbe64](0x1dbe64.c) | \`FUN\_001dbe64\` | 创建线程 并返回调用结果。 | 已注释 | — |
| [0x1dbe94](0x1dbe94.c) | \`FUN\_001dbe94\` | 等待线程结束 并返回调用结果。 | 已注释 | — |
| [0x1dbeb8](0x1dbeb8.c) | \`FUN\_001dbeb8\` | 调用 pthread\_detach 并返回其结果。 | 已注释 | — |
| [0x1dbed4](0x1dbed4.c) | \`FUN\_001dbed4\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x1dbf04](0x1dbf04.c) | \`FUN\_001dbf04\` | 功能未能确认；可见对 std::\_V2::generic\_category 的调用。 | 未确认 | — |
| [0x1dbf34](0x1dbf34.c) | \`FUN\_001dbf34\` | 功能未能确认；可见对 std::runtime\_error::runtime\_error、string 的调用。 | 未确认 | — |
| [0x1dc01c](0x1dc01c.c) | \`FUN\_001dc01c\` | 功能未能确认；通过 \*plVar1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1dc0bc](0x1dc0bc.c) | \`FUN\_001dc0bc\` | 将调用转交给 FUN\_001d8808。 | 已注释 | — |
| [0x1dc0e0](0x1dc0e0.c) | \`FUN\_001dc0e0\` | 功能未能确认；函数体调用了 FUN\_001dc10c。 | 未确认 | — |
| [0x1dc10c](0x1dc10c.c) | \`FUN\_001dc10c\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x1dc128](0x1dc128.c) | \`FUN\_001dc128\` | 将调用转交给 FUN\_001dc0bc。 | 已注释 | — |
| [0x1dc148](0x1dc148.c) | \`FUN\_001dc148\` | 功能未能确认；通过 \*local\_8 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1dc1f4](0x1dc1f4.c) | \`std::thread::\_State::\~\_State\` | 析构 \_State 对象。 | 已注释 | — |
| [0x1dc21c](0x1dc21c.c) | \`std::thread::\_State::\~\_State\` | 析构 \_State 对象。 | 已注释 | — |
| [0x1dc240](0x1dc240.c) | \`std::thread::join\` | 功能未能确认；可见对 \_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1dc2c0](0x1dc2c0.c) | \`std::thread::detach\` | 功能未能确认；可见对 \_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x1dc33c](0x1dc33c.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | — |
| [0x1dc3ac](0x1dc3ac.c) | \`FUN\_001dc3ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1dc3c0](0x1dc3c0.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | 子程序不返回 |
| [0x1dc4a4](0x1dc4a4.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | — |
| [0x1dc534](0x1dc534.c) | \`std::thread::hardware\_concurrency\` | 功能未能确认；可见对 get\_nprocs 的调用。 | 未确认 | — |
| [0x1dc560](0x1dc560.c) | \`std::this\_thread::\_\_sleep\_for\` | 功能未能确认；可见对 nanosleep、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1dc5d0](0x1dc5d0.c) | \`FUN\_001dc5d0\` | 将调用转交给 FUN\_001dc7c4。 | 已注释 | — |
| [0x1dc5f8](0x1dc5f8.c) | \`FUN\_001dc5f8\` | 功能未能确认；函数体调用了 FUN\_001dc7fc、FUN\_001dc818。 | 未确认 | — |
| [0x1dc654](0x1dc654.c) | \`FUN\_001dc654\` | 将调用转交给 FUN\_001dc6b4。 | 已注释 | — |
| [0x1dc670](0x1dc670.c) | \`FUN\_001dc670\` | 功能未能确认；函数体调用了 FUN\_001dc8dc。 | 未确认 | — |
| [0x1dc6b4](0x1dc6b4.c) | \`FUN\_001dc6b4\` | 将调用转交给 FUN\_001dc91c。 | 已注释 | — |
| [0x1dc6d0](0x1dc6d0.c) | \`FUN\_001dc6d0\` | 功能未能确认；可见调用方 std::thread::\_M\_start\_thread。 | 未确认 | — |
| [0x1dc700](0x1dc700.c) | \`FUN\_001dc700\` | 功能未能确认；可见调用方 std::thread::\_M\_start\_thread。 | 未确认 | — |
| [0x1dc73c](0x1dc73c.c) | \`FUN\_001dc73c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1dc754](0x1dc754.c) | \`FUN\_001dc754\` | 功能未能确认；可见调用方 std::thread::\_M\_start\_thread。 | 未确认 | — |
| [0x1dc790](0x1dc790.c) | \`FUN\_001dc790\` | 功能未能确认；可见调用方 std::thread::\_M\_start\_thread。 | 未确认 | — |
| [0x1dc7c4](0x1dc7c4.c) | \`FUN\_001dc7c4\` | 功能未能确认；函数体调用了 FUN\_001dc7fc。 | 未确认 | — |
| [0x1dc7fc](0x1dc7fc.c) | \`FUN\_001dc7fc\` | 功能未能确认。 | 未确认 | — |
| [0x1dc818](0x1dc818.c) | \`FUN\_001dc818\` | 将调用转交给 FUN\_001dca2c。 | 已注释 | — |
| [0x1dc834](0x1dc834.c) | \`FUN\_001dc834\` | 功能未能确认；通过 \*param\_2 + 8 处的函数指针间接调用。 | 未确认 | — |
| [0x1dc874](0x1dc874.c) | \`FUN\_001dc874\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1dc888](0x1dc888.c) | \`std::swap&lt;std::thread::\_Impl\_base\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1dc8dc](0x1dc8dc.c) | \`FUN\_001dc8dc\` | 功能未能确认。 | 未确认 | — |
| [0x1dc91c](0x1dc91c.c) | \`FUN\_001dc91c\` | 功能未能确认。 | 未确认 | — |
| [0x1dc93c](0x1dc93c.c) | \`FUN\_001dc93c\` | 功能未能确认；函数体调用了 FUN\_001dc10c、FUN\_001dc8dc。 | 未确认 | — |
| [0x1dc998](0x1dc998.c) | \`FUN\_001dc998\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1dc9ac](0x1dc9ac.c) | \`FUN\_001dc9ac\` | 功能未能确认；函数体调用了 FUN\_001dc998、FUN\_001dc93c。 | 未确认 | — |
| [0x1dc9f0](0x1dc9f0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x1dca10](0x1dca10.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1dca2c](0x1dca2c.c) | \`FUN\_001dca2c\` | 功能未能确认。 | 未确认 | — |
| [0x1dca48](0x1dca48.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1dca64](0x1dca64.c) | \`FUN\_001dca64\` | 功能未能确认；可见调用方 std::tuple::tuple。 | 未确认 | — |
| [0x1dca8c](0x1dca8c.c) | \`FUN\_001dca8c\` | 将调用转交给 FUN\_001dcb1c。 | 已注释 | — |
| [0x1dcaa8](0x1dcaa8.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1dcac4](0x1dcac4.c) | \`FUN\_001dcac4\` | 将调用转交给 FUN\_001dcb54。 | 已注释 | — |
| [0x1dcae0](0x1dcae0.c) | \`FUN\_001dcae0\` | 将调用转交给 FUN\_001dcb70。 | 已注释 | — |
| [0x1dcb00](0x1dcb00.c) | \`FUN\_001dcb00\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x1dcb1c](0x1dcb1c.c) | \`FUN\_001dcb1c\` | 将调用转交给 FUN\_001dcb84。 | 已注释 | — |
| [0x1dcb38](0x1dcb38.c) | \`FUN\_001dcb38\` | 将调用转交给 FUN\_001dcb98。 | 已注释 | — |
| [0x1dcb54](0x1dcb54.c) | \`FUN\_001dcb54\` | 将调用转交给 FUN\_001dcbb4。 | 已注释 | — |
| [0x1dcb70](0x1dcb70.c) | \`FUN\_001dcb70\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1dcb84](0x1dcb84.c) | \`FUN\_001dcb84\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1dcb98](0x1dcb98.c) | \`FUN\_001dcb98\` | 将调用转交给 FUN\_001dcbc8。 | 已注释 | — |
| [0x1dcbb4](0x1dcbb4.c) | \`FUN\_001dcbb4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1dcbc8](0x1dcbc8.c) | \`FUN\_001dcbc8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1dcbdc](0x1dcbdc.c) | \`FUN\_001dcbdc\` | 功能未能确认；可见对 numpunct、collate 的调用。 | 未确认 | — |
| [0x1dd300](0x1dd300.c) | \`FUN\_001dd300\` | 功能未能确认；可见对 numpunct、collate 的调用。 | 未确认 | — |
| [0x1dd750](0x1dd750.c) | \`std::locale::name\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x1dd8d0](0x1dd8d0.c) | \`FUN\_001dd8d0\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1dd920](0x1dd920.c) | \`FUN\_001dd920\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1dd970](0x1dd970.c) | \`FUN\_001dd970\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1dd9c0](0x1dd9c0.c) | \`FUN\_001dd9c0\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1dda10](0x1dda10.c) | \`FUN\_001dda10\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1dda60](0x1dda60.c) | \`FUN\_001dda60\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddab0](0x1ddab0.c) | \`FUN\_001ddab0\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddb00](0x1ddb00.c) | \`FUN\_001ddb00\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddb50](0x1ddb50.c) | \`FUN\_001ddb50\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddba0](0x1ddba0.c) | \`FUN\_001ddba0\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddbf0](0x1ddbf0.c) | \`FUN\_001ddbf0\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddc40](0x1ddc40.c) | \`FUN\_001ddc40\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddc90](0x1ddc90.c) | \`FUN\_001ddc90\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddce0](0x1ddce0.c) | \`FUN\_001ddce0\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddd30](0x1ddd30.c) | \`FUN\_001ddd30\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1ddd80](0x1ddd80.c) | \`FUN\_001ddd80\` | 功能未能确认；可见对 std::locale::id::\_M\_id 的调用。 | 未确认 | — |
| [0x1dddd0](0x1dddd0.c) | \`FUN\_001dddd0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1ddde8](0x1ddde8.c) | \`FUN\_001ddde8\` | 功能未能确认；函数体调用了 FUN\_001b5374。 | 未确认 | — |
| [0x1dde18](0x1dde18.c) | \`FUN\_001dde18\` | 将调用转交给 FUN\_001b539c。 | 已注释 | — |
| [0x1dde3c](0x1dde3c.c) | \`FUN\_001dde3c\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1dde54](0x1dde54.c) | \`FUN\_001dde54\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1dde6c](0x1dde6c.c) | \`FUN\_001dde6c\` | 功能未能确认；通过 param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x1ddea4](0x1ddea4.c) | \`FUN\_001ddea4\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1de010](0x1de010.c) | \`FUN\_001de010\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1de17c](0x1de17c.c) | \`FUN\_001de17c\` | 功能未能确认；可见对 compare 的调用。 | 未确认 | — |
| [0x1de1bc](0x1de1bc.c) | \`FUN\_001de1bc\` | 功能未能确认；可见对 compare 的调用。 | 未确认 | — |
| [0x1de1fc](0x1de1fc.c) | \`FUN\_001de1fc\` | 功能未能确认；可见对 transform、string 的调用。 | 未确认 | — |
| [0x1de278](0x1de278.c) | \`FUN\_001de278\` | 功能未能确认；可见对 transform、wstring 的调用。 | 未确认 | — |
| [0x1de2f4](0x1de2f4.c) | \`FUN\_001de2f4\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1de4ec](0x1de4ec.c) | \`FUN\_001de4ec\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1de6e4](0x1de6e4.c) | \`FUN\_001de6e4\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1de8dc](0x1de8dc.c) | \`FUN\_001de8dc\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1dead4](0x1dead4.c) | \`FUN\_001dead4\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x1deb80](0x1deb80.c) | \`FUN\_001deb80\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x1dec2c](0x1dec2c.c) | \`FUN\_001dec2c\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x1ded10](0x1ded10.c) | \`FUN\_001ded10\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x1dedf4](0x1dedf4.c) | \`FUN\_001dedf4\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x1dee20](0x1dee20.c) | \`FUN\_001dee20\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x1dee4c](0x1dee4c.c) | \`FUN\_001dee4c\` | 功能未能确认；可见对 date\_order 的调用。 | 未确认 | — |
| [0x1dee6c](0x1dee6c.c) | \`FUN\_001dee6c\` | 功能未能确认；可见对 date\_order 的调用。 | 未确认 | — |
| [0x1dee8c](0x1dee8c.c) | \`FUN\_001dee8c\` | 功能未能确认；可见对 get\_time、get\_date 的调用。 | 未确认 | — |
| [0x1def98](0x1def98.c) | \`FUN\_001def98\` | 功能未能确认；可见对 get\_time、get\_date 的调用。 | 未确认 | — |
| [0x1df0a4](0x1df0a4.c) | \`FUN\_001df0a4\` | 功能未能确认；可见对 std::string::string、get 的调用。 | 未确认 | — |
| [0x1df1b4](0x1df1b4.c) | \`FUN\_001df1b4\` | 功能未能确认；可见对 std::wstring::wstring、get 的调用。 | 未确认 | — |
| [0x1df2c4](0x1df2c4.c) | \`FUN\_001df2c4\` | 功能未能确认；可见对 put、string 的调用。 | 未确认 | — |
| [0x1df398](0x1df398.c) | \`FUN\_001df398\` | 功能未能确认；可见对 put、wstring 的调用。 | 未确认 | — |
| [0x1df46c](0x1df46c.c) | \`FUN\_001df46c\` | 功能未能确认；可见对 \_\_dynamic\_cast、\_\_numpunct\_cache 的调用。 | 未确认 | 子程序不返回 |
| [0x1dfa2c](0x1dfa2c.c) | \`FUN\_001dfa2c\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |
| [0x1dfac0](0x1dfac0.c) | \`FUN\_001dfac0\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |
| [0x1dfb08](0x1dfb08.c) | \`FUN\_001dfb08\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1dfb2c](0x1dfb2c.c) | \`FUN\_001dfb2c\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1dfb74](0x1dfb74.c) | \`FUN\_001dfb74\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e250c。 | 未确认 | — |
| [0x1dfbc8](0x1dfbc8.c) | \`FUN\_001dfbc8\` | 将 0 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1dfbe4](0x1dfbe4.c) | \`FUN\_001dfbe4\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001dddd0。 | 未确认 | — |
| [0x1dfc70](0x1dfc70.c) | \`FUN\_001dfc70\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1dfd04](0x1dfd04.c) | \`FUN\_001dfd04\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1dfd70](0x1dfd70.c) | \`FUN\_001dfd70\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1dfd94](0x1dfd94.c) | \`FUN\_001dfd94\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1dfe28](0x1dfe28.c) | \`FUN\_001dfe28\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1dfe94](0x1dfe94.c) | \`FUN\_001dfe94\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1dfeb8](0x1dfeb8.c) | \`FUN\_001dfeb8\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1dff00](0x1dff00.c) | \`FUN\_001dff00\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e3434。 | 未确认 | — |
| [0x1dffc0](0x1dffc0.c) | \`FUN\_001dffc0\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x1e00dc](0x1e00dc.c) | \`FUN\_001e00dc\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e0124](0x1e0124.c) | \`FUN\_001e0124\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e3654。 | 未确认 | — |
| [0x1e0184](0x1e0184.c) | \`FUN\_001e0184\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001e0ea4。 | 未确认 | — |
| [0x1e022c](0x1e022c.c) | \`FUN\_001e022c\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e0274](0x1e0274.c) | \`FUN\_001e0274\` | 功能未能确认；可见对 std::string::c\_str、std::string::size 的调用。 | 未确认 | — |
| [0x1e02dc](0x1e02dc.c) | \`FUN\_001e02dc\` | 功能未能确认；可见对 std::string::c\_str、std::string::size 的调用。 | 未确认 | — |
| [0x1e03a0](0x1e03a0.c) | \`FUN\_001e03a0\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e3184。 | 未确认 | — |
| [0x1e03e0](0x1e03e0.c) | \`FUN\_001e03e0\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |
| [0x1e0474](0x1e0474.c) | \`FUN\_001e0474\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |
| [0x1e04bc](0x1e04bc.c) | \`FUN\_001e04bc\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e04e0](0x1e04e0.c) | \`FUN\_001e04e0\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1e0528](0x1e0528.c) | \`FUN\_001e0528\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e254c。 | 未确认 | — |
| [0x1e057c](0x1e057c.c) | \`FUN\_001e057c\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001dddd0。 | 未确认 | — |
| [0x1e0608](0x1e0608.c) | \`FUN\_001e0608\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e069c](0x1e069c.c) | \`FUN\_001e069c\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e0708](0x1e0708.c) | \`FUN\_001e0708\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e072c](0x1e072c.c) | \`FUN\_001e072c\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e07c0](0x1e07c0.c) | \`FUN\_001e07c0\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e082c](0x1e082c.c) | \`FUN\_001e082c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e0850](0x1e0850.c) | \`FUN\_001e0850\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1e0898](0x1e0898.c) | \`FUN\_001e0898\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e3544。 | 未确认 | — |
| [0x1e0958](0x1e0958.c) | \`FUN\_001e0958\` | 功能未能确认；可见对 wstring 的调用。 | 未确认 | — |
| [0x1e0a74](0x1e0a74.c) | \`FUN\_001e0a74\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e0abc](0x1e0abc.c) | \`FUN\_001e0abc\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e3728。 | 未确认 | — |
| [0x1e0b1c](0x1e0b1c.c) | \`FUN\_001e0b1c\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001e0ff0。 | 未确认 | — |
| [0x1e0bc4](0x1e0bc4.c) | \`FUN\_001e0bc4\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e0c0c](0x1e0c0c.c) | \`FUN\_001e0c0c\` | 功能未能确认；可见对 std::string::c\_str、std::string::size 的调用。 | 未确认 | — |
| [0x1e0c74](0x1e0c74.c) | \`FUN\_001e0c74\` | 功能未能确认；可见对 std::wstring::c\_str、std::wstring::size 的调用。 | 未确认 | — |
| [0x1e0d38](0x1e0d38.c) | \`FUN\_001e0d38\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e31b0。 | 未确认 | — |
| [0x1e0d78](0x1e0d78.c) | \`FUN\_001e0d78\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e0dc0](0x1e0dc0.c) | \`FUN\_001e0dc0\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e0e08](0x1e0e08.c) | \`FUN\_001e0e08\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、allocator 的调用。 | 未确认 | — |
| [0x1e0ea4](0x1e0ea4.c) | \`FUN\_001e0ea4\` | 功能未能确认；可见对 std::string::string、std::string::length 的调用。 | 未确认 | — |
| [0x1e0f54](0x1e0f54.c) | \`FUN\_001e0f54\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、allocator 的调用。 | 未确认 | — |
| [0x1e0ff0](0x1e0ff0.c) | \`FUN\_001e0ff0\` | 功能未能确认；可见对 std::wstring::wstring、std::wstring::length 的调用。 | 未确认 | — |
| [0x1e10a0](0x1e10a0.c) | \`FUN\_001e10a0\` | 功能未能确认；可见对 std::string::length、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1e1108](0x1e1108.c) | \`FUN\_001e1108\` | 功能未能确认；可见对 std::wstring::length、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1e118c](0x1e118c.c) | \`FUN\_001e118c\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x1e11ac](0x1e11ac.c) | \`FUN\_001e11ac\` | 功能未能确认；可见对 wstring 的调用。 | 未确认 | — |
| [0x1e11cc](0x1e11cc.c) | \`FUN\_001e11cc\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e1208](0x1e1208.c) | \`FUN\_001e1208\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e122c](0x1e122c.c) | \`FUN\_001e122c\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e1268](0x1e1268.c) | \`FUN\_001e1268\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e128c](0x1e128c.c) | \`FUN\_001e128c\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e12c8](0x1e12c8.c) | \`FUN\_001e12c8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e12ec](0x1e12ec.c) | \`FUN\_001e12ec\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e1328](0x1e1328.c) | \`FUN\_001e1328\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e134c](0x1e134c.c) | \`FUN\_001e134c\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1e1388](0x1e1388.c) | \`FUN\_001e1388\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e13ac](0x1e13ac.c) | \`FUN\_001e13ac\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1e13e8](0x1e13e8.c) | \`FUN\_001e13e8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e140c](0x1e140c.c) | \`FUN\_001e140c\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e1448](0x1e1448.c) | \`FUN\_001e1448\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e146c](0x1e146c.c) | \`FUN\_001e146c\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e14a8](0x1e14a8.c) | \`FUN\_001e14a8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e14cc](0x1e14cc.c) | \`FUN\_001e14cc\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1e1508](0x1e1508.c) | \`FUN\_001e1508\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e152c](0x1e152c.c) | \`FUN\_001e152c\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1e1568](0x1e1568.c) | \`FUN\_001e1568\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e158c](0x1e158c.c) | \`FUN\_001e158c\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e31fc。 | 未确认 | — |
| [0x1e15c0](0x1e15c0.c) | \`FUN\_001e15c0\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001e3328。 | 未确认 | — |
| [0x1e1a54](0x1e1a54.c) | \`std::tr1::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1e1a94](0x1e1a94.c) | \`std::tr1::hash&lt;std::\_\_cxx11::wstring&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1e1ad8](0x1e1ad8.c) | \`FUN\_001e1ad8\` | 功能未能确认；可见对 std::runtime\_error::runtime\_error、string 的调用。 | 未确认 | — |
| [0x1e1bc0](0x1e1bc0.c) | \`FUN\_001e1bc0\` | 功能未能确认；可见对 std::iostream\_category 的调用。 | 未确认 | — |
| [0x1e1bf0](0x1e1bf0.c) | \`FUN\_001e1bf0\` | 功能未能确认。 | 未确认 | — |
| [0x1e1c08](0x1e1c08.c) | \`FUN\_001e1c08\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1e1c8c](0x1e1c8c.c) | \`FUN\_001e1c8c\` | 功能未能确认；可见调用方 std::iostream\_category。 | 未确认 | — |
| [0x1e1d14](0x1e1d14.c) | \`std::iostream\_category\` | 将调用转交给 FUN\_001e1c8c，不传入参数。 | 已注释 | 调用约定未知 |
| [0x1e1d28](0x1e1d28.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 功能未能确认；函数体调用了 FUN\_001e21b4、FUN\_001e1ad8。 | 未确认 | — |
| [0x1e1d80](0x1e1d80.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 功能未能确认；函数体调用了 FUN\_001e1ad8。 | 未确认 | — |
| [0x1e1dcc](0x1e1dcc.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 功能未能确认；函数体调用了 FUN\_001dbf34。 | 未确认 | — |
| [0x1e1e18](0x1e1e18.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 功能未能确认；可见对 system\_error 的调用。 | 未确认 | — |
| [0x1e1e4c](0x1e1e4c.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e1e70](0x1e1e70.c) | \`std::ios\_base::failure\[abi:cxx11\]::what\` | 将调用转交给 runtime\_error::what。 | 已注释 | — |
| [0x1e1e8c](0x1e1e8c.c) | \`FUN\_001e1e8c\` | 功能未能确认；可见对 failure、std::runtime\_error::what 的调用。 | 未确认 | — |
| [0x1e1f18](0x1e1f18.c) | \`FUN\_001e1f18\` | 功能未能确认；可见对 failure 的调用。 | 未确认 | — |
| [0x1e1f58](0x1e1f58.c) | \`FUN\_001e1f58\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e1f7c](0x1e1f7c.c) | \`FUN\_001e1f7c\` | 功能未能确认；可见对 \_\_si\_class\_type\_info 的调用。 | 未确认 | — |
| [0x1e1fb0](0x1e1fb0.c) | \`FUN\_001e1fb0\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e1fd4](0x1e1fd4.c) | \`FUN\_001e1fd4\` | 功能未能确认；可见对 \_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast 的调用。 | 未确认 | — |
| [0x1e2034](0x1e2034.c) | \`std::\_\_throw\_ios\_failure\` | 功能未能确认；可见对 gettext 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e2098](0x1e2098.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1e20f0](0x1e20f0.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::size、\_\_cxx11::string::capacity 的调用。 | 未确认 | 调用约定未知 |
| [0x1e21b4](0x1e21b4.c) | \`FUN\_001e21b4\` | 功能未能确认；函数体调用了 FUN\_001e1bc0。 | 未确认 | — |
| [0x1e21e0](0x1e21e0.c) | \`FUN\_001e21e0\` | 功能未能确认；可见对 error\_category 的调用。 | 未确认 | — |
| [0x1e2210](0x1e2210.c) | \`FUN\_001e2210\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e2234](0x1e2234.c) | \`FUN\_001e2234\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1e23a0](0x1e23a0.c) | \`FUN\_001e23a0\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1e250c](0x1e250c.c) | \`FUN\_001e250c\` | 功能未能确认；可见对 compare 的调用。 | 未确认 | — |
| [0x1e254c](0x1e254c.c) | \`FUN\_001e254c\` | 功能未能确认；可见对 compare 的调用。 | 未确认 | — |
| [0x1e258c](0x1e258c.c) | \`FUN\_001e258c\` | 功能未能确认；可见对 transform、string 的调用。 | 未确认 | — |
| [0x1e2608](0x1e2608.c) | \`FUN\_001e2608\` | 功能未能确认；可见对 transform、wstring 的调用。 | 未确认 | — |
| [0x1e2684](0x1e2684.c) | \`FUN\_001e2684\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1e287c](0x1e287c.c) | \`FUN\_001e287c\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1e2a74](0x1e2a74.c) | \`FUN\_001e2a74\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1e2c6c](0x1e2c6c.c) | \`FUN\_001e2c6c\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x1e2e64](0x1e2e64.c) | \`FUN\_001e2e64\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1e2f10](0x1e2f10.c) | \`FUN\_001e2f10\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1e2fbc](0x1e2fbc.c) | \`FUN\_001e2fbc\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1e30a0](0x1e30a0.c) | \`FUN\_001e30a0\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x1e3184](0x1e3184.c) | \`FUN\_001e3184\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x1e31b0](0x1e31b0.c) | \`FUN\_001e31b0\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x1e31dc](0x1e31dc.c) | \`FUN\_001e31dc\` | 功能未能确认；可见对 date\_order 的调用。 | 未确认 | — |
| [0x1e31fc](0x1e31fc.c) | \`FUN\_001e31fc\` | 功能未能确认；可见对 date\_order 的调用。 | 未确认 | — |
| [0x1e321c](0x1e321c.c) | \`FUN\_001e321c\` | 功能未能确认；可见对 get\_time、get\_date 的调用。 | 未确认 | — |
| [0x1e3328](0x1e3328.c) | \`FUN\_001e3328\` | 功能未能确认；可见对 get\_time、get\_date 的调用。 | 未确认 | — |
| [0x1e3434](0x1e3434.c) | \`FUN\_001e3434\` | 功能未能确认；可见对 std::\_\_cxx11::string::string、get 的调用。 | 未确认 | — |
| [0x1e3544](0x1e3544.c) | \`FUN\_001e3544\` | 功能未能确认；可见对 std::\_\_cxx11::wstring::wstring、get 的调用。 | 未确认 | — |
| [0x1e3654](0x1e3654.c) | \`FUN\_001e3654\` | 功能未能确认；可见对 put、string 的调用。 | 未确认 | — |
| [0x1e3728](0x1e3728.c) | \`FUN\_001e3728\` | 功能未能确认；可见对 put、wstring 的调用。 | 未确认 | — |
| [0x1e37fc](0x1e37fc.c) | \`FUN\_001e37fc\` | 功能未能确认；可见对 \_\_dynamic\_cast、\_\_numpunct\_cache 的调用。 | 未确认 | 子程序不返回 |
| [0x1e3dbc](0x1e3dbc.c) | \`FUN\_001e3dbc\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |

<a id="range-4"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1e3e50](0x1e3e50.c) | \`FUN\_001e3e50\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |
| [0x1e3e98](0x1e3e98.c) | \`FUN\_001e3e98\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e3ebc](0x1e3ebc.c) | \`FUN\_001e3ebc\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1e3f04](0x1e3f04.c) | \`FUN\_001e3f04\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001de17c。 | 未确认 | — |
| [0x1e3f58](0x1e3f58.c) | \`FUN\_001e3f58\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001dddd0。 | 未确认 | — |
| [0x1e3fe4](0x1e3fe4.c) | \`FUN\_001e3fe4\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e4078](0x1e4078.c) | \`FUN\_001e4078\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e40e4](0x1e40e4.c) | \`FUN\_001e40e4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e4108](0x1e4108.c) | \`FUN\_001e4108\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e419c](0x1e419c.c) | \`FUN\_001e419c\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e4208](0x1e4208.c) | \`FUN\_001e4208\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e422c](0x1e422c.c) | \`FUN\_001e422c\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1e4274](0x1e4274.c) | \`FUN\_001e4274\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001df0a4。 | 未确认 | — |
| [0x1e4334](0x1e4334.c) | \`FUN\_001e4334\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x1e4440](0x1e4440.c) | \`FUN\_001e4440\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e4488](0x1e4488.c) | \`FUN\_001e4488\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001df2c4。 | 未确认 | — |
| [0x1e44e8](0x1e44e8.c) | \`FUN\_001e44e8\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001e51f8。 | 未确认 | — |
| [0x1e4590](0x1e4590.c) | \`FUN\_001e4590\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e45d8](0x1e45d8.c) | \`FUN\_001e45d8\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、std::\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x1e4640](0x1e4640.c) | \`FUN\_001e4640\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、std::\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x1e4704](0x1e4704.c) | \`FUN\_001e4704\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001dedf4。 | 未确认 | — |
| [0x1e4744](0x1e4744.c) | \`FUN\_001e4744\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |
| [0x1e47d8](0x1e47d8.c) | \`FUN\_001e47d8\` | 功能未能确认；可见对 numpunct 的调用。 | 未确认 | — |
| [0x1e4820](0x1e4820.c) | \`FUN\_001e4820\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e4844](0x1e4844.c) | \`FUN\_001e4844\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1e488c](0x1e488c.c) | \`FUN\_001e488c\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001de1bc。 | 未确认 | — |
| [0x1e48e0](0x1e48e0.c) | \`FUN\_001e48e0\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001dddd0。 | 未确认 | — |
| [0x1e496c](0x1e496c.c) | \`FUN\_001e496c\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e4a00](0x1e4a00.c) | \`FUN\_001e4a00\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e4a6c](0x1e4a6c.c) | \`FUN\_001e4a6c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e4a90](0x1e4a90.c) | \`FUN\_001e4a90\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e4b24](0x1e4b24.c) | \`FUN\_001e4b24\` | 功能未能确认；可见对 moneypunct 的调用。 | 未确认 | — |
| [0x1e4b90](0x1e4b90.c) | \`FUN\_001e4b90\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e4bb4](0x1e4bb4.c) | \`FUN\_001e4bb4\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1e4bfc](0x1e4bfc.c) | \`FUN\_001e4bfc\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001df1b4。 | 未确认 | — |
| [0x1e4cbc](0x1e4cbc.c) | \`FUN\_001e4cbc\` | 功能未能确认；可见对 wstring 的调用。 | 未确认 | — |
| [0x1e4dc8](0x1e4dc8.c) | \`FUN\_001e4dc8\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e4e10](0x1e4e10.c) | \`FUN\_001e4e10\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001df398。 | 未确认 | — |
| [0x1e4e70](0x1e4e70.c) | \`FUN\_001e4e70\` | 功能未能确认；函数体调用了 FUN\_001dfbc8、FUN\_001e5330。 | 未确认 | — |
| [0x1e4f18](0x1e4f18.c) | \`FUN\_001e4f18\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e4f60](0x1e4f60.c) | \`FUN\_001e4f60\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、std::\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x1e4fc8](0x1e4fc8.c) | \`FUN\_001e4fc8\` | 功能未能确认；可见对 std::\_\_cxx11::wstring::c\_str、std::\_\_cxx11::wstring::size 的调用。 | 未确认 | — |
| [0x1e508c](0x1e508c.c) | \`FUN\_001e508c\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001dee20。 | 未确认 | — |
| [0x1e50cc](0x1e50cc.c) | \`FUN\_001e50cc\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e5114](0x1e5114.c) | \`FUN\_001e5114\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e515c](0x1e515c.c) | \`FUN\_001e515c\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、allocator 的调用。 | 未确认 | — |
| [0x1e51f8](0x1e51f8.c) | \`FUN\_001e51f8\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1e5294](0x1e5294.c) | \`FUN\_001e5294\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、allocator 的调用。 | 未确认 | — |
| [0x1e5330](0x1e5330.c) | \`FUN\_001e5330\` | 功能未能确认；可见对 std::\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x1e53cc](0x1e53cc.c) | \`FUN\_001e53cc\` | 功能未能确认；可见对 std::\_\_cxx11::string::length、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1e5434](0x1e5434.c) | \`FUN\_001e5434\` | 功能未能确认；可见对 std::\_\_cxx11::wstring::length、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1e54b8](0x1e54b8.c) | \`FUN\_001e54b8\` | 功能未能确认；可见对 string 的调用。 | 未确认 | — |
| [0x1e54d8](0x1e54d8.c) | \`FUN\_001e54d8\` | 功能未能确认；可见对 wstring 的调用。 | 未确认 | — |
| [0x1e54f8](0x1e54f8.c) | \`FUN\_001e54f8\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e5534](0x1e5534.c) | \`FUN\_001e5534\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e5558](0x1e5558.c) | \`FUN\_001e5558\` | 功能未能确认；可见对 time\_get 的调用。 | 未确认 | — |
| [0x1e5594](0x1e5594.c) | \`FUN\_001e5594\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e55b8](0x1e55b8.c) | \`FUN\_001e55b8\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e55f4](0x1e55f4.c) | \`FUN\_001e55f4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e5618](0x1e5618.c) | \`FUN\_001e5618\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e5654](0x1e5654.c) | \`FUN\_001e5654\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e5678](0x1e5678.c) | \`FUN\_001e5678\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1e56b4](0x1e56b4.c) | \`FUN\_001e56b4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e56d8](0x1e56d8.c) | \`FUN\_001e56d8\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1e5714](0x1e5714.c) | \`FUN\_001e5714\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e5738](0x1e5738.c) | \`FUN\_001e5738\` | 功能未能确认；可见对 messages 的调用。 | 未确认 | — |
| [0x1e5774](0x1e5774.c) | \`FUN\_001e5774\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e5798](0x1e5798.c) | \`FUN\_001e5798\` | 功能未能确认；可见对 money\_put 的调用。 | 未确认 | — |
| [0x1e57d4](0x1e57d4.c) | \`FUN\_001e57d4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e57f8](0x1e57f8.c) | \`FUN\_001e57f8\` | 功能未能确认；可见对 money\_get 的调用。 | 未确认 | — |
| [0x1e5834](0x1e5834.c) | \`FUN\_001e5834\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e5858](0x1e5858.c) | \`FUN\_001e5858\` | 功能未能确认；可见对 collate 的调用。 | 未确认 | — |
| [0x1e5894](0x1e5894.c) | \`FUN\_001e5894\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1e58b8](0x1e58b8.c) | \`FUN\_001e58b8\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001dee6c。 | 未确认 | — |
| [0x1e58ec](0x1e58ec.c) | \`FUN\_001e58ec\` | 功能未能确认；函数体调用了 FUN\_001dddd0、FUN\_001def98。 | 未确认 | — |
| [0x1e5d80](0x1e5d80.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1e5de4](0x1e5de4.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1e5e48](0x1e5e48.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1e5e84](0x1e5e84.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1e5ec0](0x1e5ec0.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1e5efc](0x1e5efc.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1e5f38](0x1e5f38.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1e5f74](0x1e5f74.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1e5fb0](0x1e5fb0.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1e5fec](0x1e5fec.c) | \`FUN\_001e5fec\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、std::\_\_cxx11::string::length 的调用。 | 未确认 | — |
| [0x1e6034](0x1e6034.c) | \`std::ctype&lt;char&gt;::classic\_table\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1e6070](0x1e6070.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1e6198](0x1e6198.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1e62d4](0x1e62d4.c) | \`std::ctype&lt;char&gt;::do\_toupper\` | 使用掩码 0xff 提取并返回指定位。 | 已注释 | — |
| [0x1e6304](0x1e6304.c) | \`std::ctype&lt;char&gt;::do\_toupper\` | 功能未能确认。 | 未确认 | — |
| [0x1e636c](0x1e636c.c) | \`std::ctype&lt;char&gt;::do\_tolower\` | 使用掩码 0xff 提取并返回指定位。 | 已注释 | — |
| [0x1e639c](0x1e639c.c) | \`std::ctype&lt;char&gt;::do\_tolower\` | 功能未能确认。 | 未确认 | — |
| [0x1e6404](0x1e6404.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x1e6500](0x1e6500.c) | \`std::ctype\_byname&lt;char&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1e6534](0x1e6534.c) | \`std::ctype\_byname&lt;char&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1e6558](0x1e6558.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_convert\_to\_wmask\` | 功能未能确认；可见对 \_\_wctype\_l 的调用。 | 未确认 | — |
| [0x1e6754](0x1e6754.c) | \`std::ctype&lt;wchar\_t&gt;::do\_toupper\` | 将调用转交给 \_\_towupper\_l。 | 已注释 | — |
| [0x1e6780](0x1e6780.c) | \`std::ctype&lt;wchar\_t&gt;::do\_toupper\` | 功能未能确认；可见对 \_\_towupper\_l 的调用。 | 未确认 | — |
| [0x1e67e8](0x1e67e8.c) | \`std::ctype&lt;wchar\_t&gt;::do\_tolower\` | 将调用转交给 \_\_towlower\_l。 | 已注释 | — |
| [0x1e6814](0x1e6814.c) | \`std::ctype&lt;wchar\_t&gt;::do\_tolower\` | 功能未能确认；可见对 \_\_towlower\_l 的调用。 | 未确认 | — |
| [0x1e687c](0x1e687c.c) | \`std::ctype&lt;wchar\_t&gt;::do\_is\` | 功能未能确认；可见对 \_\_iswctype\_l 的调用。 | 未确认 | — |
| [0x1e69a0](0x1e69a0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_is\` | 功能未能确认；可见对 \_\_iswctype\_l 的调用。 | 未确认 | — |
| [0x1e6a8c](0x1e6a8c.c) | \`std::ctype&lt;wchar\_t&gt;::do\_scan\_is\` | 功能未能确认。 | 未确认 | — |
| [0x1e6b20](0x1e6b20.c) | \`std::ctype&lt;wchar\_t&gt;::do\_scan\_not\` | 功能未能确认。 | 未确认 | — |
| [0x1e6bac](0x1e6bac.c) | \`std::ctype&lt;wchar\_t&gt;::do\_widen\` | 功能未能确认。 | 未确认 | — |
| [0x1e6bdc](0x1e6bdc.c) | \`std::ctype&lt;wchar\_t&gt;::do\_widen\` | 功能未能确认。 | 未确认 | — |
| [0x1e6c50](0x1e6c50.c) | \`std::ctype&lt;wchar\_t&gt;::do\_narrow\` | 功能未能确认；可见对 \_\_uselocale、wctob 的调用。 | 未确认 | — |
| [0x1e6ce0](0x1e6ce0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_narrow\` | 功能未能确认；可见对 \_\_uselocale、wctob 的调用。 | 未确认 | — |
| [0x1e6e24](0x1e6e24.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_initialize\_ctype\` | 功能未能确认；可见对 \_\_uselocale、wctob 的调用。 | 未确认 | — |
| [0x1e6fc8](0x1e6fc8.c) | \`std::filebuf::open\` | 功能未能确认；可见对 std::string::c\_str、open 的调用。 | 未确认 | — |
| [0x1e6ffc](0x1e6ffc.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1e70fc](0x1e70fc.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1e7200](0x1e7200.c) | \`std::ifstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x1e72ac](0x1e72ac.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1e73ac](0x1e73ac.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1e74b0](0x1e74b0.c) | \`std::ofstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x1e755c](0x1e755c.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1e7670](0x1e7670.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1e778c](0x1e778c.c) | \`std::fstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x1e7820](0x1e7820.c) | \`std::wfilebuf::open\` | 功能未能确认；可见对 std::string::c\_str、open 的调用。 | 未确认 | — |
| [0x1e7854](0x1e7854.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1e7954](0x1e7954.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1e7a58](0x1e7a58.c) | \`std::wifstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x1e7b04](0x1e7b04.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1e7c04](0x1e7c04.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1e7d08](0x1e7d08.c) | \`std::wofstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x1e7db4](0x1e7db4.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1e7ec8](0x1e7ec8.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1e7fe4](0x1e7fe4.c) | \`std::wfstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x1e8078](0x1e8078.c) | \`FUN\_001e8078\` | 功能未能确认；可见调用方 std::wstringbuf::pbackfail。 | 未确认 | — |
| [0x1e80c0](0x1e80c0.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1e812c](0x1e812c.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1e8204](0x1e8204.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1e828c](0x1e828c.c) | \`std::stringbuf::operator=\` | stringbuf：执行赋值操作。 | 已注释 | — |
| [0x1e8378](0x1e8378.c) | \`std::stringbuf::swap\` | stringbuf：交换对象内容。 | 已注释 | — |
| [0x1e8498](0x1e8498.c) | \`std::stringbuf::str\` | 功能未能确认；可见对 std::string::string、streambuf::pptr 的调用。 | 未确认 | — |
| [0x1e8634](0x1e8634.c) | \`std::stringbuf::str\` | 功能未能确认；可见对 std::string::data、std::string::size 的调用。 | 未确认 | — |
| [0x1e8698](0x1e8698.c) | \`std::stringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 std::string::size、std::string::data 的调用。 | 未确认 | — |
| [0x1e8730](0x1e8730.c) | \`std::stringbuf::showmanyc\` | 功能未能确认；可见对 \_M\_update\_egptr、streambuf::egptr 的调用。 | 未确认 | — |
| [0x1e87a0](0x1e87a0.c) | \`std::stringbuf::underflow\` | 功能未能确认；可见对 \_M\_update\_egptr、streambuf::gptr 的调用。 | 未确认 | — |
| [0x1e8830](0x1e8830.c) | \`std::stringbuf::pbackfail\` | 功能未能确认；可见对 streambuf::eback、streambuf::gptr 的调用。 | 未确认 | — |
| [0x1e8964](0x1e8964.c) | \`std::stringbuf::overflow\` | 功能未能确认；可见对 std::string::capacity、std::string::max\_size 的调用。 | 未确认 | — |
| [0x1e8bf8](0x1e8bf8.c) | \`std::stringbuf::setbuf\` | 功能未能确认；可见对 std::string::clear、\_M\_sync 的调用。 | 未确认 | — |
| [0x1e8c54](0x1e8c54.c) | \`std::stringbuf::seekoff\` | 功能未能确认；可见对 streambuf::pbase、streambuf::eback 的调用。 | 未确认 | — |
| [0x1e8fac](0x1e8fac.c) | \`std::stringbuf::seekpos\` | 功能未能确认；可见对 streambuf::pbase、streambuf::eback 的调用。 | 未确认 | — |
| [0x1e9188](0x1e9188.c) | \`std::stringbuf::\_M\_sync\` | 功能未能确认；可见对 std::string::size、std::string::capacity 的调用。 | 未确认 | — |
| [0x1e92dc](0x1e92dc.c) | \`std::stringbuf::\_M\_update\_egptr\` | 功能未能确认；可见对 streambuf::pptr、streambuf::egptr 的调用。 | 未确认 | — |
| [0x1e93e0](0x1e93e0.c) | \`std::stringbuf::\_M\_pbump\` | 功能未能确认；可见对 streambuf::setp、streambuf::pbump 的调用。 | 未确认 | — |
| [0x1e9450](0x1e9450.c) | \`FUN\_001e9450\` | 功能未能确认；可见对 std::streambuf::streambuf、std::string::string 的调用。 | 未确认 | — |
| [0x1e94c8](0x1e94c8.c) | \`FUN\_001e94c8\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1e94e4](0x1e94e4.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1e95e4](0x1e95e4.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1e96e8](0x1e96e8.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1e97f0](0x1e97f0.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1e98fc](0x1e98fc.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x1e9974](0x1e9974.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x1e99ec](0x1e99ec.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x1e99fc](0x1e99fc.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x1e9a20](0x1e9a20.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x1e9a30](0x1e9a30.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1e9b3c](0x1e9b3c.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1e9c4c](0x1e9c4c.c) | \`std::istringstream::operator=\` | istringstream：执行赋值操作。 | 已注释 | — |
| [0x1e9ca8](0x1e9ca8.c) | \`std::istringstream::swap\` | istringstream：交换对象内容。 | 已注释 | — |
| [0x1e9cec](0x1e9cec.c) | \`std::istringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1e9d04](0x1e9d04.c) | \`std::istringstream::str\` | 将调用转交给 stringbuf::str，不传入参数。 | 已注释 | — |
| [0x1e9d38](0x1e9d38.c) | \`std::istringstream::str\` | 将调用转交给 stringbuf::str。 | 已注释 | — |
| [0x1e9d64](0x1e9d64.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1e9e64](0x1e9e64.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1e9f68](0x1e9f68.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1ea070](0x1ea070.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1ea17c](0x1ea17c.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x1ea1f4](0x1ea1f4.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x1ea26c](0x1ea26c.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x1ea27c](0x1ea27c.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x1ea2a0](0x1ea2a0.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x1ea2b0](0x1ea2b0.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1ea3bc](0x1ea3bc.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1ea4cc](0x1ea4cc.c) | \`std::ostringstream::operator=\` | ostringstream：执行赋值操作。 | 已注释 | — |
| [0x1ea528](0x1ea528.c) | \`std::ostringstream::swap\` | ostringstream：交换对象内容。 | 已注释 | — |
| [0x1ea56c](0x1ea56c.c) | \`std::ostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1ea584](0x1ea584.c) | \`std::ostringstream::str\` | 将调用转交给 stringbuf::str，不传入参数。 | 已注释 | — |
| [0x1ea5b8](0x1ea5b8.c) | \`std::ostringstream::str\` | 将调用转交给 stringbuf::str。 | 已注释 | — |
| [0x1ea5e4](0x1ea5e4.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ea6e4](0x1ea6e4.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ea7ec](0x1ea7ec.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ea8f4](0x1ea8f4.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1eaa04](0x1eaa04.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x1eaa8c](0x1eaa8c.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x1eab18](0x1eab18.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x1eab20](0x1eab20.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x1eab30](0x1eab30.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x1eab54](0x1eab54.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x1eab5c](0x1eab5c.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x1eab6c](0x1eab6c.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1eac88](0x1eac88.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1eadac](0x1eadac.c) | \`std::stringstream::operator=\` | stringstream：执行赋值操作。 | 已注释 | — |
| [0x1eae08](0x1eae08.c) | \`std::stringstream::swap\` | stringstream：交换对象内容。 | 已注释 | — |
| [0x1eae4c](0x1eae4c.c) | \`std::stringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1eae64](0x1eae64.c) | \`std::stringstream::str\` | 将调用转交给 stringbuf::str，不传入参数。 | 已注释 | — |
| [0x1eae98](0x1eae98.c) | \`std::stringstream::str\` | 将调用转交给 stringbuf::str。 | 已注释 | — |
| [0x1eaec4](0x1eaec4.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x1eaf30](0x1eaf30.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x1eb008](0x1eb008.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x1eb090](0x1eb090.c) | \`std::wstringbuf::operator=\` | wstringbuf：执行赋值操作。 | 已注释 | — |
| [0x1eb17c](0x1eb17c.c) | \`std::wstringbuf::swap\` | wstringbuf：交换对象内容。 | 已注释 | — |
| [0x1eb29c](0x1eb29c.c) | \`std::wstringbuf::str\` | 功能未能确认；可见对 std::wstring::wstring、wstreambuf::pptr 的调用。 | 未确认 | — |
| [0x1eb438](0x1eb438.c) | \`std::wstringbuf::str\` | 功能未能确认；可见对 std::wstring::data、std::wstring::size 的调用。 | 未确认 | — |
| [0x1eb49c](0x1eb49c.c) | \`std::wstringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 std::wstring::size、std::wstring::data 的调用。 | 未确认 | — |
| [0x1eb534](0x1eb534.c) | \`std::wstringbuf::showmanyc\` | 功能未能确认；可见对 \_M\_update\_egptr、wstreambuf::egptr 的调用。 | 未确认 | — |
| [0x1eb5a8](0x1eb5a8.c) | \`std::wstringbuf::underflow\` | 功能未能确认；可见对 \_M\_update\_egptr、wstreambuf::gptr 的调用。 | 未确认 | — |
| [0x1eb638](0x1eb638.c) | \`std::wstringbuf::pbackfail\` | 功能未能确认；可见对 wstreambuf::eback、wstreambuf::gptr 的调用。 | 未确认 | — |
| [0x1eb764](0x1eb764.c) | \`std::wstringbuf::overflow\` | 功能未能确认；可见对 std::wstring::capacity、std::wstring::max\_size 的调用。 | 未确认 | — |
| [0x1eba04](0x1eba04.c) | \`std::wstringbuf::setbuf\` | 功能未能确认；可见对 std::wstring::clear、\_M\_sync 的调用。 | 未确认 | — |
| [0x1eba60](0x1eba60.c) | \`std::wstringbuf::seekoff\` | 功能未能确认；可见对 wstreambuf::pbase、wstreambuf::eback 的调用。 | 未确认 | — |
| [0x1ebde4](0x1ebde4.c) | \`std::wstringbuf::seekpos\` | 功能未能确认；可见对 wstreambuf::pbase、wstreambuf::eback 的调用。 | 未确认 | — |
| [0x1ebfcc](0x1ebfcc.c) | \`std::wstringbuf::\_M\_sync\` | 功能未能确认；可见对 std::wstring::size、std::wstring::capacity 的调用。 | 未确认 | — |
| [0x1ec128](0x1ec128.c) | \`std::wstringbuf::\_M\_update\_egptr\` | 功能未能确认；可见对 wstreambuf::pptr、wstreambuf::egptr 的调用。 | 未确认 | — |
| [0x1ec22c](0x1ec22c.c) | \`std::wstringbuf::\_M\_pbump\` | 功能未能确认；可见对 wstreambuf::setp、wstreambuf::pbump 的调用。 | 未确认 | — |
| [0x1ec29c](0x1ec29c.c) | \`FUN\_001ec29c\` | 功能未能确认；可见对 std::wstreambuf::wstreambuf、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x1ec314](0x1ec314.c) | \`FUN\_001ec314\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x1ec330](0x1ec330.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1ec430](0x1ec430.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1ec534](0x1ec534.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1ec63c](0x1ec63c.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1ec748](0x1ec748.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x1ec7c0](0x1ec7c0.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x1ec838](0x1ec838.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x1ec848](0x1ec848.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x1ec86c](0x1ec86c.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x1ec87c](0x1ec87c.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1ec988](0x1ec988.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1eca98](0x1eca98.c) | \`std::wistringstream::operator=\` | wistringstream：执行赋值操作。 | 已注释 | — |
| [0x1ecaf4](0x1ecaf4.c) | \`std::wistringstream::swap\` | wistringstream：交换对象内容。 | 已注释 | — |
| [0x1ecb38](0x1ecb38.c) | \`std::wistringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1ecb50](0x1ecb50.c) | \`std::wistringstream::str\` | 将调用转交给 wstringbuf::str，不传入参数。 | 已注释 | — |
| [0x1ecb84](0x1ecb84.c) | \`std::wistringstream::str\` | 将调用转交给 wstringbuf::str。 | 已注释 | — |
| [0x1ecbb0](0x1ecbb0.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1eccb0](0x1eccb0.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1ecdb4](0x1ecdb4.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1ecebc](0x1ecebc.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1ecfc8](0x1ecfc8.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x1ed040](0x1ed040.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x1ed0b8](0x1ed0b8.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x1ed0c8](0x1ed0c8.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x1ed0ec](0x1ed0ec.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x1ed0fc](0x1ed0fc.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1ed208](0x1ed208.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1ed318](0x1ed318.c) | \`std::wostringstream::operator=\` | wostringstream：执行赋值操作。 | 已注释 | — |
| [0x1ed374](0x1ed374.c) | \`std::wostringstream::swap\` | wostringstream：交换对象内容。 | 已注释 | — |
| [0x1ed3b8](0x1ed3b8.c) | \`std::wostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1ed3d0](0x1ed3d0.c) | \`std::wostringstream::str\` | 将调用转交给 wstringbuf::str，不传入参数。 | 已注释 | — |
| [0x1ed404](0x1ed404.c) | \`std::wostringstream::str\` | 将调用转交给 wstringbuf::str。 | 已注释 | — |
| [0x1ed430](0x1ed430.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1ed530](0x1ed530.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1ed638](0x1ed638.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1ed740](0x1ed740.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1ed850](0x1ed850.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x1ed8d8](0x1ed8d8.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x1ed964](0x1ed964.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x1ed96c](0x1ed96c.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x1ed97c](0x1ed97c.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x1ed9a0](0x1ed9a0.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x1ed9a8](0x1ed9a8.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x1ed9b8](0x1ed9b8.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1edad4](0x1edad4.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1edbf8](0x1edbf8.c) | \`std::wstringstream::operator=\` | wstringstream：执行赋值操作。 | 已注释 | — |
| [0x1edc54](0x1edc54.c) | \`std::wstringstream::swap\` | wstringstream：交换对象内容。 | 已注释 | — |
| [0x1edc98](0x1edc98.c) | \`std::wstringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1edcb0](0x1edcb0.c) | \`std::wstringstream::str\` | 将调用转交给 wstringbuf::str，不传入参数。 | 已注释 | — |
| [0x1edce4](0x1edce4.c) | \`std::wstringstream::str\` | 将调用转交给 wstringbuf::str。 | 已注释 | — |
| [0x1edd10](0x1edd10.c) | \`FUN\_001edd10\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1edd24](0x1edd24.c) | \`std::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x1edd64](0x1edd64.c) | \`std::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x1edd88](0x1edd88.c) | \`FUN\_001edd88\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1edd9c](0x1edd9c.c) | \`FUN\_001edd9c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1eddb0](0x1eddb0.c) | \`FUN\_001eddb0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1eddc4](0x1eddc4.c) | \`FUN\_001eddc4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1eddd8](0x1eddd8.c) | \`FUN\_001eddd8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1eddec](0x1eddec.c) | \`std::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x1ede2c](0x1ede2c.c) | \`std::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x1ede50](0x1ede50.c) | \`FUN\_001ede50\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ede64](0x1ede64.c) | \`FUN\_001ede64\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ede78](0x1ede78.c) | \`FUN\_001ede78\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1ede8c](0x1ede8c.c) | \`FUN\_001ede8c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1edea0](0x1edea0.c) | \`FUN\_001edea0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1edeb4](0x1edeb4.c) | \`FUN\_001edeb4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1edec8](0x1edec8.c) | \`std::swap&lt;std::\_Ios\_Openmode&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1edf1c](0x1edf1c.c) | \`FUN\_001edf1c\` | 将调用转交给 std::string::swap。 | 已注释 | — |
| [0x1edf44](0x1edf44.c) | \`FUN\_001edf44\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1edf5c](0x1edf5c.c) | \`FUN\_001edf5c\` | 将调用转交给 std::wstring::swap。 | 已注释 | — |
| [0x1edf84](0x1edf84.c) | \`FUN\_001edf84\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1edfa4](0x1edfa4.c) | \`FUN\_001edfa4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1edfd4](0x1edfd4.c) | \`FUN\_001edfd4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1ee004](0x1ee004.c) | \`FUN\_001ee004\` | 功能未能确认。 | 未确认 | — |
| [0x1ee040](0x1ee040.c) | \`FUN\_001ee040\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1ee070](0x1ee070.c) | \`FUN\_001ee070\` | 功能未能确认；可见调用方 std::string::\_Rep::\_M\_dispose。 | 未确认 | — |
| [0x1ee0bc](0x1ee0bc.c) | \`FUN\_001ee0bc\` | 功能未能确认；可见调用方 std::string::\_Rep::\_M\_refcopy。 | 未确认 | — |
| [0x1ee10c](0x1ee10c.c) | \`std::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1ee124](0x1ee124.c) | \`std::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1ee14c](0x1ee14c.c) | \`std::string::\_M\_rep\` | 功能未能确认；可见对 \_M\_data 的调用。 | 未确认 | — |
| [0x1ee16c](0x1ee16c.c) | \`std::string::\_M\_ibegin\` | 功能未能确认；可见对 \_M\_data 的调用。 | 未确认 | — |
| [0x1ee19c](0x1ee19c.c) | \`std::string::\_M\_iend\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1ee1e4](0x1ee1e4.c) | \`std::string::\_M\_leak\` | 功能未能确认；可见对 \_M\_rep、\_Rep::\_M\_is\_leaked 的调用。 | 未确认 | — |
| [0x1ee224](0x1ee224.c) | \`std::string::\_M\_check\` | 功能未能确认；可见对 size、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x1ee28c](0x1ee28c.c) | \`std::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x1ee2f4](0x1ee2f4.c) | \`std::string::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x1ee344](0x1ee344.c) | \`std::string::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x1ee394](0x1ee394.c) | \`std::string::\_S\_copy\_chars\` | 将调用转交给 \_M\_copy。 | 已注释 | — |
| [0x1ee3d0](0x1ee3d0.c) | \`std::string::\_S\_copy\_chars\` | 将调用转交给 \_M\_copy。 | 已注释 | — |
| [0x1ee40c](0x1ee40c.c) | \`std::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x1ee464](0x1ee464.c) | \`std::string::\_M\_mutate\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x1ee688](0x1ee688.c) | \`std::string::\_M\_leak\_hard\` | 功能未能确认；可见对 \_M\_rep、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1ee708](0x1ee708.c) | \`std::string::\_S\_empty\_rep\` | 将调用转交给 \_Rep::\_S\_empty\_rep，不传入参数。 | 已注释 | — |
| [0x1ee71c](0x1ee71c.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1ee770](0x1ee770.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1ee7b8](0x1ee7b8.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1ee880](0x1ee880.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1ee92c](0x1ee92c.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1eea18](0x1eea18.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1eeac8](0x1eeac8.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1eeb24](0x1eeb24.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1eeb9c](0x1eeb9c.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1eebec](0x1eebec.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1eec28](0x1eec28.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1eec88](0x1eec88.c) | \`std::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x1eece4](0x1eece4.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1eed08](0x1eed08.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1eed2c](0x1eed2c.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1eed58](0x1eed58.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1eed80](0x1eed80.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1eedc8](0x1eedc8.c) | \`std::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1eee00](0x1eee00.c) | \`std::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1eee30](0x1eee30.c) | \`std::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x1eee80](0x1eee80.c) | \`std::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x1eeec8](0x1eeec8.c) | \`std::string::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1eef00](0x1eef00.c) | \`std::string::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1eef38](0x1eef38.c) | \`std::string::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x1eef70](0x1eef70.c) | \`std::string::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x1eefa8](0x1eefa8.c) | \`std::string::cbegin\` | string：返回只读起始迭代器。 | 已注释 | — |
| [0x1eefd8](0x1eefd8.c) | \`std::string::cend\` | string：返回只读尾后迭代器。 | 已注释 | — |
| [0x1ef020](0x1ef020.c) | \`std::string::crbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1ef058](0x1ef058.c) | \`std::string::crend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x1ef090](0x1ef090.c) | \`std::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1ef0b0](0x1ef0b0.c) | \`std::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1ef0d0](0x1ef0d0.c) | \`std::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1ef0e8](0x1ef0e8.c) | \`std::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x1ef180](0x1ef180.c) | \`std::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x1ef1ac](0x1ef1ac.c) | \`std::string::shrink\_to\_fit\` | 功能未能确认；可见对 capacity、size 的调用。 | 未确认 | — |
| [0x1ef20c](0x1ef20c.c) | \`std::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x1ef22c](0x1ef22c.c) | \`std::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x1ef354](0x1ef354.c) | \`std::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x1ef3e8](0x1ef3e8.c) | \`std::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x1ef410](0x1ef410.c) | \`std::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x1ef43c](0x1ef43c.c) | \`std::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x1ef470](0x1ef470.c) | \`std::string::at\` | string：按位置访问元素。 | 已注释 | — |
| [0x1ef4e0](0x1ef4e0.c) | \`std::string::at\` | string：按位置访问元素。 | 已注释 | — |
| [0x1ef558](0x1ef558.c) | \`std::string::front\` | string：访问首元素。 | 已注释 | — |
| [0x1ef578](0x1ef578.c) | \`std::string::front\` | string：访问首元素。 | 已注释 | — |
| [0x1ef598](0x1ef598.c) | \`std::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x1ef5c4](0x1ef5c4.c) | \`std::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x1ef5f0](0x1ef5f0.c) | \`std::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1ef614](0x1ef614.c) | \`std::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1ef638](0x1ef638.c) | \`std::string::operator+=\` | 功能未能确认；可见对 push\_back 的调用。 | 未确认 | — |
| [0x1ef660](0x1ef660.c) | \`std::string::operator+=\` | 功能未能确认；可见对 append 的调用。 | 未确认 | — |
| [0x1ef6a4](0x1ef6a4.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1ef788](0x1ef788.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1ef8a0](0x1ef8a0.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1ef9e0](0x1ef9e0.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1efa10](0x1efa10.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1efafc](0x1efafc.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1efb40](0x1efb40.c) | \`std::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x1efbf4](0x1efbf4.c) | \`std::string::assign\` | 功能未能确认；可见对 \_M\_rep、get\_allocator 的调用。 | 未确认 | — |
| [0x1efce0](0x1efce0.c) | \`std::string::assign\` | 功能未能确认；可见对 swap 的调用。 | 未确认 | — |
| [0x1efd08](0x1efd08.c) | \`std::string::assign\` | 功能未能确认；可见对 \_M\_data、\_M\_check 的调用。 | 未确认 | — |
| [0x1efd78](0x1efd78.c) | \`std::string::assign\` | 功能未能确认；可见对 size、\_M\_check\_length 的调用。 | 未确认 | — |
| [0x1efe98](0x1efe98.c) | \`std::string::assign\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x1efec8](0x1efec8.c) | \`std::string::assign\` | 功能未能确认；可见对 size、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x1eff04](0x1eff04.c) | \`std::string::assign\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x1eff48](0x1eff48.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1eff84](0x1eff84.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1efff0](0x1efff0.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1f002c](0x1f002c.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1f00a4](0x1f00a4.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1f026c](0x1f026c.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1f02a4](0x1f02a4.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1f02f4](0x1f02f4.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1f0378](0x1f0378.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1f03e0](0x1f03e0.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1f045c](0x1f045c.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1f0500](0x1f0500.c) | \`std::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x1f0534](0x1f0534.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1f0588](0x1f0588.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_data、\_M\_check 的调用。 | 未确认 | — |
| [0x1f0608](0x1f0608.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f0864](0x1f0864.c) | \`std::string::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1f08a4](0x1f08a4.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f0914](0x1f0914.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1f0968](0x1f0968.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f09d4](0x1f09d4.c) | \`std::string::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1f0a14](0x1f0a14.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_ibegin、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x1f0a80](0x1f0a80.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f0af8](0x1f0af8.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f0b70](0x1f0b70.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f0c00](0x1f0c00.c) | \`std::string::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f0c90](0x1f0c90.c) | \`std::string::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1f0ce4](0x1f0ce4.c) | \`std::string::\_M\_replace\_aux\` | 功能未能确认；可见对 \_M\_check\_length、\_M\_mutate 的调用。 | 未确认 | — |
| [0x1f0d68](0x1f0d68.c) | \`std::string::\_M\_replace\_safe\` | 功能未能确认；可见对 \_M\_mutate、\_M\_data 的调用。 | 未确认 | — |
| [0x1f0dd0](0x1f0dd0.c) | \`std::string::\_S\_construct\_aux\_2\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x1f0dfc](0x1f0dfc.c) | \`std::string::\_S\_construct\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f0ed0](0x1f0ed0.c) | \`std::string::copy\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f0f50](0x1f0f50.c) | \`std::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x1f1134](0x1f1134.c) | \`std::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1f1150](0x1f1150.c) | \`std::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x1f116c](0x1f116c.c) | \`std::string::get\_allocator\` | string：返回容器使用的分配器。 | 已注释 | — |
| [0x1f11a0](0x1f11a0.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1f1300](0x1f1300.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1f134c](0x1f134c.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1f1384](0x1f1384.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1f1420](0x1f1420.c) | \`std::string::rfind\` | 功能未能确认；可见对 data、size 的调用。 | 未确认 | — |
| [0x1f146c](0x1f146c.c) | \`std::string::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f1534](0x1f1534.c) | \`std::string::rfind\` | 功能未能确认；可见对 rfind 的调用。 | 未确认 | — |
| [0x1f156c](0x1f156c.c) | \`std::string::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f1630](0x1f1630.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1f167c](0x1f167c.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1f1724](0x1f1724.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1f175c](0x1f175c.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1f1788](0x1f1788.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1f17d4](0x1f17d4.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1f18b0](0x1f18b0.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1f18e8](0x1f18e8.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1f1914](0x1f1914.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1f1960](0x1f1960.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1f19f8](0x1f19f8.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1f1a30](0x1f1a30.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1f1abc](0x1f1abc.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1f1b08](0x1f1b08.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1f1bd8](0x1f1bd8.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1f1c10](0x1f1c10.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1f1cd4](0x1f1cd4.c) | \`std::string::substr\` | 功能未能确认；可见对 \_M\_check、string 的调用。 | 未确认 | — |
| [0x1f1d2c](0x1f1d2c.c) | \`std::string::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f1dc0](0x1f1dc0.c) | \`std::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f1e88](0x1f1e88.c) | \`std::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f1f88](0x1f1f88.c) | \`std::string::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f2004](0x1f2004.c) | \`std::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f20b8](0x1f20b8.c) | \`std::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f2164](0x1f2164.c) | \`std::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1f219c](0x1f219c.c) | \`std::string::\_Rep::\_S\_empty\_rep\` | 功能未能确认。 | 未确认 | — |
| [0x1f21b8](0x1f21b8.c) | \`std::string::\_Rep::\_M\_is\_leaked\` | 返回表达式 \*(uint \*)(this + 0x10) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x1f21dc](0x1f21dc.c) | \`std::string::\_Rep::\_M\_is\_shared\` | 返回表达式 0 &lt; \*(int \*)(this + 0x10) 的值。 | 已注释 | — |
| [0x1f2204](0x1f2204.c) | \`std::string::\_Rep::\_M\_set\_leaked\` | 将 0xffffffff 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1f2224](0x1f2224.c) | \`std::string::\_Rep::\_M\_set\_sharable\` | 将 0 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1f2240](0x1f2240.c) | \`std::string::\_Rep::\_M\_refdata\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1f2258](0x1f2258.c) | \`std::string::\_Rep::\_M\_grab\` | 功能未能确认；可见对 \_M\_is\_leaked、\_M\_clone 的调用。 | 未确认 | — |
| [0x1f22c4](0x1f22c4.c) | \`std::string::\_Rep::\_S\_create\` | 功能未能确认；可见对 \_\_throw\_length\_error、allocator 的调用。 | 未确认 | — |
| [0x1f2438](0x1f2438.c) | \`std::string::\_Rep::\_M\_dispose\` | \_Rep：释放受管理的资源。 | 已注释 | — |
| [0x1f24b4](0x1f24b4.c) | \`std::string::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1f2504](0x1f2504.c) | \`std::string::\_Rep::\_M\_refcopy\` | 功能未能确认；可见对 \_S\_empty\_rep、\_M\_refdata 的调用。 | 未确认 | — |
| [0x1f2560](0x1f2560.c) | \`std::string::\_Rep::\_M\_clone\` | 功能未能确认；可见对 \_S\_create、\_M\_refdata 的调用。 | 未确认 | — |
| [0x1f260c](0x1f260c.c) | \`std::operator+\` | 功能未能确认；可见对 string::string、string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1f269c](0x1f269c.c) | \`std::operator+\` | 功能未能确认；可见对 string::string、string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1f2720](0x1f2720.c) | \`std::operator+\` | 功能未能确认；可见对 string::string、string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1f2778](0x1f2778.c) | \`std::string::string&lt;char\*&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x1f27c8](0x1f27c8.c) | \`std::string::string&lt;char\_const\*&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x1f2818](0x1f2818.c) | \`std::string::string&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1f2868](0x1f2868.c) | \`std::string::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f299c](0x1f299c.c) | \`std::string::\_S\_construct&lt;char\*&gt;\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f2ac0](0x1f2ac0.c) | \`std::string::\_S\_construct&lt;char\_const\*&gt;\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f2be4](0x1f2be4.c) | \`std::random\_device::\_M\_init\` | 功能未能确认；可见对 std::string::c\_str、fopen 的调用。 | 未确认 | — |
| [0x1f2cd8](0x1f2cd8.c) | \`std::random\_device::\_M\_init\_pretr1\` | 功能未能确认；可见对 std::string::c\_str、strtoul 的调用。 | 未确认 | — |
| [0x1f2d78](0x1f2d78.c) | \`FUN\_001f2d78\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1f2d98](0x1f2d98.c) | \`std::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1f2dd0](0x1f2dd0.c) | \`FUN\_001f2dd0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1f2de8](0x1f2de8.c) | \`FUN\_001f2de8\` | 功能未能确认；可见返回表达式 lVar1 + lVar2。 | 未确认 | — |
| [0x1f2e1c](0x1f2e1c.c) | \`FUN\_001f2e1c\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1f2e34](0x1f2e34.c) | \`FUN\_001f2e34\` | 功能未能确认；可见对 std::string::compare 的调用。 | 未确认 | — |
| [0x1f2e64](0x1f2e64.c) | \`FUN\_001f2e64\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x1f2e94](0x1f2e94.c) | \`std::string::\_S\_construct&lt;char\*&gt;\` | 功能未能确认；函数体调用了 FUN\_001f3170。 | 未确认 | — |
| [0x1f2ec0](0x1f2ec0.c) | \`std::string::\_S\_construct&lt;char\_const\*&gt;\` | 功能未能确认；函数体调用了 FUN\_001f31a4。 | 未确认 | — |
| [0x1f2eec](0x1f2eec.c) | \`FUN\_001f2eec\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1f2f10](0x1f2f10.c) | \`FUN\_001f2f10\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1f2f34](0x1f2f34.c) | \`FUN\_001f2f34\` | 直接返回常量 1。 | 已注释 | — |
| [0x1f2f4c](0x1f2f4c.c) | \`FUN\_001f2f4c\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x1f2f98](0x1f2f98.c) | \`FUN\_001f2f98\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x1f2fc0](0x1f2fc0.c) | \`std::string::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001f31ec。 | 未确认 | — |
| [0x1f2fec](0x1f2fec.c) | \`FUN\_001f2fec\` | 直接返回常量 0。 | 已注释 | — |
| [0x1f3000](0x1f3000.c) | \`FUN\_001f3000\` | 功能未能确认；可见调用方 std::string::\_S\_construct。 | 未确认 | — |
| [0x1f3044](0x1f3044.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1f3058](0x1f3058.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x1f3090](0x1f3090.c) | \`FUN\_001f3090\` | 返回表达式 param\_1 == 0 的值。 | 已注释 | — |
| [0x1f30b0](0x1f30b0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1f30c4](0x1f30c4.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1f3100](0x1f3100.c) | \`FUN\_001f3100\` | 返回表达式 param\_1 == 0 的值。 | 已注释 | — |
| [0x1f3120](0x1f3120.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1f3134](0x1f3134.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1f3170](0x1f3170.c) | \`FUN\_001f3170\` | 功能未能确认；可见调用方 std::string::\_S\_construct。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1f31a4](0x1f31a4.c) | \`FUN\_001f31a4\` | 功能未能确认；可见调用方 std::string::\_S\_construct。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1f31d8](0x1f31d8.c) | \`FUN\_001f31d8\` | 直接返回常量 0xffffffffffffffff。 | 已注释 | — |
| [0x1f31ec](0x1f31ec.c) | \`FUN\_001f31ec\` | 功能未能确认；可见调用方 std::string::\_S\_construct。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1f3220](0x1f3220.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001cd7a4。 | 未确认 | — |
| [0x1f3248](0x1f3248.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1f326c](0x1f326c.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1f3290](0x1f3290.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 string::data、string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1f32d4](0x1f32d4.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 ios::widen 的调用。 | 未确认 | 调用约定未知 |
| [0x1f3324](0x1f3324.c) | \`FUN\_001f3324\` | 功能未能确认；可见对 wmemcmp 的调用。 | 未确认 | — |
| [0x1f3364](0x1f3364.c) | \`FUN\_001f3364\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x1f3384](0x1f3384.c) | \`FUN\_001f3384\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1f33b4](0x1f33b4.c) | \`FUN\_001f33b4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1f33e4](0x1f33e4.c) | \`FUN\_001f33e4\` | 功能未能确认。 | 未确认 | — |
| [0x1f3420](0x1f3420.c) | \`FUN\_001f3420\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1f3450](0x1f3450.c) | \`FUN\_001f3450\` | 功能未能确认；可见调用方 std::wstring::\_Rep::\_M\_dispose。 | 未确认 | — |
| [0x1f349c](0x1f349c.c) | \`FUN\_001f349c\` | 功能未能确认；可见调用方 std::wstring::\_Rep::\_M\_refcopy。 | 未确认 | — |
| [0x1f34ec](0x1f34ec.c) | \`std::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x1f3504](0x1f3504.c) | \`std::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x1f352c](0x1f352c.c) | \`std::wstring::\_M\_rep\` | 功能未能确认；可见对 \_M\_data 的调用。 | 未确认 | — |
| [0x1f354c](0x1f354c.c) | \`std::wstring::\_M\_ibegin\` | 功能未能确认；可见对 \_M\_data 的调用。 | 未确认 | — |
| [0x1f357c](0x1f357c.c) | \`std::wstring::\_M\_iend\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1f35c8](0x1f35c8.c) | \`std::wstring::\_M\_leak\` | 功能未能确认；可见对 \_M\_rep、\_Rep::\_M\_is\_leaked 的调用。 | 未确认 | — |
| [0x1f3608](0x1f3608.c) | \`std::wstring::\_M\_check\` | 功能未能确认；可见对 size、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x1f3670](0x1f3670.c) | \`std::wstring::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x1f36d8](0x1f36d8.c) | \`std::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x1f3728](0x1f3728.c) | \`std::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x1f3778](0x1f3778.c) | \`std::wstring::\_S\_copy\_chars\` | 将调用转交给 \_M\_copy。 | 已注释 | — |
| [0x1f37b8](0x1f37b8.c) | \`std::wstring::\_S\_copy\_chars\` | 将调用转交给 \_M\_copy。 | 已注释 | — |
| [0x1f37f8](0x1f37f8.c) | \`std::wstring::\_S\_compare\` | wstring：比较两个值并返回比较结果。 | 已注释 | — |
| [0x1f3850](0x1f3850.c) | \`std::wstring::\_M\_mutate\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x1f3a84](0x1f3a84.c) | \`std::wstring::\_M\_leak\_hard\` | 功能未能确认；可见对 \_M\_rep、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f3b04](0x1f3b04.c) | \`std::wstring::\_S\_empty\_rep\` | 将调用转交给 \_Rep::\_S\_empty\_rep，不传入参数。 | 已注释 | — |
| [0x1f3b18](0x1f3b18.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3b6c](0x1f3b6c.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3bb4](0x1f3bb4.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3c7c](0x1f3c7c.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3d30](0x1f3d30.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3e24](0x1f3e24.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3edc](0x1f3edc.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3f3c](0x1f3f3c.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f3fb4](0x1f3fb4.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f4004](0x1f4004.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f4040](0x1f4040.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f40a0](0x1f40a0.c) | \`std::wstring::\~wstring\` | 析构 wstring 对象。 | 已注释 | — |
| [0x1f40fc](0x1f40fc.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1f4120](0x1f4120.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1f4144](0x1f4144.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1f4170](0x1f4170.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1f4198](0x1f4198.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1f41e0](0x1f41e0.c) | \`std::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x1f4218](0x1f4218.c) | \`std::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x1f4248](0x1f4248.c) | \`std::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x1f429c](0x1f429c.c) | \`std::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x1f42e8](0x1f42e8.c) | \`std::wstring::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1f4320](0x1f4320.c) | \`std::wstring::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1f4358](0x1f4358.c) | \`std::wstring::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x1f4390](0x1f4390.c) | \`std::wstring::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x1f43c8](0x1f43c8.c) | \`std::wstring::cbegin\` | wstring：返回只读起始迭代器。 | 已注释 | — |
| [0x1f43f8](0x1f43f8.c) | \`std::wstring::cend\` | wstring：返回只读尾后迭代器。 | 已注释 | — |
| [0x1f4444](0x1f4444.c) | \`std::wstring::crbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1f447c](0x1f447c.c) | \`std::wstring::crend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x1f44b4](0x1f44b4.c) | \`std::wstring::size\` | wstring：返回元素数量。 | 已注释 | — |
| [0x1f44d4](0x1f44d4.c) | \`std::wstring::length\` | wstring：取得内容长度。 | 已注释 | — |
| [0x1f44f4](0x1f44f4.c) | \`std::wstring::max\_size\` | wstring：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1f4508](0x1f4508.c) | \`std::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x1f45a0](0x1f45a0.c) | \`std::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x1f45cc](0x1f45cc.c) | \`std::wstring::shrink\_to\_fit\` | 功能未能确认；可见对 capacity、size 的调用。 | 未确认 | — |
| [0x1f462c](0x1f462c.c) | \`std::wstring::capacity\` | wstring：返回当前容量。 | 已注释 | — |
| [0x1f464c](0x1f464c.c) | \`std::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | — |
| [0x1f4774](0x1f4774.c) | \`std::wstring::clear\` | wstring：清除内容。 | 已注释 | — |
| [0x1f4808](0x1f4808.c) | \`std::wstring::empty\` | wstring：判断是否为空。 | 已注释 | — |
| [0x1f4830](0x1f4830.c) | \`std::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x1f4860](0x1f4860.c) | \`std::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x1f4898](0x1f4898.c) | \`std::wstring::at\` | wstring：按位置访问元素。 | 已注释 | — |
| [0x1f490c](0x1f490c.c) | \`std::wstring::at\` | wstring：按位置访问元素。 | 已注释 | — |
| [0x1f4988](0x1f4988.c) | \`std::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x1f49a8](0x1f49a8.c) | \`std::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x1f49c8](0x1f49c8.c) | \`std::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x1f49f4](0x1f49f4.c) | \`std::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x1f4a20](0x1f4a20.c) | \`std::wstring::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1f4a44](0x1f4a44.c) | \`std::wstring::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1f4a68](0x1f4a68.c) | \`std::wstring::operator+=\` | 功能未能确认；可见对 push\_back 的调用。 | 未确认 | — |
| [0x1f4a90](0x1f4a90.c) | \`std::wstring::operator+=\` | 功能未能确认；可见对 append 的调用。 | 未确认 | — |
| [0x1f4ad4](0x1f4ad4.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1f4bbc](0x1f4bbc.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1f4cdc](0x1f4cdc.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1f4e28](0x1f4e28.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1f4e58](0x1f4e58.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1f4f48](0x1f4f48.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1f4f8c](0x1f4f8c.c) | \`std::wstring::push\_back\` | wstring：在末尾添加元素。 | 已注释 | — |
| [0x1f5044](0x1f5044.c) | \`std::wstring::assign\` | 功能未能确认；可见对 \_M\_rep、get\_allocator 的调用。 | 未确认 | — |
| [0x1f5130](0x1f5130.c) | \`std::wstring::assign\` | 功能未能确认；可见对 swap 的调用。 | 未确认 | — |
| [0x1f5158](0x1f5158.c) | \`std::wstring::assign\` | 功能未能确认；可见对 \_M\_data、\_M\_check 的调用。 | 未确认 | — |
| [0x1f51cc](0x1f51cc.c) | \`std::wstring::assign\` | 功能未能确认；可见对 size、\_M\_check\_length 的调用。 | 未确认 | — |
| [0x1f52f0](0x1f52f0.c) | \`std::wstring::assign\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x1f5320](0x1f5320.c) | \`std::wstring::assign\` | 功能未能确认；可见对 size、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x1f535c](0x1f535c.c) | \`std::wstring::assign\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x1f53a0](0x1f53a0.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f53dc](0x1f53dc.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f5448](0x1f5448.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f5484](0x1f5484.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f5500](0x1f5500.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f56e8](0x1f56e8.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f5720](0x1f5720.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f5770](0x1f5770.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1f57f8](0x1f57f8.c) | \`std::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1f5860](0x1f5860.c) | \`std::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1f58e0](0x1f58e0.c) | \`std::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1f5988](0x1f5988.c) | \`std::wstring::pop\_back\` | wstring：移除末尾元素。 | 已注释 | — |
| [0x1f59bc](0x1f59bc.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1f5a10](0x1f5a10.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_data、\_M\_check 的调用。 | 未确认 | — |
| [0x1f5a94](0x1f5a94.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f5d08](0x1f5d08.c) | \`std::wstring::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1f5d48](0x1f5d48.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f5db8](0x1f5db8.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x1f5e0c](0x1f5e0c.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f5e78](0x1f5e78.c) | \`std::wstring::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1f5eb8](0x1f5eb8.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_ibegin、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x1f5f24](0x1f5f24.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f5fa0](0x1f5fa0.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f601c](0x1f601c.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f60ac](0x1f60ac.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_M\_ibegin、replace 的调用。 | 未确认 | — |
| [0x1f613c](0x1f613c.c) | \`std::wstring::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x1f6190](0x1f6190.c) | \`std::wstring::\_M\_replace\_aux\` | 功能未能确认；可见对 \_M\_check\_length、\_M\_mutate 的调用。 | 未确认 | — |
| [0x1f6218](0x1f6218.c) | \`std::wstring::\_M\_replace\_safe\` | 功能未能确认；可见对 \_M\_mutate、\_M\_data 的调用。 | 未确认 | — |
| [0x1f6284](0x1f6284.c) | \`std::wstring::\_S\_construct\_aux\_2\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x1f62b0](0x1f62b0.c) | \`std::wstring::\_S\_construct\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f6384](0x1f6384.c) | \`std::wstring::copy\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f6408](0x1f6408.c) | \`std::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x1f65ec](0x1f65ec.c) | \`std::wstring::c\_str\` | wstring：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1f6608](0x1f6608.c) | \`std::wstring::data\` | wstring：获取底层数据的指针。 | 已注释 | — |
| [0x1f6624](0x1f6624.c) | \`std::wstring::get\_allocator\` | wstring：返回容器使用的分配器。 | 已注释 | — |
| [0x1f6658](0x1f6658.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1f67c8](0x1f67c8.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1f6814](0x1f6814.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1f684c](0x1f684c.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1f68f0](0x1f68f0.c) | \`std::wstring::rfind\` | 功能未能确认；可见对 data、size 的调用。 | 未确认 | — |
| [0x1f693c](0x1f693c.c) | \`std::wstring::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f6a08](0x1f6a08.c) | \`std::wstring::rfind\` | 功能未能确认；可见对 rfind 的调用。 | 未确认 | — |
| [0x1f6a40](0x1f6a40.c) | \`std::wstring::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f6b08](0x1f6b08.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1f6b54](0x1f6b54.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1f6c00](0x1f6c00.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1f6c38](0x1f6c38.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1f6c64](0x1f6c64.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1f6cb0](0x1f6cb0.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1f6d90](0x1f6d90.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1f6dc8](0x1f6dc8.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1f6df4](0x1f6df4.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1f6e40](0x1f6e40.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1f6edc](0x1f6edc.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1f6f14](0x1f6f14.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1f6fa4](0x1f6fa4.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1f6ff0](0x1f6ff0.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1f70c4](0x1f70c4.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1f70fc](0x1f70fc.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1f71c4](0x1f71c4.c) | \`std::wstring::substr\` | 功能未能确认；可见对 \_M\_check、wstring 的调用。 | 未确认 | — |
| [0x1f721c](0x1f721c.c) | \`std::wstring::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f72b0](0x1f72b0.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f737c](0x1f737c.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f7484](0x1f7484.c) | \`std::wstring::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x1f7500](0x1f7500.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f75b8](0x1f75b8.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x1f7668](0x1f7668.c) | \`std::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1f76a0](0x1f76a0.c) | \`std::wstring::\_Rep::\_S\_empty\_rep\` | 功能未能确认。 | 未确认 | — |
| [0x1f76bc](0x1f76bc.c) | \`std::wstring::\_Rep::\_M\_is\_leaked\` | 返回表达式 \*(uint \*)(this + 0x10) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x1f76e0](0x1f76e0.c) | \`std::wstring::\_Rep::\_M\_is\_shared\` | 返回表达式 0 &lt; \*(int \*)(this + 0x10) 的值。 | 已注释 | — |
| [0x1f7708](0x1f7708.c) | \`std::wstring::\_Rep::\_M\_set\_leaked\` | 将 0xffffffff 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1f7728](0x1f7728.c) | \`std::wstring::\_Rep::\_M\_set\_sharable\` | 将 0 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1f7744](0x1f7744.c) | \`std::wstring::\_Rep::\_M\_refdata\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1f775c](0x1f775c.c) | \`std::wstring::\_Rep::\_M\_grab\` | 功能未能确认；可见对 \_M\_is\_leaked、\_M\_clone 的调用。 | 未确认 | — |
| [0x1f77c8](0x1f77c8.c) | \`std::wstring::\_Rep::\_S\_create\` | 功能未能确认；可见对 \_\_throw\_length\_error、allocator 的调用。 | 未确认 | — |
| [0x1f793c](0x1f793c.c) | \`std::wstring::\_Rep::\_M\_dispose\` | \_Rep：释放受管理的资源。 | 已注释 | — |
| [0x1f79b8](0x1f79b8.c) | \`std::wstring::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1f7a0c](0x1f7a0c.c) | \`std::wstring::\_Rep::\_M\_refcopy\` | 功能未能确认；可见对 \_S\_empty\_rep、\_M\_refdata 的调用。 | 未确认 | — |
| [0x1f7a68](0x1f7a68.c) | \`std::wstring::\_Rep::\_M\_clone\` | 功能未能确认；可见对 \_S\_create、\_M\_refdata 的调用。 | 未确认 | — |
| [0x1f7b14](0x1f7b14.c) | \`std::operator+\` | 功能未能确认；可见对 wstring::wstring、wstring::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1f7ba4](0x1f7ba4.c) | \`std::operator+\` | 功能未能确认；可见对 wstring::wstring、wstring::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1f7c28](0x1f7c28.c) | \`std::operator+\` | 功能未能确认；可见对 wstring::wstring、wstring::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1f7c80](0x1f7c80.c) | \`std::wstring::wstring&lt;wchar\_t\_const\*&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1f7cd0](0x1f7cd0.c) | \`std::wstring::wstring&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1f7d20](0x1f7d20.c) | \`std::wstring::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f7e54](0x1f7e54.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\_const\*&gt;\` | 功能未能确认；可见对 allocator、\_S\_empty\_rep 的调用。 | 未确认 | — |
| [0x1f7f78](0x1f7f78.c) | \`FUN\_001f7f78\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1f7f98](0x1f7f98.c) | \`std::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1f7fd0](0x1f7fd0.c) | \`FUN\_001f7fd0\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1f7fe8](0x1f7fe8.c) | \`FUN\_001f7fe8\` | 功能未能确认；可见调用方 std::wstring::wstring。 | 未确认 | — |
| [0x1f8020](0x1f8020.c) | \`FUN\_001f8020\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1f8038](0x1f8038.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\_const\*&gt;\` | 功能未能确认；函数体调用了 FUN\_001f8210。 | 未确认 | — |
| [0x1f8064](0x1f8064.c) | \`FUN\_001f8064\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1f8088](0x1f8088.c) | \`FUN\_001f8088\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1f80ac](0x1f80ac.c) | \`std::allocator&lt;char&gt;::allocator&lt;wchar\_t&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1f80d0](0x1f80d0.c) | \`std::wstring::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001f8244。 | 未确认 | — |
| [0x1f80fc](0x1f80fc.c) | \`FUN\_001f80fc\` | 直接返回常量 0。 | 已注释 | — |
| [0x1f8110](0x1f8110.c) | \`FUN\_001f8110\` | 功能未能确认；可见调用方 std::wstring::\_S\_construct。 | 未确认 | — |
| [0x1f8154](0x1f8154.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1f8168](0x1f8168.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x1f81a0](0x1f81a0.c) | \`FUN\_001f81a0\` | 返回表达式 param\_1 == 0 的值。 | 已注释 | — |
| [0x1f81c0](0x1f81c0.c) | \`std::\_\_iterator\_category&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1f81d4](0x1f81d4.c) | \`std::distance&lt;wchar\_t\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1f8210](0x1f8210.c) | \`FUN\_001f8210\` | 功能未能确认；可见调用方 std::wstring::\_S\_construct。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1f8244](0x1f8244.c) | \`FUN\_001f8244\` | 功能未能确认；可见调用方 std::wstring::\_S\_construct。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1f8278](0x1f8278.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001cd828。 | 未确认 | — |
| [0x1f82a0](0x1f82a0.c) | \`std::\_\_distance&lt;wchar\_t\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x1f82c8](0x1f82c8.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、wistream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x1f8624](0x1f8624.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 wstring::data、wstring::size 的调用。 | 未确认 | 调用约定未知 |
| [0x1f8668](0x1f8668.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wios::widen 的调用。 | 未确认 | 调用约定未知 |
| [0x1f86b4](0x1f86b4.c) | \`FUN\_001f86b4\` | 功能未能确认；通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1f86f4](0x1f86f4.c) | \`FUN\_001f86f4\` | 功能未能确认；可见对 \_\_uselocale、vsnprintf 的调用。 | 未确认 | — |
| [0x1f87c0](0x1f87c0.c) | \`FUN\_001f87c0\` | 返回表达式 param\_1 + 0xd0 的值。 | 已注释 | — |
| [0x1f87d8](0x1f87d8.c) | \`FUN\_001f87d8\` | 功能未能确认；通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1f8810](0x1f8810.c) | \`FUN\_001f8810\` | 功能未能确认；通过 \*param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x1f8848](0x1f8848.c) | \`FUN\_001f8848\` | 功能未能确认；可见对 \_M\_widen\_init 的调用。 | 未确认 | — |
| [0x1f88b0](0x1f88b0.c) | \`FUN\_001f88b0\` | 功能未能确认；可见对 memcpy、\_M\_widen\_init 的调用。 | 未确认 | — |
| [0x1f8954](0x1f8954.c) | \`FUN\_001f8954\` | 功能未能确认；通过 \*param\_1 + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x1f89f8](0x1f89f8.c) | \`std::ctype&lt;char&gt;::scan\_not\` | 功能未能确认。 | 未确认 | — |
| [0x1f8a6c](0x1f8a6c.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1f8adc](0x1f8adc.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1f8b54](0x1f8b54.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1f8bcc](0x1f8bcc.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | — |
| [0x1f8bfc](0x1f8bfc.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | — |
| [0x1f8c2c](0x1f8c2c.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x1f8c6c](0x1f8c6c.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x1f8cac](0x1f8cac.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x1f8cec](0x1f8cec.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x1f8d2c](0x1f8d2c.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x1f8d58](0x1f8d58.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x1f8d84](0x1f8d84.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x1f8db0](0x1f8db0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x1f8dcc](0x1f8dcc.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x1f8de8](0x1f8de8.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f8e54](0x1f8e54.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f8ec0](0x1f8ec0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f8f2c](0x1f8f2c.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f8f98](0x1f8f98.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x1f8fb4](0x1f8fb4.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x1f8fd0](0x1f8fd0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1f8fec](0x1f8fec.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1f905c](0x1f905c.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1f90d4](0x1f90d4.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1f914c](0x1f914c.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | — |
| [0x1f917c](0x1f917c.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | — |
| [0x1f91ac](0x1f91ac.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x1f91ec](0x1f91ec.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x1f922c](0x1f922c.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x1f926c](0x1f926c.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x1f92ac](0x1f92ac.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x1f92d8](0x1f92d8.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x1f9304](0x1f9304.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x1f9330](0x1f9330.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x1f934c](0x1f934c.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x1f9368](0x1f9368.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f93d4](0x1f93d4.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f9440](0x1f9440.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f94ac](0x1f94ac.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1f9518](0x1f9518.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x1f9534](0x1f9534.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x1f9550](0x1f9550.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1f956c](0x1f956c.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f962c](0x1f962c.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f9664](0x1f9664.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f9698](0x1f9698.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f96bc](0x1f96bc.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f977c](0x1f977c.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f97b4](0x1f97b4.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f97e8](0x1f97e8.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1f980c](0x1f980c.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x1f9848](0x1f9848.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x1f98ac](0x1f98ac.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x1f9910](0x1f9910.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1f9944](0x1f9944.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1f9968](0x1f9968.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x1f9a68](0x1f9a68.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x1f9bb8](0x1f9bb8.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x1f9bf4](0x1f9bf4.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x1f9c48](0x1f9c48.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x1f9c9c](0x1f9c9c.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1f9cd0](0x1f9cd0.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1f9cf4](0x1f9cf4.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale、allocator 的调用。 | 未确认 | — |
| [0x1f9f20](0x1f9f20.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x1f9f88](0x1f9f88.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x1fa920](0x1fa920.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x1fb2b8](0x1fb2b8.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::data、\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x1fb894](0x1fb894.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::data、\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x1fbe70](0x1fbe70.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1fbedc](0x1fbedc.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1fbf50](0x1fbf50.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1fbfc0](0x1fbfc0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | — |
| [0x1fbff0](0x1fbff0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | — |
| [0x1fc020](0x1fc020.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x1fc060](0x1fc060.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::truename\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x1fc0a0](0x1fc0a0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::falsename\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x1fc0e0](0x1fc0e0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x1fc0fc](0x1fc0fc.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x49) 的值。 | 已注释 | — |
| [0x1fc118](0x1fc118.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1fc184](0x1fc184.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_truename\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1fc1f0](0x1fc1f0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_falsename\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1fc25c](0x1fc25c.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x1fc318](0x1fc318.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x1fc350](0x1fc350.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1fc384](0x1fc384.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1fc3a8](0x1fc3a8.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x1fc3e0](0x1fc3e0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x1fc41c](0x1fc41c.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x1fc448](0x1fc448.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x1fc49c](0x1fc49c.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x1fc4f0](0x1fc4f0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x1fc544](0x1fc544.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x1fc598](0x1fc598.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x1fc5ec](0x1fc5ec.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x1fc658](0x1fc658.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_00200160。 | 未确认 | — |
| [0x1fca1c](0x1fca1c.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1fca50](0x1fca50.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1fca74](0x1fca74.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x1fca88](0x1fca88.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_time\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1fcb48](0x1fcb48.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_date\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1fcc08](0x1fcc08.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 \_M\_days\_abbreviated、\_M\_days 的调用。 | 未确认 | — |
| [0x1fcd24](0x1fcd24.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_months\_abbreviated、\_M\_months 的调用。 | 未确认 | — |
| [0x1fce44](0x1fce44.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x1fcf50](0x1fcf50.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1fd04c](0x1fd04c.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；检查条件 param\_9 == 2。 | 未确认 | — |
| [0x1fd240](0x1fd240.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_00200104。 | 未确认 | — |
| [0x1fd664](0x1fd664.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_00200104。 | 未确认 | — |
| [0x1fda8c](0x1fda8c.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 \_M\_days、\_M\_extract\_name 的调用。 | 未确认 | — |
| [0x1fe860](0x1fe860.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x1fe8a0](0x1fe8a0.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x1fe8d8](0x1fe8d8.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1fe90c](0x1fe90c.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1fe930](0x1fe930.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1fe9a8](0x1fe9a8.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1feaa0](0x1feaa0.c) | \`std::\_\_cxx11::messages&lt;char&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x1feadc](0x1feadc.c) | \`std::\_\_cxx11::messages&lt;char&gt;::open\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、bindtextdomain 的调用。 | 未确认 | — |
| [0x1feb2c](0x1feb2c.c) | \`std::\_\_cxx11::messages&lt;char&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x1feb8c](0x1feb8c.c) | \`std::\_\_cxx11::messages&lt;char&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x1febc0](0x1febc0.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1fec38](0x1fec38.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1fec5c](0x1fec5c.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\_M\_convert\_to\_char\` | 将调用转交给 \_\_cxx11::string::c\_str。 | 已注释 | — |
| [0x1fec7c](0x1fec7c.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\_M\_convert\_from\_char\` | 功能未能确认；可见对 \_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x1fecac](0x1fecac.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1fee08](0x1fee08.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1fee40](0x1fee40.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1fee74](0x1fee74.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1fee98](0x1fee98.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x1feed0](0x1feed0.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x1fef08](0x1fef08.c) | \`std::\_\_cxx11::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1fef70](0x1fef70.c) | \`std::\_\_cxx11::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1fefc4](0x1fefc4.c) | \`std::\_\_cxx11::collate&lt;char&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x1ff010](0x1ff010.c) | \`std::\_\_cxx11::collate&lt;char&gt;::transform\` | 功能未能确认。 | 未确认 | — |
| [0x1ff060](0x1ff060.c) | \`std::\_\_cxx11::collate&lt;char&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x1ff09c](0x1ff09c.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1ff0dc](0x1ff0dc.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1ff100](0x1ff100.c) | \`std::\_\_cxx11::collate&lt;char&gt;::do\_compare\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x1ff2e0](0x1ff2e0.c) | \`std::\_\_cxx11::collate&lt;char&gt;::do\_transform\` | 功能未能确认；可见对 \_\_cxx11::string::string、allocator 的调用。 | 未确认 | — |
| [0x1ff4c4](0x1ff4c4.c) | \`std::\_\_cxx11::collate&lt;char&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x1ff520](0x1ff520.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x1ff5d8](0x1ff5d8.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x1ff610](0x1ff610.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1ff644](0x1ff644.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1ff668](0x1ff668.c) | \`std::use\_facet&lt;std::\_\_cxx11::collate&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ff718](0x1ff718.c) | \`std::use\_facet&lt;std::\_\_cxx11::numpunct&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ff7c8](0x1ff7c8.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;char,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ff878](0x1ff878.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;char,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ff928](0x1ff928.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ff9d8](0x1ff9d8.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ffa88](0x1ffa88.c) | \`std::use\_facet&lt;std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ffb38](0x1ffb38.c) | \`std::use\_facet&lt;std::\_\_cxx11::messages&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1ffbe8](0x1ffbe8.c) | \`std::has\_facet&lt;std::\_\_cxx11::collate&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1ffc7c](0x1ffc7c.c) | \`std::has\_facet&lt;std::\_\_cxx11::numpunct&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1ffd10](0x1ffd10.c) | \`std::has\_facet&lt;std::\_\_cxx11::moneypunct&lt;char,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1ffda4](0x1ffda4.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1ffe38](0x1ffe38.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1ffecc](0x1ffecc.c) | \`std::has\_facet&lt;std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1fff60](0x1fff60.c) | \`std::has\_facet&lt;std::\_\_cxx11::messages&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1ffff4](0x1ffff4.c) | \`FUN\_001ffff4\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x200014](0x200014.c) | \`FUN\_00200014\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_\_moneypunct\_cache 的调用。 | 未确认 | — |
| [0x200104](0x200104.c) | \`FUN\_00200104\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x200134](0x200134.c) | \`FUN\_00200134\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_get::\_M\_extract。 | 未确认 | — |
| [0x200160](0x200160.c) | \`FUN\_00200160\` | 调用 FUN\_00200518 并返回其结果。 | 已注释 | — |
| [0x200188](0x200188.c) | \`FUN\_00200188\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_\_moneypunct\_cache 的调用。 | 未确认 | — |
| [0x200278](0x200278.c) | \`FUN\_00200278\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_put::\_M\_insert。 | 未确认 | — |
| [0x2002ac](0x2002ac.c) | \`FUN\_002002ac\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_\_numpunct\_cache 的调用。 | 未确认 | — |
| [0x20039c](0x20039c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_find&lt;char&gt;\` | 功能未能确认；检查条件 param\_2 &lt; 0xb。 | 未确认 | — |
| [0x20047c](0x20047c.c) | \`std::\_\_cxx11::string::string&lt;char\_const\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x2004e8](0x2004e8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x200518](0x200518.c) | \`FUN\_00200518\` | 功能未能确认；可见返回表达式 cVar1 == cVar2。 | 未确认 | — |
| [0x20055c](0x20055c.c) | \`FUN\_0020055c\` | 功能未能确认；可见对 std::streambuf::sgetc 的调用。 | 未确认 | — |
| [0x200610](0x200610.c) | \`FUN\_00200610\` | 功能未能确认；可见对 std::streambuf::sputn 的调用。 | 未确认 | — |
| [0x2006a0](0x2006a0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x2006d8](0x2006d8.c) | \`FUN\_002006d8\` | 功能未能确认；函数体调用了 FUN\_0020055c、FUN\_0019c0d8。 | 未确认 | — |
| [0x200710](0x200710.c) | \`FUN\_00200710\` | 功能未能确认；可见对 std::locale::id::id 的调用。 | 未确认 | — |
| [0x2008e8](0x2008e8.c) | \`\_INIT\_10\` | 将调用转交给 FUN\_00200710。 | 已注释 | — |
| [0x200904](0x200904.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x200974](0x200974.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x2009ec](0x2009ec.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x200a64](0x200a64.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::decimal\_point\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x200a90](0x200a90.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::thousands\_sep\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x200abc](0x200abc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x200afc](0x200afc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x200b3c](0x200b3c.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x200b7c](0x200b7c.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x200bbc](0x200bbc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x200be8](0x200be8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x200c14](0x200c14.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x200c40](0x200c40.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x200c5c](0x200c5c.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x200c78](0x200c78.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x200ce4](0x200ce4.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x200d50](0x200d50.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x200dbc](0x200dbc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x200e28](0x200e28.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x200e44](0x200e44.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x200e60](0x200e60.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x200e7c](0x200e7c.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x200eec](0x200eec.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x200f64](0x200f64.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x200fdc](0x200fdc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::decimal\_point\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x201008](0x201008.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::thousands\_sep\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x201034](0x201034.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x201074](0x201074.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x2010b4](0x2010b4.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x2010f4](0x2010f4.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x201134](0x201134.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x201160](0x201160.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x20118c](0x20118c.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x2011b8](0x2011b8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x2011d4](0x2011d4.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x2011f0](0x2011f0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x20125c](0x20125c.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x2012c8](0x2012c8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x201334](0x201334.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x2013a0](0x2013a0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x2013bc](0x2013bc.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x2013d8](0x2013d8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x2013f4](0x2013f4.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x2014b4](0x2014b4.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x2014ec](0x2014ec.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x201520](0x201520.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x201544](0x201544.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x201604](0x201604.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x20163c](0x20163c.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x201670](0x201670.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x201694](0x201694.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x2016d0](0x2016d0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x201734](0x201734.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x201798](0x201798.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x2017cc](0x2017cc.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x2017f0](0x2017f0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::c\_str 的调用。 | 未确认 | — |
| [0x2018f0](0x2018f0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x201a4c](0x201a4c.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x201a88](0x201a88.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x201adc](0x201adc.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x201b30](0x201b30.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x201b64](0x201b64.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x201b88](0x201b88.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale、allocator 的调用。 | 未确认 | — |
| [0x201db8](0x201db8.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x201e20](0x201e20.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x2027c0](0x2027c0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x203160](0x203160.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 \_\_cxx11::wstring::data、\_\_cxx11::wstring::size 的调用。 | 未确认 | — |
| [0x203750](0x203750.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 \_\_cxx11::wstring::data、\_\_cxx11::wstring::size 的调用。 | 未确认 | — |
| [0x203d40](0x203d40.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x203dac](0x203dac.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x203e20](0x203e20.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x203e90](0x203e90.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::decimal\_point\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x203ebc](0x203ebc.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::thousands\_sep\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x203ee8](0x203ee8.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x203f28](0x203f28.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::truename\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x203f68](0x203f68.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::falsename\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x203fa8](0x203fa8.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x203fc4](0x203fc4.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x4c) 的值。 | 已注释 | — |
| [0x203fe0](0x203fe0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x20404c](0x20404c.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_truename\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x2040b8](0x2040b8.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_falsename\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x204124](0x204124.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x2041e0](0x2041e0.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x204218](0x204218.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x20424c](0x20424c.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x204270](0x204270.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x2042ac](0x2042ac.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x2042d8](0x2042d8.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x20432c](0x20432c.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x204380](0x204380.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x2043d4](0x2043d4.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x204428](0x204428.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x20447c](0x20447c.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x2044e8](0x2044e8.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_00208084。 | 未确认 | — |
| [0x2048c0](0x2048c0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x2048f4](0x2048f4.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x204918](0x204918.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x20492c](0x20492c.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_time\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x2049ec](0x2049ec.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_date\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x204aac](0x204aac.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 \_M\_days\_abbreviated、\_M\_days 的调用。 | 未确认 | — |
| [0x204bc8](0x204bc8.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_months\_abbreviated、\_M\_months 的调用。 | 未确认 | — |
| [0x204ce8](0x204ce8.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x204df4](0x204df4.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x204eec](0x204eec.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；检查条件 param\_9 == 2。 | 未确认 | — |
| [0x2050e8](0x2050e8.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_0020802c。 | 未确认 | — |
| [0x20550c](0x20550c.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_0020802c。 | 未确认 | — |
| [0x205934](0x205934.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 \_M\_days、\_M\_extract\_name 的调用。 | 未确认 | — |
| [0x206724](0x206724.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x206764](0x206764.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x20679c](0x20679c.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x2067d0](0x2067d0.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x2067f4](0x2067f4.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x20686c](0x20686c.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x206964](0x206964.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x2069a0](0x2069a0.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::open\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、bindtextdomain 的调用。 | 未确认 | — |

<a id="range-5"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2069f0](0x2069f0.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x206a50](0x206a50.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x206a84](0x206a84.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x206afc](0x206afc.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x206b20](0x206b20.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\_M\_convert\_to\_char\` | 将调用转交给 \_\_cxx11::wstring::c\_str。 | 已注释 | — |
| [0x206b40](0x206b40.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\_M\_convert\_from\_char\` | 功能未能确认；可见对 \_\_cxx11::wstring::wstring 的调用。 | 未确认 | — |
| [0x206b70](0x206b70.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x206ccc](0x206ccc.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x206d04](0x206d04.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x206d38](0x206d38.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x206d5c](0x206d5c.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x206d94](0x206d94.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x206dcc](0x206dcc.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x206e34](0x206e34.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x206e88](0x206e88.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x206ed4](0x206ed4.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::transform\` | 功能未能确认。 | 未确认 | — |
| [0x206f24](0x206f24.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x206f60](0x206f60.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x206fa0](0x206fa0.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x206fc4](0x206fc4.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::do\_compare\` | 功能未能确认；可见对 allocator、\_\_cxx11::wstring::c\_str 的调用。 | 未确认 | — |
| [0x2071ac](0x2071ac.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::do\_transform\` | 功能未能确认；可见对 \_\_cxx11::wstring::wstring、allocator 的调用。 | 未确认 | — |
| [0x2073c8](0x2073c8.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x207424](0x207424.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x2074dc](0x2074dc.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x207514](0x207514.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x207548](0x207548.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x20756c](0x20756c.c) | \`std::use\_facet&lt;std::\_\_cxx11::collate&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x20761c](0x20761c.c) | \`std::use\_facet&lt;std::\_\_cxx11::numpunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2076cc](0x2076cc.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x20777c](0x20777c.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x20782c](0x20782c.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2078dc](0x2078dc.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x20798c](0x20798c.c) | \`std::use\_facet&lt;std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x207a3c](0x207a3c.c) | \`std::use\_facet&lt;std::\_\_cxx11::messages&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x207aec](0x207aec.c) | \`std::has\_facet&lt;std::\_\_cxx11::collate&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x207b80](0x207b80.c) | \`std::has\_facet&lt;std::\_\_cxx11::numpunct&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x207c14](0x207c14.c) | \`std::has\_facet&lt;std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x207ca8](0x207ca8.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x207d3c](0x207d3c.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x207dd0](0x207dd0.c) | \`std::has\_facet&lt;std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x207e64](0x207e64.c) | \`std::has\_facet&lt;std::\_\_cxx11::messages&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x207ef8](0x207ef8.c) | \`FUN\_00207ef8\` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | — |
| [0x207f3c](0x207f3c.c) | \`FUN\_00207f3c\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_\_moneypunct\_cache 的调用。 | 未确认 | — |
| [0x20802c](0x20802c.c) | \`FUN\_0020802c\` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 未确认 | — |
| [0x20805c](0x20805c.c) | \`FUN\_0020805c\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_get::\_M\_extract。 | 未确认 | — |
| [0x208084](0x208084.c) | \`FUN\_00208084\` | 调用 FUN\_00208554 并返回其结果。 | 已注释 | — |
| [0x2080ac](0x2080ac.c) | \`FUN\_002080ac\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_\_moneypunct\_cache 的调用。 | 未确认 | — |
| [0x20819c](0x20819c.c) | \`FUN\_0020819c\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x2081e0](0x2081e0.c) | \`FUN\_002081e0\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_put::\_M\_insert。 | 未确认 | — |
| [0x208214](0x208214.c) | \`FUN\_00208214\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_\_numpunct\_cache 的调用。 | 未确认 | — |
| [0x208304](0x208304.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_find&lt;wchar\_t&gt;\` | 功能未能确认；检查条件 param\_2 &lt; 0xb。 | 未确认 | — |
| [0x2083dc](0x2083dc.c) | \`FUN\_002083dc\` | 功能未能确认；通过 \*param\_1 + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x20841c](0x20841c.c) | \`FUN\_0020841c\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x208450](0x208450.c) | \`FUN\_00208450\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x208484](0x208484.c) | \`FUN\_00208484\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x2084b8](0x2084b8.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\_const\*,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x208524](0x208524.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\_const\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x208554](0x208554.c) | \`FUN\_00208554\` | 功能未能确认；可见返回表达式 cVar1 == cVar2。 | 未确认 | — |
| [0x208598](0x208598.c) | \`FUN\_00208598\` | 功能未能确认；可见对 std::wstreambuf::sgetc 的调用。 | 未确认 | — |
| [0x20864c](0x20864c.c) | \`FUN\_0020864c\` | 功能未能确认；可见对 std::wstreambuf::sputn 的调用。 | 未确认 | — |
| [0x2086dc](0x2086dc.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x208714](0x208714.c) | \`FUN\_00208714\` | 功能未能确认；函数体调用了 FUN\_00208598、FUN\_0019c228。 | 未确认 | — |
| [0x20874c](0x20874c.c) | \`FUN\_0020874c\` | 功能未能确认；可见对 std::locale::id::id 的调用。 | 未确认 | — |
| [0x208924](0x208924.c) | \`\_INIT\_11\` | 将调用转交给 FUN\_0020874c。 | 已注释 | — |
| [0x208940](0x208940.c) | \`FUN\_00208940\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x2089a8](0x2089a8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::syncgetc\` | 调用 getc 并返回其结果。 | 已注释 | — |
| [0x2089c8](0x2089c8.c) | \`FUN\_002089c8\` | 调用 ungetc 并返回其结果。 | 已注释 | — |
| [0x2089f4](0x2089f4.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::syncputc\` | 调用 putc 并返回其结果。 | 已注释 | — |
| [0x208a20](0x208a20.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::xsgetn\` | 功能未能确认；可见从文件流读取数据的操作。 | 未确认 | — |
| [0x208aa4](0x208aa4.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::xsputn\` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x208ae0](0x208ae0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::syncgetc\` | 调用 getwc 并返回其结果。 | 已注释 | — |
| [0x208b00](0x208b00.c) | \`FUN\_00208b00\` | 调用 ungetwc 并返回其结果。 | 已注释 | — |
| [0x208b2c](0x208b2c.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::syncputc\` | 调用 putwc 并返回其结果。 | 已注释 | — |
| [0x208b58](0x208b58.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::xsgetn\` | 功能未能确认；可见对 syncgetc 的调用。 | 未确认 | — |
| [0x208c44](0x208c44.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::xsputn\` | 功能未能确认；可见对 syncputc 的调用。 | 未确认 | — |
| [0x208cdc](0x208cdc.c) | \`FUN\_00208cdc\` | 功能未能确认；可见对 std::filebuf::filebuf、sys\_open 的调用。 | 未确认 | — |
| [0x208da0](0x208da0.c) | \`FUN\_00208da0\` | 功能未能确认；可见对 filebuf 的调用。 | 未确认 | — |
| [0x208dd4](0x208dd4.c) | \`FUN\_00208dd4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x208df8](0x208df8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x208e4c](0x208e4c.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x208ed4](0x208ed4.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::operator=\` | stdio\_sync\_filebuf：执行赋值操作。 | 已注释 | — |
| [0x208f50](0x208f50.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::file\` | 读取并返回 this 偏移 0x40 处的字段。 | 已注释 | — |
| [0x208f68](0x208f68.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::underflow\` | 功能未能确认；可见对 syncgetc 的调用。 | 未确认 | — |
| [0x208f94](0x208f94.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::uflow\` | 功能未能确认；可见对 syncgetc 的调用。 | 未确认 | — |
| [0x208fc4](0x208fc4.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::pbackfail\` | 功能未能确认；函数体调用了 FUN\_0019c0d8、FUN\_002089c8。 | 未确认 | — |
| [0x20906c](0x20906c.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::overflow\` | 功能未能确认；可见对 syncputc、fflush 的调用。 | 未确认 | — |
| [0x2090f8](0x2090f8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::sync\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x209118](0x209118.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::seekoff\` | 功能未能确认；可见对 fseeko64、ftello64 的调用。 | 未确认 | — |
| [0x2091c4](0x2091c4.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::seekpos\` | 功能未能确认；函数体调用了 FUN\_001edf44。 | 未确认 | — |
| [0x209214](0x209214.c) | \`FUN\_00209214\` | 功能未能确认；可见对 std::wfilebuf::wfilebuf、sys\_open 的调用。 | 未确认 | — |
| [0x2092d8](0x2092d8.c) | \`FUN\_002092d8\` | 功能未能确认；可见对 wfilebuf 的调用。 | 未确认 | — |
| [0x20930c](0x20930c.c) | \`FUN\_0020930c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x209330](0x209330.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x209384](0x209384.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x20940c](0x20940c.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::operator=\` | stdio\_sync\_filebuf：执行赋值操作。 | 已注释 | — |
| [0x209488](0x209488.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::file\` | 读取并返回 this 偏移 0x40 处的字段。 | 已注释 | — |
| [0x2094a0](0x2094a0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::underflow\` | 功能未能确认；可见对 syncgetc 的调用。 | 未确认 | — |
| [0x2094cc](0x2094cc.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::uflow\` | 功能未能确认；可见对 syncgetc 的调用。 | 未确认 | — |
| [0x2094fc](0x2094fc.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::pbackfail\` | 功能未能确认；函数体调用了 FUN\_0019c228、FUN\_00208b00。 | 未确认 | — |
| [0x2095a4](0x2095a4.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::overflow\` | 功能未能确认；可见对 syncputc、fflush 的调用。 | 未确认 | — |
| [0x209630](0x209630.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::sync\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x209650](0x209650.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::seekoff\` | 功能未能确认；可见对 fseeko64、ftello64 的调用。 | 未确认 | — |
| [0x2096fc](0x2096fc.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::seekpos\` | 功能未能确认；函数体调用了 FUN\_001edf44。 | 未确认 | — |
| [0x20974c](0x20974c.c) | \`FUN\_0020974c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x209760](0x209760.c) | \`std::swap&lt;\_IO\_FILE\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x2097b4](0x2097b4.c) | \`FUN\_002097b4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2097c8](0x2097c8.c) | \`FUN\_002097c8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2097dc](0x2097dc.c) | \`FUN\_002097dc\` | 功能未能确认；函数体调用了 FUN\_0020974c、FUN\_001da29c。 | 未确认 | — |
| [0x209818](0x209818.c) | \`FUN\_00209818\` | 功能未能确认；函数体调用了 FUN\_001da3a8、FUN\_001d9074。 | 未确认 | — |
| [0x209858](0x209858.c) | \`FUN\_00209858\` | 功能未能确认；函数体调用了 FUN\_001d71c0、FUN\_00209898。 | 未确认 | — |
| [0x209898](0x209898.c) | \`FUN\_00209898\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2098ac](0x2098ac.c) | \`std::\_\_basic\_file&lt;char&gt;::\_\_basic\_file\` | 构造 \_\_basic\_file 对象。 | 已注释 | — |
| [0x2098f8](0x2098f8.c) | \`FUN\_002098f8\` | 功能未能确认；可见调用方 std::filebuf::swap。 | 未确认 | — |
| [0x20993c](0x20993c.c) | \`std::filebuf::\_M\_create\_pback\` | 功能未能确认；可见对 streambuf::gptr、streambuf::egptr 的调用。 | 未确认 | — |
| [0x2099cc](0x2099cc.c) | \`std::filebuf::\_M\_destroy\_pback\` | 功能未能确认；可见对 streambuf::gptr、streambuf::eback 的调用。 | 未确认 | — |
| [0x209a88](0x209a88.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x209bf4](0x209bf4.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x209ee8](0x209ee8.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x209f30](0x209f30.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x209f54](0x209f54.c) | \`std::filebuf::operator=\` | filebuf：执行赋值操作。 | 已注释 | — |
| [0x20a1d0](0x20a1d0.c) | \`std::filebuf::swap\` | filebuf：交换对象内容。 | 已注释 | — |
| [0x20a3d4](0x20a3d4.c) | \`std::filebuf::is\_open\` | filebuf：判断是否为 open。 | 已注释 | — |
| [0x20a3f8](0x20a3f8.c) | \`std::filebuf::open\` | 功能未能确认；可见对 is\_open、open 的调用。 | 未确认 | — |
| [0x20a548](0x20a548.c) | \`std::filebuf::open\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、open 的调用。 | 未确认 | — |
| [0x20a57c](0x20a57c.c) | \`std::filebuf::close\` | 功能未能确认；可见对 is\_open、\_M\_terminate\_output 的调用。 | 未确认 | — |
| [0x20a6a0](0x20a6a0.c) | \`std::filebuf::\_M\_allocate\_internal\_buffer\` | 功能未能确认；可见对 operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x20a704](0x20a704.c) | \`std::filebuf::\_M\_destroy\_internal\_buffer\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x20a794](0x20a794.c) | \`std::filebuf::showmanyc\` | 功能未能确认；可见对 is\_open、streambuf::egptr 的调用。 | 未确认 | — |
| [0x20a87c](0x20a87c.c) | \`std::filebuf::underflow\` | 功能未能确认；可见对 \_M\_set\_buffer、\_M\_destroy\_pback 的调用。 | 未确认 | — |
| [0x20ae94](0x20ae94.c) | \`std::filebuf::pbackfail\` | 功能未能确认；可见对 \_M\_set\_buffer、streambuf::eback 的调用。 | 未确认 | — |
| [0x20b10c](0x20b10c.c) | \`std::filebuf::overflow\` | 功能未能确认；可见对 \_M\_destroy\_pback、\_M\_get\_ext\_pos 的调用。 | 未确认 | — |
| [0x20b3a8](0x20b3a8.c) | \`std::filebuf::\_M\_convert\_to\_external\` | 功能未能确认；可见对 \_\_throw\_ios\_failure、xsputn 的调用。 | 未确认 | — |
| [0x20b624](0x20b624.c) | \`std::filebuf::setbuf\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x20b6b8](0x20b6b8.c) | \`std::filebuf::seekoff\` | 功能未能确认；可见对 is\_open、\_M\_destroy\_pback 的调用。 | 未确认 | — |
| [0x20b910](0x20b910.c) | \`std::filebuf::seekpos\` | 功能未能确认；可见对 is\_open、\_M\_destroy\_pback 的调用。 | 未确认 | — |
| [0x20b98c](0x20b98c.c) | \`std::filebuf::\_M\_seek\` | 功能未能确认；可见对 \_M\_terminate\_output、seekoff 的调用。 | 未确认 | — |
| [0x20ba64](0x20ba64.c) | \`std::filebuf::\_M\_get\_ext\_pos\` | 功能未能确认；可见对 streambuf::gptr、streambuf::eback 的调用。 | 未确认 | — |
| [0x20bb30](0x20bb30.c) | \`std::filebuf::sync\` | 功能未能确认；可见对 streambuf::pbase、streambuf::pptr 的调用。 | 未确认 | — |
| [0x20bbc8](0x20bbc8.c) | \`std::filebuf::imbue\` | 功能未能确认；可见对 is\_open、streambuf::gptr 的调用。 | 未确认 | — |
| [0x20bee4](0x20bee4.c) | \`std::filebuf::xsgetn\` | 功能未能确认；可见对 \_M\_set\_buffer、streambuf::gptr 的调用。 | 未确认 | — |
| [0x20c238](0x20c238.c) | \`std::filebuf::xsputn\` | 功能未能确认；可见对 streambuf::epptr、streambuf::pptr 的调用。 | 未确认 | — |
| [0x20c448](0x20c448.c) | \`std::filebuf::\_M\_terminate\_output\` | 功能未能确认；可见对 streambuf::pbase、streambuf::pptr 的调用。 | 未确认 | — |
| [0x20c674](0x20c674.c) | \`std::filebuf::\_M\_set\_buffer\` | 功能未能确认；可见对 streambuf::setg、streambuf::setp 的调用。 | 未确认 | — |
| [0x20c7d4](0x20c7d4.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20c8bc](0x20c8bc.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20c9a8](0x20c9a8.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20caa8](0x20caa8.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20cbac](0x20cbac.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20ccac](0x20ccac.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20cdb0](0x20cdb0.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20cebc](0x20cebc.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x20cfcc](0x20cfcc.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x20d044](0x20d044.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x20d0bc](0x20d0bc.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x20d0cc](0x20d0cc.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x20d0f0](0x20d0f0.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x20d100](0x20d100.c) | \`std::ifstream::operator=\` | ifstream：执行赋值操作。 | 已注释 | — |
| [0x20d15c](0x20d15c.c) | \`std::ifstream::swap\` | ifstream：交换对象内容。 | 已注释 | — |
| [0x20d1a0](0x20d1a0.c) | \`std::ifstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x20d1b8](0x20d1b8.c) | \`std::ifstream::is\_open\` | ifstream：判断是否为 open。 | 已注释 | — |
| [0x20d1dc](0x20d1dc.c) | \`std::ifstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x20d288](0x20d288.c) | \`std::ifstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x20d334](0x20d334.c) | \`std::ifstream::close\` | 功能未能确认；可见对 filebuf::close、ios::setstate 的调用。 | 未确认 | — |
| [0x20d390](0x20d390.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20d478](0x20d478.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20d564](0x20d564.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20d664](0x20d664.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20d768](0x20d768.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20d868](0x20d868.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20d96c](0x20d96c.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20da78](0x20da78.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x20db88](0x20db88.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x20dc00](0x20dc00.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x20dc78](0x20dc78.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x20dc88](0x20dc88.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x20dcac](0x20dcac.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x20dcbc](0x20dcbc.c) | \`std::ofstream::operator=\` | ofstream：执行赋值操作。 | 已注释 | — |
| [0x20dd18](0x20dd18.c) | \`std::ofstream::swap\` | ofstream：交换对象内容。 | 已注释 | — |
| [0x20dd5c](0x20dd5c.c) | \`std::ofstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x20dd74](0x20dd74.c) | \`std::ofstream::is\_open\` | ofstream：判断是否为 open。 | 已注释 | — |
| [0x20dd98](0x20dd98.c) | \`std::ofstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x20de44](0x20de44.c) | \`std::ofstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x20def0](0x20def0.c) | \`std::ofstream::close\` | 功能未能确认；可见对 filebuf::close、ios::setstate 的调用。 | 未确认 | — |
| [0x20df4c](0x20df4c.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e044](0x20e044.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e144](0x20e144.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e258](0x20e258.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e374](0x20e374.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e488](0x20e488.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e5a4](0x20e5a4.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e6c0](0x20e6c0.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x20e7e4](0x20e7e4.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x20e86c](0x20e86c.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x20e8f8](0x20e8f8.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x20e900](0x20e900.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x20e910](0x20e910.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x20e934](0x20e934.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x20e93c](0x20e93c.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x20e94c](0x20e94c.c) | \`std::fstream::operator=\` | fstream：执行赋值操作。 | 已注释 | — |
| [0x20e9a8](0x20e9a8.c) | \`std::fstream::swap\` | fstream：交换对象内容。 | 已注释 | — |
| [0x20e9ec](0x20e9ec.c) | \`std::fstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x20ea04](0x20ea04.c) | \`std::fstream::is\_open\` | fstream：判断是否为 open。 | 已注释 | — |
| [0x20ea28](0x20ea28.c) | \`std::fstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x20eabc](0x20eabc.c) | \`std::fstream::open\` | 功能未能确认；可见对 filebuf::open、ios::setstate 的调用。 | 未确认 | — |
| [0x20eb50](0x20eb50.c) | \`std::fstream::close\` | 功能未能确认；可见对 filebuf::close、ios::setstate 的调用。 | 未确认 | — |
| [0x20ebac](0x20ebac.c) | \`std::wfilebuf::\_M\_create\_pback\` | 功能未能确认；可见对 wstreambuf::gptr、wstreambuf::egptr 的调用。 | 未确认 | — |
| [0x20ec3c](0x20ec3c.c) | \`std::wfilebuf::\_M\_destroy\_pback\` | 功能未能确认；可见对 wstreambuf::gptr、wstreambuf::eback 的调用。 | 未确认 | — |
| [0x20ecfc](0x20ecfc.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x20ee68](0x20ee68.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x20f15c](0x20f15c.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x20f1a4](0x20f1a4.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x20f1c8](0x20f1c8.c) | \`std::wfilebuf::operator=\` | wfilebuf：执行赋值操作。 | 已注释 | — |
| [0x20f444](0x20f444.c) | \`std::wfilebuf::swap\` | wfilebuf：交换对象内容。 | 已注释 | — |
| [0x20f648](0x20f648.c) | \`std::wfilebuf::is\_open\` | wfilebuf：判断是否为 open。 | 已注释 | — |
| [0x20f66c](0x20f66c.c) | \`std::wfilebuf::open\` | 功能未能确认；可见对 is\_open、open 的调用。 | 未确认 | — |
| [0x20f7bc](0x20f7bc.c) | \`std::wfilebuf::open\` | 功能未能确认；可见对 \_\_cxx11::string::c\_str、open 的调用。 | 未确认 | — |
| [0x20f7f0](0x20f7f0.c) | \`std::wfilebuf::close\` | 功能未能确认；可见对 is\_open、\_M\_terminate\_output 的调用。 | 未确认 | — |
| [0x20f914](0x20f914.c) | \`std::wfilebuf::\_M\_allocate\_internal\_buffer\` | 功能未能确认；可见对 operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x20f990](0x20f990.c) | \`std::wfilebuf::\_M\_destroy\_internal\_buffer\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x20fa20](0x20fa20.c) | \`std::wfilebuf::showmanyc\` | 功能未能确认；可见对 is\_open、wstreambuf::egptr 的调用。 | 未确认 | — |
| [0x20fb0c](0x20fb0c.c) | \`std::wfilebuf::underflow\` | 功能未能确认；可见对 \_M\_set\_buffer、\_M\_destroy\_pback 的调用。 | 未确认 | — |
| [0x21012c](0x21012c.c) | \`std::wfilebuf::pbackfail\` | 功能未能确认；可见对 \_M\_set\_buffer、wstreambuf::eback 的调用。 | 未确认 | — |
| [0x2103a0](0x2103a0.c) | \`std::wfilebuf::overflow\` | 功能未能确认；可见对 \_M\_destroy\_pback、\_M\_get\_ext\_pos 的调用。 | 未确认 | — |
| [0x210634](0x210634.c) | \`std::wfilebuf::\_M\_convert\_to\_external\` | 功能未能确认；可见对 \_\_throw\_ios\_failure、xsputn 的调用。 | 未确认 | — |
| [0x2108bc](0x2108bc.c) | \`std::wfilebuf::setbuf\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x210950](0x210950.c) | \`std::wfilebuf::seekoff\` | 功能未能确认；可见对 is\_open、\_M\_destroy\_pback 的调用。 | 未确认 | — |
| [0x210bac](0x210bac.c) | \`std::wfilebuf::seekpos\` | 功能未能确认；可见对 is\_open、\_M\_destroy\_pback 的调用。 | 未确认 | — |
| [0x210c28](0x210c28.c) | \`std::wfilebuf::\_M\_seek\` | 功能未能确认；可见对 \_M\_terminate\_output、seekoff 的调用。 | 未确认 | — |
| [0x210d00](0x210d00.c) | \`std::wfilebuf::\_M\_get\_ext\_pos\` | 功能未能确认；可见对 wstreambuf::gptr、wstreambuf::eback 的调用。 | 未确认 | — |
| [0x210dd4](0x210dd4.c) | \`std::wfilebuf::sync\` | 功能未能确认；可见对 wstreambuf::pbase、wstreambuf::pptr 的调用。 | 未确认 | — |
| [0x210e6c](0x210e6c.c) | \`std::wfilebuf::imbue\` | 功能未能确认；可见对 is\_open、wstreambuf::gptr 的调用。 | 未确认 | — |
| [0x21118c](0x21118c.c) | \`std::wfilebuf::xsgetn\` | 功能未能确认；可见对 \_M\_set\_buffer、wstreambuf::gptr 的调用。 | 未确认 | — |
| [0x2114f0](0x2114f0.c) | \`std::wfilebuf::xsputn\` | 功能未能确认；可见对 wstreambuf::epptr、wstreambuf::pptr 的调用。 | 未确认 | — |
| [0x211708](0x211708.c) | \`std::wfilebuf::\_M\_terminate\_output\` | 功能未能确认；可见对 wstreambuf::pbase、wstreambuf::pptr 的调用。 | 未确认 | — |
| [0x211934](0x211934.c) | \`std::wfilebuf::\_M\_set\_buffer\` | 功能未能确认；可见对 wstreambuf::setg、wstreambuf::setp 的调用。 | 未确认 | — |
| [0x211a9c](0x211a9c.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x211b84](0x211b84.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x211c70](0x211c70.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x211d70](0x211d70.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x211e74](0x211e74.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x211f74](0x211f74.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x212078](0x212078.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x212184](0x212184.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x212294](0x212294.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x21230c](0x21230c.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x212384](0x212384.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x212394](0x212394.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x2123b8](0x2123b8.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x2123c8](0x2123c8.c) | \`std::wifstream::operator=\` | wifstream：执行赋值操作。 | 已注释 | — |
| [0x212424](0x212424.c) | \`std::wifstream::swap\` | wifstream：交换对象内容。 | 已注释 | — |
| [0x212468](0x212468.c) | \`std::wifstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x212480](0x212480.c) | \`std::wifstream::is\_open\` | wifstream：判断是否为 open。 | 已注释 | — |
| [0x2124a4](0x2124a4.c) | \`std::wifstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x212550](0x212550.c) | \`std::wifstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x2125fc](0x2125fc.c) | \`std::wifstream::close\` | 功能未能确认；可见对 wfilebuf::close、wios::setstate 的调用。 | 未确认 | — |
| [0x212658](0x212658.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x212740](0x212740.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x21282c](0x21282c.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x21292c](0x21292c.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x212a30](0x212a30.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x212b30](0x212b30.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x212c34](0x212c34.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x212d40](0x212d40.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x212e50](0x212e50.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x212ec8](0x212ec8.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x212f40](0x212f40.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x212f50](0x212f50.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x212f74](0x212f74.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x212f84](0x212f84.c) | \`std::wofstream::operator=\` | wofstream：执行赋值操作。 | 已注释 | — |
| [0x212fe0](0x212fe0.c) | \`std::wofstream::swap\` | wofstream：交换对象内容。 | 已注释 | — |
| [0x213024](0x213024.c) | \`std::wofstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x21303c](0x21303c.c) | \`std::wofstream::is\_open\` | wofstream：判断是否为 open。 | 已注释 | — |
| [0x213060](0x213060.c) | \`std::wofstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x21310c](0x21310c.c) | \`std::wofstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x2131b8](0x2131b8.c) | \`std::wofstream::close\` | 功能未能确认；可见对 wfilebuf::close、wios::setstate 的调用。 | 未确认 | — |
| [0x213214](0x213214.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x21330c](0x21330c.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x21340c](0x21340c.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x213520](0x213520.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x21363c](0x21363c.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x213750](0x213750.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x21386c](0x21386c.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x213988](0x213988.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x213aac](0x213aac.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x213b34](0x213b34.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x213bc0](0x213bc0.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x213bc8](0x213bc8.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x213bd8](0x213bd8.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x213bfc](0x213bfc.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x213c04](0x213c04.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x213c14](0x213c14.c) | \`std::wfstream::operator=\` | wfstream：执行赋值操作。 | 已注释 | — |
| [0x213c70](0x213c70.c) | \`std::wfstream::swap\` | wfstream：交换对象内容。 | 已注释 | — |
| [0x213cb4](0x213cb4.c) | \`std::wfstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x213ccc](0x213ccc.c) | \`std::wfstream::is\_open\` | wfstream：判断是否为 open。 | 已注释 | — |
| [0x213cf0](0x213cf0.c) | \`std::wfstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x213d84](0x213d84.c) | \`std::wfstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::setstate 的调用。 | 未确认 | — |
| [0x213e18](0x213e18.c) | \`std::wfstream::close\` | 功能未能确认；可见对 wfilebuf::close、wios::setstate 的调用。 | 未确认 | — |
| [0x213e74](0x213e74.c) | \`FUN\_00213e74\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x213e88](0x213e88.c) | \`std::swap&lt;bool&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x213edc](0x213edc.c) | \`FUN\_00213edc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x213ef0](0x213ef0.c) | \`FUN\_00213ef0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x213f04](0x213f04.c) | \`FUN\_00213f04\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x213f28](0x213f28.c) | \`FUN\_00213f28\` | 功能未能确认；可见对 std::filebuf::\_M\_destroy\_internal\_buffer、std::filebuf::\_M\_set\_buffer 的调用。 | 未确认 | — |
| [0x213fc0](0x213fc0.c) | \`FUN\_00213fc0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x213fd4](0x213fd4.c) | \`FUN\_00213fd4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x213fe8](0x213fe8.c) | \`FUN\_00213fe8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x213ffc](0x213ffc.c) | \`FUN\_00213ffc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x214010](0x214010.c) | \`FUN\_00214010\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x214034](0x214034.c) | \`FUN\_00214034\` | 功能未能确认；可见对 std::wfilebuf::\_M\_destroy\_internal\_buffer、std::wfilebuf::\_M\_set\_buffer 的调用。 | 未确认 | — |
| [0x2140cc](0x2140cc.c) | \`FUN\_002140cc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2140e0](0x2140e0.c) | \`FUN\_002140e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2140f4](0x2140f4.c) | \`FUN\_002140f4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x214108](0x214108.c) | \`FUN\_00214108\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x21411c](0x21411c.c) | \`FUN\_0021411c\` | 功能未能确认；可见调用方 std::filebuf::filebuf。 | 未确认 | — |
| [0x21415c](0x21415c.c) | \`FUN\_0021415c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x214170](0x214170.c) | \`FUN\_00214170\` | 功能未能确认；可见调用方 std::filebuf::filebuf。 | 未确认 | — |
| [0x2141ac](0x2141ac.c) | \`FUN\_002141ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2141c0](0x2141c0.c) | \`FUN\_002141c0\` | 功能未能确认；可见调用方 std::filebuf::filebuf。 | 未确认 | — |
| [0x214204](0x214204.c) | \`FUN\_00214204\` | 功能未能确认；可见调用方 std::filebuf::filebuf。 | 未确认 | — |
| [0x214244](0x214244.c) | \`FUN\_00214244\` | 功能未能确认；可见调用方 std::filebuf::filebuf。 | 未确认 | — |
| [0x214288](0x214288.c) | \`FUN\_00214288\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x21429c](0x21429c.c) | \`FUN\_0021429c\` | 功能未能确认；可见调用方 std::filebuf::filebuf。 | 未确认 | — |
| [0x2142d8](0x2142d8.c) | \`std::swap&lt;\_\_mbstate\_t&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x214334](0x214334.c) | \`std::swap&lt;char\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x214388](0x214388.c) | \`std::swap&lt;unsigned\_long&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x2143dc](0x2143dc.c) | \`std::swap&lt;char\_const\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x214430](0x214430.c) | \`FUN\_00214430\` | 功能未能确认；可见返回表达式 lVar1 == lVar2。 | 未确认 | — |
| [0x214470](0x214470.c) | \`FUN\_00214470\` | 功能未能确认；可见对 std::\_\_throw\_bad\_cast 的调用。 | 未确认 | — |
| [0x214498](0x214498.c) | \`FUN\_00214498\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x2144c4](0x2144c4.c) | \`FUN\_002144c4\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x2144f0](0x2144f0.c) | \`FUN\_002144f0\` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x214520](0x214520.c) | \`FUN\_00214520\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x214584](0x214584.c) | \`FUN\_00214584\` | 功能未能确认；可见返回表达式 lVar1 != lVar2。 | 未确认 | — |
| [0x2145c4](0x2145c4.c) | \`FUN\_002145c4\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x214628](0x214628.c) | \`FUN\_00214628\` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x21464c](0x21464c.c) | \`FUN\_0021464c\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x214664](0x214664.c) | \`FUN\_00214664\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x2146b0](0x2146b0.c) | \`FUN\_002146b0\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x2146fc](0x2146fc.c) | \`FUN\_002146fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x214710](0x214710.c) | \`FUN\_00214710\` | 功能未能确认；可见调用方 std::wfilebuf::wfilebuf。 | 未确认 | — |
| [0x21474c](0x21474c.c) | \`std::swap&lt;wchar\_t\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x2147a0](0x2147a0.c) | \`FUN\_002147a0\` | 功能未能确认；可见对 std::\_\_throw\_bad\_cast 的调用。 | 未确认 | — |
| [0x2147c8](0x2147c8.c) | \`FUN\_002147c8\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x2147f4](0x2147f4.c) | \`FUN\_002147f4\` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x214824](0x214824.c) | \`FUN\_00214824\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x214870](0x214870.c) | \`FUN\_00214870\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x2148bc](0x2148bc.c) | \`FUN\_002148bc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2148d0](0x2148d0.c) | \`FUN\_002148d0\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x2148f0](0x2148f0.c) | \`FUN\_002148f0\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x214920](0x214920.c) | \`FUN\_00214920\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x214950](0x214950.c) | \`FUN\_00214950\` | 功能未能确认；函数体调用了 FUN\_002148d0、FUN\_00214920。 | 未确认 | — |
| [0x2149a0](0x2149a0.c) | \`FUN\_002149a0\` | 将调用转交给 FUN\_00214950。 | 已注释 | — |
| [0x2149c8](0x2149c8.c) | \`std::ios::operator.cast.to.bool\` | ios：将对象转换为布尔值。 | 已注释 | — |
| [0x2149f0](0x2149f0.c) | \`std::ios::operator!\` | 调用 fail 并返回其结果。 | 已注释 | — |
| [0x214a10](0x214a10.c) | \`std::ios::rdstate\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x214a28](0x214a28.c) | \`std::ios::clear\` | ios：清除内容。 | 已注释 | — |
| [0x214ad0](0x214ad0.c) | \`std::ios::setstate\` | 功能未能确认；可见对 rdstate、clear 的调用。 | 未确认 | — |
| [0x214b08](0x214b08.c) | \`std::ios::\_M\_setstate\` | 功能未能确认；可见对 exceptions 的调用。 | 未确认 | — |
| [0x214b5c](0x214b5c.c) | \`std::ios::good\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x214b84](0x214b84.c) | \`std::ios::eof\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x214bb4](0x214bb4.c) | \`std::ios::fail\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x214c00](0x214c00.c) | \`std::ios::bad\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x214c30](0x214c30.c) | \`std::ios::exceptions\` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x214c48](0x214c48.c) | \`std::ios::exceptions\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x214c84](0x214c84.c) | \`std::ios::ios\` | 构造 ios 对象。 | 已注释 | — |
| [0x214d1c](0x214d1c.c) | \`std::ios::\~ios\` | 析构 ios 对象。 | 已注释 | — |
| [0x214d50](0x214d50.c) | \`std::ios::\~ios\` | 析构 ios 对象。 | 已注释 | — |
| [0x214d74](0x214d74.c) | \`std::ios::tie\` | 读取并返回 this 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x214d8c](0x214d8c.c) | \`std::ios::tie\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0xd8 处的操作。 | 未确认 | — |
| [0x214dbc](0x214dbc.c) | \`std::ios::rdbuf\` | 读取并返回 this 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x214dd4](0x214dd4.c) | \`std::ios::rdbuf\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x214e14](0x214e14.c) | \`std::ios::copyfmt\` | 功能未能确认；可见对 operator\_new\_\_、ios\_base::\_M\_call\_callbacks 的调用。 | 未确认 | — |
| [0x2150a8](0x2150a8.c) | \`std::ios::fill\` | 功能未能确认；可见对 widen 的调用。 | 未确认 | — |
| [0x215100](0x215100.c) | \`std::ios::fill\` | 功能未能确认；可见对 fill 的调用。 | 未确认 | — |
| [0x215138](0x215138.c) | \`std::ios::imbue\` | 功能未能确认；可见对 ios\_base::imbue、locale 的调用。 | 未确认 | — |
| [0x2151f4](0x2151f4.c) | \`std::ios::narrow\` | 功能未能确认；函数体调用了 FUN\_00216184、FUN\_001f8954。 | 未确认 | — |
| [0x21522c](0x21522c.c) | \`std::ios::widen\` | 功能未能确认；函数体调用了 FUN\_00216184、FUN\_001f8848。 | 未确认 | — |
| [0x21525c](0x21525c.c) | \`std::ios::ios\` | 构造 ios 对象。 | 已注释 | — |
| [0x2152c8](0x2152c8.c) | \`std::ios::init\` | 功能未能确认；可见对 ios\_base::\_M\_init、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x21534c](0x21534c.c) | \`std::ios::move\` | 功能未能确认；可见对 ios\_base::\_M\_move、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x2153c8](0x2153c8.c) | \`std::ios::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x2153f0](0x2153f0.c) | \`std::ios::swap\` | ios：交换对象内容。 | 已注释 | — |
| [0x215494](0x215494.c) | \`std::ios::set\_rdbuf\` | ios：设置 rdbuf。 | 已注释 | — |
| [0x2154b8](0x2154b8.c) | \`std::ios::\_M\_cache\_locale\` | 功能未能确认；可见将 0 写入 this 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x2155ac](0x2155ac.c) | \`std::wios::operator.cast.to.bool\` | wios：将对象转换为布尔值。 | 已注释 | — |
| [0x2155d4](0x2155d4.c) | \`std::wios::operator!\` | 调用 fail 并返回其结果。 | 已注释 | — |
| [0x2155f4](0x2155f4.c) | \`std::wios::rdstate\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x21560c](0x21560c.c) | \`std::wios::clear\` | wios：清除内容。 | 已注释 | — |
| [0x2156b4](0x2156b4.c) | \`std::wios::setstate\` | 功能未能确认；可见对 rdstate、clear 的调用。 | 未确认 | — |
| [0x2156ec](0x2156ec.c) | \`std::wios::\_M\_setstate\` | 功能未能确认；可见对 exceptions 的调用。 | 未确认 | — |
| [0x215740](0x215740.c) | \`std::wios::good\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x215768](0x215768.c) | \`std::wios::eof\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x215798](0x215798.c) | \`std::wios::fail\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x2157e4](0x2157e4.c) | \`std::wios::bad\` | 功能未能确认；可见对 rdstate 的调用。 | 未确认 | — |
| [0x215814](0x215814.c) | \`std::wios::exceptions\` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x21582c](0x21582c.c) | \`std::wios::exceptions\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x215868](0x215868.c) | \`std::wios::wios\` | 构造 wios 对象。 | 已注释 | — |
| [0x215900](0x215900.c) | \`std::wios::\~wios\` | 析构 wios 对象。 | 已注释 | — |
| [0x215934](0x215934.c) | \`std::wios::\~wios\` | 析构 wios 对象。 | 已注释 | — |
| [0x215958](0x215958.c) | \`std::wios::tie\` | 读取并返回 this 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x215970](0x215970.c) | \`std::wios::tie\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0xd8 处的操作。 | 未确认 | — |
| [0x2159a0](0x2159a0.c) | \`std::wios::rdbuf\` | 读取并返回 this 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x2159b8](0x2159b8.c) | \`std::wios::rdbuf\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x2159f8](0x2159f8.c) | \`std::wios::copyfmt\` | 功能未能确认；可见对 operator\_new\_\_、ios\_base::\_M\_call\_callbacks 的调用。 | 未确认 | — |
| [0x215c88](0x215c88.c) | \`std::wios::fill\` | 功能未能确认；可见对 widen 的调用。 | 未确认 | — |
| [0x215ce0](0x215ce0.c) | \`std::wios::fill\` | 功能未能确认；可见对 fill 的调用。 | 未确认 | — |
| [0x215d14](0x215d14.c) | \`std::wios::imbue\` | 功能未能确认；可见对 ios\_base::imbue、locale 的调用。 | 未确认 | — |
| [0x215dd0](0x215dd0.c) | \`std::wios::narrow\` | 功能未能确认；函数体调用了 FUN\_002162b8、FUN\_002083dc。 | 未确认 | — |
| [0x215e08](0x215e08.c) | \`std::wios::widen\` | 功能未能确认；函数体调用了 FUN\_002162b8、FUN\_00208484。 | 未确认 | — |
| [0x215e34](0x215e34.c) | \`std::wios::wios\` | 构造 wios 对象。 | 已注释 | — |
| [0x215ea0](0x215ea0.c) | \`std::wios::init\` | 功能未能确认；可见对 ios\_base::\_M\_init、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x215f24](0x215f24.c) | \`std::wios::move\` | 功能未能确认；可见对 ios\_base::\_M\_move、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x215fa0](0x215fa0.c) | \`std::wios::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x215fc8](0x215fc8.c) | \`std::wios::swap\` | wios：交换对象内容。 | 已注释 | — |
| [0x21606c](0x21606c.c) | \`std::wios::set\_rdbuf\` | wios：设置 rdbuf。 | 已注释 | — |
| [0x216090](0x216090.c) | \`std::wios::\_M\_cache\_locale\` | 功能未能确认；可见将 0 写入 this 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x216184](0x216184.c) | \`FUN\_00216184\` | 功能未能确认；可见对 std::\_\_throw\_bad\_cast 的调用。 | 未确认 | — |
| [0x2161ac](0x2161ac.c) | \`FUN\_002161ac\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2161c0](0x2161c0.c) | \`std::swap&lt;std::ostream\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x216214](0x216214.c) | \`FUN\_00216214\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x216228](0x216228.c) | \`std::swap&lt;char&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x21627c](0x21627c.c) | \`FUN\_0021627c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x216290](0x216290.c) | \`std::\_\_addressof&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x2162a4](0x2162a4.c) | \`std::\_\_addressof&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x2162b8](0x2162b8.c) | \`FUN\_002162b8\` | 功能未能确认；可见对 std::\_\_throw\_bad\_cast 的调用。 | 未确认 | — |
| [0x2162e0](0x2162e0.c) | \`FUN\_002162e0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2162f4](0x2162f4.c) | \`std::swap&lt;std::wostream\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x216348](0x216348.c) | \`FUN\_00216348\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x21635c](0x21635c.c) | \`std::swap&lt;wchar\_t&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x2163b0](0x2163b0.c) | \`FUN\_002163b0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2163c4](0x2163c4.c) | \`std::\_\_addressof&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x2163d8](0x2163d8.c) | \`std::\_\_addressof&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x2163ec](0x2163ec.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x2164bc](0x2164bc.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x2165ac](0x2165ac.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x216644](0x216644.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x2166e4](0x2166e4.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x2166ec](0x2166ec.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x2166fc](0x2166fc.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x216720](0x216720.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x216728](0x216728.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x216738](0x216738.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x2167fc](0x2167fc.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x2168e0](0x2168e0.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x2169b8](0x2169b8.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x216ab0](0x216ab0.c) | \`std::iostream::operator=\` | iostream：执行赋值操作。 | 已注释 | — |
| [0x216ad8](0x216ad8.c) | \`std::iostream::swap\` | iostream：交换对象内容。 | 已注释 | — |
| [0x216b00](0x216b00.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x216bd0](0x216bd0.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x216cc0](0x216cc0.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x216d58](0x216d58.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x216df8](0x216df8.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x216e00](0x216e00.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x216e10](0x216e10.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x216e34](0x216e34.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x216e3c](0x216e3c.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x216e4c](0x216e4c.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x216f10](0x216f10.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x216ff4](0x216ff4.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x2170cc](0x2170cc.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x2171c4](0x2171c4.c) | \`std::wiostream::operator=\` | wiostream：执行赋值操作。 | 已注释 | — |
| [0x2171ec](0x2171ec.c) | \`std::wiostream::swap\` | wiostream：交换对象内容。 | 已注释 | — |
| [0x217214](0x217214.c) | \`FUN\_00217214\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x217228](0x217228.c) | \`FUN\_00217228\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x21723c](0x21723c.c) | \`FUN\_0021723c\` | 功能未能确认；可见调用方 std::ios\_base::setf。 | 未确认 | — |
| [0x217254](0x217254.c) | \`FUN\_00217254\` | 功能未能确认；可见调用方 std::ios\_base::setf。 | 未确认 | — |
| [0x21728c](0x21728c.c) | \`FUN\_0021728c\` | 功能未能确认；可见调用方 std::istream::putback。 | 未确认 | — |
| [0x2172a4](0x2172a4.c) | \`std::ios\_base::setf\` | 功能未能确认；函数体调用了 FUN\_0021723c、FUN\_00217254。 | 未确认 | — |
| [0x217314](0x217314.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x217398](0x217398.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x217424](0x217424.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x21747c](0x21747c.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x2174d4](0x2174d4.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x2174e4](0x2174e4.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x217508](0x217508.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x217518](0x217518.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21753c](0x21753c.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21757c](0x21757c.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x2175bc](0x2175bc.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x2175e0](0x2175e0.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2177e0](0x2177e0.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217804](0x217804.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x217a08](0x217a08.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217a2c](0x217a2c.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217a50](0x217a50.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217a74](0x217a74.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217a98](0x217a98.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217abc](0x217abc.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217ae0](0x217ae0.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217b04](0x217b04.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217b28](0x217b28.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x217b4c](0x217b4c.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x217d10](0x217d10.c) | \`std::istream::gcount\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x217d28](0x217d28.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x217ed4](0x217ed4.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x218090](0x218090.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2182fc](0x2182fc.c) | \`std::istream::get\` | 功能未能确认；可见对 ios::widen、get 的调用。 | 未确认 | — |
| [0x218354](0x218354.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2185bc](0x2185bc.c) | \`std::istream::get\` | 功能未能确认；可见对 ios::widen、get 的调用。 | 未确认 | — |
| [0x21860c](0x21860c.c) | \`std::istream::getline\` | 功能未能确认；可见对 ios::widen、getline 的调用。 | 未确认 | — |
| [0x218664](0x218664.c) | \`std::istream::peek\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2187dc](0x2187dc.c) | \`std::istream::read\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x218964](0x218964.c) | \`std::istream::readsome\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x218b2c](0x218b2c.c) | \`std::istream::putback\` | 功能未能确认；可见对 ios::rdstate、ios::clear 的调用。 | 未确认 | — |
| [0x218d2c](0x218d2c.c) | \`std::istream::unget\` | 功能未能确认；可见对 ios::rdstate、ios::clear 的调用。 | 未确认 | — |
| [0x218f24](0x218f24.c) | \`std::istream::sync\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2190a0](0x2190a0.c) | \`std::istream::tellg\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2191f4](0x2191f4.c) | \`std::istream::seekg\` | 功能未能确认；可见对 ios::rdstate、ios::clear 的调用。 | 未确认 | — |
| [0x219400](0x219400.c) | \`std::istream::seekg\` | 功能未能确认；可见对 ios::rdstate、ios::clear 的调用。 | 未确认 | — |
| [0x219614](0x219614.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x219694](0x219694.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x21971c](0x21971c.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x2197d0](0x2197d0.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x21988c](0x21988c.c) | \`std::istream::operator=\` | istream：执行赋值操作。 | 已注释 | — |
| [0x2198b4](0x2198b4.c) | \`std::istream::swap\` | istream：交换对象内容。 | 已注释 | — |
| [0x219930](0x219930.c) | \`std::istream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x219c54](0x219c54.c) | \`std::istream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x219c6c](0x219c6c.c) | \`std::ws&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale、ios::rdbuf 的调用。 | 未确认 | 调用约定未知 |
| [0x219dc0](0x219dc0.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、istream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x219f58](0x219f58.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x219f7c](0x219f7c.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x219fa0](0x219fa0.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x219fc4](0x219fc4.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x219fe8](0x219fe8.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios::fill 的调用。 | 未确认 | 调用约定未知 |
| [0x21a028](0x21a028.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x21a068](0x21a068.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x21a0b0](0x21a0b0.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x21a138](0x21a138.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::precision 的调用。 | 未确认 | 调用约定未知 |
| [0x21a17c](0x21a17c.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::width 的调用。 | 未确认 | 调用约定未知 |
| [0x21a1c0](0x21a1c0.c) | \`std::istream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21a358](0x21a358.c) | \`std::istream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21a4f0](0x21a4f0.c) | \`std::istream::\_M\_extract&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21a688](0x21a688.c) | \`std::istream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21a820](0x21a820.c) | \`std::istream::\_M\_extract&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21a9b8](0x21a9b8.c) | \`std::istream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21ab50](0x21ab50.c) | \`std::istream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21ace8](0x21ace8.c) | \`std::istream::\_M\_extract&lt;float&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21ae80](0x21ae80.c) | \`std::istream::\_M\_extract&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21b018](0x21b018.c) | \`std::istream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21b1b0](0x21b1b0.c) | \`std::istream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21b348](0x21b348.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x21b3cc](0x21b3cc.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x21b458](0x21b458.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x21b4b0](0x21b4b0.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x21b508](0x21b508.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x21b518](0x21b518.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x21b53c](0x21b53c.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x21b54c](0x21b54c.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21b570](0x21b570.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21b5b0](0x21b5b0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21b5f0](0x21b5f0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21b614](0x21b614.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21b814](0x21b814.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21b838](0x21b838.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21ba3c](0x21ba3c.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21ba60](0x21ba60.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21ba84](0x21ba84.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21baa8](0x21baa8.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21bacc](0x21bacc.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21baf0](0x21baf0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21bb14](0x21bb14.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21bb38](0x21bb38.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21bb5c](0x21bb5c.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x21bb80](0x21bb80.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21bd44](0x21bd44.c) | \`std::wistream::gcount\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x21bd5c](0x21bd5c.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21bf08](0x21bf08.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21c0c4](0x21c0c4.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21c32c](0x21c32c.c) | \`std::wistream::get\` | 功能未能确认；可见对 wios::widen、get 的调用。 | 未确认 | — |
| [0x21c380](0x21c380.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21c5e8](0x21c5e8.c) | \`std::wistream::get\` | 功能未能确认；可见对 wios::widen、get 的调用。 | 未确认 | — |
| [0x21c634](0x21c634.c) | \`std::wistream::getline\` | 功能未能确认；可见对 wios::widen、getline 的调用。 | 未确认 | — |
| [0x21c688](0x21c688.c) | \`std::wistream::peek\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21c800](0x21c800.c) | \`std::wistream::read\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21c988](0x21c988.c) | \`std::wistream::readsome\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21cb50](0x21cb50.c) | \`std::wistream::putback\` | 功能未能确认；可见对 wios::rdstate、wios::clear 的调用。 | 未确认 | — |
| [0x21cd50](0x21cd50.c) | \`std::wistream::unget\` | 功能未能确认；可见对 wios::rdstate、wios::clear 的调用。 | 未确认 | — |
| [0x21cf48](0x21cf48.c) | \`std::wistream::sync\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21d0c4](0x21d0c4.c) | \`std::wistream::tellg\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21d218](0x21d218.c) | \`std::wistream::seekg\` | 功能未能确认；可见对 wios::rdstate、wios::clear 的调用。 | 未确认 | — |
| [0x21d424](0x21d424.c) | \`std::wistream::seekg\` | 功能未能确认；可见对 wios::rdstate、wios::clear 的调用。 | 未确认 | — |
| [0x21d638](0x21d638.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x21d6b8](0x21d6b8.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x21d740](0x21d740.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x21d7f4](0x21d7f4.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x21d8b0](0x21d8b0.c) | \`std::wistream::operator=\` | wistream：执行赋值操作。 | 已注释 | — |
| [0x21d8d8](0x21d8d8.c) | \`std::wistream::swap\` | wistream：交换对象内容。 | 已注释 | — |
| [0x21d954](0x21d954.c) | \`std::wistream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x21dc78](0x21dc78.c) | \`std::wistream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x21dc90](0x21dc90.c) | \`std::ws&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale、wios::rdbuf 的调用。 | 未确认 | 调用约定未知 |
| [0x21dde4](0x21dde4.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、wistream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x21df7c](0x21df7c.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、wistream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x21e264](0x21e264.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wios::fill 的调用。 | 未确认 | 调用约定未知 |
| [0x21e2a4](0x21e2a4.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x21e2e4](0x21e2e4.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x21e32c](0x21e32c.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x21e3b4](0x21e3b4.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::precision 的调用。 | 未确认 | 调用约定未知 |
| [0x21e3f8](0x21e3f8.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 ios\_base::width 的调用。 | 未确认 | 调用约定未知 |
| [0x21e43c](0x21e43c.c) | \`std::wistream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21e5d4](0x21e5d4.c) | \`std::wistream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21e76c](0x21e76c.c) | \`std::wistream::\_M\_extract&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21e904](0x21e904.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21ea9c](0x21ea9c.c) | \`std::wistream::\_M\_extract&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21ec34](0x21ec34.c) | \`std::wistream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21edcc](0x21edcc.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21ef64](0x21ef64.c) | \`std::wistream::\_M\_extract&lt;float&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21f0fc](0x21f0fc.c) | \`std::wistream::\_M\_extract&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21f294](0x21f294.c) | \`std::wistream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21f42c](0x21f42c.c) | \`std::wistream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x21f5c4](0x21f5c4.c) | \`std::\_\_check\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知 |
| [0x21f5ec](0x21f5ec.c) | \`FUN\_0021f5ec\` | 功能未能确认；可见对 std::ios::rdbuf 的调用。 | 未确认 | — |
| [0x21f644](0x21f644.c) | \`FUN\_0021f644\` | 功能未能确认；可见调用方 std::istream::\_M\_extract。 | 未确认 | — |
| [0x21f67c](0x21f67c.c) | \`std::\_\_check\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知 |
| [0x21f6a4](0x21f6a4.c) | \`FUN\_0021f6a4\` | 功能未能确认；可见对 std::wios::rdbuf 的调用。 | 未确认 | — |
| [0x21f6fc](0x21f6fc.c) | \`FUN\_0021f6fc\` | 功能未能确认；可见调用方 std::wistream::\_M\_extract。 | 未确认 | — |
| [0x21f734](0x21f734.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\_M\_cache\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x21fabc](0x21fabc.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\_M\_cache\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x21fe44](0x21fe44.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x21feb4](0x21feb4.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x21ff2c](0x21ff2c.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x21ffa4](0x21ffa4.c) | \`std::moneypunct&lt;char,false&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | — |
| [0x21ffd4](0x21ffd4.c) | \`std::moneypunct&lt;char,false&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | — |
| [0x220004](0x220004.c) | \`std::moneypunct&lt;char,false&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x220044](0x220044.c) | \`std::moneypunct&lt;char,false&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x220084](0x220084.c) | \`std::moneypunct&lt;char,false&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x2200c4](0x2200c4.c) | \`std::moneypunct&lt;char,false&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x220104](0x220104.c) | \`std::moneypunct&lt;char,false&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x220130](0x220130.c) | \`std::moneypunct&lt;char,false&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x22015c](0x22015c.c) | \`std::moneypunct&lt;char,false&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x220188](0x220188.c) | \`std::moneypunct&lt;char,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x2201a4](0x2201a4.c) | \`std::moneypunct&lt;char,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x2201c0](0x2201c0.c) | \`std::moneypunct&lt;char,false&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x22022c](0x22022c.c) | \`std::moneypunct&lt;char,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x220298](0x220298.c) | \`std::moneypunct&lt;char,false&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x220304](0x220304.c) | \`std::moneypunct&lt;char,false&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x220370](0x220370.c) | \`std::moneypunct&lt;char,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x22038c](0x22038c.c) | \`std::moneypunct&lt;char,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x2203a8](0x2203a8.c) | \`std::moneypunct&lt;char,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x2203c4](0x2203c4.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x220434](0x220434.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x2204ac](0x2204ac.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x220524](0x220524.c) | \`std::moneypunct&lt;char,true&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | — |
| [0x220554](0x220554.c) | \`std::moneypunct&lt;char,true&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | — |
| [0x220584](0x220584.c) | \`std::moneypunct&lt;char,true&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x2205c4](0x2205c4.c) | \`std::moneypunct&lt;char,true&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x220604](0x220604.c) | \`std::moneypunct&lt;char,true&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x220644](0x220644.c) | \`std::moneypunct&lt;char,true&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x220684](0x220684.c) | \`std::moneypunct&lt;char,true&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x2206b0](0x2206b0.c) | \`std::moneypunct&lt;char,true&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x2206dc](0x2206dc.c) | \`std::moneypunct&lt;char,true&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x220708](0x220708.c) | \`std::moneypunct&lt;char,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x220724](0x220724.c) | \`std::moneypunct&lt;char,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x220740](0x220740.c) | \`std::moneypunct&lt;char,true&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x2207ac](0x2207ac.c) | \`std::moneypunct&lt;char,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x220818](0x220818.c) | \`std::moneypunct&lt;char,true&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x220884](0x220884.c) | \`std::moneypunct&lt;char,true&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x2208f0](0x2208f0.c) | \`std::moneypunct&lt;char,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x22090c](0x22090c.c) | \`std::moneypunct&lt;char,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x220928](0x220928.c) | \`std::moneypunct&lt;char,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x220944](0x220944.c) | \`std::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220a04](0x220a04.c) | \`std::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220a3c](0x220a3c.c) | \`std::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220a70](0x220a70.c) | \`std::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220a94](0x220a94.c) | \`std::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220b54](0x220b54.c) | \`std::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220b8c](0x220b8c.c) | \`std::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220bc0](0x220bc0.c) | \`std::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x220be4](0x220be4.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x220c20](0x220c20.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x220c84](0x220c84.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x220ce8](0x220ce8.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x220d1c](0x220d1c.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x220d40](0x220d40.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::c\_str 的调用。 | 未确认 | — |
| [0x220e40](0x220e40.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::size 的调用。 | 未确认 | — |
| [0x220f90](0x220f90.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x220fcc](0x220fcc.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x221020](0x221020.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x221074](0x221074.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x2210a8](0x2210a8.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x2210cc](0x2210cc.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale、allocator 的调用。 | 未确认 | — |
| [0x2212f8](0x2212f8.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x221360](0x221360.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x221ce8](0x221ce8.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x222670](0x222670.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 std::string::data、std::string::size 的调用。 | 未确认 | — |
| [0x222c4c](0x222c4c.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 std::string::data、std::string::size 的调用。 | 未确认 | — |
| [0x223228](0x223228.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\_M\_cache\` | 功能未能确认；可见对 grouping、std::string::size 的调用。 | 未确认 | — |
| [0x223518](0x223518.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x223584](0x223584.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x2235f8](0x2235f8.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x223668](0x223668.c) | \`std::numpunct&lt;char&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | — |
| [0x223698](0x223698.c) | \`std::numpunct&lt;char&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | — |
| [0x2236c8](0x2236c8.c) | \`std::numpunct&lt;char&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x223708](0x223708.c) | \`std::numpunct&lt;char&gt;::truename\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x223748](0x223748.c) | \`std::numpunct&lt;char&gt;::falsename\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x223788](0x223788.c) | \`std::numpunct&lt;char&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x2237a4](0x2237a4.c) | \`std::numpunct&lt;char&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x49) 的值。 | 已注释 | — |
| [0x2237c0](0x2237c0.c) | \`std::numpunct&lt;char&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x22382c](0x22382c.c) | \`std::numpunct&lt;char&gt;::do\_truename\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x223898](0x223898.c) | \`std::numpunct&lt;char&gt;::do\_falsename\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x223904](0x223904.c) | \`std::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x2239c0](0x2239c0.c) | \`std::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x2239f8](0x2239f8.c) | \`std::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x223a2c](0x223a2c.c) | \`std::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x223a50](0x223a50.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::num\_get\` | 构造 num\_get 对象。 | 已注释 | — |
| [0x223a8c](0x223a8c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x223ae0](0x223ae0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x223b34](0x223b34.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x223b88](0x223b88.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x223bdc](0x223bdc.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x223c30](0x223c30.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x223c84](0x223c84.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x223cd8](0x223cd8.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x223d2c](0x223d2c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x223d80](0x223d80.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | — |
| [0x223dd4](0x223dd4.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | — |
| [0x223e28](0x223e28.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x223e5c](0x223e5c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x223e80](0x223e80.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_float\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x224748](0x224748.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x224b7c](0x224b7c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x224bc0](0x224bc0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x224c04](0x224c04.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x224c48](0x224c48.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x224c8c](0x224c8c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x224cd0](0x224cd0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x224d14](0x224d14.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x224e10](0x224e10.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x224f0c](0x224f0c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x225008](0x225008.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_0021723c。 | 未确认 | — |
| [0x2250c0](0x2250c0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x22589c](0x22589c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x22605c](0x22605c.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x226800](0x226800.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x226fa4](0x226fa4.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x227780](0x227780.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x227f24](0x227f24.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::num\_put\` | 构造 num\_put 对象。 | 已注释 | — |
| [0x227f60](0x227f60.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x227fac](0x227fac.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x227ff8](0x227ff8.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x228044](0x228044.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x228090](0x228090.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x2280dc](0x2280dc.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x228128](0x228128.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x228174](0x228174.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x2281c0](0x2281c0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_float\` | 功能未能确认；函数体调用了 FUN\_0022f168、FUN\_0019c044。 | 未确认 | — |
| [0x2282b0](0x2282b0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_int\` | 功能未能确认；函数体调用了 FUN\_0022f168。 | 未确认 | — |
| [0x228330](0x228330.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_pad\` | 功能未能确认；函数体调用了 FUN\_0022f388。 | 未确认 | — |
| [0x228398](0x228398.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x2283cc](0x2283cc.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x2283f0](0x2283f0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 ios\_base::width 的调用。 | 未确认 | — |
| [0x228680](0x228680.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x2286bc](0x2286bc.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x2286f8](0x2286f8.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x228734](0x228734.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x228770](0x228770.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x2287b0](0x2287b0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x2287f0](0x2287f0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x2288ac](0x2288ac.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | — |
| [0x228c6c](0x228c6c.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | 移除不可达块 |
| [0x228fe4](0x228fe4.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | — |
| [0x2293a4](0x2293a4.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | 移除不可达块 |
| [0x22971c](0x22971c.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认；可见对 ios\_base::precision、\_\_num\_base::\_S\_format\_float 的调用。 | 未确认 | — |
| [0x229bbc](0x229bbc.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认；可见对 ios\_base::precision、\_\_num\_base::\_S\_format\_float 的调用。 | 未确认 | — |
| [0x22a05c](0x22a05c.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x22a0e0](0x22a0e0.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x22a16c](0x22a16c.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x22a2a8](0x22a2a8.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_date\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x22a2ec](0x22a2ec.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x22a330](0x22a330.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_date\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x22a374](0x22a374.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_am\_pm\_format\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x22a39c](0x22a39c.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_am\_pm\` | 功能未能确认。 | 未确认 | — |
| [0x22a3e0](0x22a3e0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_days\` | 功能未能确认。 | 未确认 | — |
| [0x22a49c](0x22a49c.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_days\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x22a558](0x22a558.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\` | 功能未能确认。 | 未确认 | — |
| [0x22a68c](0x22a68c.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x22a7c0](0x22a7c0.c) | \`std::\_\_timepunct&lt;char&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x22a86c](0x22a86c.c) | \`std::\_\_timepunct&lt;char&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x22a890](0x22a890.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x22a8c4](0x22a8c4.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x22a8e8](0x22a8e8.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x22a924](0x22a924.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_001f8954。 | 未确认 | — |
| [0x22ab00](0x22ab00.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x22ab5c](0x22ab5c.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x22ab90](0x22ab90.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x22abb4](0x22abb4.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 \_M\_put 的调用。 | 未确认 | — |
| [0x22ac90](0x22ac90.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x22acd0](0x22acd0.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x22ad08](0x22ad08.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x22ad3c](0x22ad3c.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x22ad60](0x22ad60.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x22ad9c](0x22ad9c.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x22adc8](0x22adc8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x22ae1c](0x22ae1c.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x22ae70](0x22ae70.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x22aec4](0x22aec4.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x22af18](0x22af18.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x22af6c](0x22af6c.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 do\_get 的调用。 | 未确认 | — |
| [0x22b320](0x22b320.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x22b354](0x22b354.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x22b378](0x22b378.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x22b38c](0x22b38c.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_time\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x22b44c](0x22b44c.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_date\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x22b50c](0x22b50c.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 \_M\_days\_abbreviated、\_M\_days 的调用。 | 未确认 | — |
| [0x22b628](0x22b628.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_months\_abbreviated、\_M\_months 的调用。 | 未确认 | — |
| [0x22b748](0x22b748.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x22b854](0x22b854.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x22b950](0x22b950.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；检查条件 param\_9 == 2。 | 未确认 | — |
| [0x22bb44](0x22bb44.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_00200104。 | 未确认 | — |
| [0x22bf68](0x22bf68.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_00200104。 | 未确认 | — |
| [0x22c390](0x22c390.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 \_M\_days、\_M\_extract\_name 的调用。 | 未确认 | — |
| [0x22d164](0x22d164.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x22d1a4](0x22d1a4.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x22d1dc](0x22d1dc.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x22d210](0x22d210.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x22d234](0x22d234.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x22d2ac](0x22d2ac.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x22d3a4](0x22d3a4.c) | \`std::messages&lt;char&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x22d3e0](0x22d3e0.c) | \`std::messages&lt;char&gt;::open\` | 功能未能确认；可见对 std::string::c\_str、bindtextdomain 的调用。 | 未确认 | — |
| [0x22d430](0x22d430.c) | \`std::messages&lt;char&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x22d490](0x22d490.c) | \`std::messages&lt;char&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x22d4c4](0x22d4c4.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x22d53c](0x22d53c.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x22d560](0x22d560.c) | \`std::messages&lt;char&gt;::\_M\_convert\_to\_char\` | 将调用转交给 std::string::c\_str。 | 已注释 | — |
| [0x22d580](0x22d580.c) | \`std::messages&lt;char&gt;::\_M\_convert\_from\_char\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x22d5b0](0x22d5b0.c) | \`std::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x22d70c](0x22d70c.c) | \`std::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x22d744](0x22d744.c) | \`std::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x22d778](0x22d778.c) | \`std::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x22d79c](0x22d79c.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x22d7d4](0x22d7d4.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x22d88c](0x22d88c.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x22d8c4](0x22d8c4.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x22d8f8](0x22d8f8.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x22d91c](0x22d91c.c) | \`std::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x22d984](0x22d984.c) | \`std::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x22d9d8](0x22d9d8.c) | \`std::collate&lt;char&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x22da24](0x22da24.c) | \`std::collate&lt;char&gt;::transform\` | 功能未能确认。 | 未确认 | — |
| [0x22da74](0x22da74.c) | \`std::collate&lt;char&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x22dab0](0x22dab0.c) | \`std::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x22daf0](0x22daf0.c) | \`std::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x22db14](0x22db14.c) | \`std::collate&lt;char&gt;::do\_compare\` | 功能未能确认；可见对 allocator、std::string::c\_str 的调用。 | 未确认 | — |
| [0x22dcf4](0x22dcf4.c) | \`std::collate&lt;char&gt;::do\_transform\` | 功能未能确认；可见对 std::string::string、allocator 的调用。 | 未确认 | — |
| [0x22ded8](0x22ded8.c) | \`std::collate&lt;char&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x22df34](0x22df34.c) | \`std::collate\_byname&lt;char&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x22dfec](0x22dfec.c) | \`std::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x22e020](0x22e020.c) | \`std::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x22e044](0x22e044.c) | \`std::use\_facet&lt;std::ctype&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e0f4](0x22e0f4.c) | \`std::use\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e1a4](0x22e1a4.c) | \`std::use\_facet&lt;std::collate&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e254](0x22e254.c) | \`std::use\_facet&lt;std::numpunct&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e304](0x22e304.c) | \`std::use\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e3b4](0x22e3b4.c) | \`std::use\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e464](0x22e464.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e514](0x22e514.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e5c4](0x22e5c4.c) | \`std::use\_facet&lt;std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e674](0x22e674.c) | \`std::use\_facet&lt;std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e724](0x22e724.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e7d4](0x22e7d4.c) | \`std::use\_facet&lt;std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e884](0x22e884.c) | \`std::use\_facet&lt;std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e934](0x22e934.c) | \`std::use\_facet&lt;std::messages&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x22e9e4](0x22e9e4.c) | \`std::has\_facet&lt;std::ctype&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22ea78](0x22ea78.c) | \`std::has\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22eb0c](0x22eb0c.c) | \`std::has\_facet&lt;std::collate&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22eba0](0x22eba0.c) | \`std::has\_facet&lt;std::numpunct&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22ec34](0x22ec34.c) | \`std::has\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22ecc8](0x22ecc8.c) | \`std::has\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22ed5c](0x22ed5c.c) | \`std::has\_facet&lt;std::moneypunct&lt;char,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22edf0](0x22edf0.c) | \`std::has\_facet&lt;std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22ee84](0x22ee84.c) | \`std::has\_facet&lt;std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22ef18](0x22ef18.c) | \`std::has\_facet&lt;std::\_\_timepunct&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22efac](0x22efac.c) | \`std::has\_facet&lt;std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22f040](0x22f040.c) | \`std::has\_facet&lt;std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22f0d4](0x22f0d4.c) | \`std::has\_facet&lt;std::messages&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x22f168](0x22f168.c) | \`FUN\_0022f168\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_put::\_M\_insert。 | 未确认 | — |
| [0x22f388](0x22f388.c) | \`FUN\_0022f388\` | 功能未能确认；可见调用方 std::num\_put::\_M\_pad。 | 未确认 | — |
| [0x22f5bc](0x22f5bc.c) | \`FUN\_0022f5bc\` | 功能未能确认；可见调用方 std::num\_put::\_M\_insert\_int。 | 未确认 | — |
| [0x22f75c](0x22f75c.c) | \`FUN\_0022f75c\` | 功能未能确认；可见调用方 std::num\_put::\_M\_insert\_int。 | 未确认 | — |
| [0x22f8fc](0x22f8fc.c) | \`FUN\_0022f8fc\` | 功能未能确认；可见对 std::locale::id::id 的调用。 | 未确认 | — |
| [0x22fba4](0x22fba4.c) | \`\_INIT\_12\` | 将调用转交给 FUN\_0022f8fc。 | 已注释 | — |
| [0x22fbc0](0x22fbc0.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x22fc3c](0x22fc3c.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x22fcc0](0x22fcc0.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x22fd10](0x22fd10.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x22fd60](0x22fd60.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x22fd70](0x22fd70.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x22fd94](0x22fd94.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x22fda4](0x22fda4.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x22fdc8](0x22fdc8.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x22fe08](0x22fe08.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x22fe48](0x22fe48.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x22fe6c](0x22fe6c.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x22fe90](0x22fe90.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x22feb4](0x22feb4.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x22ff38](0x22ff38.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x22ff60](0x22ff60.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x22ffe4](0x22ffe4.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x23000c](0x23000c.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x230030](0x230030.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x230054](0x230054.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x230078](0x230078.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2300a0](0x2300a0.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2300c4](0x2300c4.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2300e8](0x2300e8.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x23029c](0x23029c.c) | \`std::ostream::put\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x230420](0x230420.c) | \`std::ostream::\_M\_write\` | 功能未能确认；可见对 ios::rdbuf、streambuf::sputn 的调用。 | 未确认 | — |
| [0x2304a4](0x2304a4.c) | \`std::ostream::write\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2305b0](0x2305b0.c) | \`std::ostream::flush\` | 功能未能确认；可见对 ios::rdbuf、streambuf::pubsync 的调用。 | 未确认 | — |
| [0x230714](0x230714.c) | \`std::ostream::tellp\` | 功能未能确认；可见对 ios::fail、ios::rdbuf 的调用。 | 未确认 | — |
| [0x230844](0x230844.c) | \`std::ostream::seekp\` | 功能未能确认；可见对 ios::fail、ios::rdbuf 的调用。 | 未确认 | — |
| [0x2309cc](0x2309cc.c) | \`std::ostream::seekp\` | 功能未能确认；可见对 ios::fail、ios::rdbuf 的调用。 | 未确认 | — |
| [0x230b5c](0x230b5c.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x230bd4](0x230bd4.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x230c54](0x230c54.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x230ca8](0x230ca8.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x230cfc](0x230cfc.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x230d98](0x230d98.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x230e3c](0x230e3c.c) | \`std::ostream::operator=\` | ostream：执行赋值操作。 | 已注释 | — |
| [0x230e64](0x230e64.c) | \`std::ostream::swap\` | ostream：交换对象内容。 | 已注释 | — |
| [0x230ec4](0x230ec4.c) | \`std::ostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x230fe0](0x230fe0.c) | \`std::ostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x2310f0](0x2310f0.c) | \`std::ostream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x231108](0x231108.c) | \`std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 ios::widen、ostream::put 的调用。 | 未确认 | 调用约定未知 |
| [0x231154](0x231154.c) | \`std::ends&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 ostream::put 的调用。 | 未确认 | 调用约定未知 |
| [0x231174](0x231174.c) | \`std::flush&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 ostream::flush 的调用。 | 未确认 | 调用约定未知 |
| [0x231190](0x231190.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x2311bc](0x2311bc.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x2311e0](0x2311e0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x231208](0x231208.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x231270](0x231270.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x231294](0x231294.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x2312b8](0x2312b8.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios::fill 的调用。 | 未确认 | 调用约定未知 |
| [0x2312f8](0x2312f8.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x231338](0x231338.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x231380](0x231380.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x231408](0x231408.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::precision 的调用。 | 未确认 | 调用约定未知 |
| [0x23144c](0x23144c.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::width 的调用。 | 未确认 | 调用约定未知 |
| [0x231490](0x231490.c) | \`std::\_\_ostream\_insert&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 ostream::sentry::sentry、ostream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x2316f8](0x2316f8.c) | \`std::ostream::\_M\_insert&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2318d4](0x2318d4.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x231ab0](0x231ab0.c) | \`std::ostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x231c8c](0x231c8c.c) | \`std::ostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x231e68](0x231e68.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x232044](0x232044.c) | \`std::ostream::\_M\_insert&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x232220](0x232220.c) | \`std::ostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2323fc](0x2323fc.c) | \`std::ostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2325d8](0x2325d8.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x232654](0x232654.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x2326d8](0x2326d8.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x232728](0x232728.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x232778](0x232778.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x232788](0x232788.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x2327ac](0x2327ac.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x2327bc](0x2327bc.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2327e0](0x2327e0.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232820](0x232820.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232860](0x232860.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232884](0x232884.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2328a8](0x2328a8.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2328cc](0x2328cc.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x232950](0x232950.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232978](0x232978.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x2329fc](0x2329fc.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232a24](0x232a24.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232a48](0x232a48.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232a6c](0x232a6c.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232a90](0x232a90.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232ab8](0x232ab8.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232adc](0x232adc.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x232b00](0x232b00.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x232cb4](0x232cb4.c) | \`std::wostream::put\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x232e38](0x232e38.c) | \`std::wostream::\_M\_write\` | 功能未能确认；可见对 wios::rdbuf、wstreambuf::sputn 的调用。 | 未确认 | — |
| [0x232ebc](0x232ebc.c) | \`std::wostream::write\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x232fc8](0x232fc8.c) | \`std::wostream::flush\` | 功能未能确认；可见对 wios::rdbuf、wstreambuf::pubsync 的调用。 | 未确认 | — |
| [0x23312c](0x23312c.c) | \`std::wostream::tellp\` | 功能未能确认；可见对 wios::fail、wios::rdbuf 的调用。 | 未确认 | — |
| [0x23325c](0x23325c.c) | \`std::wostream::seekp\` | 功能未能确认；可见对 wios::fail、wios::rdbuf 的调用。 | 未确认 | — |
| [0x2333e4](0x2333e4.c) | \`std::wostream::seekp\` | 功能未能确认；可见对 wios::fail、wios::rdbuf 的调用。 | 未确认 | — |
| [0x233574](0x233574.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x2335ec](0x2335ec.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x23366c](0x23366c.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x2336c0](0x2336c0.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x233714](0x233714.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x2337b0](0x2337b0.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x233854](0x233854.c) | \`std::wostream::operator=\` | wostream：执行赋值操作。 | 已注释 | — |
| [0x23387c](0x23387c.c) | \`std::wostream::swap\` | wostream：交换对象内容。 | 已注释 | — |
| [0x2338dc](0x2338dc.c) | \`std::wostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x2339f8](0x2339f8.c) | \`std::wostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x233b08](0x233b08.c) | \`std::wostream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x233b20](0x233b20.c) | \`std::endl&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wios::widen、wostream::put 的调用。 | 未确认 | 调用约定未知 |
| [0x233b68](0x233b68.c) | \`std::ends&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wostream::put 的调用。 | 未确认 | 调用约定未知 |
| [0x233b88](0x233b88.c) | \`std::flush&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wostream::flush 的调用。 | 未确认 | 调用约定未知 |
| [0x233ba4](0x233ba4.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x233bd0](0x233bd0.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 wios::widen 的调用。 | 未确认 | 调用约定未知 |
| [0x233c18](0x233c18.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 wios::setstate 的调用。 | 未确认 | 调用约定未知 |
| [0x233c80](0x233c80.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 wios::setstate、operator\_new\_\_ 的调用。 | 未确认 | 调用约定未知 |
| [0x233e54](0x233e54.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 wios::fill 的调用。 | 未确认 | 调用约定未知 |
| [0x233e94](0x233e94.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x233ed4](0x233ed4.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x233f1c](0x233f1c.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::setf 的调用。 | 未确认 | 调用约定未知 |
| [0x233fa4](0x233fa4.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::precision 的调用。 | 未确认 | 调用约定未知 |
| [0x233fe8](0x233fe8.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::width 的调用。 | 未确认 | 调用约定未知 |

<a id="range-6"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x23402c](0x23402c.c) | \`std::\_\_ostream\_insert&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wostream::sentry::sentry、wostream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x234294](0x234294.c) | \`std::wostream::\_M\_insert&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x23446c](0x23446c.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x234644](0x234644.c) | \`std::wostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x23481c](0x23481c.c) | \`std::wostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x2349f4](0x2349f4.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x234bcc](0x234bcc.c) | \`std::wostream::\_M\_insert&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x234da4](0x234da4.c) | \`std::wostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x234f7c](0x234f7c.c) | \`std::wostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认；可见对 sentry::sentry、sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | — |
| [0x235154](0x235154.c) | \`FUN\_00235154\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x235178](0x235178.c) | \`FUN\_00235178\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x2351ac](0x2351ac.c) | \`FUN\_002351ac\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2351c4](0x2351c4.c) | \`FUN\_002351c4\` | 功能未能确认；可见对 std::ios::fill、std::ios::rdbuf 的调用。 | 未确认 | — |
| [0x235298](0x235298.c) | \`FUN\_00235298\` | 功能未能确认；可见对 std::ios::rdbuf、std::streambuf::sputn 的调用。 | 未确认 | — |
| [0x23531c](0x23531c.c) | \`std::\_\_check\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知 |
| [0x235344](0x235344.c) | \`FUN\_00235344\` | 功能未能确认；可见对 std::ios::rdbuf 的调用。 | 未确认 | — |
| [0x2353a8](0x2353a8.c) | \`FUN\_002353a8\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x2353c0](0x2353c0.c) | \`FUN\_002353c0\` | 功能未能确认；可见对 std::wios::fill、std::wios::rdbuf 的调用。 | 未确认 | — |
| [0x235490](0x235490.c) | \`FUN\_00235490\` | 功能未能确认；可见对 std::wios::rdbuf、std::wstreambuf::sputn 的调用。 | 未确认 | — |
| [0x235514](0x235514.c) | \`std::\_\_check\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知 |
| [0x23553c](0x23553c.c) | \`FUN\_0023553c\` | 功能未能确认；可见对 std::wios::rdbuf 的调用。 | 未确认 | — |
| [0x2355a0](0x2355a0.c) | \`FUN\_002355a0\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x2355b8](0x2355b8.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x235608](0x235608.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x2356e0](0x2356e0.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x235784](0x235784.c) | \`std::\_\_cxx11::stringbuf::operator=\` | stringbuf：执行赋值操作。 | 已注释 | — |
| [0x23588c](0x23588c.c) | \`std::\_\_cxx11::stringbuf::swap\` | stringbuf：交换对象内容。 | 已注释 | — |
| [0x2359dc](0x2359dc.c) | \`std::\_\_cxx11::stringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::string::string、streambuf::pptr 的调用。 | 未确认 | — |
| [0x235b58](0x235b58.c) | \`std::\_\_cxx11::stringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::string::data、\_\_cxx11::string::size 的调用。 | 未确认 | — |
| [0x235bbc](0x235bbc.c) | \`std::\_\_cxx11::stringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 \_\_cxx11::string::size、\_\_cxx11::string::data 的调用。 | 未确认 | — |
| [0x235c54](0x235c54.c) | \`std::\_\_cxx11::stringbuf::showmanyc\` | 功能未能确认；可见对 \_M\_update\_egptr、streambuf::egptr 的调用。 | 未确认 | — |
| [0x235cc4](0x235cc4.c) | \`std::\_\_cxx11::stringbuf::underflow\` | 功能未能确认；可见对 \_M\_update\_egptr、streambuf::gptr 的调用。 | 未确认 | — |
| [0x235d54](0x235d54.c) | \`std::\_\_cxx11::stringbuf::pbackfail\` | 功能未能确认；可见对 streambuf::eback、streambuf::gptr 的调用。 | 未确认 | — |
| [0x235e88](0x235e88.c) | \`std::\_\_cxx11::stringbuf::overflow\` | 功能未能确认；可见对 \_\_cxx11::string::capacity、streambuf::epptr 的调用。 | 未确认 | — |
| [0x236254](0x236254.c) | \`std::\_\_cxx11::stringbuf::setbuf\` | 功能未能确认；可见对 \_\_cxx11::string::clear、\_M\_sync 的调用。 | 未确认 | — |
| [0x2362b0](0x2362b0.c) | \`std::\_\_cxx11::stringbuf::seekoff\` | 功能未能确认；可见对 streambuf::pbase、streambuf::eback 的调用。 | 未确认 | — |
| [0x236608](0x236608.c) | \`std::\_\_cxx11::stringbuf::seekpos\` | 功能未能确认；可见对 streambuf::pbase、streambuf::eback 的调用。 | 未确认 | — |
| [0x2367e4](0x2367e4.c) | \`std::\_\_cxx11::stringbuf::\_M\_sync\` | 功能未能确认；可见对 \_\_cxx11::string::size、\_\_cxx11::string::capacity 的调用。 | 未确认 | — |
| [0x236938](0x236938.c) | \`std::\_\_cxx11::stringbuf::\_M\_update\_egptr\` | 功能未能确认；可见对 streambuf::pptr、streambuf::egptr 的调用。 | 未确认 | — |
| [0x236a3c](0x236a3c.c) | \`std::\_\_cxx11::stringbuf::\_M\_pbump\` | 功能未能确认；可见对 streambuf::setp、streambuf::pbump 的调用。 | 未确认 | — |
| [0x236aac](0x236aac.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x236b24](0x236b24.c) | \`std::\_\_cxx11::stringbuf::\_\_xfer\_bufptrs::\_\_xfer\_bufptrs\` | 构造 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x236d10](0x236d10.c) | \`std::\_\_cxx11::stringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x236df4](0x236df4.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x236ef4](0x236ef4.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x236ff8](0x236ff8.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x237100](0x237100.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x23720c](0x23720c.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x237284](0x237284.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x2372fc](0x2372fc.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x23730c](0x23730c.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x237330](0x237330.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x237340](0x237340.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x23744c](0x23744c.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x23755c](0x23755c.c) | \`std::\_\_cxx11::istringstream::operator=\` | istringstream：执行赋值操作。 | 已注释 | — |
| [0x2375b8](0x2375b8.c) | \`std::\_\_cxx11::istringstream::swap\` | istringstream：交换对象内容。 | 已注释 | — |
| [0x2375fc](0x2375fc.c) | \`std::\_\_cxx11::istringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x237614](0x237614.c) | \`std::\_\_cxx11::istringstream::str\` | 将调用转交给 stringbuf::str，不传入参数。 | 已注释 | — |
| [0x237648](0x237648.c) | \`std::\_\_cxx11::istringstream::str\` | 将调用转交给 stringbuf::str。 | 已注释 | — |
| [0x237674](0x237674.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x237774](0x237774.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x237878](0x237878.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x237980](0x237980.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x237a8c](0x237a8c.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x237b04](0x237b04.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x237b7c](0x237b7c.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x237b8c](0x237b8c.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x237bb0](0x237bb0.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x237bc0](0x237bc0.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x237ccc](0x237ccc.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x237ddc](0x237ddc.c) | \`std::\_\_cxx11::ostringstream::operator=\` | ostringstream：执行赋值操作。 | 已注释 | — |
| [0x237e38](0x237e38.c) | \`std::\_\_cxx11::ostringstream::swap\` | ostringstream：交换对象内容。 | 已注释 | — |
| [0x237e7c](0x237e7c.c) | \`std::\_\_cxx11::ostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x237e94](0x237e94.c) | \`std::\_\_cxx11::ostringstream::str\` | 将调用转交给 stringbuf::str，不传入参数。 | 已注释 | — |
| [0x237ec8](0x237ec8.c) | \`std::\_\_cxx11::ostringstream::str\` | 将调用转交给 stringbuf::str。 | 已注释 | — |
| [0x237ef4](0x237ef4.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x237ff4](0x237ff4.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x2380fc](0x2380fc.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x238204](0x238204.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x238314](0x238314.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x23839c](0x23839c.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x238428](0x238428.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x238430](0x238430.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x238440](0x238440.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x238464](0x238464.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x23846c](0x23846c.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x23847c](0x23847c.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x238598](0x238598.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x2386bc](0x2386bc.c) | \`std::\_\_cxx11::stringstream::operator=\` | stringstream：执行赋值操作。 | 已注释 | — |
| [0x238718](0x238718.c) | \`std::\_\_cxx11::stringstream::swap\` | stringstream：交换对象内容。 | 已注释 | — |
| [0x23875c](0x23875c.c) | \`std::\_\_cxx11::stringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x238774](0x238774.c) | \`std::\_\_cxx11::stringstream::str\` | 将调用转交给 stringbuf::str，不传入参数。 | 已注释 | — |
| [0x2387a8](0x2387a8.c) | \`std::\_\_cxx11::stringstream::str\` | 将调用转交给 stringbuf::str。 | 已注释 | — |
| [0x2387d4](0x2387d4.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x238824](0x238824.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x2388fc](0x2388fc.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x2389a0](0x2389a0.c) | \`std::\_\_cxx11::wstringbuf::operator=\` | wstringbuf：执行赋值操作。 | 已注释 | — |
| [0x238aa8](0x238aa8.c) | \`std::\_\_cxx11::wstringbuf::swap\` | wstringbuf：交换对象内容。 | 已注释 | — |
| [0x238bf8](0x238bf8.c) | \`std::\_\_cxx11::wstringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::wstring、wstreambuf::pptr 的调用。 | 未确认 | — |
| [0x238d74](0x238d74.c) | \`std::\_\_cxx11::wstringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::data、\_\_cxx11::wstring::size 的调用。 | 未确认 | — |
| [0x238dd8](0x238dd8.c) | \`std::\_\_cxx11::wstringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 \_\_cxx11::wstring::size、\_\_cxx11::wstring::data 的调用。 | 未确认 | — |
| [0x238e70](0x238e70.c) | \`std::\_\_cxx11::wstringbuf::showmanyc\` | 功能未能确认；可见对 \_M\_update\_egptr、wstreambuf::egptr 的调用。 | 未确认 | — |
| [0x238ee4](0x238ee4.c) | \`std::\_\_cxx11::wstringbuf::underflow\` | 功能未能确认；可见对 \_M\_update\_egptr、wstreambuf::gptr 的调用。 | 未确认 | — |
| [0x238f74](0x238f74.c) | \`std::\_\_cxx11::wstringbuf::pbackfail\` | 功能未能确认；可见对 wstreambuf::eback、wstreambuf::gptr 的调用。 | 未确认 | — |
| [0x2390a0](0x2390a0.c) | \`std::\_\_cxx11::wstringbuf::overflow\` | 功能未能确认；可见对 \_\_cxx11::wstring::capacity、wstreambuf::epptr 的调用。 | 未确认 | — |
| [0x239490](0x239490.c) | \`std::\_\_cxx11::wstringbuf::setbuf\` | 功能未能确认；可见对 \_\_cxx11::wstring::clear、\_M\_sync 的调用。 | 未确认 | — |
| [0x2394ec](0x2394ec.c) | \`std::\_\_cxx11::wstringbuf::seekoff\` | 功能未能确认；可见对 wstreambuf::pbase、wstreambuf::eback 的调用。 | 未确认 | — |
| [0x239870](0x239870.c) | \`std::\_\_cxx11::wstringbuf::seekpos\` | 功能未能确认；可见对 wstreambuf::pbase、wstreambuf::eback 的调用。 | 未确认 | — |
| [0x239a58](0x239a58.c) | \`std::\_\_cxx11::wstringbuf::\_M\_sync\` | 功能未能确认；可见对 \_\_cxx11::wstring::size、\_\_cxx11::wstring::capacity 的调用。 | 未确认 | — |
| [0x239bb4](0x239bb4.c) | \`std::\_\_cxx11::wstringbuf::\_M\_update\_egptr\` | 功能未能确认；可见对 wstreambuf::pptr、wstreambuf::egptr 的调用。 | 未确认 | — |
| [0x239cb8](0x239cb8.c) | \`std::\_\_cxx11::wstringbuf::\_M\_pbump\` | 功能未能确认；可见对 wstreambuf::setp、wstreambuf::pbump 的调用。 | 未确认 | — |
| [0x239d28](0x239d28.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x239da0](0x239da0.c) | \`std::\_\_cxx11::wstringbuf::\_\_xfer\_bufptrs::\_\_xfer\_bufptrs\` | 构造 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x239fc0](0x239fc0.c) | \`std::\_\_cxx11::wstringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x23a0b0](0x23a0b0.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x23a1b0](0x23a1b0.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x23a2b4](0x23a2b4.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x23a3bc](0x23a3bc.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x23a4c8](0x23a4c8.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x23a540](0x23a540.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x23a5b8](0x23a5b8.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x23a5c8](0x23a5c8.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x23a5ec](0x23a5ec.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x23a5fc](0x23a5fc.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x23a708](0x23a708.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x23a818](0x23a818.c) | \`std::\_\_cxx11::wistringstream::operator=\` | wistringstream：执行赋值操作。 | 已注释 | — |
| [0x23a874](0x23a874.c) | \`std::\_\_cxx11::wistringstream::swap\` | wistringstream：交换对象内容。 | 已注释 | — |
| [0x23a8b8](0x23a8b8.c) | \`std::\_\_cxx11::wistringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x23a8d0](0x23a8d0.c) | \`std::\_\_cxx11::wistringstream::str\` | 将调用转交给 wstringbuf::str，不传入参数。 | 已注释 | — |
| [0x23a904](0x23a904.c) | \`std::\_\_cxx11::wistringstream::str\` | 将调用转交给 wstringbuf::str。 | 已注释 | — |
| [0x23a930](0x23a930.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x23aa30](0x23aa30.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x23ab34](0x23ab34.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x23ac3c](0x23ac3c.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x23ad48](0x23ad48.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x23adc0](0x23adc0.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x23ae38](0x23ae38.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x23ae48](0x23ae48.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x23ae6c](0x23ae6c.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x23ae7c](0x23ae7c.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x23af88](0x23af88.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x23b098](0x23b098.c) | \`std::\_\_cxx11::wostringstream::operator=\` | wostringstream：执行赋值操作。 | 已注释 | — |
| [0x23b0f4](0x23b0f4.c) | \`std::\_\_cxx11::wostringstream::swap\` | wostringstream：交换对象内容。 | 已注释 | — |
| [0x23b138](0x23b138.c) | \`std::\_\_cxx11::wostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x23b150](0x23b150.c) | \`std::\_\_cxx11::wostringstream::str\` | 将调用转交给 wstringbuf::str，不传入参数。 | 已注释 | — |
| [0x23b184](0x23b184.c) | \`std::\_\_cxx11::wostringstream::str\` | 将调用转交给 wstringbuf::str。 | 已注释 | — |
| [0x23b1b0](0x23b1b0.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x23b2b0](0x23b2b0.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x23b3b8](0x23b3b8.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x23b4c0](0x23b4c0.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x23b5d0](0x23b5d0.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x23b658](0x23b658.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x23b6e4](0x23b6e4.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x23b6ec](0x23b6ec.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x23b6fc](0x23b6fc.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x23b720](0x23b720.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x23b728](0x23b728.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x23b738](0x23b738.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x23b854](0x23b854.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x23b978](0x23b978.c) | \`std::\_\_cxx11::wstringstream::operator=\` | wstringstream：执行赋值操作。 | 已注释 | — |
| [0x23b9d4](0x23b9d4.c) | \`std::\_\_cxx11::wstringstream::swap\` | wstringstream：交换对象内容。 | 已注释 | — |
| [0x23ba18](0x23ba18.c) | \`std::\_\_cxx11::wstringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x23ba30](0x23ba30.c) | \`std::\_\_cxx11::wstringstream::str\` | 将调用转交给 wstringbuf::str，不传入参数。 | 已注释 | — |
| [0x23ba64](0x23ba64.c) | \`std::\_\_cxx11::wstringstream::str\` | 将调用转交给 wstringbuf::str。 | 已注释 | — |
| [0x23ba90](0x23ba90.c) | \`FUN\_0023ba90\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23baa4](0x23baa4.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x23bae4](0x23bae4.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x23bb08](0x23bb08.c) | \`FUN\_0023bb08\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bb1c](0x23bb1c.c) | \`FUN\_0023bb1c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bb30](0x23bb30.c) | \`FUN\_0023bb30\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bb44](0x23bb44.c) | \`FUN\_0023bb44\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bb58](0x23bb58.c) | \`FUN\_0023bb58\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bb6c](0x23bb6c.c) | \`std::\_\_cxx11::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x23bbac](0x23bbac.c) | \`std::\_\_cxx11::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x23bbd0](0x23bbd0.c) | \`FUN\_0023bbd0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bbe4](0x23bbe4.c) | \`FUN\_0023bbe4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bbf8](0x23bbf8.c) | \`FUN\_0023bbf8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bc0c](0x23bc0c.c) | \`FUN\_0023bc0c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bc20](0x23bc20.c) | \`FUN\_0023bc20\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23bc34](0x23bc34.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x23bca0](0x23bca0.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\*,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x23bd0c](0x23bd0c.c) | \`FUN\_0023bd0c\` | 将调用转交给 std::\_\_cxx11::string::swap。 | 已注释 | — |
| [0x23bd34](0x23bd34.c) | \`FUN\_0023bd34\` | 将调用转交给 std::\_\_cxx11::wstring::swap。 | 已注释 | — |
| [0x23bd5c](0x23bd5c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x23bd8c](0x23bd8c.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x23bdc4](0x23bdc4.c) | \`std::streambuf::\~streambuf\` | 析构 streambuf 对象。 | 已注释 | — |
| [0x23bdfc](0x23bdfc.c) | \`std::streambuf::\~streambuf\` | 析构 streambuf 对象。 | 已注释 | — |
| [0x23be20](0x23be20.c) | \`std::streambuf::pubimbue\` | 功能未能确认；可见对 getloc 的调用。 | 未确认 | — |
| [0x23be98](0x23be98.c) | \`std::streambuf::getloc\` | 功能未能确认；可见对 locale::locale 的调用。 | 未确认 | — |
| [0x23bed0](0x23bed0.c) | \`std::streambuf::pubsetbuf\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x23bf0c](0x23bf0c.c) | \`std::streambuf::pubseekoff\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x23bf50](0x23bf50.c) | \`std::streambuf::pubseekpos\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x23bf8c](0x23bf8c.c) | \`std::streambuf::pubsync\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x23bfb8](0x23bfb8.c) | \`std::streambuf::in\_avail\` | 功能未能确认；可见对 egptr、gptr 的调用。 | 未确认 | — |
| [0x23c01c](0x23c01c.c) | \`std::streambuf::snextc\` | 功能未能确认；可见对 sbumpc、sgetc 的调用。 | 未确认 | — |
| [0x23c084](0x23c084.c) | \`std::streambuf::sbumpc\` | 功能未能确认；可见对 gptr、egptr 的调用。 | 未确认 | — |
| [0x23c118](0x23c118.c) | \`std::streambuf::sgetc\` | 功能未能确认；可见对 gptr、egptr 的调用。 | 未确认 | — |
| [0x23c1a0](0x23c1a0.c) | \`std::streambuf::sgetn\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x23c1dc](0x23c1dc.c) | \`std::streambuf::sputbackc\` | 功能未能确认；可见对 eback、gptr 的调用。 | 未确认 | — |
| [0x23c2c0](0x23c2c0.c) | \`std::streambuf::sungetc\` | 功能未能确认；可见对 eback、gptr 的调用。 | 未确认 | — |
| [0x23c35c](0x23c35c.c) | \`std::streambuf::sputc\` | 功能未能确认；可见对 pptr、epptr 的调用。 | 未确认 | — |
| [0x23c40c](0x23c40c.c) | \`std::streambuf::sputn\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | — |
| [0x23c448](0x23c448.c) | \`std::streambuf::streambuf\` | 构造 streambuf 对象。 | 已注释 | — |
| [0x23c4b0](0x23c4b0.c) | \`std::streambuf::eback\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x23c4c8](0x23c4c8.c) | \`std::streambuf::gptr\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x23c4e0](0x23c4e0.c) | \`std::streambuf::egptr\` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x23c4f8](0x23c4f8.c) | \`std::streambuf::gbump\` | 功能未能确认。 | 未确认 | — |
| [0x23c528](0x23c528.c) | \`std::streambuf::setg\` | 功能未能确认；可见将 param\_1 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x23c56c](0x23c56c.c) | \`std::streambuf::pbase\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x23c584](0x23c584.c) | \`std::streambuf::pptr\` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x23c59c](0x23c59c.c) | \`std::streambuf::epptr\` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x23c5b4](0x23c5b4.c) | \`std::streambuf::pbump\` | 功能未能确认。 | 未确认 | — |
| [0x23c5e4](0x23c5e4.c) | \`std::streambuf::setp\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x28 处的操作。 | 未确认 | — |
| [0x23c628](0x23c628.c) | \`std::streambuf::imbue\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x23c640](0x23c640.c) | \`std::streambuf::setbuf\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23c65c](0x23c65c.c) | \`std::streambuf::seekoff\` | 功能未能确认；函数体调用了 FUN\_001bd9b4。 | 未确认 | — |
| [0x23c68c](0x23c68c.c) | \`std::streambuf::seekpos\` | 功能未能确认；函数体调用了 FUN\_001bd9b4。 | 未确认 | — |
| [0x23c6b8](0x23c6b8.c) | \`std::streambuf::sync\` | 直接返回常量 0。 | 已注释 | — |
| [0x23c6cc](0x23c6cc.c) | \`std::streambuf::showmanyc\` | 直接返回常量 0。 | 已注释 | — |
| [0x23c6e0](0x23c6e0.c) | \`std::streambuf::xsgetn\` | 功能未能确认；可见对 egptr、gptr 的调用。 | 未确认 | — |
| [0x23c840](0x23c840.c) | \`std::streambuf::underflow\` | 将调用转交给 FUN\_0019c108，不传入参数。 | 已注释 | — |
| [0x23c858](0x23c858.c) | \`std::streambuf::uflow\` | 功能未能确认；可见对 gptr、gbump 的调用。 | 未确认 | — |
| [0x23c8d4](0x23c8d4.c) | \`std::streambuf::pbackfail\` | 将调用转交给 FUN\_0019c108，不传入参数。 | 已注释 | — |
| [0x23c8f0](0x23c8f0.c) | \`std::streambuf::xsputn\` | 功能未能确认；可见对 epptr、pptr 的调用。 | 未确认 | — |
| [0x23ca40](0x23ca40.c) | \`std::streambuf::overflow\` | 将调用转交给 FUN\_0019c108，不传入参数。 | 已注释 | — |
| [0x23ca5c](0x23ca5c.c) | \`std::streambuf::stossc\` | 功能未能确认；可见对 gptr、egptr 的调用。 | 未确认 | — |
| [0x23cacc](0x23cacc.c) | \`std::streambuf::\_\_safe\_gbump\` | 功能未能确认。 | 未确认 | — |
| [0x23cafc](0x23cafc.c) | \`std::streambuf::\_\_safe\_pbump\` | 功能未能确认。 | 未确认 | — |
| [0x23cb2c](0x23cb2c.c) | \`std::streambuf::streambuf\` | 构造 streambuf 对象。 | 已注释 | — |
| [0x23cbd8](0x23cbd8.c) | \`std::streambuf::operator=\` | streambuf：执行赋值操作。 | 已注释 | — |
| [0x23cc70](0x23cc70.c) | \`std::streambuf::swap\` | streambuf：交换对象内容。 | 已注释 | — |
| [0x23cd50](0x23cd50.c) | \`std::\_\_copy\_streambufs&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x23cd7c](0x23cd7c.c) | \`std::wstreambuf::\~wstreambuf\` | 析构 wstreambuf 对象。 | 已注释 | — |
| [0x23cdb4](0x23cdb4.c) | \`std::wstreambuf::\~wstreambuf\` | 析构 wstreambuf 对象。 | 已注释 | — |
| [0x23cdd8](0x23cdd8.c) | \`std::wstreambuf::pubimbue\` | 功能未能确认；可见对 getloc 的调用。 | 未确认 | — |
| [0x23ce50](0x23ce50.c) | \`std::wstreambuf::getloc\` | 功能未能确认；可见对 locale::locale 的调用。 | 未确认 | — |
| [0x23ce88](0x23ce88.c) | \`std::wstreambuf::pubsetbuf\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x23cec4](0x23cec4.c) | \`std::wstreambuf::pubseekoff\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x23cf08](0x23cf08.c) | \`std::wstreambuf::pubseekpos\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x23cf44](0x23cf44.c) | \`std::wstreambuf::pubsync\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x23cf70](0x23cf70.c) | \`std::wstreambuf::in\_avail\` | 功能未能确认；可见对 egptr、gptr 的调用。 | 未确认 | — |
| [0x23cfd8](0x23cfd8.c) | \`std::wstreambuf::snextc\` | 功能未能确认；可见对 sbumpc、sgetc 的调用。 | 未确认 | — |
| [0x23d040](0x23d040.c) | \`std::wstreambuf::sbumpc\` | 功能未能确认；可见对 gptr、egptr 的调用。 | 未确认 | — |
| [0x23d0d4](0x23d0d4.c) | \`std::wstreambuf::sgetc\` | 功能未能确认；可见对 gptr、egptr 的调用。 | 未确认 | — |
| [0x23d15c](0x23d15c.c) | \`std::wstreambuf::sgetn\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x23d198](0x23d198.c) | \`std::wstreambuf::sputbackc\` | 功能未能确认；可见对 eback、gptr 的调用。 | 未确认 | — |
| [0x23d27c](0x23d27c.c) | \`std::wstreambuf::sungetc\` | 功能未能确认；可见对 eback、gptr 的调用。 | 未确认 | — |
| [0x23d318](0x23d318.c) | \`std::wstreambuf::sputc\` | 功能未能确认；可见对 pptr、epptr 的调用。 | 未确认 | — |
| [0x23d3cc](0x23d3cc.c) | \`std::wstreambuf::sputn\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | — |
| [0x23d408](0x23d408.c) | \`std::wstreambuf::wstreambuf\` | 构造 wstreambuf 对象。 | 已注释 | — |
| [0x23d470](0x23d470.c) | \`std::wstreambuf::eback\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x23d488](0x23d488.c) | \`std::wstreambuf::gptr\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x23d4a0](0x23d4a0.c) | \`std::wstreambuf::egptr\` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x23d4b8](0x23d4b8.c) | \`std::wstreambuf::gbump\` | 功能未能确认。 | 未确认 | — |
| [0x23d4ec](0x23d4ec.c) | \`std::wstreambuf::setg\` | 功能未能确认；可见将 param\_1 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x23d530](0x23d530.c) | \`std::wstreambuf::pbase\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x23d548](0x23d548.c) | \`std::wstreambuf::pptr\` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x23d560](0x23d560.c) | \`std::wstreambuf::epptr\` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x23d578](0x23d578.c) | \`std::wstreambuf::pbump\` | 功能未能确认。 | 未确认 | — |
| [0x23d5ac](0x23d5ac.c) | \`std::wstreambuf::setp\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x28 处的操作。 | 未确认 | — |
| [0x23d5f0](0x23d5f0.c) | \`std::wstreambuf::imbue\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x23d608](0x23d608.c) | \`std::wstreambuf::setbuf\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x23d624](0x23d624.c) | \`std::wstreambuf::seekoff\` | 功能未能确认；函数体调用了 FUN\_001bd9b4。 | 未确认 | — |
| [0x23d654](0x23d654.c) | \`std::wstreambuf::seekpos\` | 功能未能确认；函数体调用了 FUN\_001bd9b4。 | 未确认 | — |
| [0x23d680](0x23d680.c) | \`std::wstreambuf::sync\` | 直接返回常量 0。 | 已注释 | — |
| [0x23d694](0x23d694.c) | \`std::wstreambuf::showmanyc\` | 直接返回常量 0。 | 已注释 | — |
| [0x23d6a8](0x23d6a8.c) | \`std::wstreambuf::xsgetn\` | 功能未能确认；可见对 egptr、gptr 的调用。 | 未确认 | — |
| [0x23d80c](0x23d80c.c) | \`std::wstreambuf::underflow\` | 将调用转交给 FUN\_0019c258，不传入参数。 | 已注释 | — |
| [0x23d824](0x23d824.c) | \`std::wstreambuf::uflow\` | 功能未能确认；可见对 gptr、gbump 的调用。 | 未确认 | — |
| [0x23d8a0](0x23d8a0.c) | \`std::wstreambuf::pbackfail\` | 将调用转交给 FUN\_0019c258，不传入参数。 | 已注释 | — |
| [0x23d8bc](0x23d8bc.c) | \`std::wstreambuf::xsputn\` | 功能未能确认；可见对 epptr、pptr 的调用。 | 未确认 | — |
| [0x23da14](0x23da14.c) | \`std::wstreambuf::overflow\` | 将调用转交给 FUN\_0019c258，不传入参数。 | 已注释 | — |
| [0x23da30](0x23da30.c) | \`std::wstreambuf::stossc\` | 功能未能确认；可见对 gptr、egptr 的调用。 | 未确认 | — |
| [0x23daa0](0x23daa0.c) | \`std::wstreambuf::\_\_safe\_gbump\` | 功能未能确认。 | 未确认 | — |
| [0x23dad4](0x23dad4.c) | \`std::wstreambuf::\_\_safe\_pbump\` | 功能未能确认。 | 未确认 | — |
| [0x23db08](0x23db08.c) | \`std::wstreambuf::wstreambuf\` | 构造 wstreambuf 对象。 | 已注释 | — |
| [0x23dbb4](0x23dbb4.c) | \`std::wstreambuf::operator=\` | wstreambuf：执行赋值操作。 | 已注释 | — |
| [0x23dc4c](0x23dc4c.c) | \`std::wstreambuf::swap\` | wstreambuf：交换对象内容。 | 已注释 | — |
| [0x23dd2c](0x23dd2c.c) | \`std::\_\_copy\_streambufs&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x23dd58](0x23dd58.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x23dd7c](0x23dd7c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x23dda0](0x23dda0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x23ddb8](0x23ddb8.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 FUN\_00242be0。 | 已注释 | — |
| [0x23ddd8](0x23ddd8.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 FUN\_00242bfc。 | 已注释 | — |
| [0x23ddf8](0x23ddf8.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x23de1c](0x23de1c.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x23de64](0x23de64.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x23dea0](0x23dea0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x23df8c](0x23df8c.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x23dfd4](0x23dfd4.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x23e044](0x23e044.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux\_2\` | 将调用转交给 \_M\_construct。 | 已注释 | — |
| [0x23e074](0x23e074.c) | \`std::\_\_cxx11::string::\_M\_construct\` | string：构造内部数据。 | 已注释 | — |
| [0x23e10c](0x23e10c.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x23e120](0x23e120.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x23e134](0x23e134.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 size、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x23e19c](0x23e19c.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x23e20c](0x23e20c.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x23e274](0x23e274.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x23e300](0x23e300.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x23e34c](0x23e34c.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x23e398](0x23e398.c) | \`std::\_\_cxx11::string::\_S\_assign\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x23e3ec](0x23e3ec.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x23e43c](0x23e43c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x23e48c](0x23e48c.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x23e4c8](0x23e4c8.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x23e504](0x23e504.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x23e55c](0x23e55c.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x23e638](0x23e638.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x23e790](0x23e790.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x23e850](0x23e850.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23e8b0](0x23e8b0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23e8fc](0x23e8fc.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23e9c4](0x23e9c4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23ea78](0x23ea78.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23eb58](0x23eb58.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23ec10](0x23ec10.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23ec88](0x23ec88.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23ed1c](0x23ed1c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23ed88](0x23ed88.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23ee6c](0x23ee6c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23eee8](0x23eee8.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23ef64](0x23ef64.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x23f0e8](0x23f0e8.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x23f110](0x23f110.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x23f2c0](0x23f2c0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x23f2e4](0x23f2e4.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x23f310](0x23f310.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x23f5d4](0x23f5d4.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x23f61c](0x23f61c.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x23f64c](0x23f64c.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x23f67c](0x23f67c.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x23f6c4](0x23f6c4.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x23f70c](0x23f70c.c) | \`std::\_\_cxx11::string::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x23f744](0x23f744.c) | \`std::\_\_cxx11::string::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x23f77c](0x23f77c.c) | \`std::\_\_cxx11::string::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x23f7b4](0x23f7b4.c) | \`std::\_\_cxx11::string::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x23f7ec](0x23f7ec.c) | \`std::\_\_cxx11::string::cbegin\` | string：返回只读起始迭代器。 | 已注释 | — |
| [0x23f81c](0x23f81c.c) | \`std::\_\_cxx11::string::cend\` | string：返回只读尾后迭代器。 | 已注释 | — |
| [0x23f864](0x23f864.c) | \`std::\_\_cxx11::string::crbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x23f89c](0x23f89c.c) | \`std::\_\_cxx11::string::crend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x23f8d4](0x23f8d4.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x23f8ec](0x23f8ec.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x23f904](0x23f904.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x23f92c](0x23f92c.c) | \`std::\_\_cxx11::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x23f9a4](0x23f9a4.c) | \`std::\_\_cxx11::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x23f9d0](0x23f9d0.c) | \`std::\_\_cxx11::string::shrink\_to\_fit\` | 功能未能确认；可见对 capacity、size 的调用。 | 未确认 | — |
| [0x23fa30](0x23fa30.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x23fa68](0x23fa68.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x23fbd0](0x23fbd0.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x23fbf4](0x23fbf4.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x23fc1c](0x23fc1c.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x23fc48](0x23fc48.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x23fc74](0x23fc74.c) | \`std::\_\_cxx11::string::at\` | string：按位置访问元素。 | 已注释 | — |
| [0x23fce4](0x23fce4.c) | \`std::\_\_cxx11::string::at\` | string：按位置访问元素。 | 已注释 | — |
| [0x23fd54](0x23fd54.c) | \`std::\_\_cxx11::string::front\` | string：访问首元素。 | 已注释 | — |
| [0x23fd74](0x23fd74.c) | \`std::\_\_cxx11::string::front\` | string：访问首元素。 | 已注释 | — |
| [0x23fd94](0x23fd94.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x23fdc0](0x23fdc0.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x23fdec](0x23fdec.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x23fe10](0x23fe10.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x23fe34](0x23fe34.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认；可见对 push\_back 的调用。 | 未确认 | — |
| [0x23fe5c](0x23fe5c.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认；可见对 append 的调用。 | 未确认 | — |
| [0x23fea0](0x23fea0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x23fee4](0x23fee4.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x23ff54](0x23ff54.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x23ff9c](0x23ff9c.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x23ffec](0x23ffec.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x240028](0x240028.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x24006c](0x24006c.c) | \`std::\_\_cxx11::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x240108](0x240108.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x240130](0x240130.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；函数体调用了 FUN\_001d8984。 | 未确认 | — |
| [0x24015c](0x24015c.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x2401e0](0x2401e0.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、\_M\_replace 的调用。 | 未确认 | — |
| [0x24021c](0x24021c.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、\_M\_replace 的调用。 | 未确认 | — |
| [0x240268](0x240268.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x2402a4](0x2402a4.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x2402e8](0x2402e8.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x240364](0x240364.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x2403d0](0x2403d0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x240420](0x240420.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x24049c](0x24049c.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x2404d4](0x2404d4.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x240510](0x240510.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x240560](0x240560.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x2405d8](0x2405d8.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x240658](0x240658.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x2406c4](0x2406c4.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x240774](0x240774.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x2407a8](0x2407a8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x2407fc](0x2407fc.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_data、\_M\_check 的调用。 | 未确认 | — |
| [0x24087c](0x24087c.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x2408ec](0x2408ec.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x24092c](0x24092c.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x24099c](0x24099c.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x2409f0](0x2409f0.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x240a5c](0x240a5c.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x240a9c](0x240a9c.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x240b08](0x240b08.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x240b80](0x240b80.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x240bf8](0x240bf8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x240c88](0x240c88.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x240d18](0x240d18.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x240d6c](0x240d6c.c) | \`std::\_\_cxx11::string::\_M\_replace\_aux\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x240ec0](0x240ec0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x241174](0x241174.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x241238](0x241238.c) | \`std::\_\_cxx11::string::copy\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x2412b8](0x2412b8.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x2415c0](0x2415c0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x2415dc](0x2415dc.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x2415f8](0x2415f8.c) | \`std::\_\_cxx11::string::get\_allocator\` | string：返回容器使用的分配器。 | 已注释 | — |
| [0x241630](0x241630.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x241790](0x241790.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x2417dc](0x2417dc.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x241814](0x241814.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x2418b0](0x2418b0.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认；可见对 data、size 的调用。 | 未确认 | — |
| [0x2418fc](0x2418fc.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x2419c4](0x2419c4.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认；可见对 rfind 的调用。 | 未确认 | — |
| [0x2419fc](0x2419fc.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x241ac0](0x241ac0.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x241b0c](0x241b0c.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x241bb4](0x241bb4.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x241bec](0x241bec.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x241c18](0x241c18.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x241c64](0x241c64.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x241d40](0x241d40.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x241d78](0x241d78.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x241da4](0x241da4.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x241df0](0x241df0.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x241e88](0x241e88.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x241ec0](0x241ec0.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x241f4c](0x241f4c.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x241f98](0x241f98.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x242068](0x242068.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x2420a0](0x2420a0.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x242164](0x242164.c) | \`std::\_\_cxx11::string::substr\` | 功能未能确认；可见对 \_M\_check、string 的调用。 | 未确认 | — |
| [0x2421bc](0x2421bc.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x242250](0x242250.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x242318](0x242318.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x242418](0x242418.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x242494](0x242494.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x242548](0x242548.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x2425f4](0x2425f4.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x24262c](0x24262c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x24266c](0x24266c.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x2426fc](0x2426fc.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x242780](0x242780.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x2427d8](0x2427d8.c) | \`std::\_\_cxx11::string::string&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x242844](0x242844.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x242924](0x242924.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x242a04](0x242a04.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x242adc](0x242adc.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x242bb4](0x242bb4.c) | \`FUN\_00242bb4\` | 直接返回常量 1。 | 已注释 | — |
| [0x242bbc](0x242bbc.c) | \`FUN\_00242bbc\` | 直接返回常量 0。 | 已注释 | — |
| [0x242bc4](0x242bc4.c) | \`FUN\_00242bc4\` | 直接返回常量 1。 | 已注释 | — |
| [0x242bcc](0x242bcc.c) | \`FUN\_00242bcc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x242be0](0x242be0.c) | \`FUN\_00242be0\` | 将调用转交给 FUN\_00242fe8。 | 已注释 | — |
| [0x242bfc](0x242bfc.c) | \`FUN\_00242bfc\` | 将调用转交给 FUN\_00243004。 | 已注释 | — |
| [0x242c18](0x242c18.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x242c40](0x242c40.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x242c70](0x242c70.c) | \`FUN\_00242c70\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x242ca0](0x242ca0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x242cd0](0x242cd0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x242d00](0x242d00.c) | \`FUN\_00242d00\` | 直接返回常量 0。 | 已注释 | — |
| [0x242d18](0x242d18.c) | \`FUN\_00242d18\` | 将调用转交给 FUN\_002430c0。 | 已注释 | — |
| [0x242d40](0x242d40.c) | \`FUN\_00242d40\` | 将调用转交给 FUN\_002430dc。 | 已注释 | — |
| [0x242d68](0x242d68.c) | \`FUN\_00242d68\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x242d90](0x242d90.c) | \`FUN\_00242d90\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x242db4](0x242db4.c) | \`FUN\_00242db4\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x242dd8](0x242dd8.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x242df4](0x242df4.c) | \`FUN\_00242df4\` | 功能未能确认；可见调用方 std::\_\_cxx11::string::insert。 | 未确认 | — |
| [0x242e34](0x242e34.c) | \`FUN\_00242e34\` | 功能未能确认；可见调用方 std::\_\_cxx11::string::erase。 | 未确认 | — |
| [0x242e78](0x242e78.c) | \`FUN\_00242e78\` | 将调用转交给 FUN\_00243104。 | 已注释 | — |
| [0x242ea0](0x242ea0.c) | \`FUN\_00242ea0\` | 直接返回常量 0。 | 已注释 | — |
| [0x242eb4](0x242eb4.c) | \`FUN\_00242eb4\` | 功能未能确认；可见调用方 std::\_\_cxx11::string::\_M\_construct。 | 未确认 | — |
| [0x242ef8](0x242ef8.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x242f0c](0x242f0c.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x242f44](0x242f44.c) | \`FUN\_00242f44\` | 直接返回常量 0。 | 已注释 | — |
| [0x242f58](0x242f58.c) | \`FUN\_00242f58\` | 功能未能确认；可见调用方 std::\_\_cxx11::string::\_M\_construct。 | 未确认 | — |
| [0x242f9c](0x242f9c.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x242fb0](0x242fb0.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x242fe8](0x242fe8.c) | \`FUN\_00242fe8\` | 将调用转交给 FUN\_001adb9c。 | 已注释 | — |
| [0x243004](0x243004.c) | \`FUN\_00243004\` | 将调用转交给 FUN\_001adbb0。 | 已注释 | — |
| [0x243020](0x243020.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x243050](0x243050.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x243088](0x243088.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x2430c0](0x2430c0.c) | \`FUN\_002430c0\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x2430dc](0x2430dc.c) | \`FUN\_002430dc\` | 将调用转交给 FUN\_00242bcc。 | 已注释 | — |
| [0x243104](0x243104.c) | \`FUN\_00243104\` | 将调用转交给 FUN\_0024317c。 | 已注释 | — |
| [0x24312c](0x24312c.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001ce5b4。 | 未确认 | — |
| [0x243154](0x243154.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001ce64c。 | 未确认 | — |
| [0x24317c](0x24317c.c) | \`FUN\_0024317c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x243198](0x243198.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::string::data、\_\_cxx11::string::size 的调用。 | 未确认 | 调用约定未知 |
| [0x2431dc](0x2431dc.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 ios::widen 的调用。 | 未确认 | 调用约定未知 |
| [0x24322c](0x24322c.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\_M\_cache\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x243600](0x243600.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\_M\_cache\` | 功能未能确认；可见对 decimal\_point、thousands\_sep 的调用。 | 未确认 | — |
| [0x2439d4](0x2439d4.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x243a44](0x243a44.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x243abc](0x243abc.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x243b34](0x243b34.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::decimal\_point\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x243b60](0x243b60.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::thousands\_sep\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x243b8c](0x243b8c.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x243bcc](0x243bcc.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x243c0c](0x243c0c.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x243c4c](0x243c4c.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x243c8c](0x243c8c.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x243cb8](0x243cb8.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x243ce4](0x243ce4.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x243d10](0x243d10.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x243d2c](0x243d2c.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x243d48](0x243d48.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x243db4](0x243db4.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x243e20](0x243e20.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x243e8c](0x243e8c.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x243ef8](0x243ef8.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x243f14](0x243f14.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x243f30](0x243f30.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x243f4c](0x243f4c.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x243fbc](0x243fbc.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x244034](0x244034.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x2440ac](0x2440ac.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::decimal\_point\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x2440d8](0x2440d8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::thousands\_sep\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x244104](0x244104.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x244144](0x244144.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::curr\_symbol\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x244184](0x244184.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::positive\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x2441c4](0x2441c4.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::negative\_sign\` | 功能未能确认；通过 \*in\_x0 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x244204](0x244204.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::frac\_digits\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x244230](0x244230.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::pos\_format\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x24425c](0x24425c.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::neg\_format\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x244288](0x244288.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x2442a4](0x2442a4.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x2442c0](0x2442c0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x24432c](0x24432c.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x244398](0x244398.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_positive\_sign\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x244404](0x244404.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_negative\_sign\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x244470](0x244470.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x24448c](0x24448c.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x2444a8](0x2444a8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x2444c4](0x2444c4.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x244584](0x244584.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x2445bc](0x2445bc.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x2445f0](0x2445f0.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x244614](0x244614.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x2446d4](0x2446d4.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x24470c](0x24470c.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x244740](0x244740.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x244764](0x244764.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x2447a0](0x2447a0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x244804](0x244804.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x244868](0x244868.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x24489c](0x24489c.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x2448c0](0x2448c0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::c\_str 的调用。 | 未确认 | — |
| [0x2449c0](0x2449c0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::size 的调用。 | 未确认 | — |
| [0x244b1c](0x244b1c.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x244b58](0x244b58.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x244bac](0x244bac.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x244c00](0x244c00.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x244c34](0x244c34.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x244c58](0x244c58.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale、allocator 的调用。 | 未确认 | — |
| [0x244e88](0x244e88.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x244ef0](0x244ef0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x245880](0x245880.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x246210](0x246210.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 std::wstring::data、std::wstring::size 的调用。 | 未确认 | — |
| [0x246800](0x246800.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 std::wstring::data、std::wstring::size 的调用。 | 未确认 | — |
| [0x246df0](0x246df0.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\_M\_cache\` | 功能未能确认；可见对 grouping、std::string::size 的调用。 | 未确认 | — |
| [0x247118](0x247118.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x247184](0x247184.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x2471f8](0x2471f8.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x247268](0x247268.c) | \`std::numpunct&lt;wchar\_t&gt;::decimal\_point\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x247294](0x247294.c) | \`std::numpunct&lt;wchar\_t&gt;::thousands\_sep\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x2472c0](0x2472c0.c) | \`std::numpunct&lt;wchar\_t&gt;::grouping\` | 功能未能确认；通过 \*in\_x0 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x247300](0x247300.c) | \`std::numpunct&lt;wchar\_t&gt;::truename\` | 功能未能确认；通过 \*in\_x0 + 0x28 处的函数指针间接调用。 | 未确认 | — |
| [0x247340](0x247340.c) | \`std::numpunct&lt;wchar\_t&gt;::falsename\` | 功能未能确认；通过 \*in\_x0 + 0x30 处的函数指针间接调用。 | 未确认 | — |
| [0x247380](0x247380.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x24739c](0x24739c.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x4c) 的值。 | 已注释 | — |
| [0x2473b8](0x2473b8.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_grouping\` | 功能未能确认；可见对 allocator、std::string::string 的调用。 | 未确认 | — |
| [0x247424](0x247424.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_truename\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x247490](0x247490.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_falsename\` | 功能未能确认；可见对 allocator、std::wstring::wstring 的调用。 | 未确认 | — |
| [0x2474fc](0x2474fc.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x2475b8](0x2475b8.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x2475f0](0x2475f0.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x247624](0x247624.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x247648](0x247648.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::num\_get\` | 构造 num\_get 对象。 | 已注释 | — |
| [0x247684](0x247684.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x2476d8](0x2476d8.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x24772c](0x24772c.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x247780](0x247780.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x2477d4](0x2477d4.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x247828](0x247828.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x24787c](0x24787c.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x2478d0](0x2478d0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x247924](0x247924.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | — |
| [0x247978](0x247978.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | — |
| [0x2479cc](0x2479cc.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | — |
| [0x247a20](0x247a20.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x247a54](0x247a54.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x247a78](0x247a78.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_float\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x248328](0x248328.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x248760](0x248760.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x2487a4](0x2487a4.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x2487e8](0x2487e8.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x24882c](0x24882c.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x248870](0x248870.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x2488b4](0x2488b4.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x2488f8](0x2488f8.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x2489f4](0x2489f4.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x248af0](0x248af0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x248bec](0x248bec.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_0021723c。 | 未确认 | — |
| [0x248ca4](0x248ca4.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x249470](0x249470.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x249c20](0x249c20.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x24a3b4](0x24a3b4.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x24ab48](0x24ab48.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x24b314](0x24b314.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 std::string::string、std::string::reserve 的调用。 | 未确认 | — |
| [0x24baa8](0x24baa8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::num\_put\` | 构造 num\_put 对象。 | 已注释 | — |
| [0x24bae4](0x24bae4.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x24bb30](0x24bb30.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x24bb7c](0x24bb7c.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x24bbc8](0x24bbc8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x24bc14](0x24bc14.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x24bc60](0x24bc60.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x24bcac](0x24bcac.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x24bcf8](0x24bcf8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | — |
| [0x24bd44](0x24bd44.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_float\` | 功能未能确认；函数体调用了 FUN\_00252de0、FUN\_0019c1a8。 | 未确认 | — |
| [0x24be40](0x24be40.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_int\` | 功能未能确认；函数体调用了 FUN\_00252de0。 | 未确认 | — |
| [0x24bec8](0x24bec8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_pad\` | 功能未能确认；函数体调用了 FUN\_0025300c。 | 未确认 | — |
| [0x24bf30](0x24bf30.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x24bf64](0x24bf64.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x24bf88](0x24bf88.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 ios\_base::width 的调用。 | 未确认 | — |
| [0x24c21c](0x24c21c.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x24c258](0x24c258.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x24c294](0x24c294.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x24c2d0](0x24c2d0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x24c30c](0x24c30c.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x24c34c](0x24c34c.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x24c38c](0x24c38c.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；函数体调用了 FUN\_001b19bc、FUN\_001b8cac。 | 未确认 | — |
| [0x24c448](0x24c448.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | — |
| [0x24c814](0x24c814.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | 移除不可达块 |
| [0x24cb98](0x24cb98.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | — |
| [0x24cf64](0x24cf64.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、ios\_base::width 的调用。 | 未确认 | 移除不可达块 |
| [0x24d2e8](0x24d2e8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认；可见对 ios\_base::precision、\_\_num\_base::\_S\_format\_float 的调用。 | 未确认 | — |
| [0x24d79c](0x24d79c.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认；可见对 ios\_base::precision、\_\_num\_base::\_S\_format\_float 的调用。 | 未确认 | — |
| [0x24dc50](0x24dc50.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x24dcd4](0x24dcd4.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x24dd60](0x24dd60.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x24de9c](0x24de9c.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_date\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x24dee0](0x24dee0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x24df24](0x24df24.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_date\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x24df68](0x24df68.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_am\_pm\_format\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x24df90](0x24df90.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_am\_pm\` | 功能未能确认。 | 未确认 | — |
| [0x24dfd4](0x24dfd4.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_days\` | 功能未能确认。 | 未确认 | — |
| [0x24e090](0x24e090.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_days\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x24e14c](0x24e14c.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\` | 功能未能确认。 | 未确认 | — |
| [0x24e280](0x24e280.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x24e3b4](0x24e3b4.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x24e460](0x24e460.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x24e484](0x24e484.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x24e4b8](0x24e4b8.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x24e4dc](0x24e4dc.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x24e518](0x24e518.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_002083dc。 | 未确认 | — |
| [0x24e700](0x24e700.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x24e75c](0x24e75c.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x24e790](0x24e790.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x24e7b4](0x24e7b4.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 \_M\_put 的调用。 | 未确认 | — |
| [0x24e894](0x24e894.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x24e8d4](0x24e8d4.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x24e90c](0x24e90c.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x24e940](0x24e940.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x24e964](0x24e964.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x24e9a0](0x24e9a0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x24e9cc](0x24e9cc.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x24ea20](0x24ea20.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x24ea74](0x24ea74.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x24eac8](0x24eac8.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | — |
| [0x24eb1c](0x24eb1c.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | — |
| [0x24eb70](0x24eb70.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；可见对 do\_get 的调用。 | 未确认 | — |
| [0x24ef38](0x24ef38.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x24ef6c](0x24ef6c.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x24ef90](0x24ef90.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x24efa4](0x24efa4.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_time\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x24f064](0x24f064.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_date\_formats、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x24f124](0x24f124.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 \_M\_days\_abbreviated、\_M\_days 的调用。 | 未确认 | — |
| [0x24f240](0x24f240.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_months\_abbreviated、\_M\_months 的调用。 | 未确认 | — |
| [0x24f360](0x24f360.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x24f46c](0x24f46c.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x24f564](0x24f564.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；检查条件 param\_9 == 2。 | 未确认 | — |
| [0x24f760](0x24f760.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_0020802c。 | 未确认 | — |
| [0x24fb84](0x24fb84.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；函数体调用了 FUN\_001f87c0、FUN\_0020802c。 | 未确认 | — |
| [0x24ffac](0x24ffac.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 \_M\_days、\_M\_extract\_name 的调用。 | 未确认 | — |
| [0x250d9c](0x250d9c.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x250ddc](0x250ddc.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x250e14](0x250e14.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x250e48](0x250e48.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x250e6c](0x250e6c.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x250ee4](0x250ee4.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x250fdc](0x250fdc.c) | \`std::messages&lt;wchar\_t&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x251018](0x251018.c) | \`std::messages&lt;wchar\_t&gt;::open\` | 功能未能确认；可见对 std::string::c\_str、bindtextdomain 的调用。 | 未确认 | — |
| [0x251068](0x251068.c) | \`std::messages&lt;wchar\_t&gt;::get\` | 功能未能确认。 | 未确认 | — |
| [0x2510c8](0x2510c8.c) | \`std::messages&lt;wchar\_t&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x2510fc](0x2510fc.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x251174](0x251174.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x251198](0x251198.c) | \`std::messages&lt;wchar\_t&gt;::\_M\_convert\_to\_char\` | 将调用转交给 std::wstring::c\_str。 | 已注释 | — |
| [0x2511b8](0x2511b8.c) | \`std::messages&lt;wchar\_t&gt;::\_M\_convert\_from\_char\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x2511e8](0x2511e8.c) | \`std::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x251344](0x251344.c) | \`std::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x25137c](0x25137c.c) | \`std::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x2513b0](0x2513b0.c) | \`std::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x2513d4](0x2513d4.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x25140c](0x25140c.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x2514c4](0x2514c4.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x2514fc](0x2514fc.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x251530](0x251530.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x251554](0x251554.c) | \`std::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x2515bc](0x2515bc.c) | \`std::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x251610](0x251610.c) | \`std::collate&lt;wchar\_t&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | — |
| [0x25165c](0x25165c.c) | \`std::collate&lt;wchar\_t&gt;::transform\` | 功能未能确认。 | 未确认 | — |
| [0x2516ac](0x2516ac.c) | \`std::collate&lt;wchar\_t&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | — |
| [0x2516e8](0x2516e8.c) | \`std::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x251728](0x251728.c) | \`std::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x25174c](0x25174c.c) | \`std::collate&lt;wchar\_t&gt;::do\_compare\` | 功能未能确认；可见对 allocator、std::wstring::c\_str 的调用。 | 未确认 | — |
| [0x251934](0x251934.c) | \`std::collate&lt;wchar\_t&gt;::do\_transform\` | 功能未能确认；可见对 std::wstring::wstring、allocator 的调用。 | 未确认 | — |
| [0x251b50](0x251b50.c) | \`std::collate&lt;wchar\_t&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x251bac](0x251bac.c) | \`std::collate\_byname&lt;wchar\_t&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x251c64](0x251c64.c) | \`std::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x251c98](0x251c98.c) | \`std::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x251cbc](0x251cbc.c) | \`std::use\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x251d6c](0x251d6c.c) | \`std::use\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x251e1c](0x251e1c.c) | \`std::use\_facet&lt;std::collate&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x251ecc](0x251ecc.c) | \`std::use\_facet&lt;std::numpunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x251f7c](0x251f7c.c) | \`std::use\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x25202c](0x25202c.c) | \`std::use\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2520dc](0x2520dc.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x25218c](0x25218c.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x25223c](0x25223c.c) | \`std::use\_facet&lt;std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2522ec](0x2522ec.c) | \`std::use\_facet&lt;std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x25239c](0x25239c.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x25244c](0x25244c.c) | \`std::use\_facet&lt;std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2524fc](0x2524fc.c) | \`std::use\_facet&lt;std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2525ac](0x2525ac.c) | \`std::use\_facet&lt;std::messages&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x25265c](0x25265c.c) | \`std::has\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2526f0](0x2526f0.c) | \`std::has\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252784](0x252784.c) | \`std::has\_facet&lt;std::collate&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252818](0x252818.c) | \`std::has\_facet&lt;std::numpunct&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2528ac](0x2528ac.c) | \`std::has\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252940](0x252940.c) | \`std::has\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2529d4](0x2529d4.c) | \`std::has\_facet&lt;std::moneypunct&lt;wchar\_t,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252a68](0x252a68.c) | \`std::has\_facet&lt;std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252afc](0x252afc.c) | \`std::has\_facet&lt;std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252b90](0x252b90.c) | \`std::has\_facet&lt;std::\_\_timepunct&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252c24](0x252c24.c) | \`std::has\_facet&lt;std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252cb8](0x252cb8.c) | \`std::has\_facet&lt;std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252d4c](0x252d4c.c) | \`std::has\_facet&lt;std::messages&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x252de0](0x252de0.c) | \`FUN\_00252de0\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_put::\_M\_insert。 | 未确认 | — |
| [0x25300c](0x25300c.c) | \`FUN\_0025300c\` | 功能未能确认；可见调用方 std::num\_put::\_M\_pad。 | 未确认 | — |
| [0x25324c](0x25324c.c) | \`FUN\_0025324c\` | 功能未能确认；可见调用方 std::num\_put::\_M\_insert\_int。 | 未确认 | — |
| [0x2533fc](0x2533fc.c) | \`FUN\_002533fc\` | 功能未能确认；可见调用方 std::num\_put::\_M\_insert\_int。 | 未确认 | — |
| [0x2535ac](0x2535ac.c) | \`FUN\_002535ac\` | 功能未能确认；可见对 std::locale::id::id 的调用。 | 未确认 | — |
| [0x253854](0x253854.c) | \`\_INIT\_13\` | 将调用转交给 FUN\_002535ac。 | 已注释 | — |
| [0x253870](0x253870.c) | \`std::\_\_cxx11::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x253894](0x253894.c) | \`std::\_\_cxx11::wstring::\_M\_length\` | wstring：访问内部长度字段。 | 已注释 | — |
| [0x2538b8](0x2538b8.c) | \`std::\_\_cxx11::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x2538d0](0x2538d0.c) | \`std::\_\_cxx11::wstring::\_M\_local\_data\` | 将调用转交给 FUN\_00258810。 | 已注释 | — |
| [0x2538f0](0x2538f0.c) | \`std::\_\_cxx11::wstring::\_M\_local\_data\` | 将调用转交给 FUN\_0025882c。 | 已注释 | — |
| [0x253910](0x253910.c) | \`std::\_\_cxx11::wstring::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x253934](0x253934.c) | \`std::\_\_cxx11::wstring::\_M\_set\_length\` | wstring：设置字符串有效长度。 | 已注释 | — |
| [0x253980](0x253980.c) | \`std::\_\_cxx11::wstring::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x2539bc](0x2539bc.c) | \`std::\_\_cxx11::wstring::\_M\_create\` | 功能未能确认；可见对 max\_size、\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x253aa8](0x253aa8.c) | \`std::\_\_cxx11::wstring::\_M\_dispose\` | wstring：释放受管理的资源。 | 已注释 | — |
| [0x253af0](0x253af0.c) | \`std::\_\_cxx11::wstring::\_M\_destroy\` | wstring：销毁受管理的对象或存储。 | 已注释 | — |
| [0x253b60](0x253b60.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux\_2\` | 将调用转交给 \_M\_construct。 | 已注释 | — |
| [0x253b90](0x253b90.c) | \`std::\_\_cxx11::wstring::\_M\_construct\` | wstring：构造内部数据。 | 已注释 | — |
| [0x253c28](0x253c28.c) | \`std::\_\_cxx11::wstring::\_M\_get\_allocator\` | wstring：取得分配器。 | 已注释 | — |
| [0x253c3c](0x253c3c.c) | \`std::\_\_cxx11::wstring::\_M\_get\_allocator\` | wstring：取得分配器。 | 已注释 | — |
| [0x253c50](0x253c50.c) | \`std::\_\_cxx11::wstring::\_M\_check\` | 功能未能确认；可见对 size、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | — |
| [0x253cb8](0x253cb8.c) | \`std::\_\_cxx11::wstring::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x253d28](0x253d28.c) | \`std::\_\_cxx11::wstring::\_M\_limit\` | 功能未能确认；可见对 size 的调用。 | 未确认 | — |
| [0x253d90](0x253d90.c) | \`std::\_\_cxx11::wstring::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x253e20](0x253e20.c) | \`std::\_\_cxx11::wstring::\_S\_copy\` | wstring：复制指定数量的元素。 | 已注释 | — |
| [0x253e6c](0x253e6c.c) | \`std::\_\_cxx11::wstring::\_S\_move\` | wstring：移动指定数量的元素。 | 已注释 | — |
| [0x253eb8](0x253eb8.c) | \`std::\_\_cxx11::wstring::\_S\_assign\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x253f0c](0x253f0c.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x253f5c](0x253f5c.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 \_S\_copy\_chars 的调用。 | 未确认 | — |
| [0x253fac](0x253fac.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x253fec](0x253fec.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x25402c](0x25402c.c) | \`std::\_\_cxx11::wstring::\_S\_compare\` | wstring：比较两个值并返回比较结果。 | 已注释 | — |
| [0x254084](0x254084.c) | \`std::\_\_cxx11::wstring::\_M\_assign\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x254160](0x254160.c) | \`std::\_\_cxx11::wstring::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x2542c4](0x2542c4.c) | \`std::\_\_cxx11::wstring::\_M\_erase\` | 功能未能确认；可见对 length、\_M\_data 的调用。 | 未确认 | — |
| [0x25438c](0x25438c.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2543ec](0x2543ec.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x254438](0x254438.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x254504](0x254504.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2545bc](0x2545bc.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2546a0](0x2546a0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x25475c](0x25475c.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2547d8](0x2547d8.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x25486c](0x25486c.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2548d8](0x2548d8.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2549bc](0x2549bc.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x254a38](0x254a38.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x254ab4](0x254ab4.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x254c38](0x254c38.c) | \`std::\_\_cxx11::wstring::\~wstring\` | 析构 wstring 对象。 | 已注释 | — |
| [0x254c60](0x254c60.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x254e10](0x254e10.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x254e34](0x254e34.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x254e60](0x254e60.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x255124](0x255124.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x25516c](0x25516c.c) | \`std::\_\_cxx11::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x25519c](0x25519c.c) | \`std::\_\_cxx11::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x2551cc](0x2551cc.c) | \`std::\_\_cxx11::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x255218](0x255218.c) | \`std::\_\_cxx11::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x255264](0x255264.c) | \`std::\_\_cxx11::wstring::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x25529c](0x25529c.c) | \`std::\_\_cxx11::wstring::rbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x2552d4](0x2552d4.c) | \`std::\_\_cxx11::wstring::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x25530c](0x25530c.c) | \`std::\_\_cxx11::wstring::rend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x255344](0x255344.c) | \`std::\_\_cxx11::wstring::cbegin\` | wstring：返回只读起始迭代器。 | 已注释 | — |
| [0x255374](0x255374.c) | \`std::\_\_cxx11::wstring::cend\` | wstring：返回只读尾后迭代器。 | 已注释 | — |
| [0x2553c0](0x2553c0.c) | \`std::\_\_cxx11::wstring::crbegin\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x2553f8](0x2553f8.c) | \`std::\_\_cxx11::wstring::crend\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x255430](0x255430.c) | \`std::\_\_cxx11::wstring::size\` | wstring：返回元素数量。 | 已注释 | — |
| [0x255448](0x255448.c) | \`std::\_\_cxx11::wstring::length\` | wstring：取得内容长度。 | 已注释 | — |
| [0x255460](0x255460.c) | \`std::\_\_cxx11::wstring::max\_size\` | wstring：返回可容纳的最大元素数。 | 已注释 | — |
| [0x255488](0x255488.c) | \`std::\_\_cxx11::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x255500](0x255500.c) | \`std::\_\_cxx11::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x25552c](0x25552c.c) | \`std::\_\_cxx11::wstring::shrink\_to\_fit\` | 功能未能确认；可见对 capacity、size 的调用。 | 未确认 | — |
| [0x25558c](0x25558c.c) | \`std::\_\_cxx11::wstring::capacity\` | wstring：返回当前容量。 | 已注释 | — |
| [0x2555c4](0x2555c4.c) | \`std::\_\_cxx11::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | — |
| [0x25572c](0x25572c.c) | \`std::\_\_cxx11::wstring::clear\` | wstring：清除内容。 | 已注释 | — |
| [0x255750](0x255750.c) | \`std::\_\_cxx11::wstring::empty\` | wstring：判断是否为空。 | 已注释 | — |
| [0x255778](0x255778.c) | \`std::\_\_cxx11::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x2557a8](0x2557a8.c) | \`std::\_\_cxx11::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x2557d8](0x2557d8.c) | \`std::\_\_cxx11::wstring::at\` | wstring：按位置访问元素。 | 已注释 | — |
| [0x25584c](0x25584c.c) | \`std::\_\_cxx11::wstring::at\` | wstring：按位置访问元素。 | 已注释 | — |
| [0x2558c0](0x2558c0.c) | \`std::\_\_cxx11::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x2558e0](0x2558e0.c) | \`std::\_\_cxx11::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x255900](0x255900.c) | \`std::\_\_cxx11::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x25592c](0x25592c.c) | \`std::\_\_cxx11::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x255958](0x255958.c) | \`std::\_\_cxx11::wstring::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x25597c](0x25597c.c) | \`std::\_\_cxx11::wstring::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x2559a0](0x2559a0.c) | \`std::\_\_cxx11::wstring::operator+=\` | 功能未能确认；可见对 push\_back 的调用。 | 未确认 | — |
| [0x2559c8](0x2559c8.c) | \`std::\_\_cxx11::wstring::operator+=\` | 功能未能确认；可见对 append 的调用。 | 未确认 | — |
| [0x255a0c](0x255a0c.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x255a50](0x255a50.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x255ac4](0x255ac4.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x255b0c](0x255b0c.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x255b5c](0x255b5c.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x255b98](0x255b98.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x255bdc](0x255bdc.c) | \`std::\_\_cxx11::wstring::push\_back\` | wstring：在末尾添加元素。 | 已注释 | — |
| [0x255c7c](0x255c7c.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x255ca4](0x255ca4.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；函数体调用了 FUN\_0023bbd0。 | 未确认 | — |
| [0x255cd0](0x255cd0.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x255d58](0x255d58.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 size、\_M\_replace 的调用。 | 未确认 | — |
| [0x255d94](0x255d94.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 size、\_M\_replace 的调用。 | 未确认 | — |
| [0x255de0](0x255de0.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 size、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x255e1c](0x255e1c.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 assign 的调用。 | 未确认 | — |
| [0x255e60](0x255e60.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x255ee0](0x255ee0.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x255f4c](0x255f4c.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x255f9c](0x255f9c.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x25601c](0x25601c.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x256054](0x256054.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x256090](0x256090.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x2560e0](0x2560e0.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x25615c](0x25615c.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x2561dc](0x2561dc.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x25624c](0x25624c.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x256300](0x256300.c) | \`std::\_\_cxx11::wstring::pop\_back\` | wstring：移除末尾元素。 | 已注释 | — |
| [0x256334](0x256334.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x256388](0x256388.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_M\_data、\_M\_check 的调用。 | 未确认 | — |
| [0x25640c](0x25640c.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x25647c](0x25647c.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x2564bc](0x2564bc.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x25652c](0x25652c.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x256580](0x256580.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x2565ec](0x2565ec.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x25662c](0x25662c.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、\_M\_replace\_aux 的调用。 | 未确认 | — |
| [0x256698](0x256698.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x256714](0x256714.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x256790](0x256790.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x256820](0x256820.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 begin、replace 的调用。 | 未确认 | — |
| [0x2568b0](0x2568b0.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 replace 的调用。 | 未确认 | — |
| [0x256904](0x256904.c) | \`std::\_\_cxx11::wstring::\_M\_replace\_aux\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x256a68](0x256a68.c) | \`std::\_\_cxx11::wstring::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x256d50](0x256d50.c) | \`std::\_\_cxx11::wstring::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x256e18](0x256e18.c) | \`std::\_\_cxx11::wstring::copy\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x256e9c](0x256e9c.c) | \`std::\_\_cxx11::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x2571a4](0x2571a4.c) | \`std::\_\_cxx11::wstring::c\_str\` | wstring：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x2571c0](0x2571c0.c) | \`std::\_\_cxx11::wstring::data\` | wstring：获取底层数据的指针。 | 已注释 | — |
| [0x2571dc](0x2571dc.c) | \`std::\_\_cxx11::wstring::get\_allocator\` | wstring：返回容器使用的分配器。 | 已注释 | — |
| [0x257214](0x257214.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x257384](0x257384.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x2573d0](0x2573d0.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x257408](0x257408.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x2574ac](0x2574ac.c) | \`std::\_\_cxx11::wstring::rfind\` | 功能未能确认；可见对 data、size 的调用。 | 未确认 | — |
| [0x2574f8](0x2574f8.c) | \`std::\_\_cxx11::wstring::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x2575c4](0x2575c4.c) | \`std::\_\_cxx11::wstring::rfind\` | 功能未能确认；可见对 rfind 的调用。 | 未确认 | — |
| [0x2575fc](0x2575fc.c) | \`std::\_\_cxx11::wstring::rfind\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x2576c4](0x2576c4.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x257710](0x257710.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x2577bc](0x2577bc.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x2577f4](0x2577f4.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x257820](0x257820.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x25786c](0x25786c.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x25794c](0x25794c.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x257984](0x257984.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x2579b0](0x2579b0.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x2579fc](0x2579fc.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x257a98](0x257a98.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x257ad0](0x257ad0.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x257b60](0x257b60.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x257bac](0x257bac.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x257c80](0x257c80.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x257cb8](0x257cb8.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x257d80](0x257d80.c) | \`std::\_\_cxx11::wstring::substr\` | 功能未能确认；可见对 \_M\_check、wstring 的调用。 | 未确认 | — |
| [0x257dd8](0x257dd8.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x257e6c](0x257e6c.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x257f38](0x257f38.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x258040](0x258040.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 size、\_M\_data 的调用。 | 未确认 | — |
| [0x2580bc](0x2580bc.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x258174](0x258174.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_M\_check、\_M\_limit 的调用。 | 未确认 | — |
| [0x258224](0x258224.c) | \`std::\_\_cxx11::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x25825c](0x25825c.c) | \`std::\_\_cxx11::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x25829c](0x25829c.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::wstring::wstring、\_\_cxx11::wstring::size 的调用。 | 未确认 | 调用约定未知 |
| [0x25832c](0x25832c.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::wstring::wstring、\_\_cxx11::wstring::size 的调用。 | 未确认 | 调用约定未知 |
| [0x2583b0](0x2583b0.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::wstring::wstring、\_\_cxx11::wstring::append 的调用。 | 未确认 | 调用约定未知 |
| [0x258408](0x258408.c) | \`std::\_\_cxx11::wstring::wstring&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x258474](0x258474.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x258554](0x258554.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x258634](0x258634.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x25870c](0x25870c.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\_const\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x2587e4](0x2587e4.c) | \`FUN\_002587e4\` | 直接返回常量 1。 | 已注释 | — |
| [0x2587ec](0x2587ec.c) | \`FUN\_002587ec\` | 直接返回常量 0。 | 已注释 | — |
| [0x2587f4](0x2587f4.c) | \`FUN\_002587f4\` | 直接返回常量 1。 | 已注释 | — |
| [0x2587fc](0x2587fc.c) | \`FUN\_002587fc\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x258810](0x258810.c) | \`FUN\_00258810\` | 将调用转交给 FUN\_00258c1c。 | 已注释 | — |
| [0x25882c](0x25882c.c) | \`FUN\_0025882c\` | 将调用转交给 FUN\_00258c38。 | 已注释 | — |
| [0x258848](0x258848.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x258870](0x258870.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x2588a0](0x2588a0.c) | \`FUN\_002588a0\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x2588d0](0x2588d0.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x258900](0x258900.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x258930](0x258930.c) | \`FUN\_00258930\` | 直接返回常量 0。 | 已注释 | — |
| [0x258948](0x258948.c) | \`FUN\_00258948\` | 将调用转交给 FUN\_00258d6c。 | 已注释 | — |
| [0x258970](0x258970.c) | \`FUN\_00258970\` | 将调用转交给 FUN\_00258d88。 | 已注释 | — |
| [0x258998](0x258998.c) | \`FUN\_00258998\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x2589c0](0x2589c0.c) | \`FUN\_002589c0\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x2589e4](0x2589e4.c) | \`FUN\_002589e4\` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x258a08](0x258a08.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x258a24](0x258a24.c) | \`FUN\_00258a24\` | 功能未能确认；可见调用方 std::\_\_cxx11::wstring::insert。 | 未确认 | — |
| [0x258a68](0x258a68.c) | \`FUN\_00258a68\` | 功能未能确认；可见调用方 std::\_\_cxx11::wstring::erase。 | 未确认 | — |
| [0x258aac](0x258aac.c) | \`FUN\_00258aac\` | 将调用转交给 FUN\_00258dc4。 | 已注释 | — |
| [0x258ad4](0x258ad4.c) | \`FUN\_00258ad4\` | 直接返回常量 0。 | 已注释 | — |
| [0x258ae8](0x258ae8.c) | \`FUN\_00258ae8\` | 功能未能确认；可见调用方 std::\_\_cxx11::wstring::\_M\_construct。 | 未确认 | — |
| [0x258b2c](0x258b2c.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x258b40](0x258b40.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x258b78](0x258b78.c) | \`FUN\_00258b78\` | 直接返回常量 0。 | 已注释 | — |
| [0x258b8c](0x258b8c.c) | \`FUN\_00258b8c\` | 功能未能确认；可见调用方 std::\_\_cxx11::wstring::\_M\_construct。 | 未确认 | — |
| [0x258bd0](0x258bd0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x258be4](0x258be4.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x258c1c](0x258c1c.c) | \`FUN\_00258c1c\` | 将调用转交给 FUN\_001adcb8。 | 已注释 | — |
| [0x258c38](0x258c38.c) | \`FUN\_00258c38\` | 将调用转交给 FUN\_001adccc。 | 已注释 | — |
| [0x258c54](0x258c54.c) | \`FUN\_00258c54\` | 功能未能确认；可见对 std::\_\_throw\_bad\_alloc 的调用。 | 未确认 | — |
| [0x258ca4](0x258ca4.c) | \`FUN\_00258ca4\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x258ccc](0x258ccc.c) | \`std::allocator\_traits&lt;std::allocator&lt;wchar\_t&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x258cfc](0x258cfc.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x258d34](0x258d34.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x258d6c](0x258d6c.c) | \`FUN\_00258d6c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x258d88](0x258d88.c) | \`FUN\_00258d88\` | 将调用转交给 FUN\_002587fc。 | 已注释 | — |
| [0x258db0](0x258db0.c) | \`FUN\_00258db0\` | 直接返回常量 0x3fffffffffffffff。 | 已注释 | — |
| [0x258dc4](0x258dc4.c) | \`FUN\_00258dc4\` | 将调用转交给 FUN\_00258e3c。 | 已注释 | — |
| [0x258dec](0x258dec.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001ce68c。 | 未确认 | — |
| [0x258e14](0x258e14.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | 功能未能确认；函数体调用了 FUN\_001ce764。 | 未确认 | — |
| [0x258e3c](0x258e3c.c) | \`FUN\_00258e3c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x258e58](0x258e58.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、wistream::sentry::operator\_cast\_to\_bool 的调用。 | 未确认 | 调用约定未知 |
| [0x2591b4](0x2591b4.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_cxx11::wstring::data、\_\_cxx11::wstring::size 的调用。 | 未确认 | 调用约定未知 |
| [0x2591f8](0x2591f8.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wios::widen 的调用。 | 未确认 | 调用约定未知 |
| [0x259248](0x259248.c) | \`FUN\_00259248\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x259268](0x259268.c) | \`FUN\_00259268\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x259278](0x259278.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x2c2000](0x2c2000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_addUserCommitAction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2008](0x2c2008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRtWn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2010](0x2c2010.c) | \`&lt;EXTERNAL&gt;::gettext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2018](0x2c2018.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2020](0x2c2020.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetRegionStart\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2028](0x2c2028.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetGR\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2030](0x2c2030.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2038](0x2c2038.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetDataRelBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2040](0x2c2040.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2048](0x2c2048.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2050](0x2c2050.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2058](0x2c2058.c) | \`&lt;EXTERNAL&gt;::\_\_strtod\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2060](0x2c2060.c) | \`&lt;EXTERNAL&gt;::\_\_newlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2068](0x2c2068.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2070](0x2c2070.c) | \`&lt;EXTERNAL&gt;::strtold\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2078](0x2c2078.c) | \`&lt;EXTERNAL&gt;::bind\_textdomain\_codeset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2080](0x2c2080.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2088](0x2c2088.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2090](0x2c2090.c) | \`&lt;EXTERNAL&gt;::wctob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2098](0x2c2098.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c20a0](0x2c20a0.c) | \`&lt;EXTERNAL&gt;::\_\_strtof\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c20a8](0x2c20a8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |

<a id="range-7"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2c20b0](0x2c20b0.c) | \`&lt;EXTERNAL&gt;::\_\_strcoll\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c20b8](0x2c20b8.c) | \`&lt;EXTERNAL&gt;::\_\_strxfrm\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c20c0](0x2c20c0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c20c8](0x2c20c8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c20d8](0x2c20d8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c20e0](0x2c20e0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c20e8](0x2c20e8.c) | \`&lt;EXTERNAL&gt;::\_\_subtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c20f0](0x2c20f0.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c20f8](0x2c20f8.c) | \`&lt;EXTERNAL&gt;::\_\_floatsitf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2100](0x2c2100.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_DeleteException\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2108](0x2c2108.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2110](0x2c2110.c) | \`&lt;EXTERNAL&gt;::\_\_towlower\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2118](0x2c2118.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2120](0x2c2120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2128](0x2c2128.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2130](0x2c2130.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2138](0x2c2138.c) | \`&lt;EXTERNAL&gt;::delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2140](0x2c2140.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetLanguageSpecificData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2148](0x2c2148.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\_or\_Rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2150](0x2c2150.c) | \`&lt;EXTERNAL&gt;::get\_nprocs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2158](0x2c2158.c) | \`&lt;EXTERNAL&gt;::\_\_freelocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2160](0x2c2160.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2168](0x2c2168.c) | \`&lt;EXTERNAL&gt;::\_\_eqtf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2170](0x2c2170.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2178](0x2c2178.c) | \`&lt;EXTERNAL&gt;::frexpl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2180](0x2c2180.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2188](0x2c2188.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_thread\_atexit\_impl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2190](0x2c2190.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21a0](0x2c21a0.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21a8](0x2c21a8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_RaiseException\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c21b0](0x2c21b0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21b8](0x2c21b8.c) | \`&lt;EXTERNAL&gt;::\_\_wcsxfrm\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c21c0](0x2c21c0.c) | \`&lt;EXTERNAL&gt;::\_\_getf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c21c8](0x2c21c8.c) | \`&lt;EXTERNAL&gt;::wmemcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21d0](0x2c21d0.c) | \`&lt;EXTERNAL&gt;::getwc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21d8](0x2c21d8.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21e0](0x2c21e0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21e8](0x2c21e8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21f0](0x2c21f0.c) | \`&lt;EXTERNAL&gt;::writev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c21f8](0x2c21f8.c) | \`&lt;EXTERNAL&gt;::\_\_multf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2200](0x2c2200.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2208](0x2c2208.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2210](0x2c2210.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2218](0x2c2218.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2220](0x2c2220.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2230](0x2c2230.c) | \`&lt;EXTERNAL&gt;::putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2238](0x2c2238.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2240](0x2c2240.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2248](0x2c2248.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2250](0x2c2250.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2258](0x2c2258.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2260](0x2c2260.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2268](0x2c2268.c) | \`&lt;EXTERNAL&gt;::mbsnrtowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2270](0x2c2270.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2278](0x2c2278.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2280](0x2c2280.c) | \`&lt;EXTERNAL&gt;::\_\_addtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2288](0x2c2288.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2290](0x2c2290.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2298](0x2c2298.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22a0](0x2c22a0.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c22a8](0x2c22a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRnWt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c22b0](0x2c22b0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetIPInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c22b8](0x2c22b8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22c0](0x2c22c0.c) | \`&lt;EXTERNAL&gt;::wmemcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22c8](0x2c22c8.c) | \`&lt;EXTERNAL&gt;::isspace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22d0](0x2c22d0.c) | \`&lt;EXTERNAL&gt;::\_\_strftime\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c22d8](0x2c22d8.c) | \`&lt;EXTERNAL&gt;::putwc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22e0](0x2c22e0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22e8](0x2c22e8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22f0](0x2c22f0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c22f8](0x2c22f8.c) | \`&lt;EXTERNAL&gt;::\_\_duplocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2300](0x2c2300.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2308](0x2c2308.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2310](0x2c2310.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2318](0x2c2318.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2320](0x2c2320.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2330](0x2c2330.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2338](0x2c2338.c) | \`&lt;EXTERNAL&gt;::\_\_towupper\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2340](0x2c2340.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2348](0x2c2348.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2350](0x2c2350.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2358](0x2c2358.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2360](0x2c2360.c) | \`&lt;EXTERNAL&gt;::\_\_fixunstfdi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2368](0x2c2368.c) | \`&lt;EXTERNAL&gt;::\_\_wcscoll\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2370](0x2c2370.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2378](0x2c2378.c) | \`&lt;EXTERNAL&gt;::\_\_uselocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2380](0x2c2380.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2388](0x2c2388.c) | \`&lt;EXTERNAL&gt;::wmemset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2390](0x2c2390.c) | \`&lt;EXTERNAL&gt;::bindtextdomain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2398](0x2c2398.c) | \`&lt;EXTERNAL&gt;::getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23a0](0x2c23a0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetTextRelBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c23a8](0x2c23a8.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23b0](0x2c23b0.c) | \`&lt;EXTERNAL&gt;::btowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23b8](0x2c23b8.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23c0](0x2c23c0.c) | \`&lt;EXTERNAL&gt;::ungetwc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23c8](0x2c23c8.c) | \`&lt;EXTERNAL&gt;::wcscmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23d0](0x2c23d0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23d8](0x2c23d8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23e0](0x2c23e0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23e8](0x2c23e8.c) | \`&lt;EXTERNAL&gt;::new\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c23f0](0x2c23f0.c) | \`&lt;EXTERNAL&gt;::\_\_wctype\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c23f8](0x2c23f8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2400](0x2c2400.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2408](0x2c2408.c) | \`&lt;EXTERNAL&gt;::wmemmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2410](0x2c2410.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2418](0x2c2418.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2420](0x2c2420.c) | \`&lt;EXTERNAL&gt;::wcsnrtombs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2428](0x2c2428.c) | \`&lt;EXTERNAL&gt;::aligned\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2430](0x2c2430.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2438](0x2c2438.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2440](0x2c2440.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2448](0x2c2448.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2450](0x2c2450.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2458](0x2c2458.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2460](0x2c2460.c) | \`&lt;EXTERNAL&gt;::\_\_iswctype\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2468](0x2c2468.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetIP\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2470](0x2c2470.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_langinfo\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2478](0x2c2478.c) | \`&lt;EXTERNAL&gt;::dgettext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2480](0x2c2480.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2c2488](0x2c2488.c) | \`&lt;EXTERNAL&gt;::\_\_wcsftime\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2490](0x2c2490.c) | \`&lt;EXTERNAL&gt;::\_\_lttf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2c2498](0x2c2498.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
