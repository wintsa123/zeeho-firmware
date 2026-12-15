<!-- index_readmes.py -->

# libstdc__.so.6.0.24 · AArch64 · 0c0e5d383fb8 函数索引

[上级组件](../README.md)

正文 4416 · 未确认 2034 · 截断正文 145 · 无正文 1 · 外部符号 290 · 控制流预警 1275

地址分段：[0x188988–0x18eaa0](#range-0) · [0x18eaa8–0x1c8c78](#range-1) · [0x1c8d90–0x1f3618](#range-2) · [0x1f3688–0x21fd28](#range-3) · [0x21fd30–0x2944a0](#range-4)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x188988](0x188988.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_0018c854，不传入参数。 | 已注释 | — |
| [0x1889a0](0x1889a0.c) | \`FUN\_001889a0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1889c0](0x1889c0.c) | \`\_\_cxa\_allocate\_dependent\_exception\` | 将调用转交给 \_\_cxa\_allocate\_dependent\_exception，不传入参数。 | 已注释 | — |
| [0x1889d0](0x1889d0.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1889e0](0x1889e0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_addUserCommitAction\` | 将调用转发给外部函数 \_ITM\_addUserCommitAction。 | 外部符号 | — |
| [0x1889f0](0x1889f0.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x188a00](0x188a00.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRtWn\` | 将调用转发给外部函数 \_ITM\_memcpyRtWn。 | 外部符号 | — |
| [0x188a10](0x188a10.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188a20](0x188a20.c) | \`std::strstreambuf::\~strstreambuf\` | 析构 strstreambuf 对象。 | 已注释 | — |
| [0x188a30](0x188a30.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | — |
| [0x188a40](0x188a40.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\~\_\_pointer\_type\_info\` | 析构 \_\_pointer\_type\_info 对象。 | 已注释 | — |
| [0x188a50](0x188a50.c) | \`std::wstreambuf::xsgetn\` | 将调用转交给 xsgetn。 | 已注释 | — |
| [0x188a60](0x188a60.c) | \`std::has\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x188a70](0x188a70.c) | \`std::\_\_copy\_streambufs\_eof&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x188a80](0x188a80.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x188a90](0x188a90.c) | \`std::locale::\_Impl::\_M\_install\_cache\` | 将调用转交给 \_M\_install\_cache。 | 已注释 | — |
| [0x188aa0](0x188aa0.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x188ab0](0x188ab0.c) | \`std::use\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x188ac0](0x188ac0.c) | \`&lt;EXTERNAL&gt;::gettext\` | 将调用转发给外部函数 gettext。 | 外部符号 | — |
| [0x188ad0](0x188ad0.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x188ae0](0x188ae0.c) | \`\_\_cxa\_vec\_delete2\` | 将调用转交给 \_\_cxa\_vec\_delete2，不传入参数。 | 已注释 | — |
| [0x188af0](0x188af0.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x188b00](0x188b00.c) | \`std::string::\_Rep::\_S\_create\` | 将调用转交给 \_S\_create。 | 已注释 | — |
| [0x188b10](0x188b10.c) | \`std::use\_facet&lt;std::ctype&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x188b20](0x188b20.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x188b30](0x188b30.c) | \`std::locale::facet::\_S\_clone\_c\_locale\` | 将调用转交给 \_S\_clone\_c\_locale。 | 已注释 | — |
| [0x188b40](0x188b40.c) | \`std::wistream::\_M\_extract&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188b50](0x188b50.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x188b60](0x188b60.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x188b70](0x188b70.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x188b80](0x188b80.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x188b90](0x188b90.c) | \`std::unexpected\` | 将调用转交给 unexpected，不传入参数。 | 已注释 | 调用约定未知 |
| [0x188ba0](0x188ba0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188bb0](0x188bb0.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x188bc0](0x188bc0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x188bd0](0x188bd0.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x188be0](0x188be0.c) | \`std::string::\_M\_replace\_safe\` | 将调用转交给 \_M\_replace\_safe。 | 已注释 | — |
| [0x188bf0](0x188bf0.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x188c00](0x188c00.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x188c10](0x188c10.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x188c20](0x188c20.c) | \`std::streambuf::streambuf\` | 构造 streambuf 对象。 | 已注释 | — |
| [0x188c30](0x188c30.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x188c40](0x188c40.c) | \`\_\_cxa\_free\_exception\` | 将调用转交给 \_\_cxa\_free\_exception，不传入参数。 | 已注释 | — |
| [0x188c50](0x188c50.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetRegionStart\` | 将调用转发给外部函数 \_Unwind\_GetRegionStart。 | 外部符号 | — |
| [0x188c60](0x188c60.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x188c70](0x188c70.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x188c80](0x188c80.c) | \`std::wostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188c90](0x188c90.c) | \`std::ios\_base::\_M\_dispose\_callbacks\` | 将调用转交给 \_M\_dispose\_callbacks。 | 已注释 | — |
| [0x188ca0](0x188ca0.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x188cb0](0x188cb0.c) | \`std::use\_facet&lt;std::numpunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x188cc0](0x188cc0.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x188cd0](0x188cd0.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x188ce0](0x188ce0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x188cf0](0x188cf0.c) | \`std::bad\_function\_call::\~bad\_function\_call\` | 析构 bad\_function\_call 对象。 | 已注释 | — |
| [0x188d00](0x188d00.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 功能未能确认；可见对 failure 的调用。 | 未确认 | — |
| [0x188d10](0x188d10.c) | \`\_\_cxa\_begin\_catch\` | 将调用转交给 \_\_cxa\_begin\_catch，不传入参数。 | 已注释 | — |
| [0x188d20](0x188d20.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetGR\` | 将调用转发给外部函数 \_Unwind\_SetGR。 | 外部符号 | — |
| [0x188d30](0x188d30.c) | \`std::\_\_cxx11::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x188d40](0x188d40.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x188d50](0x188d50.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x188d60](0x188d60.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x188d70](0x188d70.c) | \`&lt;EXTERNAL&gt;::\_\_gttf2\` | 将调用转发给外部函数 \_\_gttf2。 | 外部符号 | — |
| [0x188d80](0x188d80.c) | \`std::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x188d90](0x188d90.c) | \`std::\_\_cxx11::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x188da0](0x188da0.c) | \`std::string::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x188db0](0x188db0.c) | \`\_\_cxxabiv1::\_\_fundamental\_type\_info::\~\_\_fundamental\_type\_info\` | 析构 \_\_fundamental\_type\_info 对象。 | 已注释 | — |
| [0x188dc0](0x188dc0.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x188dd0](0x188dd0.c) | \`std::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x188de0](0x188de0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\` | 将调用转交给 \_M\_months。 | 已注释 | — |
| [0x188df0](0x188df0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x188e00](0x188e00.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetDataRelBase\` | 将调用转发给外部函数 \_Unwind\_GetDataRelBase。 | 外部符号 | — |
| [0x188e10](0x188e10.c) | \`std::wistream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x188e20](0x188e20.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x188e30](0x188e30.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188e40](0x188e40.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x188e50](0x188e50.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x188e60](0x188e60.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x188e70](0x188e70.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x188e80](0x188e80.c) | \`std::use\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x188e90](0x188e90.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x188ea0](0x188ea0.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188eb0](0x188eb0.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x188ec0](0x188ec0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x188ed0](0x188ed0.c) | \`std::logic\_error::what\` | 将调用转交给 what。 | 已注释 | — |
| [0x188ee0](0x188ee0.c) | \`std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x188ef0](0x188ef0.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x188f00](0x188f00.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x188f10](0x188f10.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x188f20](0x188f20.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 将调用转发给外部函数 \_\_extendsftf2。 | 外部符号 | — |
| [0x188f30](0x188f30.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x188f40](0x188f40.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_。 | 已注释 | — |
| [0x188f50](0x188f50.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x188f60](0x188f60.c) | \`std::\_V2::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x188f70](0x188f70.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x188f80](0x188f80.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x188f90](0x188f90.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x188fa0](0x188fa0.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x188fb0](0x188fb0.c) | \`&lt;EXTERNAL&gt;::\_\_strtod\_l\` | 将调用转发给外部函数 \_\_strtod\_l。 | 外部符号 | — |
| [0x188fc0](0x188fc0.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x188fd0](0x188fd0.c) | \`&lt;EXTERNAL&gt;::\_\_newlocale\` | 将调用转发给外部函数 \_\_newlocale。 | 外部符号 | — |
| [0x188fe0](0x188fe0.c) | \`std::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x188ff0](0x188ff0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x189000](0x189000.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189010](0x189010.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x189020](0x189020.c) | \`std::future\_error::\~future\_error\` | 析构 future\_error 对象。 | 已注释 | — |
| [0x189030](0x189030.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x189040](0x189040.c) | \`std::\_\_cxx11::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x189050](0x189050.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x189060](0x189060.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x189070](0x189070.c) | \`&lt;EXTERNAL&gt;::strtold\_l\` | 将调用转发给外部函数 strtold\_l。 | 外部符号 | 调用约定未知 |
| [0x189080](0x189080.c) | \`std::ios\_base::failure::\~failure\` | 析构 failure 对象。 | 已注释 | — |
| [0x189090](0x189090.c) | \`std::wstreambuf::wstreambuf\` | 构造 wstreambuf 对象。 | 已注释 | — |
| [0x1890a0](0x1890a0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_put\` | 将调用转交给 \_M\_put。 | 已注释 | — |
| [0x1890b0](0x1890b0.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1890c0](0x1890c0.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1890d0](0x1890d0.c) | \`&lt;EXTERNAL&gt;::bind\_textdomain\_codeset\` | 将调用转发给外部函数 bind\_textdomain\_codeset。 | 外部符号 | — |
| [0x1890e0](0x1890e0.c) | \`std::\_\_basic\_file&lt;char&gt;::showmanyc\` | 将调用转交给 showmanyc。 | 已注释 | — |
| [0x1890f0](0x1890f0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x189100](0x189100.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x189110](0x189110.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x189120](0x189120.c) | \`&lt;EXTERNAL&gt;::fileno\` | 将调用转发给外部函数 fileno。 | 外部符号 | 调用约定未知 |
| [0x189130](0x189130.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x189140](0x189140.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x189150](0x189150.c) | \`std::istream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189160](0x189160.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x189170](0x189170.c) | \`std::\_\_cxx11::wstring::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x189180](0x189180.c) | \`&lt;EXTERNAL&gt;::wctob\` | 将调用转发给外部函数 wctob。 | 外部符号 | 调用约定未知 |
| [0x189190](0x189190.c) | \`std::filebuf::\_M\_allocate\_internal\_buffer\` | 将调用转交给 \_M\_allocate\_internal\_buffer。 | 已注释 | — |
| [0x1891a0](0x1891a0.c) | \`std::string::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1891b0](0x1891b0.c) | \`std::\_\_cxx11::wstring::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x1891c0](0x1891c0.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1891d0](0x1891d0.c) | \`std::\_\_convert\_to\_v&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1891e0](0x1891e0.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 将调用转发给外部函数 mbsrtowcs。 | 外部符号 | 调用约定未知 |
| [0x1891f0](0x1891f0.c) | \`std::wstring::\_Rep::\_S\_create\` | 将调用转交给 \_S\_create。 | 已注释 | — |
| [0x189200](0x189200.c) | \`std::istream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189210](0x189210.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x189220](0x189220.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | — |
| [0x189230](0x189230.c) | \`std::\_\_cxx11::string::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x189240](0x189240.c) | \`std::locale::\_Impl::\_M\_replace\_category\` | 将调用转交给 \_M\_replace\_category。 | 已注释 | — |
| [0x189250](0x189250.c) | \`std::ostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189260](0x189260.c) | \`std::system\_category\` | 将调用转交给 system\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x189270](0x189270.c) | \`&lt;EXTERNAL&gt;::\_\_strtof\_l\` | 将调用转发给外部函数 \_\_strtof\_l。 | 外部符号 | — |
| [0x189280](0x189280.c) | \`std::string::\_S\_construct\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x189290](0x189290.c) | \`std::\_\_cxx11::wstringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x1892a0](0x1892a0.c) | \`std::has\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1892b0](0x1892b0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x1892c0](0x1892c0.c) | \`std::wfilebuf::\_M\_seek\` | 将调用转交给 \_M\_seek，不传入参数。 | 已注释 | — |
| [0x1892d0](0x1892d0.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x1892e0](0x1892e0.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x1892f0](0x1892f0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x189300](0x189300.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x189310](0x189310.c) | \`std::\_\_cxx11::wstring::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x189320](0x189320.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189330](0x189330.c) | \`\_\_cxxabiv1::\_\_array\_type\_info::\~\_\_array\_type\_info\` | 析构 \_\_array\_type\_info 对象。 | 已注释 | — |
| [0x189340](0x189340.c) | \`&lt;EXTERNAL&gt;::\_\_strcoll\_l\` | 将调用转发给外部函数 \_\_strcoll\_l。 | 外部符号 | — |
| [0x189350](0x189350.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x189360](0x189360.c) | \`std::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x189370](0x189370.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x189380](0x189380.c) | \`std::locale::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x189390](0x189390.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1893a0](0x1893a0.c) | \`std::wistream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x1893b0](0x1893b0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x1893c0](0x1893c0.c) | \`std::string::\_M\_leak\_hard\` | 将调用转交给 \_M\_leak\_hard。 | 已注释 | — |
| [0x1893d0](0x1893d0.c) | \`std::\_\_basic\_file&lt;char&gt;::fd\` | 将调用转交给 fd。 | 已注释 | — |
| [0x1893e0](0x1893e0.c) | \`&lt;EXTERNAL&gt;::\_\_strxfrm\_l\` | 将调用转发给外部函数 \_\_strxfrm\_l。 | 外部符号 | — |
| [0x1893f0](0x1893f0.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x189400](0x189400.c) | \`std::ostream::put\` | 将调用转交给 put。 | 已注释 | — |
| [0x189410](0x189410.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x189420](0x189420.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x189430](0x189430.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x189440](0x189440.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x189450](0x189450.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x189460](0x189460.c) | \`std::\_V2::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x189470](0x189470.c) | \`std::condition\_variable::\~condition\_variable\` | 析构 condition\_variable 对象。 | 已注释 | — |
| [0x189480](0x189480.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU1\` | 将调用转发给外部函数 \_ITM\_RU1。 | 外部符号 | — |
| [0x189490](0x189490.c) | \`\_\_cxa\_vec\_new2\` | 将调用转交给 \_\_cxa\_vec\_new2，不传入参数。 | 已注释 | — |
| [0x1894a0](0x1894a0.c) | \`std::regex\_error::\~regex\_error\` | 析构 regex\_error 对象。 | 已注释 | — |
| [0x1894b0](0x1894b0.c) | \`std::wistream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1894c0](0x1894c0.c) | \`std::filebuf::\_M\_get\_ext\_pos\` | 将调用转交给 \_M\_get\_ext\_pos。 | 已注释 | — |
| [0x1894d0](0x1894d0.c) | \`std::string::\_S\_construct&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1894e0](0x1894e0.c) | \`std::wostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1894f0](0x1894f0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x189500](0x189500.c) | \`std::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x189510](0x189510.c) | \`std::\_\_basic\_file&lt;char&gt;::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x189520](0x189520.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189530](0x189530.c) | \`std::get\_new\_handler\` | 将调用转交给 get\_new\_handler，不传入参数。 | 已注释 | 调用约定未知 |
| [0x189540](0x189540.c) | \`std::wfilebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x189550](0x189550.c) | \`std::ostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x189560](0x189560.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189570](0x189570.c) | \`std::ctype\_byname&lt;char&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x189580](0x189580.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189590](0x189590.c) | \`std::\_\_throw\_length\_error\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1895a0](0x1895a0.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1895b0](0x1895b0.c) | \`std::ios\_base::ios\_base\` | 构造 ios\_base 对象。 | 已注释 | — |
| [0x1895c0](0x1895c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1895d0](0x1895d0.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1895e0](0x1895e0.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1895f0](0x1895f0.c) | \`\_\_cxa\_guard\_release\` | 标记局部静态对象初始化完成。 | 已注释 | — |
| [0x189600](0x189600.c) | \`std::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x189610](0x189610.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189620](0x189620.c) | \`std::has\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x189630](0x189630.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189640](0x189640.c) | \`std::ios\_base::failure::failure\` | 构造 failure 对象。 | 已注释 | — |
| [0x189650](0x189650.c) | \`std::wistream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x189660](0x189660.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189670](0x189670.c) | \`&lt;EXTERNAL&gt;::\_\_subtf3\` | 将调用转发给外部函数 \_\_subtf3。 | 外部符号 | — |
| [0x189680](0x189680.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x189690](0x189690.c) | \`std::locale::facet::\_S\_get\_c\_name\` | 将调用转交给 \_S\_get\_c\_name，不传入参数。 | 已注释 | — |
| [0x1896a0](0x1896a0.c) | \`std::istream::\_M\_extract&lt;float&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1896b0](0x1896b0.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1896c0](0x1896c0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x1896d0](0x1896d0.c) | \`&lt;EXTERNAL&gt;::fread\` | 将调用转发给外部函数 fread，用于从文件流读取数据。 | 外部符号 | 调用约定未知 |
| [0x1896e0](0x1896e0.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1896f0](0x1896f0.c) | \`&lt;EXTERNAL&gt;::\_\_floatsitf\` | 将调用转发给外部函数 \_\_floatsitf。 | 外部符号 | — |
| [0x189700](0x189700.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189710](0x189710.c) | \`std::money\_base::\_S\_construct\_pattern\` | 将调用转交给 \_S\_construct\_pattern。 | 已注释 | — |
| [0x189720](0x189720.c) | \`std::type\_info::\~type\_info\` | 析构 type\_info 对象。 | 已注释 | — |
| [0x189730](0x189730.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x189740](0x189740.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x189750](0x189750.c) | \`std::ostream::\_M\_insert&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189760](0x189760.c) | \`\_\_cxa\_vec\_cleanup\` | 将调用转交给 \_\_cxa\_vec\_cleanup，不传入参数。 | 已注释 | — |
| [0x189770](0x189770.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x189780](0x189780.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x189790](0x189790.c) | \`std::locale::facet::\_S\_create\_c\_locale\` | 将调用转交给 \_S\_create\_c\_locale。 | 已注释 | — |
| [0x1897a0](0x1897a0.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1897b0](0x1897b0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_DeleteException\` | 将调用转发给外部函数 \_Unwind\_DeleteException。 | 外部符号 | — |
| [0x1897c0](0x1897c0.c) | \`std::future\_category\` | 将调用转交给 future\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x1897d0](0x1897d0.c) | \`std::regex\_error::regex\_error\` | 构造 regex\_error 对象。 | 已注释 | — |
| [0x1897e0](0x1897e0.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x1897f0](0x1897f0.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x189800](0x189800.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x189810](0x189810.c) | \`std::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | — |
| [0x189820](0x189820.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x189830](0x189830.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x189840](0x189840.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x189850](0x189850.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x189860](0x189860.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 将调用转交给 \_M\_next\_bkt。 | 已注释 | — |
| [0x189870](0x189870.c) | \`std::runtime\_error::what\` | 将调用转交给 what。 | 已注释 | — |
| [0x189880](0x189880.c) | \`\_\_cxa\_current\_exception\_type\` | 将调用转交给 \_\_cxa\_current\_exception\_type，不传入参数。 | 已注释 | — |
| [0x189890](0x189890.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1898a0](0x1898a0.c) | \`std::string::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1898b0](0x1898b0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x1898c0](0x1898c0.c) | \`std::\_\_throw\_bad\_cast\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1898d0](0x1898d0.c) | \`std::wfilebuf::operator=\` | wfilebuf：执行赋值操作。 | 已注释 | — |
| [0x1898e0](0x1898e0.c) | \`std::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1898f0](0x1898f0.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x189900](0x189900.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x189910](0x189910.c) | \`std::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x189920](0x189920.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x189930](0x189930.c) | \`std::wfilebuf::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x189940](0x189940.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x189950](0x189950.c) | \`std::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x189960](0x189960.c) | \`std::use\_facet&lt;std::numpunct&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189970](0x189970.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x189980](0x189980.c) | \`std::wstreambuf::xsputn\` | 将调用转交给 xsputn。 | 已注释 | — |
| [0x189990](0x189990.c) | \`std::\_\_cxx11::wstring::\_M\_construct\` | wstring：构造内部数据。 | 已注释 | — |
| [0x1899a0](0x1899a0.c) | \`std::wistream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1899b0](0x1899b0.c) | \`std::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x1899c0](0x1899c0.c) | \`std::locale::id::\_M\_id\` | 将调用转交给 \_M\_id。 | 已注释 | — |
| [0x1899d0](0x1899d0.c) | \`std::\_\_basic\_file&lt;char&gt;::\~\_\_basic\_file\` | 析构 \_\_basic\_file 对象。 | 已注释 | — |
| [0x1899e0](0x1899e0.c) | \`&lt;EXTERNAL&gt;::\_\_towlower\_l\` | 将调用转发给外部函数 \_\_towlower\_l。 | 外部符号 | — |
| [0x1899f0](0x1899f0.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\~\_\_function\_type\_info\` | 析构 \_\_function\_type\_info 对象。 | 已注释 | — |
| [0x189a00](0x189a00.c) | \`std::wostream::\_M\_insert&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189a10](0x189a10.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x189a20](0x189a20.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x189a30](0x189a30.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x189a40](0x189a40.c) | \`\_\_cxa\_call\_unexpected\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x189a50](0x189a50.c) | \`std::streambuf::operator=\` | streambuf：执行赋值操作。 | 已注释 | — |
| [0x189a60](0x189a60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x189a70](0x189a70.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x189a80](0x189a80.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x189a90](0x189a90.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x189aa0](0x189aa0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x189ab0](0x189ab0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x189ac0](0x189ac0.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x189ad0](0x189ad0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x189ae0](0x189ae0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_pad\` | 将调用转交给 \_M\_pad。 | 已注释 | — |
| [0x189af0](0x189af0.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x189b00](0x189b00.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x189b10](0x189b10.c) | \`std::istream::\_M\_extract&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189b20](0x189b20.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x189b30](0x189b30.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x189b40](0x189b40.c) | \`std::uncaught\_exception\` | 将调用转交给 uncaught\_exception，不传入参数。 | 已注释 | 调用约定未知 |
| [0x189b50](0x189b50.c) | \`std::istream::\_M\_extract&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189b60](0x189b60.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x189b70](0x189b70.c) | \`std::\_\_cxx11::wstring::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x189b80](0x189b80.c) | \`std::istream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x189b90](0x189b90.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x189ba0](0x189ba0.c) | \`std::use\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189bb0](0x189bb0.c) | \`std::thread::\_State::\~\_State\` | 析构 \_State 对象。 | 已注释 | — |
| [0x189bc0](0x189bc0.c) | \`\_\_cxa\_bad\_cast\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x189bd0](0x189bd0.c) | \`std::filebuf::operator=\` | filebuf：执行赋值操作。 | 已注释 | — |
| [0x189be0](0x189be0.c) | \`&lt;EXTERNAL&gt;::delete\` | 将调用转发给外部函数 delete。 | 外部符号 | 调用约定未知 |
| [0x189bf0](0x189bf0.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x189c00](0x189c00.c) | \`std::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x189c10](0x189c10.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x189c20](0x189c20.c) | \`std::wstring::push\_back\` | wstring：在末尾添加元素。 | 已注释 | — |
| [0x189c30](0x189c30.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x189c40](0x189c40.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_initialize\_ctype\` | 将调用转交给 \_M\_initialize\_ctype。 | 已注释 | — |
| [0x189c50](0x189c50.c) | \`\_\_cxa\_get\_globals\_fast\` | 将调用转交给 \_\_cxa\_get\_globals\_fast，不传入参数。 | 已注释 | — |
| [0x189c60](0x189c60.c) | \`std::strstreambuf::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x189c70](0x189c70.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetLanguageSpecificData\` | 将调用转发给外部函数 \_Unwind\_GetLanguageSpecificData。 | 外部符号 | — |
| [0x189c80](0x189c80.c) | \`std::locale::facet::\_S\_destroy\_c\_locale\` | 将调用转交给 \_S\_destroy\_c\_locale。 | 已注释 | — |
| [0x189c90](0x189c90.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x189ca0](0x189ca0.c) | \`std::locale::\_Impl::\_M\_replace\_categories\` | 将调用转交给 \_M\_replace\_categories。 | 已注释 | — |
| [0x189cb0](0x189cb0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x189cc0](0x189cc0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\_or\_Rethrow\` | 将调用转发给外部函数 \_Unwind\_Resume\_or\_Rethrow。 | 外部符号 | — |
| [0x189cd0](0x189cd0.c) | \`&lt;EXTERNAL&gt;::get\_nprocs\` | 将调用转发给外部函数 get\_nprocs。 | 外部符号 | 调用约定未知 |
| [0x189ce0](0x189ce0.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,false&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189cf0](0x189cf0.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 将调用转交给 \_\_do\_upcast。 | 已注释 | — |
| [0x189d00](0x189d00.c) | \`std::stringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x189d10](0x189d10.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\` | 将调用转交给 xsputn。 | 已注释 | — |
| [0x189d20](0x189d20.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x189d30](0x189d30.c) | \`std::wstring::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x189d40](0x189d40.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189d50](0x189d50.c) | \`&lt;EXTERNAL&gt;::\_\_freelocale\` | 将调用转发给外部函数 \_\_freelocale。 | 外部符号 | — |
| [0x189d60](0x189d60.c) | \`std::filebuf::\_M\_terminate\_output\` | 将调用转交给 \_M\_terminate\_output。 | 已注释 | — |
| [0x189d70](0x189d70.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_int\` | 将调用转交给 \_M\_group\_int。 | 已注释 | — |
| [0x189d80](0x189d80.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x189d90](0x189d90.c) | \`std::\_\_basic\_file&lt;char&gt;::sys\_open\` | 将调用转交给 sys\_open，不传入参数。 | 已注释 | — |
| [0x189da0](0x189da0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x189db0](0x189db0.c) | \`std::condition\_variable::notify\_all\` | condition\_variable：通知 all。 | 已注释 | — |
| [0x189dc0](0x189dc0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189dd0](0x189dd0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x189de0](0x189de0.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x189df0](0x189df0.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x189e00](0x189e00.c) | \`\_\_cxa\_allocate\_exception\` | 将调用转交给 \_\_cxa\_allocate\_exception，不传入参数。 | 已注释 | — |
| [0x189e10](0x189e10.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189e20](0x189e20.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x189e30](0x189e30.c) | \`std::has\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x189e40](0x189e40.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x189e50](0x189e50.c) | \`&lt;EXTERNAL&gt;::\_\_eqtf2\` | 将调用转发给外部函数 \_\_eqtf2。 | 外部符号 | — |
| [0x189e60](0x189e60.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\~\_\_vmi\_class\_type\_info\` | 析构 \_\_vmi\_class\_type\_info 对象。 | 已注释 | — |
| [0x189e70](0x189e70.c) | \`std::\_\_copy\_streambufs\_eof&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189e80](0x189e80.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x189e90](0x189e90.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x189ea0](0x189ea0.c) | \`std::\_\_cxx11::wstring::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x189eb0](0x189eb0.c) | \`std::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x189ec0](0x189ec0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x189ed0](0x189ed0.c) | \`&lt;EXTERNAL&gt;::frexpl\` | 将调用转发给外部函数 frexpl。 | 外部符号 | — |
| [0x189ee0](0x189ee0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x189ef0](0x189ef0.c) | \`\_\_cxa\_vec\_dtor\` | 将调用转交给 \_\_cxa\_vec\_dtor，不传入参数。 | 已注释 | — |
| [0x189f00](0x189f00.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_thread\_atexit\_impl\` | 将调用转发给外部函数 \_\_cxa\_thread\_atexit\_impl。 | 外部符号 | — |
| [0x189f10](0x189f10.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x189f20](0x189f20.c) | \`std::\_\_verify\_grouping\` | 将调用转交给 \_\_verify\_grouping。 | 已注释 | 调用约定未知 |
| [0x189f30](0x189f30.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x189f40](0x189f40.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,false&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x189f50](0x189f50.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 将调用转发给外部函数 mbrtowc。 | 外部符号 | 调用约定未知 |
| [0x189f60](0x189f60.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x189f70](0x189f70.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x189f80](0x189f80.c) | \`std::filebuf::\_M\_destroy\_internal\_buffer\` | 将调用转交给 \_M\_destroy\_internal\_buffer。 | 已注释 | — |
| [0x189f90](0x189f90.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_RaiseException\` | 将调用转发给外部函数 \_Unwind\_RaiseException。 | 外部符号 | — |
| [0x189fa0](0x189fa0.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x189fb0](0x189fb0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x189fc0](0x189fc0.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x189fd0](0x189fd0.c) | \`atomic\_flag\_test\_and\_set\_explicit\` | 将调用转交给 atomic\_flag\_test\_and\_set\_explicit，不传入参数。 | 已注释 | — |
| [0x189fe0](0x189fe0.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_convert\_to\_wmask\` | 将调用转交给 \_M\_convert\_to\_wmask。 | 已注释 | — |
| [0x189ff0](0x189ff0.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x18a000](0x18a000.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18a010](0x18a010.c) | \`std::istream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a020](0x18a020.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18a030](0x18a030.c) | \`std::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x18a040](0x18a040.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 将调用转交给 failure。 | 已注释 | — |
| [0x18a050](0x18a050.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a060](0x18a060.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18a070](0x18a070.c) | \`std::\_\_cxx11::stringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x18a080](0x18a080.c) | \`&lt;EXTERNAL&gt;::\_\_wcsxfrm\_l\` | 将调用转发给外部函数 \_\_wcsxfrm\_l。 | 外部符号 | — |
| [0x18a090](0x18a090.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\_abbreviated\` | 将调用转交给 \_M\_months\_abbreviated。 | 已注释 | — |
| [0x18a0a0](0x18a0a0.c) | \`std::ctype&lt;char&gt;::\_M\_widen\_init\` | 将调用转交给 \_M\_widen\_init。 | 已注释 | — |
| [0x18a0b0](0x18a0b0.c) | \`std::\_\_basic\_file&lt;char&gt;::xsgetn\` | 将调用转交给 xsgetn。 | 已注释 | — |
| [0x18a0c0](0x18a0c0.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x18a0d0](0x18a0d0.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x18a0e0](0x18a0e0.c) | \`std::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x18a0f0](0x18a0f0.c) | \`&lt;EXTERNAL&gt;::wmemcpy\` | 将调用转发给外部函数 wmemcpy。 | 外部符号 | 调用约定未知 |
| [0x18a100](0x18a100.c) | \`std::error\_category::error\_category\` | 构造 error\_category 对象。 | 已注释 | — |
| [0x18a110](0x18a110.c) | \`std::locale::\_Impl::\_M\_install\_facet\` | 将调用转交给 \_M\_install\_facet。 | 已注释 | — |
| [0x18a120](0x18a120.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x18a130](0x18a130.c) | \`std::\_\_cxx11::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x18a140](0x18a140.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x18a150](0x18a150.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x18a160](0x18a160.c) | \`std::locale::facet::\~facet\` | 析构 facet 对象。 | 已注释 | — |
| [0x18a170](0x18a170.c) | \`std::\_\_cxx11::stringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x18a180](0x18a180.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x18a190](0x18a190.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x18a1a0](0x18a1a0.c) | \`&lt;EXTERNAL&gt;::getwc\` | 将调用转发给外部函数 getwc。 | 外部符号 | 调用约定未知 |
| [0x18a1b0](0x18a1b0.c) | \`std::\_\_num\_base::\_S\_format\_float\` | 将调用转交给 \_S\_format\_float。 | 已注释 | — |
| [0x18a1c0](0x18a1c0.c) | \`&lt;EXTERNAL&gt;::fflush\` | 将调用转发给外部函数 fflush，用于刷新流缓冲区。 | 外部符号 | 调用约定未知 |
| [0x18a1d0](0x18a1d0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\` | 将调用转交给 \_M\_months。 | 已注释 | — |
| [0x18a1e0](0x18a1e0.c) | \`std::collate&lt;char&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x18a1f0](0x18a1f0.c) | \`std::\_\_cxx11::wstring::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x18a200](0x18a200.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a210](0x18a210.c) | \`std::streambuf::xsgetn\` | 将调用转交给 xsgetn。 | 已注释 | — |
| [0x18a220](0x18a220.c) | \`std::\_\_throw\_ios\_failure\` | 功能未能确认；可见对 \_\_throw\_ios\_failure 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x18a230](0x18a230.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x18a240](0x18a240.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a250](0x18a250.c) | \`std::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x18a260](0x18a260.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x18a270](0x18a270.c) | \`std::\_\_convert\_to\_v&lt;float&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18a280](0x18a280.c) | \`std::wistream::\_M\_extract&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a290](0x18a290.c) | \`std::bad\_array\_new\_length::\~bad\_array\_new\_length\` | 析构 bad\_array\_new\_length 对象。 | 已注释 | — |
| [0x18a2a0](0x18a2a0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a2b0](0x18a2b0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x18a2c0](0x18a2c0.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x18a2d0](0x18a2d0.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x18a2e0](0x18a2e0.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18a2f0](0x18a2f0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_initialize\_timepunct\` | 将调用转交给 \_M\_initialize\_timepunct。 | 已注释 | — |
| [0x18a300](0x18a300.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x18a310](0x18a310.c) | \`std::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x18a320](0x18a320.c) | \`std::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x18a330](0x18a330.c) | \`std::wostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x18a340](0x18a340.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x18a350](0x18a350.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\` | 将调用转交给 \_M\_detach。 | 已注释 | — |
| [0x18a360](0x18a360.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x18a370](0x18a370.c) | \`&lt;EXTERNAL&gt;::writev\` | 将调用转发给外部函数 writev。 | 外部符号 | 调用约定未知 |
| [0x18a380](0x18a380.c) | \`&lt;EXTERNAL&gt;::\_\_multf3\` | 将调用转发给外部函数 \_\_multf3。 | 外部符号 | — |
| [0x18a390](0x18a390.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x18a3a0](0x18a3a0.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a3b0](0x18a3b0.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x18a3c0](0x18a3c0.c) | \`std::wistream::putback\` | 将调用转交给 putback。 | 已注释 | — |
| [0x18a3d0](0x18a3d0.c) | \`std::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x18a3e0](0x18a3e0.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x18a3f0](0x18a3f0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU8\` | 将调用转发给外部函数 \_ITM\_RU8。 | 外部符号 | — |
| [0x18a400](0x18a400.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x18a410](0x18a410.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x18a420](0x18a420.c) | \`\_\_cxa\_throw\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x18a430](0x18a430.c) | \`std::ios\_base::\_M\_move\` | 将调用转交给 \_M\_move。 | 已注释 | — |
| [0x18a440](0x18a440.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 将调用转交给 \_M\_extract\_num，不传入参数。 | 已注释 | — |
| [0x18a450](0x18a450.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 将调用转发给外部函数 \_\_trunctfdf2。 | 外部符号 | — |
| [0x18a460](0x18a460.c) | \`std::\_\_cxx11::wstring::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x18a470](0x18a470.c) | \`std::wstringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x18a480](0x18a480.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x18a490](0x18a490.c) | \`std::ios\_base::\_M\_call\_callbacks\` | 将调用转交给 \_M\_call\_callbacks，不传入参数。 | 已注释 | — |
| [0x18a4a0](0x18a4a0.c) | \`std::istream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a4b0](0x18a4b0.c) | \`std::bad\_cast::\~bad\_cast\` | 析构 bad\_cast 对象。 | 已注释 | — |
| [0x18a4c0](0x18a4c0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x18a4d0](0x18a4d0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x18a4e0](0x18a4e0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x18a4f0](0x18a4f0.c) | \`std::\_\_cxx11::wstringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x18a500](0x18a500.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 将调用转交给 \_M\_erase。 | 已注释 | — |
| [0x18a510](0x18a510.c) | \`std::\_\_timepunct&lt;char&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x18a520](0x18a520.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a530](0x18a530.c) | \`&lt;EXTERNAL&gt;::putc\` | 将调用转发给外部函数 putc。 | 外部符号 | 调用约定未知 |
| [0x18a540](0x18a540.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x18a550](0x18a550.c) | \`std::wistream::\_M\_extract&lt;float&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a560](0x18a560.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a570](0x18a570.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x18a580](0x18a580.c) | \`std::\_\_throw\_bad\_alloc\` | 将调用转交给 \_\_throw\_bad\_alloc，不传入参数。 | 已注释 | 调用约定未知 |
| [0x18a590](0x18a590.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 将调用转发给外部函数 wmemchr。 | 外部符号 | 调用约定未知 |
| [0x18a5a0](0x18a5a0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x18a5b0](0x18a5b0.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x18a5c0](0x18a5c0.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x18a5d0](0x18a5d0.c) | \`std::bad\_array\_length::\~bad\_array\_length\` | 析构 bad\_array\_length 对象。 | 已注释 | — |
| [0x18a5e0](0x18a5e0.c) | \`std::\_\_convert\_to\_v&lt;double&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18a5f0](0x18a5f0.c) | \`std::\_\_throw\_runtime\_error\` | 功能未能确认；可见对 \_\_throw\_runtime\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x18a600](0x18a600.c) | \`std::\_\_basic\_file&lt;char&gt;::seekoff\` | 将调用转交给 seekoff，不传入参数。 | 已注释 | — |
| [0x18a610](0x18a610.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x18a620](0x18a620.c) | \`\_\_cxa\_demangle\` | 将调用转交给 \_\_cxa\_demangle，不传入参数。 | 已注释 | — |
| [0x18a630](0x18a630.c) | \`std::string::\_Rep::\_M\_clone\` | 将调用转交给 \_M\_clone。 | 已注释 | — |
| [0x18a640](0x18a640.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_pad\` | 将调用转交给 \_M\_pad。 | 已注释 | — |
| [0x18a650](0x18a650.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x18a660](0x18a660.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x18a670](0x18a670.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x18a680](0x18a680.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a690](0x18a690.c) | \`std::ios\_base::imbue\` | 将调用转交给 imbue。 | 已注释 | — |
| [0x18a6a0](0x18a6a0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x18a6b0](0x18a6b0.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x18a6c0](0x18a6c0.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 将调用转发给外部函数 wcrtomb。 | 外部符号 | 调用约定未知 |
| [0x18a6d0](0x18a6d0.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x18a6e0](0x18a6e0.c) | \`std::ios\_base::Init::\~Init\` | 析构 Init 对象。 | 已注释 | — |
| [0x18a6f0](0x18a6f0.c) | \`std::wios::clear\` | wios：清除内容。 | 已注释 | — |
| [0x18a700](0x18a700.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a710](0x18a710.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x18a720](0x18a720.c) | \`std::locale::\_Impl::\_M\_replace\_facet\` | 将调用转交给 \_M\_replace\_facet。 | 已注释 | — |
| [0x18a730](0x18a730.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a740](0x18a740.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18a750](0x18a750.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x18a760](0x18a760.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x18a770](0x18a770.c) | \`std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 析构 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x18a780](0x18a780.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18a790](0x18a790.c) | \`&lt;EXTERNAL&gt;::mbsnrtowcs\` | 将调用转发给外部函数 mbsnrtowcs。 | 外部符号 | 调用约定未知 |
| [0x18a7a0](0x18a7a0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x18a7b0](0x18a7b0.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a7c0](0x18a7c0.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x18a7d0](0x18a7d0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_float\` | 将调用转交给 \_M\_group\_float。 | 已注释 | — |
| [0x18a7e0](0x18a7e0.c) | \`std::ostream::flush\` | 将调用转交给 flush。 | 已注释 | — |
| [0x18a7f0](0x18a7f0.c) | \`std::\_\_future\_base::\_Async\_state\_common::\~\_Async\_state\_common\` | 析构 \_Async\_state\_common 对象。 | 已注释 | — |
| [0x18a800](0x18a800.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x18a810](0x18a810.c) | \`std::wistream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a820](0x18a820.c) | \`std::wstring::\_S\_construct\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x18a830](0x18a830.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x18a840](0x18a840.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 将调用转发给外部函数 wcslen。 | 外部符号 | 调用约定未知 |
| [0x18a850](0x18a850.c) | \`std::has\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x18a860](0x18a860.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x18a870](0x18a870.c) | \`std::wostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a880](0x18a880.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x18a890](0x18a890.c) | \`std::locale::operator=\` | locale：执行赋值操作。 | 已注释 | — |
| [0x18a8a0](0x18a8a0.c) | \`&lt;EXTERNAL&gt;::\_\_addtf3\` | 将调用转发给外部函数 \_\_addtf3。 | 外部符号 | — |
| [0x18a8b0](0x18a8b0.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x18a8c0](0x18a8c0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x18a8d0](0x18a8d0.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x18a8e0](0x18a8e0.c) | \`std::streambuf::xsputn\` | 将调用转交给 xsputn。 | 已注释 | — |
| [0x18a8f0](0x18a8f0.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | — |
| [0x18a900](0x18a900.c) | \`std::exception::\~exception\` | 析构 exception 对象。 | 已注释 | — |
| [0x18a910](0x18a910.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18a920](0x18a920.c) | \`std::has\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x18a930](0x18a930.c) | \`std::nested\_exception::\~nested\_exception\` | 析构 nested\_exception 对象。 | 已注释 | — |
| [0x18a940](0x18a940.c) | \`\_\_gnu\_cxx::free\_list::\_M\_clear\` | 将调用转交给 \_M\_clear，不传入参数。 | 已注释 | — |
| [0x18a950](0x18a950.c) | \`std::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x18a960](0x18a960.c) | \`std::generic\_category\` | 将调用转交给 generic\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x18a970](0x18a970.c) | \`std::filebuf::swap\` | filebuf：交换对象内容。 | 已注释 | — |
| [0x18a980](0x18a980.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\_abbreviated\` | 将调用转交给 \_M\_months\_abbreviated。 | 已注释 | — |
| [0x18a990](0x18a990.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x18a9a0](0x18a9a0.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x18a9b0](0x18a9b0.c) | \`std::\_\_cxx11::string::\_M\_construct\` | string：构造内部数据。 | 已注释 | — |
| [0x18a9c0](0x18a9c0.c) | \`std::\_\_ostream\_insert&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18a9d0](0x18a9d0.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x18a9e0](0x18a9e0.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x18a9f0](0x18a9f0.c) | \`std::wios::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x18aa00](0x18aa00.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18aa10](0x18aa10.c) | \`std::istream::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x18aa20](0x18aa20.c) | \`\_\_cxa\_end\_catch\` | 将调用转交给 \_\_cxa\_end\_catch，不传入参数。 | 已注释 | — |
| [0x18aa30](0x18aa30.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x18aa40](0x18aa40.c) | \`\_\_cxa\_guard\_acquire\` | 检查局部静态对象是否需要初始化。 | 已注释 | — |
| [0x18aa50](0x18aa50.c) | \`std::filebuf::open\` | 将调用转交给 open，不传入参数。 | 已注释 | — |
| [0x18aa60](0x18aa60.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x18aa70](0x18aa70.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18aa80](0x18aa80.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x18aa90](0x18aa90.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x18aaa0](0x18aaa0.c) | \`std::type\_info::\~type\_info\` | 析构 type\_info 对象。 | 已注释 | — |
| [0x18aab0](0x18aab0.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18aac0](0x18aac0.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x18aad0](0x18aad0.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x18aae0](0x18aae0.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x18aaf0](0x18aaf0.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x18ab00](0x18ab00.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x18ab10](0x18ab10.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\_single\` | 将调用转交给 \_M\_detach\_single。 | 已注释 | — |
| [0x18ab20](0x18ab20.c) | \`std::\_\_ostream\_insert&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18ab30](0x18ab30.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x18ab40](0x18ab40.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 将调用转发给外部函数 \_\_floatunditf。 | 外部符号 | — |
| [0x18ab50](0x18ab50.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRnWt\` | 将调用转发给外部函数 \_ITM\_memcpyRnWt。 | 外部符号 | — |
| [0x18ab60](0x18ab60.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetIPInfo\` | 将调用转发给外部函数 \_Unwind\_GetIPInfo。 | 外部符号 | — |
| [0x18ab70](0x18ab70.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x18ab80](0x18ab80.c) | \`std::locale::\_S\_normalize\_category\` | 将调用转交给 \_S\_normalize\_category。 | 已注释 | — |
| [0x18ab90](0x18ab90.c) | \`std::stringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x18aba0](0x18aba0.c) | \`std::wfilebuf::\_M\_terminate\_output\` | 将调用转交给 \_M\_terminate\_output。 | 已注释 | — |
| [0x18abb0](0x18abb0.c) | \`std::istream::putback\` | 将调用转交给 putback。 | 已注释 | — |
| [0x18abc0](0x18abc0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18abd0](0x18abd0.c) | \`std::\_\_cxx11::stringbuf::\_M\_sync\` | 将调用转交给 \_M\_sync。 | 已注释 | — |
| [0x18abe0](0x18abe0.c) | \`std::bad\_typeid::\~bad\_typeid\` | 析构 bad\_typeid 对象。 | 已注释 | — |
| [0x18abf0](0x18abf0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x18ac00](0x18ac00.c) | \`\_\_cxa\_get\_globals\` | 将调用转交给 \_\_cxa\_get\_globals，不传入参数。 | 已注释 | — |
| [0x18ac10](0x18ac10.c) | \`std::strstreambuf::\_M\_free\` | 将调用转交给 \_M\_free。 | 已注释 | — |
| [0x18ac20](0x18ac20.c) | \`std::locale::\~locale\` | 析构 locale 对象。 | 已注释 | — |
| [0x18ac30](0x18ac30.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x18ac40](0x18ac40.c) | \`&lt;EXTERNAL&gt;::wmemcmp\` | 将调用转发给外部函数 wmemcmp。 | 外部符号 | 调用约定未知 |
| [0x18ac50](0x18ac50.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_initialize\_timepunct\` | 将调用转交给 \_M\_initialize\_timepunct。 | 已注释 | — |
| [0x18ac60](0x18ac60.c) | \`std::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x18ac70](0x18ac70.c) | \`std::wios::rdbuf\` | 将调用转交给 rdbuf。 | 已注释 | — |
| [0x18ac80](0x18ac80.c) | \`\_\_cxa\_init\_primary\_exception\` | 将调用转交给 \_\_cxa\_init\_primary\_exception，不传入参数。 | 已注释 | — |
| [0x18ac90](0x18ac90.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18aca0](0x18aca0.c) | \`std::wfilebuf::\_M\_destroy\_internal\_buffer\` | 将调用转交给 \_M\_destroy\_internal\_buffer。 | 已注释 | — |
| [0x18acb0](0x18acb0.c) | \`std::string::\_M\_leak\` | 将调用转交给 \_M\_leak。 | 已注释 | — |
| [0x18acc0](0x18acc0.c) | \`std::\_\_cxx11::wstring::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x18acd0](0x18acd0.c) | \`std::istream::ignore\` | 将调用转交给 ignore。 | 已注释 | — |
| [0x18ace0](0x18ace0.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x18acf0](0x18acf0.c) | \`std::wistream::\_M\_extract&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18ad00](0x18ad00.c) | \`&lt;EXTERNAL&gt;::isspace\` | 将调用转发给外部函数 isspace。 | 外部符号 | 调用约定未知 |
| [0x18ad10](0x18ad10.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x18ad20](0x18ad20.c) | \`std::wstringbuf::\_M\_pbump\` | 将调用转交给 \_M\_pbump。 | 已注释 | — |
| [0x18ad30](0x18ad30.c) | \`&lt;EXTERNAL&gt;::\_\_strftime\_l\` | 将调用转发给外部函数 \_\_strftime\_l。 | 外部符号 | — |
| [0x18ad40](0x18ad40.c) | \`std::wstring::\_M\_leak\_hard\` | 将调用转交给 \_M\_leak\_hard。 | 已注释 | — |
| [0x18ad50](0x18ad50.c) | \`std::use\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18ad60](0x18ad60.c) | \`&lt;EXTERNAL&gt;::putwc\` | 将调用转发给外部函数 putwc。 | 外部符号 | 调用约定未知 |
| [0x18ad70](0x18ad70.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x18ad80](0x18ad80.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18ad90](0x18ad90.c) | \`std::ios\_base::Init::Init\` | 构造 Init 对象。 | 已注释 | — |
| [0x18ada0](0x18ada0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_get\_thread\_id\` | 将调用转交给 \_M\_get\_thread\_id。 | 已注释 | — |
| [0x18adb0](0x18adb0.c) | \`std::wistream::getline\` | 将调用转交给 getline。 | 已注释 | — |
| [0x18adc0](0x18adc0.c) | \`std::wistream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18add0](0x18add0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x18ade0](0x18ade0.c) | \`std::use\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18adf0](0x18adf0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x18ae00](0x18ae00.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18ae10](0x18ae10.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x18ae20](0x18ae20.c) | \`std::wistream::ignore\` | 将调用转交给 ignore。 | 已注释 | — |
| [0x18ae30](0x18ae30.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x18ae40](0x18ae40.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x18ae50](0x18ae50.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x18ae60](0x18ae60.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x18ae70](0x18ae70.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x18ae80](0x18ae80.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x18ae90](0x18ae90.c) | \`&lt;EXTERNAL&gt;::\_\_duplocale\` | 将调用转发给外部函数 \_\_duplocale。 | 外部符号 | — |
| [0x18aea0](0x18aea0.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x18aeb0](0x18aeb0.c) | \`std::wostream::put\` | 将调用转交给 put。 | 已注释 | — |
| [0x18aec0](0x18aec0.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,true&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18aed0](0x18aed0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x18aee0](0x18aee0.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 将调用转发给外部函数 setvbuf。 | 外部符号 | 调用约定未知 |
| [0x18aef0](0x18aef0.c) | \`std::wfilebuf::\_M\_convert\_to\_external\` | 将调用转交给 \_M\_convert\_to\_external。 | 已注释 | — |
| [0x18af00](0x18af00.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x18af10](0x18af10.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18af20](0x18af20.c) | \`std::string::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x18af30](0x18af30.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x18af40](0x18af40.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x18af50](0x18af50.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x18af60](0x18af60.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x18af70](0x18af70.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x18af80](0x18af80.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x18af90](0x18af90.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 将调用转发给外部函数 fseeko64。 | 外部符号 | 调用约定未知 |
| [0x18afa0](0x18afa0.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18afb0](0x18afb0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x18afc0](0x18afc0.c) | \`std::has\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x18afd0](0x18afd0.c) | \`std::istream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18afe0](0x18afe0.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 将调用转发给外部函数 \_\_divtf3。 | 外部符号 | — |
| [0x18aff0](0x18aff0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_int\` | 将调用转交给 \_M\_group\_int。 | 已注释 | — |
| [0x18b000](0x18b000.c) | \`std::ostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b010](0x18b010.c) | \`\_\_dynamic\_cast\` | 将调用转交给 \_\_dynamic\_cast，不传入参数。 | 已注释 | — |
| [0x18b020](0x18b020.c) | \`std::strstreambuf::str\` | 将调用转交给 str。 | 已注释 | — |
| [0x18b030](0x18b030.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x18b040](0x18b040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x18b050](0x18b050.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x18b060](0x18b060.c) | \`std::\_\_throw\_logic\_error\` | 功能未能确认；可见对 \_\_throw\_logic\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x18b070](0x18b070.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18b080](0x18b080.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x18b090](0x18b090.c) | \`std::locale::facet::\_S\_get\_c\_locale\` | 将调用转交给 \_S\_get\_c\_locale，不传入参数。 | 已注释 | — |
| [0x18b0a0](0x18b0a0.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x18b0b0](0x18b0b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x18b0c0](0x18b0c0.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x18b0d0](0x18b0d0.c) | \`std::iostream\_category\` | 将调用转交给 iostream\_category，不传入参数。 | 已注释 | 调用约定未知 |
| [0x18b0e0](0x18b0e0.c) | \`std::istream::\_M\_extract&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b0f0](0x18b0f0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x18b100](0x18b100.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x18b110](0x18b110.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x18b120](0x18b120.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x18b130](0x18b130.c) | \`std::wios::imbue\` | 将调用转交给 imbue。 | 已注释 | — |
| [0x18b140](0x18b140.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_，不传入参数。 | 已注释 | — |
| [0x18b150](0x18b150.c) | \`std::\_\_basic\_file&lt;char&gt;::is\_open\` | 将调用转交给 is\_open。 | 已注释 | — |
| [0x18b160](0x18b160.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b170](0x18b170.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x18b180](0x18b180.c) | \`std::locale::name\[abi:cxx11\]\` | 将调用转交给 name\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x18b190](0x18b190.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x18b1a0](0x18b1a0.c) | \`std::wistream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b1b0](0x18b1b0.c) | \`std::wstreambuf::operator=\` | wstreambuf：执行赋值操作。 | 已注释 | — |
| [0x18b1c0](0x18b1c0.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x18b1d0](0x18b1d0.c) | \`&lt;EXTERNAL&gt;::\_\_towupper\_l\` | 将调用转发给外部函数 \_\_towupper\_l。 | 外部符号 | — |
| [0x18b1e0](0x18b1e0.c) | \`std::\_\_cxx11::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x18b1f0](0x18b1f0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x18b200](0x18b200.c) | \`std::exception::\~exception\` | 析构 exception 对象。 | 已注释 | — |
| [0x18b210](0x18b210.c) | \`std::wostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b220](0x18b220.c) | \`std::\_V2::system\_category\` | 将调用转交给 system\_category，不传入参数。 | 已注释 | — |
| [0x18b230](0x18b230.c) | \`std::wstring::\_M\_replace\_safe\` | 将调用转交给 \_M\_replace\_safe。 | 已注释 | — |
| [0x18b240](0x18b240.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x18b250](0x18b250.c) | \`std::\_\_cxx11::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x18b260](0x18b260.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x18b270](0x18b270.c) | \`std::wstring::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x18b280](0x18b280.c) | \`\_\_cxa\_vec\_ctor\` | 将调用转交给 \_\_cxa\_vec\_ctor，不传入参数。 | 已注释 | — |
| [0x18b290](0x18b290.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18b2a0](0x18b2a0.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x18b2b0](0x18b2b0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x18b2c0](0x18b2c0.c) | \`std::filebuf::\_M\_seek\` | 将调用转交给 \_M\_seek，不传入参数。 | 已注释 | — |
| [0x18b2d0](0x18b2d0.c) | \`std::ios::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x18b2e0](0x18b2e0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 将调用转交给 \_M\_initialize\_numpunct。 | 已注释 | — |
| [0x18b2f0](0x18b2f0.c) | \`std::strstreambuf::pcount\` | 将调用转交给 pcount。 | 已注释 | — |
| [0x18b300](0x18b300.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x18b310](0x18b310.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18b320](0x18b320.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b330](0x18b330.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x18b340](0x18b340.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x18b350](0x18b350.c) | \`std::ios\_base::\_M\_init\` | 将调用转交给 \_M\_init。 | 已注释 | — |
| [0x18b360](0x18b360.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x18b370](0x18b370.c) | \`std::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_M\_transform。 | 已注释 | — |
| [0x18b380](0x18b380.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x18b390](0x18b390.c) | \`std::bad\_exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x18b3a0](0x18b3a0.c) | \`&lt;EXTERNAL&gt;::\_\_fixunstfdi\` | 将调用转发给外部函数 \_\_fixunstfdi。 | 外部符号 | — |
| [0x18b3b0](0x18b3b0.c) | \`&lt;EXTERNAL&gt;::\_\_wcscoll\_l\` | 将调用转发给外部函数 \_\_wcscoll\_l。 | 外部符号 | — |
| [0x18b3c0](0x18b3c0.c) | \`std::wstring::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x18b3d0](0x18b3d0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x18b3e0](0x18b3e0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_put\` | 将调用转交给 \_M\_put。 | 已注释 | — |
| [0x18b3f0](0x18b3f0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b400](0x18b400.c) | \`&lt;EXTERNAL&gt;::\_\_uselocale\` | 将调用转发给外部函数 \_\_uselocale。 | 外部符号 | — |
| [0x18b410](0x18b410.c) | \`std::use\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18b420](0x18b420.c) | \`std::\_\_cxx11::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x18b430](0x18b430.c) | \`std::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x18b440](0x18b440.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x18b450](0x18b450.c) | \`std::wfilebuf::swap\` | wfilebuf：交换对象内容。 | 已注释 | — |
| [0x18b460](0x18b460.c) | \`std::wfilebuf::\_M\_get\_ext\_pos\` | 将调用转交给 \_M\_get\_ext\_pos。 | 已注释 | — |
| [0x18b470](0x18b470.c) | \`\_\_cxa\_throw\_bad\_array\_new\_length\` | 将调用转交给 \_\_cxa\_throw\_bad\_array\_new\_length，不传入参数。 | 已注释 | — |
| [0x18b480](0x18b480.c) | \`std::ios::\_M\_cache\_locale\` | 将调用转交给 \_M\_cache\_locale。 | 已注释 | — |
| [0x18b490](0x18b490.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 将调用转发给外部函数 ftello64。 | 外部符号 | 调用约定未知 |
| [0x18b4a0](0x18b4a0.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x18b4b0](0x18b4b0.c) | \`std::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x18b4c0](0x18b4c0.c) | \`&lt;EXTERNAL&gt;::wmemset\` | 将调用转发给外部函数 wmemset。 | 外部符号 | 调用约定未知 |
| [0x18b4d0](0x18b4d0.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x18b4e0](0x18b4e0.c) | \`&lt;EXTERNAL&gt;::bindtextdomain\` | 将调用转发给外部函数 bindtextdomain。 | 外部符号 | — |
| [0x18b4f0](0x18b4f0.c) | \`std::wostream::flush\` | 将调用转交给 flush。 | 已注释 | — |
| [0x18b500](0x18b500.c) | \`std::\_V2::generic\_category\` | 将调用转交给 generic\_category，不传入参数。 | 已注释 | — |
| [0x18b510](0x18b510.c) | \`std::\_\_cxx11::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | — |
| [0x18b520](0x18b520.c) | \`&lt;EXTERNAL&gt;::getc\` | 将调用转发给外部函数 getc。 | 外部符号 | 调用约定未知 |
| [0x18b530](0x18b530.c) | \`std::istream::getline\` | 将调用转交给 getline。 | 已注释 | — |
| [0x18b540](0x18b540.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetTextRelBase\` | 将调用转发给外部函数 \_Unwind\_GetTextRelBase。 | 外部符号 | — |
| [0x18b550](0x18b550.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x18b560](0x18b560.c) | \`&lt;EXTERNAL&gt;::btowc\` | 将调用转发给外部函数 btowc。 | 外部符号 | 调用约定未知 |
| [0x18b570](0x18b570.c) | \`std::\_\_basic\_file&lt;char&gt;::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x18b580](0x18b580.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x18b590](0x18b590.c) | \`&lt;EXTERNAL&gt;::memchr\` | 将调用转发给外部函数 memchr。 | 外部符号 | 调用约定未知 |
| [0x18b5a0](0x18b5a0.c) | \`&lt;EXTERNAL&gt;::ungetwc\` | 将调用转发给外部函数 ungetwc。 | 外部符号 | 调用约定未知 |
| [0x18b5b0](0x18b5b0.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_free\_list\` | 将调用转交给 \_M\_get\_free\_list。 | 已注释 | — |
| [0x18b5c0](0x18b5c0.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,true&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18b5d0](0x18b5d0.c) | \`std::ios::rdbuf\` | 将调用转交给 rdbuf。 | 已注释 | — |
| [0x18b5e0](0x18b5e0.c) | \`std::istream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x18b5f0](0x18b5f0.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x18b600](0x18b600.c) | \`std::filebuf::close\` | 将调用转交给 close。 | 已注释 | — |
| [0x18b610](0x18b610.c) | \`std::ios::imbue\` | 将调用转交给 imbue。 | 已注释 | — |
| [0x18b620](0x18b620.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18b630](0x18b630.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\_M\_cache\` | 将调用转交给 \_M\_cache。 | 已注释 | — |
| [0x18b640](0x18b640.c) | \`std::\_\_cxx11::wstringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x18b650](0x18b650.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x18b660](0x18b660.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x18b670](0x18b670.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b680](0x18b680.c) | \`&lt;EXTERNAL&gt;::wcscmp\` | 将调用转发给外部函数 wcscmp。 | 外部符号 | 调用约定未知 |
| [0x18b690](0x18b690.c) | \`std::condition\_variable::condition\_variable\` | 构造 condition\_variable 对象。 | 已注释 | — |
| [0x18b6a0](0x18b6a0.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x18b6b0](0x18b6b0.c) | \`std::get\_terminate\` | 将调用转交给 get\_terminate，不传入参数。 | 已注释 | 调用约定未知 |
| [0x18b6c0](0x18b6c0.c) | \`std::locale::facet::\~facet\` | 析构 facet 对象。 | 已注释 | — |
| [0x18b6d0](0x18b6d0.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x18b6e0](0x18b6e0.c) | \`std::\_\_exception\_ptr::exception\_ptr::swap\` | exception\_ptr：交换对象内容。 | 已注释 | — |
| [0x18b6f0](0x18b6f0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x18b700](0x18b700.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x18b710](0x18b710.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 功能未能确认；可见对 failure 的调用。 | 未确认 | — |
| [0x18b720](0x18b720.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x18b730](0x18b730.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x18b740](0x18b740.c) | \`std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all\` | 将调用转交给 \_M\_futex\_notify\_all。 | 已注释 | — |
| [0x18b750](0x18b750.c) | \`std::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x18b760](0x18b760.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 将调用转交给 \_M\_extract\_via\_format，不传入参数。 | 已注释 | — |
| [0x18b770](0x18b770.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x18b780](0x18b780.c) | \`std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x18b790](0x18b790.c) | \`std::wstring::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x18b7a0](0x18b7a0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x18b7b0](0x18b7b0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b7c0](0x18b7c0.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x18b7d0](0x18b7d0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x18b7e0](0x18b7e0.c) | \`std::use\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18b7f0](0x18b7f0.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b800](0x18b800.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x18b810](0x18b810.c) | \`std::wstring::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b820](0x18b820.c) | \`&lt;EXTERNAL&gt;::\_\_letf2\` | 将调用转发给外部函数 \_\_letf2。 | 外部符号 | — |
| [0x18b830](0x18b830.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex\` | 将调用转交给 \_M\_get\_mutex。 | 已注释 | — |
| [0x18b840](0x18b840.c) | \`&lt;EXTERNAL&gt;::new\[\]\` | 功能未能确认；本地入口关联外部符号 new\[\]。 | 外部符号 | 调用约定未知 |
| [0x18b850](0x18b850.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b860](0x18b860.c) | \`\_\_cxa\_free\_dependent\_exception\` | 将调用转交给 \_\_cxa\_free\_dependent\_exception，不传入参数。 | 已注释 | — |
| [0x18b870](0x18b870.c) | \`std::exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x18b880](0x18b880.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b890](0x18b890.c) | \`std::strstreambuf::freeze\` | 将调用转交给 freeze。 | 已注释 | — |
| [0x18b8a0](0x18b8a0.c) | \`&lt;EXTERNAL&gt;::\_\_wctype\_l\` | 将调用转发给外部函数 \_\_wctype\_l。 | 外部符号 | — |
| [0x18b8b0](0x18b8b0.c) | \`std::ostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b8c0](0x18b8c0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x18b8d0](0x18b8d0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b8e0](0x18b8e0.c) | \`std::ios::clear\` | ios：清除内容。 | 已注释 | — |
| [0x18b8f0](0x18b8f0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b900](0x18b900.c) | \`std::wstring::\_Rep::\_M\_clone\` | 将调用转交给 \_M\_clone。 | 已注释 | — |
| [0x18b910](0x18b910.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18b920](0x18b920.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\_2\` | 将调用转交给 xsputn\_2。 | 已注释 | — |
| [0x18b930](0x18b930.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x18b940](0x18b940.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x18b950](0x18b950.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x18b960](0x18b960.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x18b970](0x18b970.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 将调用转发给外部函数 \_\_ctype\_get\_mb\_cur\_max。 | 外部符号 | 调用约定未知 |
| [0x18b980](0x18b980.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18b990](0x18b990.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x18b9a0](0x18b9a0.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x18b9b0](0x18b9b0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_float\` | 将调用转交给 \_M\_group\_float。 | 已注释 | — |
| [0x18b9c0](0x18b9c0.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\~\_\_pointer\_to\_member\_type\_info\` | 析构 \_\_pointer\_to\_member\_type\_info 对象。 | 已注释 | — |
| [0x18b9d0](0x18b9d0.c) | \`&lt;EXTERNAL&gt;::wmemmove\` | 将调用转发给外部函数 wmemmove。 | 外部符号 | 调用约定未知 |
| [0x18b9e0](0x18b9e0.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18b9f0](0x18b9f0.c) | \`std::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x18ba00](0x18ba00.c) | \`std::\_\_basic\_file&lt;char&gt;::\_\_basic\_file\` | 构造 \_\_basic\_file 对象。 | 已注释 | — |
| [0x18ba10](0x18ba10.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 将调用转交给 \_\_do\_upcast。 | 已注释 | — |
| [0x18ba20](0x18ba20.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x18ba30](0x18ba30.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x18ba40](0x18ba40.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18ba50](0x18ba50.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18ba60](0x18ba60.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x18ba70](0x18ba70.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x18ba80](0x18ba80.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x18ba90](0x18ba90.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x18baa0](0x18baa0.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_compare\` | 将调用转交给 \_M\_compare。 | 已注释 | — |
| [0x18bab0](0x18bab0.c) | \`\_\_cxa\_rethrow\` | 将调用转交给 \_\_cxa\_rethrow，不传入参数。 | 已注释 | — |
| [0x18bac0](0x18bac0.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x18bad0](0x18bad0.c) | \`std::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 将调用转交给 \_M\_initialize\_moneypunct。 | 已注释 | — |
| [0x18bae0](0x18bae0.c) | \`std::locale::\_M\_coalesce\` | 将调用转交给 \_M\_coalesce。 | 已注释 | — |
| [0x18baf0](0x18baf0.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x18bb00](0x18bb00.c) | \`&lt;EXTERNAL&gt;::wcsnrtombs\` | 将调用转发给外部函数 wcsnrtombs。 | 外部符号 | 调用约定未知 |
| [0x18bb10](0x18bb10.c) | \`std::ios\_base::\_M\_swap\` | ios\_base：交换内部状态。 | 已注释 | — |
| [0x18bb20](0x18bb20.c) | \`std::filebuf::\_M\_convert\_to\_external\` | 将调用转交给 \_M\_convert\_to\_external。 | 已注释 | — |
| [0x18bb30](0x18bb30.c) | \`std::string::\_S\_construct&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18bb40](0x18bb40.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x18bb50](0x18bb50.c) | \`&lt;EXTERNAL&gt;::aligned\_alloc\` | 将调用转发给外部函数 aligned\_alloc。 | 外部符号 | — |
| [0x18bb60](0x18bb60.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x18bb70](0x18bb70.c) | \`std::istream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18bb80](0x18bb80.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 将调用转发给外部函数 pthread\_detach。 | 外部符号 | 调用约定未知 |
| [0x18bb90](0x18bb90.c) | \`std::wfilebuf::\_M\_allocate\_internal\_buffer\` | 将调用转交给 \_M\_allocate\_internal\_buffer。 | 已注释 | — |
| [0x18bba0](0x18bba0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 将调用转交给 \_M\_extract\_wday\_or\_month，不传入参数。 | 已注释 | — |
| [0x18bbb0](0x18bbb0.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x18bbc0](0x18bbc0.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x18bbd0](0x18bbd0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x18bbe0](0x18bbe0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x18bbf0](0x18bbf0.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\_const\*&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x18bc00](0x18bc00.c) | \`std::bad\_exception::\~bad\_exception\` | 析构 bad\_exception 对象。 | 已注释 | — |
| [0x18bc10](0x18bc10.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x18bc20](0x18bc20.c) | \`std::get\_unexpected\` | 将调用转交给 get\_unexpected，不传入参数。 | 已注释 | 调用约定未知 |
| [0x18bc30](0x18bc30.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x18bc40](0x18bc40.c) | \`std::\_\_throw\_system\_error\` | 功能未能确认；可见对 \_\_throw\_system\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x18bc50](0x18bc50.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x18bc60](0x18bc60.c) | \`std::\_\_verify\_grouping\` | 将调用转交给 \_\_verify\_grouping。 | 已注释 | 调用约定未知 |
| [0x18bc70](0x18bc70.c) | \`std::wostream::\_M\_insert&lt;long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18bc80](0x18bc80.c) | \`std::\_\_exception\_ptr::operator==\` | \_\_exception\_ptr：比较两个值是否相等。 | 已注释 | — |
| [0x18bc90](0x18bc90.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 将调用转交给 \_M\_extract\_name，不传入参数。 | 已注释 | — |
| [0x18bca0](0x18bca0.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x18bcb0](0x18bcb0.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x18bcc0](0x18bcc0.c) | \`std::wios::\_M\_cache\_locale\` | 将调用转交给 \_M\_cache\_locale。 | 已注释 | — |
| [0x18bcd0](0x18bcd0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18bce0](0x18bce0.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 将调用转发给外部函数 fopen64。 | 外部符号 | 调用约定未知 |
| [0x18bcf0](0x18bcf0.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x18bd00](0x18bd00.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 将调用转发给外部函数 ungetc。 | 外部符号 | 调用约定未知 |
| [0x18bd10](0x18bd10.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x18bd20](0x18bd20.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x18bd30](0x18bd30.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18bd40](0x18bd40.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_singular\` | 将调用转交给 \_M\_singular。 | 已注释 | — |
| [0x18bd50](0x18bd50.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x18bd60](0x18bd60.c) | \`std::istream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18bd70](0x18bd70.c) | \`std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 析构 \_Result\_base 对象。 | 已注释 | — |
| [0x18bd80](0x18bd80.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x18bd90](0x18bd90.c) | \`&lt;EXTERNAL&gt;::\_\_iswctype\_l\` | 将调用转发给外部函数 \_\_iswctype\_l。 | 外部符号 | — |
| [0x18bda0](0x18bda0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetIP\` | 将调用转发给外部函数 \_Unwind\_SetIP。 | 外部符号 | — |
| [0x18bdb0](0x18bdb0.c) | \`std::\_\_exception\_ptr::exception\_ptr::\~exception\_ptr\` | 析构 exception\_ptr 对象。 | 已注释 | — |
| [0x18bdc0](0x18bdc0.c) | \`std::ostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x18bdd0](0x18bdd0.c) | \`std::has\_facet&lt;std::ctype&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x18bde0](0x18bde0.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_langinfo\_l\` | 将调用转发给外部函数 \_\_nl\_langinfo\_l。 | 外部符号 | — |
| [0x18bdf0](0x18bdf0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_float\` | 将调用转交给 \_M\_extract\_float，不传入参数。 | 已注释 | — |
| [0x18be00](0x18be00.c) | \`std::terminate\` | 功能未能确认；可见对 terminate 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x18be10](0x18be10.c) | \`std::ostream::\_M\_insert&lt;double&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18be20](0x18be20.c) | \`std::wostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x18be30](0x18be30.c) | \`&lt;EXTERNAL&gt;::dgettext\` | 将调用转发给外部函数 dgettext。 | 外部符号 | — |
| [0x18be40](0x18be40.c) | \`std::ostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18be50](0x18be50.c) | \`std::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x18be60](0x18be60.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_float\` | 将调用转交给 \_M\_extract\_float，不传入参数。 | 已注释 | — |
| [0x18be70](0x18be70.c) | \`std::strstreambuf::\_M\_setup\` | 将调用转交给 \_M\_setup。 | 已注释 | — |
| [0x18be80](0x18be80.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x18be90](0x18be90.c) | \`std::\_Hash\_bytes\` | 将调用转交给 \_Hash\_bytes。 | 已注释 | 调用约定未知 |
| [0x18bea0](0x18bea0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18beb0](0x18beb0.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x18bec0](0x18bec0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x18bed0](0x18bed0.c) | \`&lt;EXTERNAL&gt;::\_\_wcsftime\_l\` | 将调用转发给外部函数 \_\_wcsftime\_l。 | 外部符号 | — |
| [0x18bee0](0x18bee0.c) | \`std::\_\_cxx11::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x18bef0](0x18bef0.c) | \`&lt;EXTERNAL&gt;::\_\_lttf2\` | 将调用转发给外部函数 \_\_lttf2。 | 外部符号 | — |
| [0x18bf00](0x18bf00.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x18bf10](0x18bf10.c) | \`\_\_gnu\_debug::\_Safe\_local\_iterator\_base::\_M\_detach\` | 将调用转交给 \_M\_detach。 | 已注释 | — |
| [0x18bf20](0x18bf20.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x18bf30](0x18bf30.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x18bf40](0x18bf40.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x18bf50](0x18bf50.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x18bf60](0x18bf60.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x18bf70](0x18bf70.c) | \`std::\_\_cxx11::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x18bf80](0x18bf80.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x18bf90](0x18bf90.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x18bfa0](0x18bfa0.c) | \`std::\_\_cxx11::string::\_M\_replace\_aux\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x18bfd0](0x18bfd0.c) | \`entry\` | 功能未能确认。 | 未确认 | — |
| [0x18c018](0x18c018.c) | \`FUN\_0018c018\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x18c058](0x18c058.c) | \`FUN\_0018c058\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x18c098](0x18c098.c) | \`FUN\_0018c098\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x18c0d8](0x18c0d8.c) | \`FUN\_0018c0d8\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x18c118](0x18c118.c) | \`\_INIT\_1\` | 执行静态初始化并通过 \_\_cxa\_atexit 登记清理函数。 | 已注释 | — |
| [0x18c1b0](0x18c1b0.c) | \`\_INIT\_2\` | 功能未能确认；可见对 std::future\_category 的调用。 | 未确认 | — |
| [0x18c1d0](0x18c1d0.c) | \`\_INIT\_3\` | 功能未能确认；可见将 0 写入 DAT\_00290cf8 的操作。 | 未确认 | — |
| [0x18c230](0x18c230.c) | \`\_INIT\_4\` | 功能未能确认；可见将 1 写入 DAT\_00290d78 的操作。 | 未确认 | — |
| [0x18c348](0x18c348.c) | \`\_INIT\_5\` | 功能未能确认；可见将 0 写入 DAT\_002935a4 的操作。 | 未确认 | — |
| [0x18c428](0x18c428.c) | \`\_INIT\_6\` | 执行静态初始化并通过 \_\_cxa\_atexit 登记清理函数。 | 已注释 | — |
| [0x18c478](0x18c478.c) | \`\_INIT\_7\` | 功能未能确认。 | 未确认 | — |
| [0x18c540](0x18c540.c) | \`\_INIT\_8\` | 功能未能确认。 | 未确认 | — |
| [0x18c608](0x18c608.c) | \`\_INIT\_9\` | 功能未能确认。 | 未确认 | — |
| [0x18c730](0x18c730.c) | \`\_INIT\_10\` | 功能未能确认。 | 未确认 | — |
| [0x18c854](0x18c854.c) | \`FUN\_0018c854\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x18c868](0x18c868.c) | \`FUN\_0018c868\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x18c898](0x18c898.c) | \`FUN\_0018c898\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x18c8d0](0x18c8d0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0018c868。 | 未确认 | — |
| [0x18c918](0x18c918.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x18c920](0x18c920.c) | \`std::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x18c938](0x18c938.c) | \`std::char\_traits&lt;wchar\_t&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x18c950](0x18c950.c) | \`std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x18c9a8](0x18c9a8.c) | \`std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::operator++\` | istreambuf\_iterator：执行递增操作。 | 已注释 | — |
| [0x18ca00](0x18ca00.c) | \`std::string::\_M\_copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x18ca28](0x18ca28.c) | \`std::string::\_M\_move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x18ca50](0x18ca50.c) | \`std::string::\_M\_assign\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x18ca78](0x18ca78.c) | \`std::string::\_M\_disjunct\` | 功能未能确认。 | 未确认 | — |
| [0x18caa0](0x18caa0.c) | \`std::string::\_M\_check\_length\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x18cad8](0x18cad8.c) | \`std::string::\_Rep::\_M\_set\_length\_and\_sharable\` | 功能未能确认；可见将 0 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x18cb00](0x18cb00.c) | \`std::istream::ignore\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x18cc18](0x18cc18.c) | \`std::istream::ignore\` | 功能未能确认；可见对 ignore、sentry::sentry 的调用。 | 未确认 | — |
| [0x18cea0](0x18cea0.c) | \`std::fstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x18cea8](0x18cea8.c) | \`std::ifstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x18ceb0](0x18ceb0.c) | \`std::ofstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x18ceb8](0x18ceb8.c) | \`std::wstring::\_M\_copy\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x18cee0](0x18cee0.c) | \`std::wstring::\_M\_move\` | 功能未能确认；可见对 wmemmove 的调用。 | 未确认 | — |
| [0x18cf08](0x18cf08.c) | \`std::wstring::\_M\_assign\` | 功能未能确认；可见对 wmemset 的调用。 | 未确认 | — |
| [0x18cf38](0x18cf38.c) | \`std::wstring::\_M\_disjunct\` | 功能未能确认。 | 未确认 | — |
| [0x18cf60](0x18cf60.c) | \`std::wstring::\_M\_check\_length\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x18cf90](0x18cf90.c) | \`std::wstring::\_Rep::\_M\_set\_length\_and\_sharable\` | 功能未能确认；可见将 0 写入 this 偏移 0x10 处的操作。 | 未确认 | — |
| [0x18cfb8](0x18cfb8.c) | \`std::wistream::ignore\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x18d0d8](0x18d0d8.c) | \`std::wistream::ignore\` | 功能未能确认；可见对 ignore、sentry::sentry 的调用。 | 未确认 | — |
| [0x18d360](0x18d360.c) | \`std::wfstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x18d368](0x18d368.c) | \`std::wifstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x18d370](0x18d370.c) | \`std::wofstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x18d378](0x18d378.c) | \`\_\_gnu\_norm::\_List\_node\_base::swap\` | 功能未能确认；可见将 param\_2 写入 param\_2 偏移 8 处的操作。 | 未确认 | — |
| [0x18d410](0x18d410.c) | \`\_\_gnu\_norm::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x18d448](0x18d448.c) | \`\_\_gnu\_norm::\_List\_node\_base::reverse\` | 功能未能确认。 | 未确认 | — |
| [0x18d468](0x18d468.c) | \`\_\_gnu\_norm::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x18d480](0x18d480.c) | \`\_\_gnu\_norm::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x18d498](0x18d498.c) | \`std::\_\_norm::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x18d530](0x18d530.c) | \`std::\_\_norm::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x18d568](0x18d568.c) | \`std::\_\_norm::\_List\_node\_base::reverse\` | 功能未能确认。 | 未确认 | — |
| [0x18d588](0x18d588.c) | \`std::\_\_norm::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x18d5a0](0x18d5a0.c) | \`std::\_\_norm::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x18d5b8](0x18d5b8.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x18d5f0](0x18d5f0.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_reverse\` | 功能未能确认。 | 未确认 | — |
| [0x18d610](0x18d610.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x18d628](0x18d628.c) | \`std::\_\_norm::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x18d640](0x18d640.c) | \`std::lock\_error::what\` | 功能未能确认。 | 未确认 | — |
| [0x18d670](0x18d670.c) | \`std::error\_category::equivalent\` | 功能未能确认。 | 未确认 | — |
| [0x18d748](0x18d748.c) | \`std::hash&lt;std::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x18d760](0x18d760.c) | \`std::hash&lt;std::string\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x18d778](0x18d778.c) | \`std::hash&lt;std::wstring&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x18d798](0x18d798.c) | \`std::hash&lt;std::wstring\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x18d7b8](0x18d7b8.c) | \`std::hash&lt;std::error\_code&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x18d800](0x18d800.c) | \`std::error\_category::error\_category\` | 构造 error\_category 对象。 | 已注释 | — |
| [0x18d818](0x18d818.c) | \`std::error\_category::\~error\_category\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18d8c0](0x18d8c0.c) | \`std::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x18d8e8](0x18d8e8.c) | \`std::system\_category\` | 返回表达式 &amp;DAT\_00290c88 的值。 | 已注释 | 调用约定未知 |
| [0x18d8f8](0x18d8f8.c) | \`std::error\_category::default\_error\_condition\` | 功能未能确认；可见对 system\_category、\_V2::system\_category 的调用。 | 未确认 | — |
| [0x18d958](0x18d958.c) | \`std::generic\_category\` | 返回表达式 &amp;DAT\_00290c90 的值。 | 已注释 | 调用约定未知 |
| [0x18d968](0x18d968.c) | \`std::error\_category::equivalent\` | 功能未能确认；可见对 system\_category、\_V2::system\_category 的调用。 | 未确认 | — |
| [0x18da08](0x18da08.c) | \`std::\_\_atomic0::atomic\_flag::test\_and\_set\` | 功能未能确认；可见对 \_\_throw\_system\_error 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x18da88](0x18da88.c) | \`std::\_\_atomic0::atomic\_flag::clear\` | atomic\_flag：清除内容。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x18dad8](0x18dad8.c) | \`atomic\_flag\_test\_and\_set\_explicit\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x18daf0](0x18daf0.c) | \`atomic\_flag\_clear\_explicit\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x18daf8](0x18daf8.c) | \`\_\_atomic\_flag\_wait\_explicit\` | 功能未能确认；可见对 atomic\_flag\_test\_and\_set\_explicit 的调用。 | 未确认 | — |
| [0x18db30](0x18db30.c) | \`\_\_atomic\_flag\_for\_address\` | 功能未能确认。 | 未确认 | — |
| [0x18dbd0](0x18dbd0.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x18dc40](0x18dc40.c) | \`std::\_\_future\_base::\_State\_base::\~\_State\_base\` | 析构 \_State\_base 对象。 | 已注释 | — |
| [0x18dc68](0x18dc68.c) | \`FUN\_0018dc68\` | 功能未能确认；可见对 pthread\_once、std::\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x18dce0](0x18dce0.c) | \`FUN\_0018dce0\` | 功能未能确认；函数体调用了 FUN\_0018dc68。 | 未确认 | — |
| [0x18dd18](0x18dd18.c) | \`std::\_\_future\_base::\_Async\_state\_common::\~\_Async\_state\_common\` | 析构 \_Async\_state\_common 对象。 | 已注释 | 子程序不返回 |
| [0x18dd80](0x18dd80.c) | \`std::\_\_future\_base::\_Async\_state\_common::\~\_Async\_state\_common\` | 析构 \_Async\_state\_common 对象。 | 已注释 | — |
| [0x18ddf0](0x18ddf0.c) | \`std::chrono::system\_clock::now\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x18de20](0x18de20.c) | \`std::condition\_variable\_any::condition\_variable\_any\` | 构造 condition\_variable\_any 对象。 | 已注释 | — |
| [0x18de50](0x18de50.c) | \`std::condition\_variable\_any::\~condition\_variable\_any\` | 析构 condition\_variable\_any 对象。 | 已注释 | — |
| [0x18de58](0x18de58.c) | \`\_\_cxxabiv1::\_\_array\_type\_info::\~\_\_array\_type\_info\` | 析构 \_\_array\_type\_info 对象。 | 已注释 | — |
| [0x18de70](0x18de70.c) | \`\_\_cxxabiv1::\_\_array\_type\_info::\~\_\_array\_type\_info\` | 析构 \_\_array\_type\_info 对象。 | 已注释 | — |
| [0x18de98](0x18de98.c) | \`\_\_cxa\_thread\_atexit\` | 将调用转交给 \_\_cxa\_thread\_atexit\_impl，不传入参数。 | 已注释 | — |
| [0x18dea0](0x18dea0.c) | \`std::bad\_alloc::what\` | 功能未能确认。 | 未确认 | — |
| [0x18deb0](0x18deb0.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x18dec8](0x18dec8.c) | \`std::bad\_alloc::\~bad\_alloc\` | 析构 bad\_alloc 对象。 | 已注释 | — |
| [0x18def0](0x18def0.c) | \`std::bad\_array\_length::what\` | 功能未能确认。 | 未确认 | — |
| [0x18df00](0x18df00.c) | \`std::bad\_array\_length::\~bad\_array\_length\` | 析构 bad\_array\_length 对象。 | 已注释 | — |
| [0x18df18](0x18df18.c) | \`std::bad\_array\_length::\~bad\_array\_length\` | 析构 bad\_array\_length 对象。 | 已注释 | — |
| [0x18df40](0x18df40.c) | \`\_\_cxa\_throw\_bad\_array\_length\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x18df78](0x18df78.c) | \`std::bad\_array\_new\_length::what\` | 功能未能确认。 | 未确认 | — |
| [0x18df88](0x18df88.c) | \`std::bad\_array\_new\_length::\~bad\_array\_new\_length\` | 析构 bad\_array\_new\_length 对象。 | 已注释 | — |
| [0x18dfa0](0x18dfa0.c) | \`std::bad\_array\_new\_length::\~bad\_array\_new\_length\` | 析构 bad\_array\_new\_length 对象。 | 已注释 | — |
| [0x18dfc8](0x18dfc8.c) | \`std::bad\_cast::what\` | 功能未能确认。 | 未确认 | — |
| [0x18dfd8](0x18dfd8.c) | \`std::bad\_cast::\~bad\_cast\` | 析构 bad\_cast 对象。 | 已注释 | — |
| [0x18dff0](0x18dff0.c) | \`std::bad\_cast::\~bad\_cast\` | 析构 bad\_cast 对象。 | 已注释 | — |
| [0x18e018](0x18e018.c) | \`std::bad\_typeid::what\` | 功能未能确认。 | 未确认 | — |
| [0x18e028](0x18e028.c) | \`std::bad\_typeid::\~bad\_typeid\` | 析构 bad\_typeid 对象。 | 已注释 | — |
| [0x18e040](0x18e040.c) | \`std::bad\_typeid::\~bad\_typeid\` | 析构 bad\_typeid 对象。 | 已注释 | — |
| [0x18e068](0x18e068.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认。 | 未确认 | — |
| [0x18e0d8](0x18e0d8.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_find\_public\_src\` | 功能未能确认。 | 未确认 | — |
| [0x18e0e8](0x18e0e8.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x18e100](0x18e100.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\~\_\_class\_type\_info\` | 析构 \_\_class\_type\_info 对象。 | 已注释 | — |
| [0x18e128](0x18e128.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_dyncast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x18e200](0x18e200.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x18e270](0x18e270.c) | \`\_\_cxxabiv1::\_\_class\_type\_info::\_\_do\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x18e308](0x18e308.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x18e310](0x18e310.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x18e318](0x18e318.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x18e320](0x18e320.c) | \`operator.delete\[\]\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x18e328](0x18e328.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_。 | 已注释 | — |
| [0x18e330](0x18e330.c) | \`operator.delete\[\]\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x18e338](0x18e338.c) | \`\_\_dynamic\_cast\` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 未确认 | — |
| [0x18e530](0x18e530.c) | \`FUN\_0018e530\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_clear。 | 未确认 | 子程序不返回 |
| [0x18e568](0x18e568.c) | \`FUN\_0018e568\` | 功能未能确认；可见调用方 \_\_cxa\_free\_exception。 | 未确认 | 子程序不返回 |
| [0x18e6e8](0x18e6e8.c) | \`FUN\_0018e6e8\` | 功能未能确认；可见调用方 \_\_cxa\_allocate\_exception。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x18e870](0x18e870.c) | \`\_\_gnu\_cxx::\_\_freeres\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x18e8a0](0x18e8a0.c) | \`\_\_cxa\_allocate\_exception\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18e900](0x18e900.c) | \`\_\_cxa\_free\_exception\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x18e930](0x18e930.c) | \`\_\_cxa\_allocate\_dependent\_exception\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18e978](0x18e978.c) | \`\_\_cxa\_free\_dependent\_exception\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x18e9b0](0x18e9b0.c) | \`\_\_cxa\_bad\_cast\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x18e9e8](0x18e9e8.c) | \`\_\_cxa\_bad\_typeid\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x18ea20](0x18ea20.c) | \`\_\_cxa\_throw\_bad\_array\_new\_length\` | 功能未能确认。 | 未确认 | 子程序不返回 |
| [0x18ea58](0x18ea58.c) | \`FUN\_0018ea58\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18eaa0](0x18eaa0.c) | \`\_\_cxa\_get\_exception\_ptr\` | 返回表达式 \*(undefined8 \*)(param\_1 + -8) 的值。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x18eaa8](0x18eaa8.c) | \`\_\_cxa\_begin\_catch\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18eb48](0x18eb48.c) | \`\_\_cxa\_end\_catch\` | 功能未能确认；可见对 \_Unwind\_DeleteException、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18ebe8](0x18ebe8.c) | \`std::uncaught\_exception\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18ec08](0x18ec08.c) | \`std::uncaught\_exceptions\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x18ec20](0x18ec20.c) | \`std::exception::\~exception\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18ec28](0x18ec28.c) | \`std::bad\_exception::\~bad\_exception\` | 析构 bad\_exception 对象。 | 已注释 | — |
| [0x18ec40](0x18ec40.c) | \`std::exception::what\` | 功能未能确认。 | 未确认 | — |
| [0x18ec50](0x18ec50.c) | \`std::bad\_exception::what\` | 功能未能确认。 | 未确认 | — |
| [0x18ec60](0x18ec60.c) | \`std::exception::\~exception\` | 析构 exception 对象。 | 已注释 | — |
| [0x18ec88](0x18ec88.c) | \`std::bad\_exception::\~bad\_exception\` | 析构 bad\_exception 对象。 | 已注释 | — |
| [0x18ecb0](0x18ecb0.c) | \`std::exception::\~exception\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18ecb8](0x18ecb8.c) | \`std::exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x18ecc0](0x18ecc0.c) | \`std::bad\_exception::\~bad\_exception\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18ecc8](0x18ecc8.c) | \`std::bad\_exception::what\` | 将调用转交给 what，不传入参数。 | 已注释 | — |
| [0x18ecd0](0x18ecd0.c) | \`\_\_cxa\_get\_globals\_fast\` | 功能未能确认；可见返回表达式 auVar3.\_8\_8\_ + auVar3.\_0\_8\_。 | 未确认 | — |
| [0x18ecf8](0x18ecf8.c) | \`\_\_cxa\_get\_globals\` | 功能未能确认；可见返回表达式 auVar3.\_8\_8\_ + auVar3.\_0\_8\_。 | 未确认 | — |
| [0x18ed20](0x18ed20.c) | \`FUN\_0018ed20\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x18eda8](0x18eda8.c) | \`FUN\_0018eda8\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x18eef0](0x18eef0.c) | \`FUN\_0018eef0\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x18efc0](0x18efc0.c) | \`FUN\_0018efc0\` | 功能未能确认；可见调用方 \_\_gxx\_personality\_v0。 | 未确认 | — |
| [0x18f058](0x18f058.c) | \`FUN\_0018f058\` | 功能未能确认；可见对 \_Unwind\_GetTextRelBase、\_Unwind\_GetRegionStart 的调用。 | 未确认 | 子程序不返回 |
| [0x18f0b8](0x18f0b8.c) | \`FUN\_0018f0b8\` | 功能未能确认；可见对 \_Unwind\_GetRegionStart 的调用。 | 未确认 | — |
| [0x18f1c0](0x18f1c0.c) | \`\_\_gxx\_personality\_v0\` | 功能未能确认；可见对 \_Unwind\_GetLanguageSpecificData、\_Unwind\_GetIPInfo 的调用。 | 未确认 | 子程序不返回 |
| [0x18f770](0x18f770.c) | \`\_\_cxa\_call\_unexpected\` | 功能未能确认；函数体调用了 FUN\_0018fbd8。 | 未确认 | 子程序不返回 |
| [0x18f8d8](0x18f8d8.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x18f8e0](0x18f8e0.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x18f8e8](0x18f8e8.c) | \`FUN\_0018f8e8\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x18f908](0x18f908.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x18f910](0x18f910.c) | \`std::\_\_exception\_ptr::exception\_ptr::exception\_ptr\` | 构造 exception\_ptr 对象。 | 已注释 | — |
| [0x18f920](0x18f920.c) | \`FUN\_0018f920\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x18f980](0x18f980.c) | \`std::\_\_exception\_ptr::exception\_ptr::\~exception\_ptr\` | 析构 exception\_ptr 对象。 | 已注释 | — |
| [0x18f988](0x18f988.c) | \`FUN\_0018f988\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x18f990](0x18f990.c) | \`std::\_\_exception\_ptr::exception\_ptr::swap\` | exception\_ptr：交换对象内容。 | 已注释 | — |
| [0x18f9a8](0x18f9a8.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator=\` | exception\_ptr：执行赋值操作。 | 已注释 | — |
| [0x18f9e8](0x18f9e8.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator!\` | 返回表达式 \*(long \*)this == 0 的值。 | 已注释 | — |
| [0x18f9f8](0x18f9f8.c) | \`std::\_\_exception\_ptr::exception\_ptr::operator.cast.to.function.pointer\` | 功能未能确认。 | 未确认 | — |
| [0x18fa18](0x18fa18.c) | \`std::\_\_exception\_ptr::exception\_ptr::\_\_cxa\_exception\_type\` | 返回表达式 \*(undefined8 \*)(\*(long \*)this + -0x70) 的值。 | 已注释 | — |
| [0x18fa28](0x18fa28.c) | \`std::\_\_exception\_ptr::operator==\` | \_\_exception\_ptr：比较两个值是否相等。 | 已注释 | — |
| [0x18fa40](0x18fa40.c) | \`std::\_\_exception\_ptr::operator!=\` | \_\_exception\_ptr：比较两个值是否不同。 | 已注释 | — |
| [0x18fa60](0x18fa60.c) | \`std::current\_exception\` | 功能未能确认；可见对 \_\_exception\_ptr::exception\_ptr::exception\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x18faf0](0x18faf0.c) | \`std::rethrow\_exception\` | 功能未能确认；可见对 get\_unexpected、get\_terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18fb80](0x18fb80.c) | \`FUN\_0018fb80\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x18fb98](0x18fb98.c) | \`std::set\_terminate\` | std：设置 terminate。 | 已注释 | 调用约定未知 |
| [0x18fbb8](0x18fbb8.c) | \`std::get\_terminate\` | std：读取 terminate。 | 已注释 | 调用约定未知 |
| [0x18fbc8](0x18fbc8.c) | \`std::terminate\` | 功能未能确认；可见对 get\_terminate 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x18fbd8](0x18fbd8.c) | \`FUN\_0018fbd8\` | 功能未能确认；可见对 std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18fbe8](0x18fbe8.c) | \`std::set\_unexpected\` | std：设置 unexpected。 | 已注释 | 调用约定未知 |
| [0x18fc08](0x18fc08.c) | \`std::get\_unexpected\` | std：读取 unexpected。 | 已注释 | 调用约定未知 |
| [0x18fc18](0x18fc18.c) | \`std::unexpected\` | 功能未能确认；可见对 get\_unexpected 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x18fc28](0x18fc28.c) | \`FUN\_0018fc28\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x18fc88](0x18fc88.c) | \`\_\_cxa\_tm\_cleanup\` | 功能未能确认；可见对 \_Unwind\_DeleteException 的调用。 | 未确认 | — |
| [0x18fdd8](0x18fdd8.c) | \`\_\_cxa\_init\_primary\_exception\` | 功能未能确认；可见对 std::get\_unexpected、std::get\_terminate 的调用。 | 未确认 | — |
| [0x18fe30](0x18fe30.c) | \`\_\_cxa\_throw\` | 功能未能确认；可见对 \_Unwind\_RaiseException、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18fe90](0x18fe90.c) | \`\_\_cxa\_rethrow\` | 功能未能确认；可见对 \_Unwind\_Resume\_or\_Rethrow、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x18ff00](0x18ff00.c) | \`\_\_cxa\_current\_exception\_type\` | 功能未能确认。 | 未确认 | — |
| [0x18ff38](0x18ff38.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x18ff50](0x18ff50.c) | \`\_\_cxxabiv1::\_\_enum\_type\_info::\~\_\_enum\_type\_info\` | 析构 \_\_enum\_type\_info 对象。 | 已注释 | — |
| [0x18ff78](0x18ff78.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\_\_is\_function\_p\` | 直接返回常量 1。 | 已注释 | — |
| [0x18ff80](0x18ff80.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\~\_\_function\_type\_info\` | 析构 \_\_function\_type\_info 对象。 | 已注释 | — |
| [0x18ff98](0x18ff98.c) | \`\_\_cxxabiv1::\_\_function\_type\_info::\~\_\_function\_type\_info\` | 析构 \_\_function\_type\_info 对象。 | 已注释 | — |
| [0x18ffc0](0x18ffc0.c) | \`\_\_cxxabiv1::\_\_fundamental\_type\_info::\~\_\_fundamental\_type\_info\` | 析构 \_\_fundamental\_type\_info 对象。 | 已注释 | — |
| [0x18ffd8](0x18ffd8.c) | \`\_\_cxxabiv1::\_\_fundamental\_type\_info::\~\_\_fundamental\_type\_info\` | 析构 \_\_fundamental\_type\_info 对象。 | 已注释 | — |
| [0x190000](0x190000.c) | \`\_\_cxa\_guard\_acquire\` | 检查局部静态对象是否需要初始化。 | 已注释 | 移除不可达块 |
| [0x190138](0x190138.c) | \`\_\_cxa\_guard\_abort\` | 功能未能确认；可见对 syscall 的调用。 | 未确认 | 移除不可达块 |
| [0x190178](0x190178.c) | \`\_\_cxa\_guard\_release\` | 标记局部静态对象初始化完成。 | 已注释 | 移除不可达块 |
| [0x1901c0](0x1901c0.c) | \`FUN\_001901c0\` | 功能未能确认；可见对 exception 的调用。 | 未确认 | — |
| [0x190200](0x190200.c) | \`std::\_Hash\_bytes\` | 功能未能确认；检查 param\_2 与掩码 7 按位与的结果是否为零。 | 未确认 | 调用约定未知 |
| [0x1902a8](0x1902a8.c) | \`std::\_Fnv\_hash\_bytes\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | 调用约定未知 |
| [0x1902d8](0x1902d8.c) | \`std::nested\_exception::\~nested\_exception\` | 析构 nested\_exception 对象。 | 已注释 | — |
| [0x1902f0](0x1902f0.c) | \`std::nested\_exception::\~nested\_exception\` | 析构 nested\_exception 对象。 | 已注释 | — |
| [0x190318](0x190318.c) | \`std::set\_new\_handler\` | std：设置 new\_handler。 | 已注释 | 调用约定未知 |
| [0x190338](0x190338.c) | \`std::get\_new\_handler\` | std：读取 new\_handler。 | 已注释 | 调用约定未知 |
| [0x190348](0x190348.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | 子程序不返回 |
| [0x1903b0](0x1903b0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x190410](0x190410.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x190418](0x190418.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x190420](0x190420.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | 子程序不返回 |
| [0x1904c0](0x1904c0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1904e8](0x1904e8.c) | \`operator.new\[\]\` | 分配对象存储空间 并返回调用结果。 | 已注释 | — |
| [0x1904f0](0x1904f0.c) | \`operator.new\[\]\` | 调用 operator\_new\_\_ 并返回其结果。 | 已注释 | — |
| [0x190518](0x190518.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x190520](0x190520.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x190528](0x190528.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x190530](0x190530.c) | \`operator.delete\[\]\` | 释放对象存储空间（operator\_delete）。 | 已注释 | — |
| [0x190538](0x190538.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_，不传入参数。 | 已注释 | — |
| [0x190540](0x190540.c) | \`operator.delete\[\]\` | 将调用转交给 operator\_delete\_\_。 | 已注释 | — |
| [0x190548](0x190548.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\_\_pointer\_catch\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190568](0x190568.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x190580](0x190580.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\~\_\_pbase\_type\_info\` | 析构 \_\_pbase\_type\_info 对象。 | 已注释 | — |
| [0x1905a8](0x1905a8.c) | \`\_\_cxxabiv1::\_\_pbase\_type\_info::\_\_do\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190858](0x190858.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\~\_\_pointer\_to\_member\_type\_info\` | 析构 \_\_pointer\_to\_member\_type\_info 对象。 | 已注释 | — |
| [0x190870](0x190870.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\~\_\_pointer\_to\_member\_type\_info\` | 析构 \_\_pointer\_to\_member\_type\_info 对象。 | 已注释 | — |
| [0x190898](0x190898.c) | \`\_\_cxxabiv1::\_\_pointer\_to\_member\_type\_info::\_\_pointer\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190940](0x190940.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\_\_is\_pointer\_p\` | 直接返回常量 1。 | 已注释 | — |
| [0x190948](0x190948.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\~\_\_pointer\_type\_info\` | 析构 \_\_pointer\_type\_info 对象。 | 已注释 | — |
| [0x190960](0x190960.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\~\_\_pointer\_type\_info\` | 析构 \_\_pointer\_type\_info 对象。 | 已注释 | — |
| [0x190988](0x190988.c) | \`\_\_cxxabiv1::\_\_pointer\_type\_info::\_\_pointer\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190a28](0x190a28.c) | \`\_\_cxa\_pure\_virtual\` | 功能未能确认；可见对 write、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x190a48](0x190a48.c) | \`\_\_cxa\_deleted\_virtual\` | 功能未能确认；可见对 write、std::terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x190a68](0x190a68.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x190a80](0x190a80.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\~\_\_si\_class\_type\_info\` | 析构 \_\_si\_class\_type\_info 对象。 | 已注释 | — |
| [0x190aa8](0x190aa8.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\_\_do\_find\_public\_src\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190b28](0x190b28.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\_\_do\_dyncast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190c78](0x190c78.c) | \`\_\_cxxabiv1::\_\_si\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认；可见对 \_\_class\_type\_info::\_\_do\_upcast 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x190ce0](0x190ce0.c) | \`std::type\_info::\~type\_info\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x190ce8](0x190ce8.c) | \`std::type\_info::\_\_is\_pointer\_p\` | 直接返回常量 0。 | 已注释 | — |
| [0x190cf0](0x190cf0.c) | \`std::type\_info::\_\_do\_upcast\` | 直接返回常量 0。 | 已注释 | — |
| [0x190cf8](0x190cf8.c) | \`std::type\_info::\~type\_info\` | 析构 type\_info 对象。 | 已注释 | — |
| [0x190d20](0x190d20.c) | \`std::type\_info::\_\_do\_catch\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x190d70](0x190d70.c) | \`FUN\_00190d70\` | 功能未能确认；可见对 SUB168 的调用。 | 未确认 | 子程序不返回 |
| [0x190e08](0x190e08.c) | \`\_\_cxa\_vec\_cleanup\` | 功能未能确认。 | 未确认 | — |
| [0x190e68](0x190e68.c) | \`\_\_cxa\_vec\_ctor\` | 功能未能确认。 | 未确认 | — |
| [0x190f20](0x190f20.c) | \`\_\_cxa\_vec\_new2\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x190ff8](0x190ff8.c) | \`\_\_cxa\_vec\_new\` | 将调用转交给 \_\_cxa\_vec\_new2，不传入参数。 | 已注释 | — |
| [0x192010](0x192010.c) | \`\_\_cxa\_vec\_new3\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x1920f0](0x1920f0.c) | \`\_\_cxa\_vec\_cctor\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x1921b8](0x1921b8.c) | \`\_\_cxa\_vec\_dtor\` | 功能未能确认。 | 未确认 | — |
| [0x192260](0x192260.c) | \`\_\_cxa\_vec\_delete2\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1922f8](0x1922f8.c) | \`\_\_cxa\_vec\_delete\` | 将调用转交给 \_\_cxa\_vec\_delete2，不传入参数。 | 已注释 | — |
| [0x192308](0x192308.c) | \`\_\_cxa\_vec\_delete3\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1923b8](0x1923b8.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\~\_\_vmi\_class\_type\_info\` | 析构 \_\_vmi\_class\_type\_info 对象。 | 已注释 | — |
| [0x1923d0](0x1923d0.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\~\_\_vmi\_class\_type\_info\` | 析构 \_\_vmi\_class\_type\_info 对象。 | 已注释 | — |
| [0x1923f8](0x1923f8.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\_\_do\_find\_public\_src\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x192540](0x192540.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\_\_do\_dyncast\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x192b30](0x192b30.c) | \`\_\_cxxabiv1::\_\_vmi\_class\_type\_info::\_\_do\_upcast\` | 功能未能确认；可见对 \_\_class\_type\_info::\_\_do\_upcast、strcmp 的调用。 | 未确认 | — |
| [0x192d80](0x192d80.c) | \`\_\_gnu\_cxx::\_\_verbose\_terminate\_handler\` | 功能未能确认；可见对 fwrite、abort 的调用。 | 未确认 | 移除不可达块、全局起始猜测、子程序不返回 |
| [0x192f28](0x192f28.c) | \`FUN\_00192f28\` | 功能未能确认；根据 param\_2 分派处理分支。 | 未确认 | — |
| [0x192fb0](0x192fb0.c) | \`FUN\_00192fb0\` | 功能未能确认；函数体调用了 FUN\_00192f28。 | 未确认 | — |
| [0x193018](0x193018.c) | \`FUN\_00193018\` | 功能未能确认；根据 \*param\_3 分派处理分支。 | 未确认 | — |
| [0x1930e8](0x1930e8.c) | \`FUN\_001930e8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x100 处的操作。 | 未确认 | — |
| [0x193190](0x193190.c) | \`FUN\_00193190\` | 功能未能确认。 | 未确认 | — |
| [0x1931b8](0x1931b8.c) | \`FUN\_001931b8\` | 功能未能确认。 | 未确认 | — |
| [0x193258](0x193258.c) | \`FUN\_00193258\` | 功能未能确认；可见将 0 写入 lVar3 偏移 4 处的操作。 | 未确认 | — |
| [0x1932c0](0x1932c0.c) | \`FUN\_001932c0\` | 功能未能确认；函数体调用了 FUN\_001931b8。 | 未确认 | — |
| [0x193338](0x193338.c) | \`FUN\_00193338\` | 功能未能确认；可见将 0 写入 lVar1 偏移 4 处的操作。 | 未确认 | — |
| [0x1933c8](0x1933c8.c) | \`FUN\_001933c8\` | 功能未能确认；可见将 0 写入 lVar5 偏移 4 处的操作。 | 未确认 | — |
| [0x193530](0x193530.c) | \`FUN\_00193530\` | 功能未能确认；函数体调用了 FUN\_001933c8、FUN\_00192f28。 | 未确认 | — |
| [0x1935b0](0x1935b0.c) | \`FUN\_001935b0\` | 功能未能确认；可见将 0 写入 lVar10 偏移 4 处的操作。 | 未确认 | — |
| [0x193828](0x193828.c) | \`FUN\_00193828\` | 功能未能确认；函数体调用了 FUN\_001931b8。 | 未确认 | — |
| [0x1938d8](0x1938d8.c) | \`FUN\_001938d8\` | 功能未能确认。 | 未确认 | — |
| [0x193930](0x193930.c) | \`FUN\_00193930\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x193980](0x193980.c) | \`FUN\_00193980\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x130 处的操作。 | 未确认 | — |
| [0x1939b0](0x1939b0.c) | \`FUN\_001939b0\` | 功能未能确认；函数体调用了 FUN\_00193980、FUN\_001939b0。 | 未确认 | — |
| [0x193ab4](0x193ab4.c) | \`FUN\_00193ab4\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x193ab8](0x193ab8.c) | \`FUN\_00193ab8\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x193ba0](0x193ba0.c) | \`FUN\_00193ba0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x193c44](0x193c44.c) | \`FUN\_00193c44\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x193c48](0x193c48.c) | \`FUN\_00193c48\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x193d18](0x193d18.c) | \`FUN\_00193d18\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x194590](0x194590.c) | \`FUN\_00194590\` | 功能未能确认；可见将 0 写入 lVar7 偏移 4 处的操作。 | 未确认 | — |
| [0x194cc8](0x194cc8.c) | \`FUN\_00194cc8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x194e08](0x194e08.c) | \`FUN\_00194e08\` | 功能未能确认；函数体调用了 FUN\_00194cc8。 | 未确认 | — |
| [0x194e34](0x194e34.c) | \`FUN\_00194e34\` | 功能未能确认；可见将 0 写入 lVar12 偏移 4 处的操作。 | 未确认 | — |
| [0x194e38](0x194e38.c) | \`FUN\_00194e38\` | 功能未能确认；可见将 0 写入 lVar12 偏移 4 处的操作。 | 未确认 | — |
| [0x1953d0](0x1953d0.c) | \`FUN\_001953d0\` | 功能未能确认；可见触发软件断点的操作。 | 未确认 | 全局起始猜测、不返回 |
| [0x195f60](0x195f60.c) | \`FUN\_00195f60\` | 功能未能确认；可见将 0 写入 lVar9 偏移 4 处的操作。 | 未确认 | — |
| [0x196128](0x196128.c) | \`FUN\_00196128\` | 功能未能确认；函数体调用了 FUN\_001953d0、FUN\_00192f28。 | 未确认 | — |
| [0x196238](0x196238.c) | \`FUN\_00196238\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x1964bc](0x1964bc.c) | \`FUN\_001964bc\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1964c0](0x1964c0.c) | \`FUN\_001964c0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x196540](0x196540.c) | \`FUN\_00196540\` | 功能未能确认；函数体调用了 FUN\_001964c0、FUN\_00192fb0。 | 未确认 | — |
| [0x1965cc](0x1965cc.c) | \`FUN\_001965cc\` | 功能未能确认；函数体调用了 FUN\_001933c8、FUN\_00195f60。 | 未确认 | — |
| [0x1965d0](0x1965d0.c) | \`FUN\_001965d0\` | 功能未能确认；函数体调用了 FUN\_001933c8、FUN\_00195f60。 | 未确认 | — |
| [0x196b54](0x196b54.c) | \`FUN\_00196b54\` | 功能未能确认；函数体调用了 FUN\_001953d0、FUN\_00194e38。 | 未确认 | — |
| [0x196b58](0x196b58.c) | \`FUN\_00196b58\` | 功能未能确认；函数体调用了 FUN\_001953d0、FUN\_00194e38。 | 未确认 | — |
| [0x197170](0x197170.c) | \`FUN\_00197170\` | 功能未能确认；可见将 0 写入 lVar7 偏移 4 处的操作。 | 未确认 | — |
| [0x19731c](0x19731c.c) | \`FUN\_0019731c\` | 功能未能确认；可见对 strncmp、sprintf 的调用。 | 未确认 | — |
| [0x197320](0x197320.c) | \`FUN\_00197320\` | 功能未能确认；可见对 strncmp、sprintf 的调用。 | 未确认 | — |
| [0x19afb8](0x19afb8.c) | \`FUN\_0019afb8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x130 处的操作。 | 未确认 | — |
| [0x19b038](0x19b038.c) | \`FUN\_0019b038\` | 功能未能确认；根据 \*param\_3 分派处理分支。 | 未确认 | — |
| [0x19b7f4](0x19b7f4.c) | \`FUN\_0019b7f4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x128 处的操作。 | 未确认 | — |
| [0x19b7f8](0x19b7f8.c) | \`FUN\_0019b7f8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x128 处的操作。 | 未确认 | — |
| [0x19baa8](0x19baa8.c) | \`FUN\_0019baa8\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x19be64](0x19be64.c) | \`FUN\_0019be64\` | 功能未能确认；通过 param\_1 + 0x110 处的函数指针间接调用。 | 未确认 | — |
| [0x19be68](0x19be68.c) | \`FUN\_0019be68\` | 功能未能确认；通过 param\_1 + 0x110 处的函数指针间接调用。 | 未确认 | — |
| [0x19c128](0x19c128.c) | \`FUN\_0019c128\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x100 处的操作。 | 未确认 | — |
| [0x19c1e8](0x19c1e8.c) | \`FUN\_0019c1e8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xff 处的操作。 | 未确认 | — |
| [0x19c2d0](0x19c2d0.c) | \`FUN\_0019c2d0\` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x138 处的操作。 | 未确认 | — |
| [0x19c628](0x19c628.c) | \`FUN\_0019c628\` | 功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。 | 未确认 | — |
| [0x19caa4](0x19caa4.c) | \`FUN\_0019caa4\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x19caa8](0x19caa8.c) | \`\_\_cxa\_demangle\` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x19cc3c](0x19cc3c.c) | \`FUN\_0019cc3c\` | 功能未能确认；函数体调用了 FUN\_0019c628。 | 未确认 | — |
| [0x19cc68](0x19cc68.c) | \`FUN\_0019cc68\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_clear。 | 未确认 | 子程序不返回 |
| [0x19cca0](0x19cca0.c) | \`FUN\_0019cca0\` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x19cce0](0x19cce0.c) | \`FUN\_0019cce0\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x19cd10](0x19cd10.c) | \`FUN\_0019cd10\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::free\_list::\_M\_get。 | 未确认 | — |
| [0x19cd80](0x19cd80.c) | \`\_\_gnu\_cxx::free\_list::\_M\_clear\` | 功能未能确认；可见将 0 写入 DAT\_00290e78 的操作。 | 未确认 | 子程序不返回 |
| [0x19cea8](0x19cea8.c) | \`\_\_gnu\_cxx::free\_list::\_M\_get\` | free\_list：访问内部保存的值。 | 已注释 | 子程序不返回 |
| [0x19d0c8](0x19d0c8.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_free\_list\` | 返回表达式 (long)&amp;DAT\_00290eb0 + (param\_1 + 7 &amp; 0xfffffffffffffff8) 的值。 | 已注释 | — |
| [0x19d0e8](0x19d0e8.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_mutex\` | 功能未能确认；可见将 0 写入 DAT\_00290f48 的操作。 | 未确认 | — |
| [0x19d150](0x19d150.c) | \`FUN\_0019d150\` | 功能未能确认；可见对 \_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_get\_free\_list 的调用。 | 未确认 | — |
| [0x19d380](0x19d380.c) | \`\_\_gnu\_cxx::\_\_pool\_alloc\_base::\_M\_refill\` | 功能未能确认；可见对 \_M\_get\_free\_list 的调用。 | 未确认 | 移除不可达块 |
| [0x19d460](0x19d460.c) | \`FUN\_0019d460\` | 功能未能确认；可见调用方 \_\_gnu\_cxx::\_\_pool::\_M\_initialize。 | 未确认 | — |
| [0x19d4d0](0x19d4d0.c) | \`FUN\_0019d4d0\` | 功能未能确认；可见将 0 写入 DAT\_00290fa8 的操作。 | 未确认 | — |
| [0x19d538](0x19d538.c) | \`FUN\_0019d538\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x19d608](0x19d608.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_destroy\` | \_\_pool：销毁受管理的对象或存储。 | 已注释 | — |
| [0x19d6b0](0x19d6b0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_reclaim\_block\` | 功能未能确认。 | 未确认 | — |
| [0x19d6e0](0x19d6e0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_reserve\_block\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x19d7a8](0x19d7a8.c) | \`\_\_gnu\_cxx::\_\_pool&lt;false&gt;::\_M\_initialize\` | 功能未能确认；可见对 operator\_new 的调用。 | 未确认 | — |
| [0x19d8d0](0x19d8d0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_destroy\` | \_\_pool：销毁受管理的对象或存储。 | 已注释 | 移除不可达块 |
| [0x19d9f0](0x19d9f0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_reserve\_block\` | 功能未能确认；可见对 ExclusiveMonitorPass、ExclusiveMonitorsStatus 的调用。 | 未确认 | 移除不可达块 |
| [0x19dc50](0x19dc50.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_initialize\` | 功能未能确认；可见对 pthread\_key\_create 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x19dff0](0x19dff0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_get\_thread\_id\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | 子程序不返回 |
| [0x19e0e0](0x19e0e0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_reclaim\_block\` | 功能未能确认；可见对 \_M\_get\_thread\_id 的调用。 | 未确认 | 移除不可达块 |
| [0x19e2f0](0x19e2f0.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_destroy\_thread\_key\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19e2f8](0x19e2f8.c) | \`\_\_gnu\_cxx::\_\_pool&lt;true&gt;::\_M\_initialize\` | 功能未能确认；可见对 pthread\_key\_create 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x19e698](0x19e698.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认。 | 未确认 | — |
| [0x19e6a8](0x19e6a8.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x19e6b8](0x19e6b8.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_encoding\` | 直接返回常量 1。 | 已注释 | — |
| [0x19e6c0](0x19e6c0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_always\_noconv\` | 直接返回常量 1。 | 已注释 | — |
| [0x19e6c8](0x19e6c8.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认。 | 未确认 | — |
| [0x19e6d8](0x19e6d8.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x19e6e0](0x19e6e0.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x19e750](0x19e750.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x19e790](0x19e790.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x19e800](0x19e800.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x19e840](0x19e840.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x19e8a8](0x19e8a8.c) | \`std::codecvt&lt;char,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x19e8f0](0x19e8f0.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x19e958](0x19e958.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\` | 构造 codecvt 对象。 | 已注释 | — |
| [0x19e9a0](0x19e9a0.c) | \`FUN\_0019e9a0\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x19ea80](0x19ea80.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::putback、ios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x19ebb8](0x19ebb8.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::putback、ios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x19ecf0](0x19ecf0.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::putback、ios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x19ee30](0x19ee30.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::putback、wios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x19ef68](0x19ef68.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::putback、wios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x19f0a0](0x19f0a0.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::putback、wios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x19f1e0](0x19f1e0.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x19f238](0x19f238.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::ios\_base、ios::init 的调用。 | 未确认 | 调用约定未知 |
| [0x19f5e0](0x19f5e0.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::ios\_base、ios::init 的调用。 | 未确认 | 调用约定未知 |
| [0x19f988](0x19f988.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::ios\_base、ios::init 的调用。 | 未确认 | 调用约定未知 |
| [0x19fd38](0x19fd38.c) | \`std::\_\_cxx11::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | — |
| [0x19fd98](0x19fd98.c) | \`std::\_\_cxx11::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x19fdf0](0x19fdf0.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::ios\_base、wios::init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1a0220](0x1a0220.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::ios\_base、wios::init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1a0648](0x1a0648.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios\_base::ios\_base、wios::init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1a0a70](0x1a0a70.c) | \`std::\_\_cxx11::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | — |
| [0x1a0ad0](0x1a0ad0.c) | \`std::tr1::hash&lt;long\_double&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1a0bc8](0x1a0bc8.c) | \`std::tr1::hash&lt;std::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1a0c20](0x1a0c20.c) | \`std::tr1::hash&lt;std::string\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1a0c78](0x1a0c78.c) | \`std::tr1::hash&lt;std::wstring&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1a0cd8](0x1a0cd8.c) | \`std::tr1::hash&lt;std::wstring\_const&amp;&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1a0d38](0x1a0d38.c) | \`std::ios\_base::failure::what\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x1a0d40](0x1a0d40.c) | \`std::ios\_base::failure::\~failure\` | 析构 failure 对象。 | 已注释 | 移除不可达块 |
| [0x1a0dd0](0x1a0dd0.c) | \`std::ios\_base::failure::\~failure\` | 析构 failure 对象。 | 已注释 | — |
| [0x1a0df8](0x1a0df8.c) | \`std::ios\_base::failure::failure\` | 构造 failure 对象。 | 已注释 | — |
| [0x1a0e50](0x1a0e50.c) | \`FUN\_001a0e50\` | 功能未能确认；可见对 std::string::string、std::ios\_base::failure::failure 的调用。 | 未确认 | 移除不可达块 |
| [0x1a0ee8](0x1a0ee8.c) | \`FUN\_001a0ee8\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a0ef8](0x1a0ef8.c) | \`FUN\_001a0ef8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1a0f48](0x1a0f48.c) | \`std::ios\_base::Init::Init\` | 构造 Init 对象。 | 已注释 | 移除不可达块、全局起始猜测 |
| [0x1a15b8](0x1a15b8.c) | \`std::ios\_base::Init::\~Init\` | 析构 Init 对象。 | 已注释 | 移除不可达块 |
| [0x1a1660](0x1a1660.c) | \`std::ios\_base::sync\_with\_stdio\` | 功能未能确认；可见对 Init::Init、locale 的调用。 | 未确认 | 全局起始猜测 |
| [0x1a18e0](0x1a18e0.c) | \`std::ios\_base::\_M\_init\` | 功能未能确认；可见对 locale::locale、locale 的调用。 | 未确认 | — |
| [0x1a1930](0x1a1930.c) | \`std::ios\_base::imbue\` | 功能未能确认；可见对 locale::locale、\_M\_call\_callbacks 的调用。 | 未确认 | — |
| [0x1a1988](0x1a1988.c) | \`std::ios::operator.cast.to.void\*\` | 功能未能确认。 | 未确认 | — |
| [0x1a19a0](0x1a19a0.c) | \`std::wios::operator.cast.to.void\*\` | 功能未能确认。 | 未确认 | — |
| [0x1a19b8](0x1a19b8.c) | \`std::\_\_detail::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x1a1a50](0x1a1a50.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1a1a88](0x1a1a88.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_reverse\` | 功能未能确认。 | 未确认 | — |
| [0x1a1aa8](0x1a1aa8.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1ac0](0x1a1ac0.c) | \`std::\_\_detail::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1ad8](0x1a1ad8.c) | \`std::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x1a1b70](0x1a1b70.c) | \`std::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1a1ba8](0x1a1ba8.c) | \`std::\_List\_node\_base::reverse\` | 功能未能确认。 | 未确认 | — |
| [0x1a1bc8](0x1a1bc8.c) | \`std::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1be0](0x1a1be0.c) | \`std::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1bf8](0x1a1bf8.c) | \`std::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1a1c30](0x1a1c30.c) | \`std::\_List\_node\_base::\_M\_reverse\` | 功能未能确认。 | 未确认 | — |
| [0x1a1c50](0x1a1c50.c) | \`std::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1c68](0x1a1c68.c) | \`std::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1c80](0x1a1c80.c) | \`std::\_\_cxx1998::\_List\_node\_base::swap\` | \_List\_node\_base：交换对象内容。 | 已注释 | — |
| [0x1a1d18](0x1a1d18.c) | \`std::\_\_cxx1998::\_List\_node\_base::transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1a1d50](0x1a1d50.c) | \`std::\_\_cxx1998::\_List\_node\_base::reverse\` | 功能未能确认。 | 未确认 | — |
| [0x1a1d70](0x1a1d70.c) | \`std::\_\_cxx1998::\_List\_node\_base::hook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1d88](0x1a1d88.c) | \`std::\_\_cxx1998::\_List\_node\_base::unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1da0](0x1a1da0.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_transfer\` | 功能未能确认。 | 未确认 | — |
| [0x1a1dd8](0x1a1dd8.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_reverse\` | 功能未能确认。 | 未确认 | — |
| [0x1a1df8](0x1a1df8.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_hook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1e10](0x1a1e10.c) | \`std::\_\_cxx1998::\_List\_node\_base::\_M\_unhook\` | 功能未能确认。 | 未确认 | — |
| [0x1a1e28](0x1a1e28.c) | \`std::locale::facet::\~facet\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a1e30](0x1a1e30.c) | \`std::locale::facet::\~facet\` | 析构 facet 对象。 | 已注释 | — |
| [0x1a1e70](0x1a1e70.c) | \`FUN\_001a1e70\` | 功能未能确认；可见对 std::locale::facet::\_S\_create\_c\_locale 的调用。 | 未确认 | — |
| [0x1a1e88](0x1a1e88.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | 移除不可达块 |
| [0x1a1ec0](0x1a1ec0.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1a1ec8](0x1a1ec8.c) | \`std::locale::name\[abi:cxx11\]\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_replace\_aux、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1a2200](0x1a2200.c) | \`std::locale::operator==\` | locale：比较两个值是否相等。 | 已注释 | — |
| [0x1a23a8](0x1a23a8.c) | \`std::locale::\_S\_normalize\_category\` | 功能未能确认；可见对 \_\_throw\_runtime\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1a2438](0x1a2438.c) | \`std::locale::facet::\_S\_get\_c\_locale\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | 移除不可达块 |
| [0x1a24a8](0x1a24a8.c) | \`std::locale::facet::\_S\_get\_c\_name\` | 返回表达式 &amp;DAT\_00236b88 的值。 | 已注释 | — |
| [0x1a24b8](0x1a24b8.c) | \`std::locale::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | 移除不可达块 |
| [0x1a2648](0x1a2648.c) | \`std::locale::operator=\` | locale：执行赋值操作。 | 已注释 | 移除不可达块 |
| [0x1a2700](0x1a2700.c) | \`std::locale::\~locale\` | 析构 locale 对象。 | 已注释 | 移除不可达块 |
| [0x1a2770](0x1a2770.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | 移除不可达块 |
| [0x1a2958](0x1a2958.c) | \`std::locale::id::\_M\_id\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块 |
| [0x1a29a8](0x1a29a8.c) | \`std::locale::\_Impl::\_M\_install\_facet\` | 功能未能确认；可见对 locale::id::\_M\_id、operator\_new\_\_ 的调用。 | 未确认 | 移除不可达块 |
| [0x1a2e18](0x1a2e18.c) | \`std::locale::\_Impl::\_M\_replace\_facet\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_runtime\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1a2e80](0x1a2e80.c) | \`std::locale::\_Impl::\_M\_replace\_category\` | 功能未能确认；可见对 \_M\_replace\_facet 的调用。 | 未确认 | — |
| [0x1a2ed0](0x1a2ed0.c) | \`std::locale::\_Impl::\_M\_install\_cache\` | 功能未能确认；可见对 locale::id::\_M\_id 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1a30f0](0x1a30f0.c) | \`FUN\_001a30f0\` | 功能未能确认；可见将 0 写入 DAT\_00293518 的操作。 | 未确认 | — |
| [0x1a3158](0x1a3158.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1a3c38](0x1a3c38.c) | \`FUN\_001a3c38\` | 功能未能确认；可见对 std::locale::\_Impl::\_Impl 的调用。 | 未确认 | — |
| [0x1a3c80](0x1a3c80.c) | \`FUN\_001a3c80\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | 移除不可达块 |
| [0x1a3ce0](0x1a3ce0.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1a3e28](0x1a3e28.c) | \`std::locale::classic\` | 功能未能确认；可见对 locale 的调用。 | 未确认 | — |
| [0x1a3e68](0x1a3e68.c) | \`std::locale::global\` | 功能未能确认；可见对 name\_abi\_cxx11\_、\_\_cxx11::string::compare 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1a3fc8](0x1a3fc8.c) | \`std::\_\_num\_base::\_S\_format\_float\` | 功能未能确认；检查 uVar3 与掩码 0x4000 按位与的结果是否为零。 | 未确认 | — |
| [0x1a40d0](0x1a40d0.c) | \`FUN\_001a40d0\` | 功能未能确认；可见调用方 std::\_\_verify\_grouping。 | 未确认 | — |
| [0x1a4168](0x1a4168.c) | \`std::\_\_verify\_grouping\` | 将调用转交给 FUN\_001a40d0。 | 已注释 | 调用约定未知 |
| [0x1a4198](0x1a4198.c) | \`std::locale::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | 子程序不返回 |
| [0x1a4b40](0x1a4b40.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1a5440](0x1a5440.c) | \`std::locale::\_Impl::\_M\_replace\_categories\` | 功能未能确认；可见对 strlen、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1a5600](0x1a5600.c) | \`std::locale::\_M\_coalesce\` | 功能未能确认；可见对 \_S\_normalize\_category、\_Impl::\_Impl 的调用。 | 未确认 | — |
| [0x1a56e0](0x1a56e0.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1a56e8](0x1a56e8.c) | \`std::locale::locale\` | 构造 locale 对象。 | 已注释 | — |
| [0x1a5758](0x1a5758.c) | \`std::logic\_error::what\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x1a5760](0x1a5760.c) | \`std::runtime\_error::what\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x1a5768](0x1a5768.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | 移除不可达块 |
| [0x1a57f8](0x1a57f8.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x1a5820](0x1a5820.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1a5838](0x1a5838.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1a5860](0x1a5860.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1a5878](0x1a5878.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1a58a0](0x1a58a0.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1a58b8](0x1a58b8.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1a58e0](0x1a58e0.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1a58f8](0x1a58f8.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1a5920](0x1a5920.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | 移除不可达块 |
| [0x1a59b0](0x1a59b0.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x1a59d8](0x1a59d8.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1a59f0](0x1a59f0.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1a5a18](0x1a5a18.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1a5a30](0x1a5a30.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1a5a58](0x1a5a58.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1a5a70](0x1a5a70.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1a5a98](0x1a5a98.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1a5ae0](0x1a5ae0.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1a5b10](0x1a5b10.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1a5b40](0x1a5b40.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1a5b70](0x1a5b70.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1a5ba0](0x1a5ba0.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1a5be8](0x1a5be8.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1a5c18](0x1a5c18.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1a5c48](0x1a5c48.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1a5c78](0x1a5c78.c) | \`std::strstreambuf::pbackfail\` | 功能未能确认。 | 未确认 | — |
| [0x1a5ce8](0x1a5ce8.c) | \`std::strstreambuf::underflow\` | 功能未能确认。 | 未确认 | — |
| [0x1a5d28](0x1a5d28.c) | \`std::strstreambuf::setbuf\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a5d30](0x1a5d30.c) | \`std::strstreambuf::seekoff\` | 功能未能确认；检查条件 param\_3 == 1。 | 未确认 | — |
| [0x1a5e68](0x1a5e68.c) | \`std::strstreambuf::seekpos\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1a5e78](0x1a5e78.c) | \`std::strstreambuf::freeze\` | 功能未能确认。 | 未确认 | — |
| [0x1a5e90](0x1a5e90.c) | \`std::strstreambuf::str\` | 功能未能确认；可见对 freeze 的调用。 | 未确认 | — |
| [0x1a5eb8](0x1a5eb8.c) | \`std::strstreambuf::pcount\` | 功能未能确认。 | 未确认 | — |
| [0x1a5ed8](0x1a5ed8.c) | \`std::strstreambuf::\_M\_alloc\` | 功能未能确认；可见对 operator\_new\_\_ 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a5ef0](0x1a5ef0.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a5fb0](0x1a5fb0.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a6070](0x1a6070.c) | \`std::strstreambuf::\_M\_free\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1a6090](0x1a6090.c) | \`std::strstreambuf::\~strstreambuf\` | 析构 strstreambuf 对象。 | 已注释 | — |
| [0x1a6130](0x1a6130.c) | \`std::strstreambuf::\~strstreambuf\` | 析构 strstreambuf 对象。 | 已注释 | — |
| [0x1a6170](0x1a6170.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1a6200](0x1a6200.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1a6210](0x1a6210.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1a6250](0x1a6250.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1a6260](0x1a6260.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1a62f8](0x1a62f8.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1a6308](0x1a6308.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1a6348](0x1a6348.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1a6358](0x1a6358.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1a6408](0x1a6408.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1a6418](0x1a6418.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1a6420](0x1a6420.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1a6460](0x1a6460.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1a6470](0x1a6470.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1a6478](0x1a6478.c) | \`std::strstreambuf::overflow\` | 功能未能确认；可见对 \_M\_alloc、memcpy 的调用。 | 未确认 | — |
| [0x1a6588](0x1a6588.c) | \`std::strstreambuf::\_M\_setup\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1a6610](0x1a6610.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a6698](0x1a6698.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a6720](0x1a6720.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a67a8](0x1a67a8.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a6830](0x1a6830.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a68b8](0x1a68b8.c) | \`std::strstreambuf::strstreambuf\` | 构造 strstreambuf 对象。 | 已注释 | — |
| [0x1a6940](0x1a6940.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a6a00](0x1a6a00.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a6af8](0x1a6af8.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a6bb8](0x1a6bb8.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a6ca8](0x1a6ca8.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a6d78](0x1a6d78.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a6e70](0x1a6e70.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a6f38](0x1a6f38.c) | \`std::istrstream::istrstream\` | 构造 istrstream 对象。 | 已注释 | — |
| [0x1a7028](0x1a7028.c) | \`std::istrstream::\~istrstream\` | 析构 istrstream 对象。 | 已注释 | — |
| [0x1a7098](0x1a7098.c) | \`std::istrstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1a70a0](0x1a70a0.c) | \`std::istrstream::str\` | 将调用转交给 strstreambuf::str。 | 已注释 | — |
| [0x1a70a8](0x1a70a8.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1a7160](0x1a7160.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1a7260](0x1a7260.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1a7338](0x1a7338.c) | \`std::ostrstream::ostrstream\` | 构造 ostrstream 对象。 | 已注释 | — |
| [0x1a7448](0x1a7448.c) | \`std::ostrstream::\~ostrstream\` | 析构 ostrstream 对象。 | 已注释 | — |
| [0x1a74b0](0x1a74b0.c) | \`std::ostrstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1a74b8](0x1a74b8.c) | \`std::ostrstream::freeze\` | 将调用转交给 strstreambuf::freeze。 | 已注释 | — |
| [0x1a74c0](0x1a74c0.c) | \`std::ostrstream::str\` | 将调用转交给 strstreambuf::str。 | 已注释 | — |
| [0x1a74c8](0x1a74c8.c) | \`std::ostrstream::pcount\` | 将调用转交给 strstreambuf::pcount。 | 已注释 | — |
| [0x1a74d0](0x1a74d0.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1a7618](0x1a7618.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1a7760](0x1a7760.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1a78d0](0x1a78d0.c) | \`std::strstream::strstream\` | 构造 strstream 对象。 | 已注释 | — |
| [0x1a7a40](0x1a7a40.c) | \`std::strstream::\~strstream\` | 析构 strstream 对象。 | 已注释 | — |
| [0x1a7b20](0x1a7b20.c) | \`std::strstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1a7b28](0x1a7b28.c) | \`std::strstream::freeze\` | 将调用转交给 strstreambuf::freeze。 | 已注释 | — |
| [0x1a7b30](0x1a7b30.c) | \`std::strstream::pcount\` | 将调用转交给 strstreambuf::pcount。 | 已注释 | — |
| [0x1a7b38](0x1a7b38.c) | \`std::strstream::str\` | 将调用转交给 strstreambuf::str。 | 已注释 | — |
| [0x1a7b40](0x1a7b40.c) | \`FUN\_001a7b40\` | 功能未能确认。 | 未确认 | — |
| [0x1a7bb0](0x1a7bb0.c) | \`std::\_Rb\_tree\_increment\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a7c10](0x1a7c10.c) | \`std::\_Rb\_tree\_increment\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a7c18](0x1a7c18.c) | \`std::\_Rb\_tree\_decrement\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a7c20](0x1a7c20.c) | \`std::\_Rb\_tree\_decrement\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a7c28](0x1a7c28.c) | \`std::\_Rb\_tree\_rotate\_left\` | 功能未能确认；可见将 param\_1 写入 lVar2 偏移 8 处的操作。 | 未确认 | 调用约定未知 |
| [0x1a7c90](0x1a7c90.c) | \`std::\_Rb\_tree\_rotate\_right\` | 功能未能确认；可见将 param\_1 写入 lVar2 偏移 8 处的操作。 | 未确认 | 调用约定未知 |
| [0x1a7cf8](0x1a7cf8.c) | \`std::\_Rb\_tree\_insert\_and\_rebalance\` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 8 处的操作。 | 未确认 | 调用约定未知 |
| [0x1a7f88](0x1a7f88.c) | \`std::\_Rb\_tree\_rebalance\_for\_erase\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a84b8](0x1a84b8.c) | \`std::\_Rb\_tree\_black\_count\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1a84e8](0x1a84e8.c) | \`std::istream::getline\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | 类型传播不收敛 |
| [0x1a88d0](0x1a88d0.c) | \`std::istream::ignore\` | 功能未能确认；可见对 ignore、sentry::sentry 的调用。 | 未确认 | — |
| [0x1a8c48](0x1a8c48.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、locale::locale 的调用。 | 未确认 | 调用约定未知 |
| [0x1a8fd8](0x1a8fd8.c) | \`std::wistream::getline\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1a93c8](0x1a93c8.c) | \`std::wistream::ignore\` | 功能未能确认；可见对 ignore、sentry::sentry 的调用。 | 未确认 | — |
| [0x1a9740](0x1a9740.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、locale::locale 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1a9c10](0x1a9c10.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、\_\_cxx11::string::\_M\_mutate 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1aa038](0x1aa038.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、\_\_cxx11::wstring::\_M\_mutate 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1aa4b8](0x1aa4b8.c) | \`std::\_\_copy\_streambufs\_eof&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1aa620](0x1aa620.c) | \`std::\_\_copy\_streambufs\_eof&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1aa780](0x1aa780.c) | \`std::valarray&lt;unsigned\_long&gt;::valarray\` | 构造 valarray 对象。 | 已注释 | — |
| [0x1aa7b8](0x1aa7b8.c) | \`std::valarray&lt;unsigned\_long&gt;::valarray\` | 构造 valarray 对象。 | 已注释 | — |
| [0x1aa810](0x1aa810.c) | \`std::valarray&lt;unsigned\_long&gt;::\~valarray\` | 析构 valarray 对象。 | 已注释 | — |
| [0x1aa818](0x1aa818.c) | \`std::valarray&lt;unsigned\_long&gt;::size\` | valarray：返回元素数量。 | 已注释 | — |
| [0x1aa820](0x1aa820.c) | \`std::valarray&lt;unsigned\_long&gt;::operator\[\]\` | valarray：按下标访问元素。 | 已注释 | — |
| [0x1aa830](0x1aa830.c) | \`FUN\_001aa830\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1aa930](0x1aa930.c) | \`std::gslice::\_Indexer::\_Indexer\` | 构造 \_Indexer 对象。 | 已注释 | — |
| [0x1aaaa0](0x1aaaa0.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、string::\_M\_mutate 的调用。 | 未确认 | 调用约定未知 |
| [0x1aaf58](0x1aaf58.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、string::\_M\_mutate 的调用。 | 未确认 | 调用约定未知 |
| [0x1ab398](0x1ab398.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、wstring::\_M\_mutate 的调用。 | 未确认 | 调用约定未知 |
| [0x1ab828](0x1ab828.c) | \`std::collate&lt;char&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_strcoll\_l 的调用。 | 未确认 | — |
| [0x1ab858](0x1ab858.c) | \`std::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_\_strxfrm\_l。 | 已注释 | — |
| [0x1ab870](0x1ab870.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_wcscoll\_l 的调用。 | 未确认 | — |
| [0x1ab8a0](0x1ab8a0.c) | \`std::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_\_wcsxfrm\_l。 | 已注释 | — |
| [0x1ab8b8](0x1ab8b8.c) | \`std::messages&lt;char&gt;::do\_open\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、bind\_textdomain\_codeset 的调用。 | 未确认 | — |
| [0x1ab958](0x1ab958.c) | \`std::messages&lt;char&gt;::do\_close\` | 功能未能确认；函数体调用了 FUN\_001b28b8、FUN\_001b2590。 | 未确认 | — |
| [0x1ab980](0x1ab980.c) | \`std::messages&lt;char&gt;::do\_get\` | 功能未能确认；可见对 \_\_uselocale、dgettext 的调用。 | 未确认 | — |
| [0x1aba38](0x1aba38.c) | \`std::messages&lt;wchar\_t&gt;::do\_open\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、bind\_textdomain\_codeset 的调用。 | 未确认 | — |
| [0x1abad8](0x1abad8.c) | \`std::messages&lt;wchar\_t&gt;::do\_get\` | 功能未能确认；可见对 \_\_uselocale、dgettext 的调用。 | 未确认 | — |
| [0x1abcf8](0x1abcf8.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abd60](0x1abd60.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abda0](0x1abda0.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abe08](0x1abe08.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abe48](0x1abe48.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abeb0](0x1abeb0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abef0](0x1abef0.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abf58](0x1abf58.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\~\_\_moneypunct\_cache\` | 析构 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1abf98](0x1abf98.c) | \`std::money\_base::\_S\_construct\_pattern\` | 功能未能确认。 | 未确认 | — |
| [0x1ac140](0x1ac140.c) | \`std::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1ac658](0x1ac658.c) | \`std::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1acb70](0x1acb70.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1acc58](0x1acc58.c) | \`std::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1acc98](0x1acc98.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1acd80](0x1acd80.c) | \`std::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1acdc0](0x1acdc0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_uselocale、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1ad320](0x1ad320.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_uselocale、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1ad880](0x1ad880.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1ad968](0x1ad968.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1ad9a8](0x1ad9a8.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1ada90](0x1ada90.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1adad0](0x1adad0.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1adb30](0x1adb30.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1adb70](0x1adb70.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1adbd0](0x1adbd0.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\~\_\_numpunct\_cache\` | 析构 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x1adc10](0x1adc10.c) | \`std::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1ade58](0x1ade58.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1aded8](0x1aded8.c) | \`std::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1adf18](0x1adf18.c) | \`std::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1ae100](0x1ae100.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1ae180](0x1ae180.c) | \`std::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1ae1c0](0x1ae1c0.c) | \`\_\_gnu\_cxx::\_\_exchange\_and\_add\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1ae1d8](0x1ae1d8.c) | \`\_\_gnu\_cxx::\_\_atomic\_add\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1ae1f0](0x1ae1f0.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认；可见对 \_\_uselocale、wmemchr 的调用。 | 未确认 | — |
| [0x1ae408](0x1ae408.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_in\` | 功能未能确认；可见对 \_\_uselocale、memchr 的调用。 | 未确认 | — |
| [0x1ae5d0](0x1ae5d0.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_encoding\` | 功能未能确认；可见对 \_\_uselocale、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x1ae610](0x1ae610.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_max\_length\` | 功能未能确认；可见对 \_\_uselocale、\_\_ctype\_get\_mb\_cur\_max 的调用。 | 未确认 | — |
| [0x1ae648](0x1ae648.c) | \`std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认；可见对 \_\_uselocale、memchr 的调用。 | 未确认 | — |
| [0x1ae7f8](0x1ae7f8.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_strcoll\_l 的调用。 | 未确认 | — |
| [0x1ae828](0x1ae828.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\_M\_transform\` | 将调用转交给 \_\_strxfrm\_l。 | 已注释 | — |
| [0x1ae840](0x1ae840.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_compare\` | 功能未能确认；可见对 \_\_wcscoll\_l 的调用。 | 未确认 | — |
| [0x1ae870](0x1ae870.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\_M\_transform\` | 将调用转交给 \_\_wcsxfrm\_l。 | 已注释 | — |
| [0x1ae888](0x1ae888.c) | \`FUN\_001ae888\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1ae968](0x1ae968.c) | \`std::\_\_cxx11::messages&lt;char&gt;::do\_open\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、bind\_textdomain\_codeset 的调用。 | 未确认 | — |
| [0x1aea08](0x1aea08.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::do\_close\` | 功能未能确认；函数体调用了 FUN\_001b28b8、FUN\_001b2590。 | 未确认 | — |
| [0x1aea30](0x1aea30.c) | \`std::\_\_cxx11::messages&lt;char&gt;::do\_get\` | 功能未能确认；可见对 \_\_uselocale、dgettext 的调用。 | 未确认 | — |
| [0x1aeb30](0x1aeb30.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::do\_open\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、bind\_textdomain\_codeset 的调用。 | 未确认 | — |
| [0x1aebd0](0x1aebd0.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::do\_get\` | 功能未能确认；可见对 \_\_uselocale、dgettext 的调用。 | 未确认 | — |
| [0x1aeda8](0x1aeda8.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1af2c0](0x1af2c0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1af7d8](0x1af7d8.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1af8c0](0x1af8c0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1af900](0x1af900.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1af9e8](0x1af9e8.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1afa28](0x1afa28.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_uselocale、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1aff88](0x1aff88.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\_M\_initialize\_moneypunct\` | 功能未能确认；可见对 \_\_uselocale、\_\_nl\_langinfo\_l 的调用。 | 未确认 | — |
| [0x1b04e8](0x1b04e8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1b05d0](0x1b05d0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1b0610](0x1b0610.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1b06f8](0x1b06f8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::\~moneypunct\` | 析构 moneypunct 对象。 | 已注释 | — |
| [0x1b0738](0x1b0738.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1b0980](0x1b0980.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1b0a00](0x1b0a00.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1b0a40](0x1b0a40.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\_M\_initialize\_numpunct\` | 功能未能确认；可见对 \_\_nl\_langinfo\_l、strlen 的调用。 | 未确认 | — |
| [0x1b0c28](0x1b0c28.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1b0ca8](0x1b0ca8.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::\~numpunct\` | 析构 numpunct 对象。 | 已注释 | — |
| [0x1b0ce8](0x1b0ce8.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_put\` | 功能未能确认；可见对 \_\_strftime\_l 的调用。 | 未确认 | — |
| [0x1b0d28](0x1b0d28.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_initialize\_timepunct\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale、locale::facet::\_S\_clone\_c\_locale 的调用。 | 未确认 | — |
| [0x1b1428](0x1b1428.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_put\` | 功能未能确认；可见对 \_\_wcsftime\_l 的调用。 | 未确认 | — |
| [0x1b1468](0x1b1468.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_initialize\_timepunct\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale、locale::facet::\_S\_clone\_c\_locale 的调用。 | 未确认 | — |
| [0x1b1b68](0x1b1b68.c) | \`FUN\_001b1b68\` | 功能未能确认；根据 param\_1 &amp; 0x3d 分派处理分支。 | 未确认 | — |
| [0x1b1c30](0x1b1c30.c) | \`FUN\_001b1c30\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1b1cc8](0x1b1cc8.c) | \`std::\_\_basic\_file&lt;char&gt;::\_\_basic\_file\` | 构造 \_\_basic\_file 对象。 | 已注释 | — |
| [0x1b1cd8](0x1b1cd8.c) | \`std::\_\_basic\_file&lt;char&gt;::is\_open\` | \_\_basic\_file：判断是否为 open。 | 已注释 | — |
| [0x1b1ce8](0x1b1ce8.c) | \`std::\_\_basic\_file&lt;char&gt;::sys\_open\` | 功能未能确认；可见对 is\_open、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1b1da0](0x1b1da0.c) | \`std::\_\_basic\_file&lt;char&gt;::sys\_open\` | 功能未能确认；可见对 is\_open、fdopen 的调用。 | 未确认 | — |
| [0x1b1e58](0x1b1e58.c) | \`std::\_\_basic\_file&lt;char&gt;::open\` | 功能未能确认；可见对 is\_open、fopen64 的调用。 | 未确认 | — |
| [0x1b1ee0](0x1b1ee0.c) | \`std::\_\_basic\_file&lt;char&gt;::fd\` | 调用 fileno 并返回其结果。 | 已注释 | — |
| [0x1b1ee8](0x1b1ee8.c) | \`std::\_\_basic\_file&lt;char&gt;::file\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1b1ef0](0x1b1ef0.c) | \`std::\_\_basic\_file&lt;char&gt;::close\` | 功能未能确认；可见对 is\_open、fclose 的调用。 | 未确认 | — |
| [0x1b1f50](0x1b1f50.c) | \`std::\_\_basic\_file&lt;char&gt;::\~\_\_basic\_file\` | 析构 \_\_basic\_file 对象。 | 已注释 | — |
| [0x1b1f58](0x1b1f58.c) | \`std::\_\_basic\_file&lt;char&gt;::xsgetn\` | 功能未能确认；可见对 fd、read 的调用。 | 未确认 | — |
| [0x1b1fc0](0x1b1fc0.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\` | 功能未能确认；可见对 fd 的调用。 | 未确认 | — |
| [0x1b1ff0](0x1b1ff0.c) | \`std::\_\_basic\_file&lt;char&gt;::xsputn\_2\` | 功能未能确认；可见对 fd、writev 的调用。 | 未确认 | — |
| [0x1b20e8](0x1b20e8.c) | \`std::\_\_basic\_file&lt;char&gt;::seekoff\` | 功能未能确认；可见对 fd、lseek64 的调用。 | 未确认 | — |
| [0x1b2118](0x1b2118.c) | \`std::\_\_basic\_file&lt;char&gt;::sync\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x1b2120](0x1b2120.c) | \`std::\_\_basic\_file&lt;char&gt;::showmanyc\` | 功能未能确认；可见对 fd、ioctl 的调用。 | 未确认 | — |
| [0x1b2280](0x1b2280.c) | \`std::\_\_convert\_to\_v&lt;float&gt;\` | 功能未能确认；可见对 \_\_strtof\_l 的调用。 | 未确认 | 调用约定未知 |
| [0x1b2318](0x1b2318.c) | \`std::\_\_convert\_to\_v&lt;double&gt;\` | 功能未能确认；可见对 \_\_strtod\_l 的调用。 | 未确认 | 调用约定未知 |
| [0x1b23b0](0x1b23b0.c) | \`std::\_\_convert\_to\_v&lt;long\_double&gt;\` | 功能未能确认；可见对 strtold\_l、\_\_gttf2 的调用。 | 未确认 | 调用约定未知 |
| [0x1b24a0](0x1b24a0.c) | \`std::locale::facet::\_S\_create\_c\_locale\` | 功能未能确认；可见对 \_\_newlocale、\_\_throw\_runtime\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1b24d8](0x1b24d8.c) | \`std::locale::facet::\_S\_destroy\_c\_locale\` | 功能未能确认；可见对 \_S\_get\_c\_locale、\_\_freelocale 的调用。 | 未确认 | — |
| [0x1b2520](0x1b2520.c) | \`std::locale::facet::\_S\_clone\_c\_locale\` | 将调用转交给 \_\_duplocale。 | 已注释 | — |
| [0x1b2528](0x1b2528.c) | \`FUN\_001b2528\` | 功能未能确认；可见对 \_\_duplocale、std::\_\_throw\_runtime\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2590](0x1b2590.c) | \`FUN\_001b2590\` | 功能未能确认；可见对 locale、memmove 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2788](0x1b2788.c) | \`FUN\_001b2788\` | 功能未能确认；可见调用方 std::messages::do\_get。 | 未确认 | 子程序不返回 |
| [0x1b28b8](0x1b28b8.c) | \`FUN\_001b28b8\` | 功能未能确认；可见将 0 写入 DAT\_00293550 的操作。 | 未确认 | — |
| [0x1b2948](0x1b2948.c) | \`FUN\_001b2948\` | 功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1b2a60](0x1b2a60.c) | \`FUN\_001b2a60\` | 功能未能确认；可见对 std::locale::locale、strdup 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1b2c48](0x1b2c48.c) | \`std::allocator&lt;char&gt;::allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b2c50](0x1b2c50.c) | \`std::allocator&lt;char&gt;::allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b2c58](0x1b2c58.c) | \`std::allocator&lt;char&gt;::\~allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b2c60](0x1b2c60.c) | \`std::allocator&lt;wchar\_t&gt;::allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b2c68](0x1b2c68.c) | \`std::allocator&lt;wchar\_t&gt;::allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b2c70](0x1b2c70.c) | \`std::allocator&lt;wchar\_t&gt;::\~allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b2c78](0x1b2c78.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1b2cb0](0x1b2cb0.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1b2d10](0x1b2d10.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1b2d28](0x1b2d28.c) | \`std::\_\_cxx11::string::insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x1b2d68](0x1b2d68.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1b2da8](0x1b2da8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2df8](0x1b2df8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2e40](0x1b2e40.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 strlen、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2ec0](0x1b2ec0.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1b2ed0](0x1b2ed0.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2f20](0x1b2f20.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2f70](0x1b2f70.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b2fc0](0x1b2fc0.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b3010](0x1b3010.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1b3048](0x1b3048.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1b30b0](0x1b30b0.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1b30d0](0x1b30d0.c) | \`std::\_\_cxx11::wstring::insert&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x1b3120](0x1b3120.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1b3160](0x1b3160.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b31b8](0x1b31b8.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b3208](0x1b3208.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 wcslen、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x1b3290](0x1b3290.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1b32a8](0x1b32a8.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b3300](0x1b3300.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b3358](0x1b3358.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b33b0](0x1b33b0.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1b3408](0x1b3408.c) | \`std::\_\_verify\_grouping\` | 将调用转交给 FUN\_001a40d0。 | 已注释 | 调用约定未知 |
| [0x1b3430](0x1b3430.c) | \`\_\_gnu\_parallel::\_Settings::get\` | 返回表达式 &amp;DAT\_002935a0 的值。 | 已注释 | — |
| [0x1b3440](0x1b3440.c) | \`\_\_gnu\_parallel::\_Settings::set\` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x1b3468](0x1b3468.c) | \`std::chrono::\_V2::system\_clock::now\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x1b3498](0x1b3498.c) | \`std::chrono::\_V2::steady\_clock::now\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x1b34c8](0x1b34c8.c) | \`FUN\_001b34c8\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf8\_utf16\_base::do\_in。 | 未确认 | — |
| [0x1b3648](0x1b3648.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_unshift\` | 功能未能确认。 | 未确认 | — |
| [0x1b3658](0x1b3658.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_encoding\` | 直接返回常量 0。 | 已注释 | — |
| [0x1b3660](0x1b3660.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_always\_noconv\` | 直接返回常量 0。 | 已注释 | — |
| [0x1b3668](0x1b3668.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_max\_length\` | 直接返回常量 4。 | 已注释 | — |
| [0x1b3670](0x1b3670.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b3688](0x1b3688.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b36a0](0x1b36a0.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b36b8](0x1b36b8.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b36d0](0x1b36d0.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b36e8](0x1b36e8.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b3700](0x1b3700.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b3718](0x1b3718.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b3730](0x1b3730.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_max\_length\` | 功能未能确认。 | 未确认 | — |
| [0x1b3748](0x1b3748.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b3760](0x1b3760.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1b3778](0x1b3778.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3790](0x1b3790.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1b37a8](0x1b37a8.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b37c0](0x1b37c0.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1b37d8](0x1b37d8.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1b37f0](0x1b37f0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3808](0x1b3808.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b3830](0x1b3830.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1b3858](0x1b3858.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3880](0x1b3880.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1b38a8](0x1b38a8.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::\~codecvt\` | 析构 codecvt 对象。 | 已注释 | — |
| [0x1b38d0](0x1b38d0.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1b38f8](0x1b38f8.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3920](0x1b3920.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3948](0x1b3948.c) | \`FUN\_001b3948\` | 功能未能确认；可见返回表达式 sVar2 == sVar3。 | 未确认 | — |
| [0x1b3990](0x1b3990.c) | \`FUN\_001b3990\` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1b3a50](0x1b3a50.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1b3a68](0x1b3a68.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_base\` | 析构 \_\_codecvt\_utf8\_base 对象。 | 已注释 | — |
| [0x1b3a90](0x1b3a90.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3aa8](0x1b3aa8.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf16\_base\` | 析构 \_\_codecvt\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3ad0](0x1b3ad0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3ae8](0x1b3ae8.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::\~\_\_codecvt\_utf8\_utf16\_base\` | 析构 \_\_codecvt\_utf8\_utf16\_base 对象。 | 已注释 | — |
| [0x1b3b10](0x1b3b10.c) | \`FUN\_001b3b10\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf8\_utf16\_base::do\_out。 | 未确认 | — |
| [0x1b3c68](0x1b3c68.c) | \`FUN\_001b3c68\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1b3ce8](0x1b3ce8.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_out\` | 功能未能确认；检查 extraout\_w9 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1b3df0](0x1b3df0.c) | \`FUN\_001b3df0\` | 功能未能确认；可见将 0xbf 写入 puVar2 偏移 1 处的操作。 | 未确认 | — |
| [0x1b3e38](0x1b3e38.c) | \`FUN\_001b3e38\` | 功能未能确认；检查条件 param\_4 == 1。 | 未确认 | — |
| [0x1b3f80](0x1b3f80.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3df0、FUN\_001b3e38。 | 未确认 | — |
| [0x1b4018](0x1b4018.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3e38。 | 未确认 | — |
| [0x1b4060](0x1b4060.c) | \`FUN\_001b4060\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf8\_base::do\_out。 | 未确认 | — |
| [0x1b4100](0x1b4100.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b4060。 | 未确认 | — |
| [0x1b4148](0x1b4148.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b4060。 | 未确认 | — |
| [0x1b4190](0x1b4190.c) | \`FUN\_001b4190\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_length。 | 未确认 | — |
| [0x1b4200](0x1b4200.c) | \`FUN\_001b4200\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf16\_base::do\_in。 | 未确认 | — |
| [0x1b42b8](0x1b42b8.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4200。 | 未确认 | — |
| [0x1b4310](0x1b4310.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4200。 | 未确认 | — |
| [0x1b4368](0x1b4368.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_length\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x1b43e0](0x1b43e0.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4190、FUN\_001b3990。 | 未确认 | — |
| [0x1b44d0](0x1b44d0.c) | \`std::\_\_codecvt\_utf16\_base&lt;char16\_t&gt;::do\_length\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x1b4560](0x1b4560.c) | \`FUN\_001b4560\` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1b4678](0x1b4678.c) | \`std::\_\_codecvt\_utf16\_base&lt;wchar\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3c68、FUN\_001b4560。 | 未确认 | — |
| [0x1b46f8](0x1b46f8.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3df0、FUN\_001b3b10。 | 未确认 | — |
| [0x1b4808](0x1b4808.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3df0、FUN\_001b3b10。 | 未确认 | — |
| [0x1b4918](0x1b4918.c) | \`FUN\_001b4918\` | 功能未能确认；可见调用方 std::\_\_codecvt\_utf8\_utf16\_base::do\_in。 | 未确认 | — |
| [0x1b4970](0x1b4970.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4918、FUN\_001b34c8。 | 未确认 | — |
| [0x1b4ab0](0x1b4ab0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4918、FUN\_001b34c8。 | 未确认 | — |
| [0x1b4bf0](0x1b4bf0.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_length\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x1b4c80](0x1b4c80.c) | \`FUN\_001b4c80\` | 功能未能确认；检查 param\_5 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x1b4d30](0x1b4d30.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认；可见返回表达式 iVar1 - extraout\_w18。 | 未确认 | — |
| [0x1b4d60](0x1b4d60.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_length\` | 功能未能确认；可见返回表达式 iVar1 - extraout\_w18。 | 未确认 | — |
| [0x1b4d90](0x1b4d90.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char32\_t&gt;::do\_length\` | 功能未能确认；可见返回表达式 iVar1 - extraout\_w18。 | 未确认 | — |
| [0x1b4dc0](0x1b4dc0.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;wchar\_t&gt;::do\_length\` | 功能未能确认；可见返回表达式 iVar1 - extraout\_w18。 | 未确认 | — |
| [0x1b4df0](0x1b4df0.c) | \`FUN\_001b4df0\` | 功能未能确认；可见调用方 std::codecvt::do\_in。 | 未确认 | — |
| [0x1b4f30](0x1b4f30.c) | \`std::codecvt&lt;char16\_t,char,\_\_mbstate\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4df0。 | 未确认 | — |
| [0x1b4f80](0x1b4f80.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4df0。 | 未确认 | — |
| [0x1b4fd8](0x1b4fd8.c) | \`std::\_\_codecvt\_utf8\_base&lt;char16\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b4df0。 | 未确认 | — |
| [0x1b5048](0x1b5048.c) | \`FUN\_001b5048\` | 功能未能确认；检查 param\_5 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x1b50b8](0x1b50b8.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_length\` | 功能未能确认；可见返回表达式 iVar1 - extraout\_w13。 | 未确认 | — |
| [0x1b50e8](0x1b50e8.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_length\` | 功能未能确认；可见返回表达式 iVar1 - extraout\_w13。 | 未确认 | — |
| [0x1b5118](0x1b5118.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_length\` | 功能未能确认；可见返回表达式 iVar1 - extraout\_w13。 | 未确认 | — |
| [0x1b5148](0x1b5148.c) | \`FUN\_001b5148\` | 功能未能确认；检查 param\_4 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x1b51f0](0x1b51f0.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b5148。 | 未确认 | — |
| [0x1b5238](0x1b5238.c) | \`std::\_\_codecvt\_utf8\_base&lt;char32\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b5148。 | 未确认 | — |
| [0x1b5280](0x1b5280.c) | \`std::\_\_codecvt\_utf8\_base&lt;wchar\_t&gt;::do\_in\` | 功能未能确认；函数体调用了 FUN\_001b5148。 | 未确认 | — |
| [0x1b52c8](0x1b52c8.c) | \`std::codecvt&lt;char32\_t,char,\_\_mbstate\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3b10。 | 未确认 | — |
| [0x1b5380](0x1b5380.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3c68、FUN\_001b4560。 | 未确认 | — |
| [0x1b5400](0x1b5400.c) | \`std::\_\_codecvt\_utf8\_utf16\_base&lt;char16\_t&gt;::do\_out\` | 功能未能确认；函数体调用了 FUN\_001b3df0、FUN\_001b3e38。 | 未确认 | — |
| [0x1b5480](0x1b5480.c) | \`std::\_\_codecvt\_utf16\_base&lt;char32\_t&gt;::do\_length\` | 功能未能确认；检查条件 param\_4 != 0。 | 未确认 | — |
| [0x1b54f8](0x1b54f8.c) | \`FUN\_001b54f8\` | 功能未能确认。 | 未确认 | — |
| [0x1b5528](0x1b5528.c) | \`FUN\_001b5528\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | — |
| [0x1b5610](0x1b5610.c) | \`std::condition\_variable::condition\_variable\` | 构造 condition\_variable 对象。 | 已注释 | — |
| [0x1b5620](0x1b5620.c) | \`std::condition\_variable::\~condition\_variable\` | 析构 condition\_variable 对象。 | 已注释 | — |
| [0x1b5628](0x1b5628.c) | \`std::condition\_variable::wait\` | 功能未能确认；可见对 pthread\_cond\_wait、terminate 的调用。 | 未确认 | 子程序不返回 |
| [0x1b5648](0x1b5648.c) | \`std::condition\_variable::notify\_one\` | condition\_variable：通知 one。 | 已注释 | 子程序不返回 |
| [0x1b5668](0x1b5668.c) | \`std::condition\_variable::notify\_all\` | condition\_variable：通知 all。 | 已注释 | 子程序不返回 |
| [0x1b56d0](0x1b56d0.c) | \`FUN\_001b56d0\` | 功能未能确认；可见对 pthread\_once、pthread\_getspecific 的调用。 | 未确认 | — |
| [0x1b5728](0x1b5728.c) | \`std::notify\_all\_at\_thread\_exit\` | std：通知 all\_at\_thread\_exit。 | 已注释 | — |
| [0x1b57f8](0x1b57f8.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1b5810](0x1b5810.c) | \`std::logic\_error::operator=\` | logic\_error：执行赋值操作。 | 已注释 | — |
| [0x1b5840](0x1b5840.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1b5858](0x1b5858.c) | \`std::runtime\_error::operator=\` | runtime\_error：执行赋值操作。 | 已注释 | — |
| [0x1b5888](0x1b5888.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1b58d8](0x1b58d8.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1b5908](0x1b5908.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1b5938](0x1b5938.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1b5968](0x1b5968.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1b5998](0x1b5998.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1b59e8](0x1b59e8.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1b5a18](0x1b5a18.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1b5a48](0x1b5a48.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1b5a78](0x1b5a78.c) | \`FUN\_001b5a78\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1b5a90](0x1b5a90.c) | \`std::\_V2::error\_category::\_M\_message\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1b5b98](0x1b5b98.c) | \`FUN\_001b5b98\` | 功能未能确认；可见对 \_ITM\_RU1、new\_\_ 的调用。 | 未确认 | — |
| [0x1b5c30](0x1b5c30.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU8\` | 将调用转发给外部函数 \_ITM\_RU8。 | 外部符号 | — |
| [0x1b5c38](0x1b5c38.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU8\` | 将调用转发给外部函数 \_ITM\_RU8。 | 外部符号 | — |
| [0x1b5c40](0x1b5c40.c) | \`FUN\_001b5c40\` | 功能未能确认；可见对 \_ITM\_RU8、\_ITM\_addUserCommitAction 的调用。 | 未确认 | — |
| [0x1b5c68](0x1b5c68.c) | \`FUN\_001b5c68\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x1b5c70](0x1b5c70.c) | \`FUN\_001b5c70\` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x1b5c78](0x1b5c78.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1b5cf8](0x1b5cf8.c) | \`std::logic\_error::logic\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 logic\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b5d88](0x1b5d88.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x1b5da0](0x1b5da0.c) | \`std::logic\_error::\~logic\_error\` | 析构 logic\_error 对象。 | 已注释 | — |
| [0x1b5dc8](0x1b5dc8.c) | \`std::logic\_error::what\` | 功能未能确认；可见对 \_ITM\_RU8 的调用。 | 未确认 | — |
| [0x1b5de0](0x1b5de0.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1b5e60](0x1b5e60.c) | \`std::domain\_error::domain\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 domain\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b5ef0](0x1b5ef0.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1b5f08](0x1b5f08.c) | \`std::domain\_error::\~domain\_error\` | 析构 domain\_error 对象。 | 已注释 | — |
| [0x1b5f30](0x1b5f30.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1b5fb0](0x1b5fb0.c) | \`std::invalid\_argument::invalid\_argument(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 invalid\_argument、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b6040](0x1b6040.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1b6058](0x1b6058.c) | \`std::invalid\_argument::\~invalid\_argument\` | 析构 invalid\_argument 对象。 | 已注释 | — |
| [0x1b6080](0x1b6080.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1b6100](0x1b6100.c) | \`std::length\_error::length\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 length\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b6190](0x1b6190.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1b61a8](0x1b61a8.c) | \`std::length\_error::\~length\_error\` | 析构 length\_error 对象。 | 已注释 | — |
| [0x1b61d0](0x1b61d0.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1b6250](0x1b6250.c) | \`std::out\_of\_range::out\_of\_range(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 out\_of\_range、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b62e0](0x1b62e0.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1b62f8](0x1b62f8.c) | \`std::out\_of\_range::\~out\_of\_range\` | 析构 out\_of\_range 对象。 | 已注释 | — |
| [0x1b6320](0x1b6320.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1b63a0](0x1b63a0.c) | \`std::runtime\_error::runtime\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 runtime\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b6430](0x1b6430.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x1b6448](0x1b6448.c) | \`std::runtime\_error::\~runtime\_error\` | 析构 runtime\_error 对象。 | 已注释 | — |
| [0x1b6470](0x1b6470.c) | \`std::runtime\_error::what\` | 功能未能确认；可见对 \_ITM\_RU8 的调用。 | 未确认 | — |
| [0x1b6488](0x1b6488.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1b6508](0x1b6508.c) | \`std::range\_error::range\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 range\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b6598](0x1b6598.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1b65b0](0x1b65b0.c) | \`std::range\_error::\~range\_error\` | 析构 range\_error 对象。 | 已注释 | — |
| [0x1b65d8](0x1b65d8.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1b6658](0x1b6658.c) | \`std::overflow\_error::overflow\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 overflow\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b66e8](0x1b66e8.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1b6700](0x1b6700.c) | \`std::overflow\_error::\~overflow\_error\` | 析构 overflow\_error 对象。 | 已注释 | — |
| [0x1b6728](0x1b6728.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1b67a8](0x1b67a8.c) | \`std::underflow\_error::underflow\_error(std::\_\_cxx11::string\_const&amp;)\` | 功能未能确认；可见对 underflow\_error、\_ITM\_memcpyRnWt 的调用。 | 未确认 | — |
| [0x1b6838](0x1b6838.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1b6850](0x1b6850.c) | \`std::underflow\_error::\~underflow\_error\` | 析构 underflow\_error 对象。 | 已注释 | — |
| [0x1b6878](0x1b6878.c) | \`std::ctype&lt;char&gt;::do\_widen\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1b6880](0x1b6880.c) | \`std::ctype&lt;char&gt;::do\_narrow\` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x1b6888](0x1b6888.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1b68d0](0x1b68d0.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1b6918](0x1b6918.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1b6930](0x1b6930.c) | \`std::ctype&lt;char&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1b6958](0x1b6958.c) | \`std::ctype&lt;wchar\_t&gt;::\~ctype\` | 析构 ctype 对象。 | 已注释 | — |
| [0x1b6980](0x1b6980.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1b69a8](0x1b69a8.c) | \`std::ctype&lt;char&gt;::do\_narrow\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1b69d8](0x1b69d8.c) | \`std::ctype&lt;char&gt;::do\_widen\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1b6a08](0x1b6a08.c) | \`std::ctype&lt;char&gt;::\_M\_narrow\_init\` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1b6b08](0x1b6b08.c) | \`std::ctype&lt;char&gt;::\_M\_widen\_init\` | 功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1b6bb0](0x1b6bb0.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1b6c20](0x1b6c20.c) | \`std::ctype&lt;wchar\_t&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1b6c78](0x1b6c78.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x1b6d20](0x1b6d20.c) | \`FUN\_001b6d20\` | 功能未能确认；可见调用方 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_swap。 | 未确认 | — |
| [0x1b6da8](0x1b6da8.c) | \`FUN\_001b6da8\` | 功能未能确认；可见调用方 \_\_gnu\_debug::\_Safe\_unordered\_container\_base::\_M\_swap。 | 未确认 | — |
| [0x1b6e38](0x1b6e38.c) | \`FUN\_001b6e38\` | 功能未能确认；可见对 strlen、fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x1b6ff0](0x1b6ff0.c) | \`FUN\_001b6ff0\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1b7090](0x1b7090.c) | \`FUN\_001b7090\` | 功能未能确认；可见对 sprintf 的调用。 | 未确认 | — |
| [0x1b7148](0x1b7148.c) | \`FUN\_001b7148\` | 功能未能确认；可见对 strcmp、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1b7200](0x1b7200.c) | \`FUN\_001b7200\` | 功能未能确认；可见对 strcmp、sprintf 的调用。 | 未确认 | — |
| [0x1b7290](0x1b7290.c) | \`FUN\_001b7290\` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1b7638](0x1b7638.c) | \`FUN\_001b7638\` | 功能未能确认；可见对 isspace、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1b7940](0x1b7940.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex\` | 将调用转交给 FUN\_001ba980。 | 已注释 | — |
| [0x1b7968](0x1b7968.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_revalidate\_singular\` | 功能未能确认；可见对 \_M\_get\_mutex 的调用。 | 未确认 | 子程序不返回 |
| [0x1b7a30](0x1b7a30.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_swap\` | 功能未能确认；可见对 \_M\_get\_mutex 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1b7bf8](0x1b7bf8.c) | \`FUN\_001b7bf8\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1b7c28](0x1b7c28.c) | \`FUN\_001b7c28\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1b7cf0](0x1b7cf0.c) | \`FUN\_001b7cf0\` | 功能未能确认；可见调用方 \_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\_single。 | 未确认 | — |
| [0x1b7d38](0x1b7d38.c) | \`FUN\_001b7d38\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1b7de8](0x1b7de8.c) | \`FUN\_001b7de8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1b7df8](0x1b7df8.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_detach\_all\` | 功能未能确认；可见对 \_M\_get\_mutex 的调用。 | 未确认 | 子程序不返回 |
| [0x1b7ed8](0x1b7ed8.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\` | 功能未能确认；函数体调用了 FUN\_001b7d38、FUN\_001b7de8。 | 未确认 | — |
| [0x1b7f08](0x1b7f08.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_attach\` | 功能未能确认；可见对 \_M\_detach 的调用。 | 未确认 | — |
| [0x1b7f68](0x1b7f68.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_detach\_single\` | 功能未能确认；函数体调用了 FUN\_001b7cf0、FUN\_001b7de8。 | 未确认 | — |
| [0x1b7f98](0x1b7f98.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_attach\_single\` | 功能未能确认；可见对 \_M\_detach\_single 的调用。 | 未确认 | — |
| [0x1b7ff8](0x1b7ff8.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_singular\` | 功能未能确认。 | 未确认 | — |
| [0x1b8020](0x1b8020.c) | \`\_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_detach\_singular\` | 功能未能确认；可见对 \_M\_get\_mutex、\_Safe\_iterator\_base::\_M\_singular 的调用。 | 未确认 | 子程序不返回 |
| [0x1b8130](0x1b8130.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_can\_compare\` | 功能未能确认；可见对 \_M\_singular 的调用。 | 未确认 | — |
| [0x1b81a0](0x1b81a0.c) | \`\_\_gnu\_debug::\_Safe\_iterator\_base::\_M\_get\_mutex\` | 将调用转交给 \_Safe\_sequence\_base::\_M\_get\_mutex。 | 已注释 | — |
| [0x1b81a8](0x1b81a8.c) | \`FUN\_001b81a8\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1b81b0](0x1b81b0.c) | \`\_\_gnu\_debug::\_Safe\_unordered\_container\_base::\_M\_detach\_all\` | 功能未能确认；可见对 \_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | 子程序不返回 |
| [0x1b82d0](0x1b82d0.c) | \`\_\_gnu\_debug::\_Safe\_unordered\_container\_base::\_M\_swap\` | 功能未能确认；可见对 \_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1b8498](0x1b8498.c) | \`FUN\_001b8498\` | 功能未能确认；可见将 param\_2 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1b84c8](0x1b84c8.c) | \`FUN\_001b84c8\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1b8590](0x1b8590.c) | \`FUN\_001b8590\` | 功能未能确认。 | 未确认 | — |
| [0x1b85d8](0x1b85d8.c) | \`FUN\_001b85d8\` | 功能未能确认；可见对 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1b8688](0x1b8688.c) | \`\_\_gnu\_debug::\_Safe\_local\_iterator\_base::\_M\_detach\` | 功能未能确认；函数体调用了 FUN\_001b81a8、FUN\_001b85d8。 | 未确认 | — |
| [0x1b86c0](0x1b86c0.c) | \`\_\_gnu\_debug::\_Safe\_local\_iterator\_base::\_M\_attach\` | 功能未能确认；可见对 \_M\_detach 的调用。 | 未确认 | — |
| [0x1b8720](0x1b8720.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_message\` | 功能未能确认。 | 未确认 | — |
| [0x1b8738](0x1b8738.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_error\` | 功能未能确认；可见对 getenv、strtoul 的调用。 | 未确认 | 子程序不返回 |
| [0x1b8b80](0x1b8b80.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_Parameter::\_M\_print\_field\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b8b88](0x1b8b88.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_Parameter::\_M\_print\_description\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b8b90](0x1b8b90.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_print\_word\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b8b98](0x1b8b98.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_print\_string\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b8ba0](0x1b8ba0.c) | \`\_\_gnu\_debug::\_Error\_formatter::\_M\_get\_max\_length\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b8ba8](0x1b8ba8.c) | \`std::\_\_throw\_bad\_exception\` | 功能未能确认。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8be0](0x1b8be0.c) | \`std::\_\_throw\_bad\_alloc\` | 功能未能确认。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8c18](0x1b8c18.c) | \`std::\_\_throw\_bad\_cast\` | 功能未能确认。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8c50](0x1b8c50.c) | \`std::\_\_throw\_bad\_typeid\` | 功能未能确认。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8c88](0x1b8c88.c) | \`std::\_\_throw\_logic\_error\` | 功能未能确认；可见对 gettext、logic\_error::logic\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8ce8](0x1b8ce8.c) | \`std::\_\_throw\_domain\_error\` | 功能未能确认；可见对 gettext、domain\_error::domain\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8d48](0x1b8d48.c) | \`std::\_\_throw\_invalid\_argument\` | 功能未能确认；可见对 gettext、invalid\_argument::invalid\_argument 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8da8](0x1b8da8.c) | \`std::\_\_throw\_length\_error\` | 功能未能确认；可见对 gettext、length\_error::length\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8e08](0x1b8e08.c) | \`std::\_\_throw\_out\_of\_range\` | 功能未能确认；可见对 gettext、out\_of\_range::out\_of\_range 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8e68](0x1b8e68.c) | \`std::\_\_throw\_out\_of\_range\_fmt\` | 功能未能确认；可见对 strlen、gettext 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8f50](0x1b8f50.c) | \`std::\_\_throw\_runtime\_error\` | 功能未能确认；可见对 gettext、runtime\_error::runtime\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b8fb0](0x1b8fb0.c) | \`std::\_\_throw\_range\_error\` | 功能未能确认；可见对 gettext、range\_error::range\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b9010](0x1b9010.c) | \`std::\_\_throw\_overflow\_error\` | 功能未能确认；可见对 gettext、overflow\_error::overflow\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b9070](0x1b9070.c) | \`std::\_\_throw\_underflow\_error\` | 功能未能确认；可见对 gettext、underflow\_error::underflow\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b90d0](0x1b90d0.c) | \`std::bad\_function\_call::what\` | 功能未能确认。 | 未确认 | — |
| [0x1b90e0](0x1b90e0.c) | \`std::bad\_function\_call::\~bad\_function\_call\` | 析构 bad\_function\_call 对象。 | 已注释 | — |
| [0x1b90f8](0x1b90f8.c) | \`std::bad\_function\_call::\~bad\_function\_call\` | 析构 bad\_function\_call 对象。 | 已注释 | — |
| [0x1b9120](0x1b9120.c) | \`std::\_\_throw\_bad\_function\_call\` | 功能未能确认。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b9158](0x1b9158.c) | \`std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_wait\_until\` | 功能未能确认；可见对 syscall、gettimeofday 的调用。 | 未确认 | — |
| [0x1b9288](0x1b9288.c) | \`std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all\` | 将调用转交给 syscall。 | 已注释 | — |
| [0x1b9318](0x1b9318.c) | \`std::future\_error::\~future\_error\` | 析构 future\_error 对象。 | 已注释 | — |
| [0x1b9330](0x1b9330.c) | \`std::future\_error::\~future\_error\` | 析构 future\_error 对象。 | 已注释 | — |
| [0x1b9498](0x1b9498.c) | \`FUN\_001b9498\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_replace、std::logic\_error::logic\_error 的调用。 | 未确认 | — |
| [0x1b96d0](0x1b96d0.c) | \`std::future\_category\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1b9740](0x1b9740.c) | \`std::\_\_throw\_future\_error\` | 功能未能确认；可见对 future\_category 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1b97a0](0x1b97a0.c) | \`std::\_\_future\_base::\_Result\_base::\_Result\_base\` | 构造 \_Result\_base 对象。 | 已注释 | — |
| [0x1b97b8](0x1b97b8.c) | \`std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 析构 \_Result\_base 对象。 | 已注释 | — |
| [0x1b97d0](0x1b97d0.c) | \`std::\_\_future\_base::\_Result\_base::\~\_Result\_base\` | 析构 \_Result\_base 对象。 | 已注释 | — |
| [0x1b97f8](0x1b97f8.c) | \`std::\_\_future\_base::\_State\_baseV2::\_Make\_ready::\_M\_set\` | 功能未能确认；函数体调用了 FUN\_001b56d0。 | 未确认 | — |
| [0x1b9808](0x1b9808.c) | \`FUN\_001b9808\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x1b9910](0x1b9910.c) | \`FUN\_001b9910\` | 功能未能确认；可见对 std::\_\_atomic\_futex\_unsigned\_base::\_M\_futex\_notify\_all 的调用。 | 未确认 | 移除不可达块 |
| [0x1b9b78](0x1b9b78.c) | \`std::future\_error::what\` | 功能未能确认；可见对 logic\_error::what 的调用。 | 未确认 | — |
| [0x1b9b80](0x1b9b80.c) | \`std::hash&lt;long\_double&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1b9c78](0x1b9c78.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 功能未能确认；可见对 \_\_floatsitf、\_\_extendsftf2 的调用。 | 未确认 | — |
| [0x1b9da0](0x1b9da0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；可见对 \_\_extendsftf2、\_\_floatunditf 的调用。 | 未确认 | — |
| [0x1b9ea0](0x1b9ea0.c) | \`std::ios\_base::ios\_base\` | 构造 ios\_base 对象。 | 已注释 | — |
| [0x1b9ef8](0x1b9ef8.c) | \`std::ios\_base::xalloc\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块 |
| [0x1b9f38](0x1b9f38.c) | \`std::ios\_base::register\_callback\` | ios\_base：注册 callback。 | 已注释 | — |
| [0x1b9f80](0x1b9f80.c) | \`std::ios\_base::\_M\_grow\_words\` | 功能未能确认；可见对 \_\_throw\_ios\_failure、operator\_new\_\_ 的调用。 | 未确认 | 子程序不返回 |
| [0x1ba108](0x1ba108.c) | \`std::ios\_base::\_M\_call\_callbacks\` | 功能未能确认。 | 未确认 | — |
| [0x1ba170](0x1ba170.c) | \`std::ios\_base::\_M\_dispose\_callbacks\` | 功能未能确认；可见将 0 写入 this 偏移 0x28 处的操作。 | 未确认 | 移除不可达块 |
| [0x1ba1f0](0x1ba1f0.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x1ba250](0x1ba250.c) | \`std::ios\_base::\~ios\_base\` | 析构 ios\_base 对象。 | 已注释 | — |
| [0x1ba278](0x1ba278.c) | \`std::ios\_base::\_M\_move\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x1ba370](0x1ba370.c) | \`std::ios\_base::\_M\_swap\` | ios\_base：交换内部状态。 | 已注释 | — |
| [0x1ba4e8](0x1ba4e8.c) | \`\_\_once\_proxy\` | 功能未能确认；通过 auVar3.\_8\_8\_ + auVar3.\_0\_8\_ 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ba510](0x1ba510.c) | \`std::random\_device::\_M\_init\` | 功能未能确认；可见对 \_\_cxx11::string::compare、fopen 的调用。 | 未确认 | 子程序不返回 |
| [0x1ba5a8](0x1ba5a8.c) | \`std::random\_device::\_M\_fini\` | 功能未能确认；可见关闭文件流的操作。 | 未确认 | — |
| [0x1ba5b8](0x1ba5b8.c) | \`std::random\_device::\_M\_getval\` | 功能未能确认；可见对 fileno、read 的调用。 | 未确认 | 子程序不返回 |
| [0x1ba640](0x1ba640.c) | \`FUN\_001ba640\` | 功能未能确认；可见调用方 std::random\_device::\_M\_init\_pretr1。 | 未确认 | — |
| [0x1ba680](0x1ba680.c) | \`std::random\_device::\_M\_init\_pretr1\` | 功能未能确认；可见对 \_\_cxx11::string::compare、strtoul 的调用。 | 未确认 | 子程序不返回 |
| [0x1ba710](0x1ba710.c) | \`FUN\_001ba710\` | 功能未能确认；检查 puVar2\[1\] 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1ba7e0](0x1ba7e0.c) | \`FUN\_001ba7e0\` | 功能未能确认；可见调用方 std::random\_device::\_M\_getval\_pretr1。 | 未确认 | — |
| [0x1ba848](0x1ba848.c) | \`std::random\_device::\_M\_getval\_pretr1\` | 将调用转交给 FUN\_001ba7e0，不传入参数。 | 已注释 | — |
| [0x1ba860](0x1ba860.c) | \`std::regex\_error::\~regex\_error\` | 析构 regex\_error 对象。 | 已注释 | — |
| [0x1ba878](0x1ba878.c) | \`std::regex\_error::\~regex\_error\` | 析构 regex\_error 对象。 | 已注释 | — |
| [0x1ba8a0](0x1ba8a0.c) | \`std::regex\_error::regex\_error\` | 构造 regex\_error 对象。 | 已注释 | — |
| [0x1ba8e0](0x1ba8e0.c) | \`std::\_\_throw\_regex\_error\` | 功能未能确认；可见对 regex\_error::regex\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1ba930](0x1ba930.c) | \`std::bad\_weak\_ptr::what\` | 功能未能确认。 | 未确认 | — |
| [0x1ba940](0x1ba940.c) | \`std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 析构 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x1ba958](0x1ba958.c) | \`std::bad\_weak\_ptr::\~bad\_weak\_ptr\` | 析构 bad\_weak\_ptr 对象。 | 已注释 | — |
| [0x1ba980](0x1ba980.c) | \`FUN\_001ba980\` | 功能未能确认；可见调用方 \_\_gnu\_debug::\_Safe\_sequence\_base::\_M\_get\_mutex。 | 未确认 | — |
| [0x1baa18](0x1baa18.c) | \`std::\_Sp\_locker::\_Sp\_locker\` | 构造 \_Sp\_locker 对象。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1baa88](0x1baa88.c) | \`std::\_Sp\_locker::\_Sp\_locker\` | 构造 \_Sp\_locker 对象。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1bab58](0x1bab58.c) | \`std::\_Sp\_locker::\~\_Sp\_locker\` | 析构 \_Sp\_locker 对象。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1babe0](0x1babe0.c) | \`FUN\_001babe0\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | 子程序不返回 |
| [0x1bac58](0x1bac58.c) | \`FUN\_001bac58\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1bace0](0x1bace0.c) | \`FUN\_001bace0\` | 功能未能确认；可见调用方 std::\_\_throw\_out\_of\_range\_fmt。 | 未确认 | — |
| [0x1bae90](0x1bae90.c) | \`std::\_V2::error\_category::default\_error\_condition\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1baea0](0x1baea0.c) | \`std::\_V2::error\_category::equivalent\` | 功能未能确认。 | 未确认 | — |
| [0x1baef0](0x1baef0.c) | \`std::\_V2::error\_category::equivalent\` | 功能未能确认。 | 未确认 | — |
| [0x1baf18](0x1baf18.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x1baf30](0x1baf30.c) | \`std::system\_error::\~system\_error\` | 析构 system\_error 对象。 | 已注释 | — |
| [0x1baf58](0x1baf58.c) | \`std::\_V2::error\_category::\_M\_message\[abi:cxx11\]\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1bb0a0](0x1bb0a0.c) | \`std::\_V2::error\_category::\~error\_category\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bb148](0x1bb148.c) | \`std::\_V2::error\_category::\~error\_category\` | 析构 error\_category 对象。 | 已注释 | — |
| [0x1bb170](0x1bb170.c) | \`std::\_V2::system\_category\` | 功能未能确认。 | 未确认 | — |
| [0x1bb180](0x1bb180.c) | \`std::\_V2::generic\_category\` | 功能未能确认。 | 未确认 | — |
| [0x1bb208](0x1bb208.c) | \`std::\_\_throw\_system\_error\` | 功能未能确认；可见对 \_V2::generic\_category、runtime\_error::runtime\_error 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1bb2d0](0x1bb2d0.c) | \`std::error\_code::default\_error\_condition\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1bb2e8](0x1bb2e8.c) | \`FUN\_001bb2e8\` | 功能未能确认；通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1bb360](0x1bb360.c) | \`FUN\_001bb360\` | 功能未能确认；可见对 std::\_\_cxx11::string::\_M\_replace、strlen 的调用。 | 未确认 | — |
| [0x1bb540](0x1bb540.c) | \`std::thread::\_State::\~\_State\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bb548](0x1bb548.c) | \`std::thread::\_State::\~\_State\` | 析构 \_State 对象。 | 已注释 | — |
| [0x1bb570](0x1bb570.c) | \`std::thread::join\` | 功能未能确认；可见对 pthread\_join、\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1bb5b0](0x1bb5b0.c) | \`std::thread::detach\` | 功能未能确认；可见对 pthread\_detach、\_\_throw\_system\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1bb5e8](0x1bb5e8.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | 子程序不返回 |
| [0x1bb628](0x1bb628.c) | \`std::thread::hardware\_concurrency\` | 功能未能确认；可见对 get\_nprocs 的调用。 | 未确认 | — |
| [0x1bb648](0x1bb648.c) | \`std::this\_thread::\_\_sleep\_for\` | 功能未能确认；可见对 nanosleep、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1bb690](0x1bb690.c) | \`FUN\_001bb690\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块 |
| [0x1bb7d8](0x1bb7d8.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | 移除不可达块、子程序不返回 |
| [0x1bb928](0x1bb928.c) | \`std::thread::\_M\_start\_thread\` | thread：启动线程。 | 已注释 | 移除不可达块 |
| [0x1bba80](0x1bba80.c) | \`FUN\_001bba80\` | 功能未能确认；可见对 \_M\_initialize\_numpunct、std::locale::id::\_M\_id 的调用。 | 未确认 | 移除不可达块 |
| [0x1bc440](0x1bc440.c) | \`FUN\_001bc440\` | 功能未能确认；可见对 \_M\_initialize\_numpunct、std::locale::id::\_M\_id 的调用。 | 未确认 | 移除不可达块 |
| [0x1bcc98](0x1bcc98.c) | \`std::locale::name\` | 功能未能确认；可见对 std::string::\_M\_replace\_aux、strcmp 的调用。 | 未确认 | — |
| [0x1bee30](0x1bee30.c) | \`FUN\_001bee30\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1beea0](0x1beea0.c) | \`FUN\_001beea0\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1bf220](0x1bf220.c) | \`FUN\_001bf220\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块、跳转表未恢复、间接跳转当调用 |
| [0x1bf270](0x1bf270.c) | \`FUN\_001bf270\` | 功能未能确认；可见对 operator\_new\_\_、std::string::copy 的调用。 | 未确认 | 移除不可达块 |
| [0x1bf508](0x1bf508.c) | \`FUN\_001bf508\` | 功能未能确认；可见对 operator\_new\_\_、std::string::copy 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1bf800](0x1bf800.c) | \`FUN\_001bf800\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1bf820](0x1bf820.c) | \`FUN\_001bf820\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1bf840](0x1bf840.c) | \`FUN\_001bf840\` | 功能未能确认；可见对 std::string::string、std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1bf938](0x1bf938.c) | \`FUN\_001bf938\` | 功能未能确认；可见对 std::wstring::wstring、std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1bfa30](0x1bfa30.c) | \`FUN\_001bfa30\` | 功能未能确认；可见对 operator\_new\_\_、std::string::copy 的调用。 | 未确认 | 移除不可达块 |
| [0x1bfda8](0x1bfda8.c) | \`FUN\_001bfda8\` | 功能未能确认；可见对 operator\_new\_\_、std::string::copy 的调用。 | 未确认 | 移除不可达块 |
| [0x1c0120](0x1c0120.c) | \`FUN\_001c0120\` | 功能未能确认；可见对 operator\_new\_\_、std::string::copy 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1c0518](0x1c0518.c) | \`FUN\_001c0518\` | 功能未能确认；可见对 operator\_new\_\_、std::string::copy 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1c0910](0x1c0910.c) | \`FUN\_001c0910\` | 功能未能确认；可见对 std::string::string、std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1c0a00](0x1c0a00.c) | \`FUN\_001c0a00\` | 功能未能确认；可见对 std::string::string、std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1c0af0](0x1c0af0.c) | \`FUN\_001c0af0\` | 功能未能确认；可见对 std::string::string、std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1c0cb0](0x1c0cb0.c) | \`FUN\_001c0cb0\` | 功能未能确认；可见对 std::wstring::wstring、std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1c0e70](0x1c0e70.c) | \`FUN\_001c0e70\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c0e88](0x1c0e88.c) | \`FUN\_001c0e88\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c0ea0](0x1c0ea0.c) | \`FUN\_001c0ea0\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c0eb0](0x1c0eb0.c) | \`FUN\_001c0eb0\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c0ec0](0x1c0ec0.c) | \`FUN\_001c0ec0\` | 功能未能确认；可见对 UndefinedInstructionException 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、不返回 |
| [0x1c0f50](0x1c0f50.c) | \`FUN\_001c0f50\` | 功能未能确认；可见对 UndefinedInstructionException 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、不返回 |
| [0x1c0fe0](0x1c0fe0.c) | \`FUN\_001c0fe0\` | 功能未能确认；可见对 std::string::string、std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1c1180](0x1c1180.c) | \`FUN\_001c1180\` | 功能未能确认；可见对 std::wstring::wstring、std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1c1320](0x1c1320.c) | \`FUN\_001c1320\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::string::string 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1c14b0](0x1c14b0.c) | \`FUN\_001c14b0\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::wstring::wstring 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1c1640](0x1c1640.c) | \`FUN\_001c1640\` | 功能未能确认；可见对 \_\_dynamic\_cast、\_M\_initialize\_numpunct 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1c2188](0x1c2188.c) | \`std::tr1::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1c21e0](0x1c21e0.c) | \`std::tr1::hash&lt;std::\_\_cxx11::wstring&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1c22a0](0x1c22a0.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 功能未能确认；可见对 system\_error 的调用。 | 未确认 | — |
| [0x1c22b8](0x1c22b8.c) | \`std::ios\_base::failure\[abi:cxx11\]::\~failure\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1c22e0](0x1c22e0.c) | \`std::ios\_base::failure\[abi:cxx11\]::what\` | 功能未能确认；可见对 runtime\_error::what 的调用。 | 未确认 | — |
| [0x1c22e8](0x1c22e8.c) | \`FUN\_001c22e8\` | 功能未能确认；可见对 \_\_si\_class\_type\_info 的调用。 | 未确认 | — |
| [0x1c24a8](0x1c24a8.c) | \`std::iostream\_category\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1c2518](0x1c2518.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 功能未能确认；可见对 iostream\_category、\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1c2818](0x1c2818.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 功能未能确认；可见对 \_\_throw\_logic\_error、\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1c2b38](0x1c2b38.c) | \`std::ios\_base::failure\[abi:cxx11\]::failure\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_replace、strlen 的调用。 | 未确认 | — |
| [0x1c2da0](0x1c2da0.c) | \`std::\_\_throw\_ios\_failure\` | 功能未能确认；可见对 gettext、iostream\_category 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1c2e48](0x1c2e48.c) | \`FUN\_001c2e48\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1c2e60](0x1c2e60.c) | \`FUN\_001c2e60\` | 功能未能确认；可见对 operator\_delete 的调用。 | 未确认 | — |
| [0x1c33d8](0x1c33d8.c) | \`FUN\_001c33d8\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1c5108](0x1c5108.c) | \`FUN\_001c5108\` | 功能未能确认；可见对 operator\_new\_\_、std::\_\_cxx11::string::copy 的调用。 | 未确认 | — |
| [0x1c52a0](0x1c52a0.c) | \`FUN\_001c52a0\` | 功能未能确认；可见对 operator\_new\_\_、std::\_\_cxx11::string::copy 的调用。 | 未确认 | 子程序不返回 |
| [0x1c5470](0x1c5470.c) | \`FUN\_001c5470\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c5490](0x1c5490.c) | \`FUN\_001c5490\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c54b0](0x1c54b0.c) | \`FUN\_001c54b0\` | 功能未能确认；通过 \*param\_2 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x1c5560](0x1c5560.c) | \`FUN\_001c5560\` | 功能未能确认；通过 \*param\_2 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x1c5610](0x1c5610.c) | \`FUN\_001c5610\` | 功能未能确认；可见对 operator\_new\_\_、std::\_\_cxx11::string::copy 的调用。 | 未确认 | — |
| [0x1c5840](0x1c5840.c) | \`FUN\_001c5840\` | 功能未能确认；可见对 operator\_new\_\_、std::\_\_cxx11::string::copy 的调用。 | 未确认 | — |
| [0x1c5a70](0x1c5a70.c) | \`FUN\_001c5a70\` | 功能未能确认；可见对 operator\_new\_\_、std::\_\_cxx11::string::copy 的调用。 | 未确认 | 子程序不返回 |
| [0x1c5cf8](0x1c5cf8.c) | \`FUN\_001c5cf8\` | 功能未能确认；可见对 operator\_new\_\_、std::\_\_cxx11::string::copy 的调用。 | 未确认 | 子程序不返回 |
| [0x1c5f80](0x1c5f80.c) | \`FUN\_001c5f80\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1c6020](0x1c6020.c) | \`FUN\_001c6020\` | 功能未能确认；通过 \*param\_2 + 0x10 处的函数指针间接调用。 | 未确认 | — |
| [0x1c60c0](0x1c60c0.c) | \`FUN\_001c60c0\` | 功能未能确认；通过 \*param\_2 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x1c61e8](0x1c61e8.c) | \`FUN\_001c61e8\` | 功能未能确认；通过 \*param\_2 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x1c6318](0x1c6318.c) | \`FUN\_001c6318\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c6330](0x1c6330.c) | \`FUN\_001c6330\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c6348](0x1c6348.c) | \`FUN\_001c6348\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c6358](0x1c6358.c) | \`FUN\_001c6358\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1c6368](0x1c6368.c) | \`FUN\_001c6368\` | 功能未能确认；可见对 UndefinedInstructionException 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、不返回 |
| [0x1c63f8](0x1c63f8.c) | \`FUN\_001c63f8\` | 功能未能确认；可见对 UndefinedInstructionException 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、不返回 |
| [0x1c6488](0x1c6488.c) | \`FUN\_001c6488\` | 功能未能确认；检查条件 param\_10 != 0。 | 未确认 | — |
| [0x1c6608](0x1c6608.c) | \`FUN\_001c6608\` | 功能未能确认；检查条件 param\_10 != 0。 | 未确认 | — |
| [0x1c6788](0x1c6788.c) | \`FUN\_001c6788\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1c68e0](0x1c68e0.c) | \`FUN\_001c68e0\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1c6a40](0x1c6a40.c) | \`FUN\_001c6a40\` | 功能未能确认；可见对 \_\_dynamic\_cast、\_M\_initialize\_numpunct 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1c7588](0x1c7588.c) | \`FUN\_001c7588\` | 将调用转交给 FUN\_001b5a78。 | 已注释 | — |
| [0x1c7590](0x1c7590.c) | \`std::logic\_error::logic\_error\` | 构造 logic\_error 对象。 | 已注释 | — |
| [0x1c75d8](0x1c75d8.c) | \`std::domain\_error::domain\_error\` | 构造 domain\_error 对象。 | 已注释 | — |
| [0x1c7608](0x1c7608.c) | \`std::invalid\_argument::invalid\_argument\` | 构造 invalid\_argument 对象。 | 已注释 | — |
| [0x1c7638](0x1c7638.c) | \`std::length\_error::length\_error\` | 构造 length\_error 对象。 | 已注释 | — |
| [0x1c7668](0x1c7668.c) | \`std::out\_of\_range::out\_of\_range\` | 构造 out\_of\_range 对象。 | 已注释 | — |
| [0x1c7698](0x1c7698.c) | \`std::runtime\_error::runtime\_error\` | 构造 runtime\_error 对象。 | 已注释 | — |
| [0x1c76e0](0x1c76e0.c) | \`std::range\_error::range\_error\` | 构造 range\_error 对象。 | 已注释 | — |
| [0x1c7710](0x1c7710.c) | \`std::overflow\_error::overflow\_error\` | 构造 overflow\_error 对象。 | 已注释 | — |
| [0x1c7740](0x1c7740.c) | \`std::underflow\_error::underflow\_error\` | 构造 underflow\_error 对象。 | 已注释 | — |
| [0x1c7770](0x1c7770.c) | \`std::ctype&lt;char&gt;::classic\_table\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1c7798](0x1c7798.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1c7848](0x1c7848.c) | \`std::ctype&lt;char&gt;::ctype\` | 构造 ctype 对象。 | 已注释 | — |
| [0x1c7900](0x1c7900.c) | \`std::ctype&lt;char&gt;::do\_toupper\` | 功能未能确认。 | 未确认 | — |
| [0x1c7910](0x1c7910.c) | \`std::ctype&lt;char&gt;::do\_toupper\` | 功能未能确认。 | 未确认 | — |
| [0x1c7938](0x1c7938.c) | \`std::ctype&lt;char&gt;::do\_tolower\` | 功能未能确认。 | 未确认 | — |
| [0x1c7948](0x1c7948.c) | \`std::ctype&lt;char&gt;::do\_tolower\` | 功能未能确认。 | 未确认 | — |
| [0x1c7970](0x1c7970.c) | \`std::ctype\_byname&lt;char&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1c7988](0x1c7988.c) | \`std::ctype\_byname&lt;char&gt;::\~ctype\_byname\` | 析构 ctype\_byname 对象。 | 已注释 | — |
| [0x1c79b0](0x1c79b0.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x1c7a78](0x1c7a78.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_convert\_to\_wmask\` | 功能未能确认；可见对 \_\_wctype\_l 的调用。 | 未确认 | — |
| [0x1c7bb0](0x1c7bb0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_toupper\` | 将调用转交给 \_\_towupper\_l。 | 已注释 | — |
| [0x1c7bc0](0x1c7bc0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_toupper\` | 功能未能确认；可见对 \_\_towupper\_l 的调用。 | 未确认 | — |
| [0x1c7c40](0x1c7c40.c) | \`std::ctype&lt;wchar\_t&gt;::do\_tolower\` | 将调用转交给 \_\_towlower\_l。 | 已注释 | — |
| [0x1c7c50](0x1c7c50.c) | \`std::ctype&lt;wchar\_t&gt;::do\_tolower\` | 功能未能确认；可见对 \_\_towlower\_l 的调用。 | 未确认 | — |
| [0x1c7cd0](0x1c7cd0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_is\` | 功能未能确认；可见对 \_\_iswctype\_l 的调用。 | 未确认 | — |
| [0x1c7db0](0x1c7db0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_is\` | 功能未能确认；可见对 \_\_iswctype\_l 的调用。 | 未确认 | — |
| [0x1c7e78](0x1c7e78.c) | \`std::ctype&lt;wchar\_t&gt;::do\_scan\_is\` | 功能未能确认。 | 未确认 | — |
| [0x1c7ef0](0x1c7ef0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_scan\_not\` | 功能未能确认。 | 未确认 | — |
| [0x1c7f68](0x1c7f68.c) | \`std::ctype&lt;wchar\_t&gt;::do\_widen\` | 返回表达式 \*(undefined4 \*)(this + (ulong)(byte)param\_1 \* 4 + 0x9c) 的值。 | 已注释 | — |
| [0x1c7f78](0x1c7f78.c) | \`std::ctype&lt;wchar\_t&gt;::do\_widen\` | 功能未能确认。 | 未确认 | — |
| [0x1c7fb0](0x1c7fb0.c) | \`std::ctype&lt;wchar\_t&gt;::do\_narrow\` | 功能未能确认；可见对 \_\_uselocale、wctob 的调用。 | 未确认 | — |
| [0x1c8048](0x1c8048.c) | \`std::ctype&lt;wchar\_t&gt;::do\_narrow\` | 功能未能确认；可见对 \_\_uselocale、wctob 的调用。 | 未确认 | — |
| [0x1c8188](0x1c8188.c) | \`std::ctype&lt;wchar\_t&gt;::\_M\_initialize\_ctype\` | 功能未能确认；可见对 \_\_uselocale、wctob 的调用。 | 未确认 | — |
| [0x1c8280](0x1c8280.c) | \`std::filebuf::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x1c8288](0x1c8288.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1c83a0](0x1c83a0.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1c8518](0x1c8518.c) | \`std::ifstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1c8580](0x1c8580.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1c8688](0x1c8688.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1c87f8](0x1c87f8.c) | \`std::ofstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1c8860](0x1c8860.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1c8a00](0x1c8a00.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1c8c10](0x1c8c10.c) | \`std::fstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1c8c70](0x1c8c70.c) | \`std::wfilebuf::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x1c8c78](0x1c8c78.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1c8d90](0x1c8d90.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1c8f08](0x1c8f08.c) | \`std::wifstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1c8f70](0x1c8f70.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1c9078](0x1c9078.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1c91e8](0x1c91e8.c) | \`std::wofstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1c9250](0x1c9250.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1c93f0](0x1c93f0.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1c9600](0x1c9600.c) | \`std::wfstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1c9660](0x1c9660.c) | \`std::stringbuf::showmanyc\` | 功能未能确认。 | 未确认 | — |
| [0x1c9698](0x1c9698.c) | \`std::stringbuf::underflow\` | 功能未能确认。 | 未确认 | — |
| [0x1c96e0](0x1c96e0.c) | \`std::stringbuf::pbackfail\` | 功能未能确认。 | 未确认 | — |
| [0x1c9748](0x1c9748.c) | \`std::wstringbuf::showmanyc\` | 功能未能确认。 | 未确认 | — |
| [0x1c9788](0x1c9788.c) | \`std::wstringbuf::pbackfail\` | 功能未能确认；检查条件 param\_1 == 0xffffffff。 | 未确认 | — |
| [0x1c97f8](0x1c97f8.c) | \`std::wstringbuf::underflow\` | 功能未能确认。 | 未确认 | — |
| [0x1c9838](0x1c9838.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c992c](0x1c992c.c) | \`FUN\_001c992c\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1c9930](0x1c9930.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c9a10](0x1c9a10.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c9b08](0x1c9b08.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c9be8](0x1c9be8.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c9cf4](0x1c9cf4.c) | \`FUN\_001c9cf4\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1c9cf8](0x1c9cf8.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c9df4](0x1c9df4.c) | \`FUN\_001c9df4\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1c9df8](0x1c9df8.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c9ef0](0x1c9ef0.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1c9ffc](0x1c9ffc.c) | \`FUN\_001c9ffc\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1ca000](0x1ca000.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca0fc](0x1ca0fc.c) | \`FUN\_001ca0fc\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1ca100](0x1ca100.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca1f8](0x1ca1f8.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca2ec](0x1ca2ec.c) | \`FUN\_001ca2ec\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1ca2f0](0x1ca2f0.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca3d0](0x1ca3d0.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca4bc](0x1ca4bc.c) | \`FUN\_001ca4bc\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1ca4c0](0x1ca4c0.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca5c4](0x1ca5c4.c) | \`FUN\_001ca5c4\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1ca5c8](0x1ca5c8.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca6b8](0x1ca6b8.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca7b0](0x1ca7b0.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca890](0x1ca890.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ca98c](0x1ca98c.c) | \`FUN\_001ca98c\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1ca990](0x1ca990.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1caa78](0x1caa78.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cab68](0x1cab68.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cac40](0x1cac40.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cad44](0x1cad44.c) | \`FUN\_001cad44\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1cad48](0x1cad48.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cae34](0x1cae34.c) | \`FUN\_001cae34\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1cae38](0x1cae38.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1caf28](0x1caf28.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cb018](0x1cb018.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cb0f0](0x1cb0f0.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cb1ec](0x1cb1ec.c) | \`FUN\_001cb1ec\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy、locale 的调用。 | 未确认 | 移除不可达块 |
| [0x1cb1f0](0x1cb1f0.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cb2d8](0x1cb2d8.c) | \`std::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | 移除不可达块 |
| [0x1cb380](0x1cb380.c) | \`std::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | 移除不可达块 |
| [0x1cb428](0x1cb428.c) | \`std::wstringbuf::\~wstringbuf\` | 析构 wstringbuf 对象。 | 已注释 | 移除不可达块 |
| [0x1cb4c8](0x1cb4c8.c) | \`std::stringbuf::\~stringbuf\` | 析构 stringbuf 对象。 | 已注释 | 移除不可达块 |
| [0x1cb568](0x1cb568.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1cb5d0](0x1cb5d0.c) | \`std::stringbuf::swap\` | stringbuf：交换对象内容。 | 已注释 | — |
| [0x1cb778](0x1cb778.c) | \`std::stringbuf::str\` | 功能未能确认；可见对 std::string::assign、std::string::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1cb8f8](0x1cb8f8.c) | \`std::stringbuf::\_M\_update\_egptr\` | 功能未能确认。 | 未确认 | — |
| [0x1cb920](0x1cb920.c) | \`std::stringbuf::\_M\_pbump\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1cb958](0x1cb958.c) | \`std::stringbuf::\_M\_sync\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x1cb9f8](0x1cb9f8.c) | \`std::stringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 \_M\_sync 的调用。 | 未确认 | — |
| [0x1cba18](0x1cba18.c) | \`std::stringbuf::operator=\` | stringbuf：执行赋值操作。 | 已注释 | — |
| [0x1cbae8](0x1cbae8.c) | \`std::stringbuf::setbuf\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy、\_M\_sync 的调用。 | 未确认 | 移除不可达块 |
| [0x1cbbf0](0x1cbbf0.c) | \`std::stringbuf::overflow\` | 功能未能确认；可见对 std::string::reserve、std::string::assign 的调用。 | 未确认 | 移除不可达块 |
| [0x1cbe08](0x1cbe08.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1cbe80](0x1cbe80.c) | \`std::stringbuf::str\` | 功能未能确认；可见对 std::string::assign、\_M\_sync 的调用。 | 未确认 | — |
| [0x1cbed0](0x1cbed0.c) | \`std::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x1cbfc8](0x1cbfc8.c) | \`std::stringbuf::seekoff\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x1cc150](0x1cc150.c) | \`std::stringbuf::seekpos\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x1cc250](0x1cc250.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1cc348](0x1cc348.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1cc478](0x1cc478.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1cc620](0x1cc620.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1cc800](0x1cc800.c) | \`std::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cc8d0](0x1cc8d0.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1cca28](0x1cca28.c) | \`std::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x1ccba8](0x1ccba8.c) | \`std::istringstream::operator=\` | istringstream：执行赋值操作。 | 已注释 | — |
| [0x1ccce8](0x1ccce8.c) | \`std::istringstream::swap\` | istringstream：交换对象内容。 | 已注释 | — |
| [0x1ccef0](0x1ccef0.c) | \`std::istringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1ccef8](0x1ccef8.c) | \`std::istringstream::str\` | 功能未能确认；可见对 std::string::assign、std::string::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1cd078](0x1cd078.c) | \`std::istringstream::str\` | 功能未能确认；可见对 std::string::assign、stringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x1cd0d0](0x1cd0d0.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1cd1b8](0x1cd1b8.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1cd2e8](0x1cd2e8.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1cd488](0x1cd488.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1cd668](0x1cd668.c) | \`std::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1cd738](0x1cd738.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1cd878](0x1cd878.c) | \`std::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x1cd9f0](0x1cd9f0.c) | \`std::ostringstream::operator=\` | ostringstream：执行赋值操作。 | 已注释 | — |
| [0x1cdb20](0x1cdb20.c) | \`std::ostringstream::swap\` | ostringstream：交换对象内容。 | 已注释 | — |
| [0x1cdd18](0x1cdd18.c) | \`std::ostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1cdd20](0x1cdd20.c) | \`std::ostringstream::str\` | 功能未能确认；可见对 std::string::assign、std::string::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1cdea0](0x1cdea0.c) | \`std::ostringstream::str\` | 功能未能确认；可见对 std::string::assign、stringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x1cdef8](0x1cdef8.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ce070](0x1ce070.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ce1f0](0x1ce1f0.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ce408](0x1ce408.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ce620](0x1ce620.c) | \`std::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1ce728](0x1ce728.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1ce8e8](0x1ce8e8.c) | \`std::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x1cea78](0x1cea78.c) | \`std::stringstream::operator=\` | stringstream：执行赋值操作。 | 已注释 | — |
| [0x1cebb8](0x1cebb8.c) | \`std::stringstream::swap\` | stringstream：交换对象内容。 | 已注释 | — |
| [0x1cedc0](0x1cedc0.c) | \`std::stringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1cedc8](0x1cedc8.c) | \`std::stringstream::str\` | 功能未能确认；可见对 std::string::assign、std::string::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1cef48](0x1cef48.c) | \`std::stringstream::str\` | 功能未能确认；可见对 std::string::assign、stringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x1cefa0](0x1cefa0.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x1cf008](0x1cf008.c) | \`std::wstringbuf::swap\` | wstringbuf：交换对象内容。 | 已注释 | — |
| [0x1cf1b0](0x1cf1b0.c) | \`std::wstringbuf::str\` | 功能未能确认；可见对 std::wstring::assign、std::wstring::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1cf330](0x1cf330.c) | \`std::wstringbuf::\_M\_update\_egptr\` | 功能未能确认。 | 未确认 | — |
| [0x1cf358](0x1cf358.c) | \`std::wstringbuf::\_M\_pbump\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1cf398](0x1cf398.c) | \`std::wstringbuf::\_M\_sync\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x1cf438](0x1cf438.c) | \`std::wstringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 \_M\_sync 的调用。 | 未确认 | — |
| [0x1cf458](0x1cf458.c) | \`std::wstringbuf::operator=\` | wstringbuf：执行赋值操作。 | 已注释 | — |
| [0x1cf528](0x1cf528.c) | \`std::wstringbuf::setbuf\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy、\_M\_sync 的调用。 | 未确认 | 移除不可达块 |
| [0x1cf630](0x1cf630.c) | \`std::wstringbuf::overflow\` | 功能未能确认；可见对 std::wstring::reserve、std::wstring::assign 的调用。 | 未确认 | 移除不可达块 |
| [0x1cf828](0x1cf828.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x1cf8a0](0x1cf8a0.c) | \`std::wstringbuf::str\` | 功能未能确认；可见对 std::wstring::assign、\_M\_sync 的调用。 | 未确认 | — |
| [0x1cf8f0](0x1cf8f0.c) | \`std::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x1cf9e8](0x1cf9e8.c) | \`std::wstringbuf::seekoff\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x1cfb70](0x1cfb70.c) | \`std::wstringbuf::seekpos\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x1cfc70](0x1cfc70.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1cfd68](0x1cfd68.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1cfe98](0x1cfe98.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1d0040](0x1d0040.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1d0220](0x1d0220.c) | \`std::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1d02f0](0x1d02f0.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1d0448](0x1d0448.c) | \`std::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x1d05c8](0x1d05c8.c) | \`std::wistringstream::operator=\` | wistringstream：执行赋值操作。 | 已注释 | — |
| [0x1d0708](0x1d0708.c) | \`std::wistringstream::swap\` | wistringstream：交换对象内容。 | 已注释 | — |
| [0x1d0910](0x1d0910.c) | \`std::wistringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1d0918](0x1d0918.c) | \`std::wistringstream::str\` | 功能未能确认；可见对 std::wstring::assign、std::wstring::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1d0a98](0x1d0a98.c) | \`std::wistringstream::str\` | 功能未能确认；可见对 std::wstring::assign、wstringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x1d0af0](0x1d0af0.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1d0bd8](0x1d0bd8.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1d0d08](0x1d0d08.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1d0ea8](0x1d0ea8.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1d1088](0x1d1088.c) | \`std::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1d1158](0x1d1158.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1d1298](0x1d1298.c) | \`std::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x1d1410](0x1d1410.c) | \`std::wostringstream::operator=\` | wostringstream：执行赋值操作。 | 已注释 | — |
| [0x1d1540](0x1d1540.c) | \`std::wostringstream::swap\` | wostringstream：交换对象内容。 | 已注释 | — |
| [0x1d1738](0x1d1738.c) | \`std::wostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1d1740](0x1d1740.c) | \`std::wostringstream::str\` | 功能未能确认；可见对 std::wstring::assign、std::wstring::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1d18c0](0x1d18c0.c) | \`std::wostringstream::str\` | 功能未能确认；可见对 std::wstring::assign、wstringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x1d1918](0x1d1918.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1d1a90](0x1d1a90.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1d1c10](0x1d1c10.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1d1e28](0x1d1e28.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1d2040](0x1d2040.c) | \`std::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | 移除不可达块 |
| [0x1d2148](0x1d2148.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1d2308](0x1d2308.c) | \`std::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x1d2498](0x1d2498.c) | \`std::wstringstream::operator=\` | wstringstream：执行赋值操作。 | 已注释 | — |
| [0x1d25d8](0x1d25d8.c) | \`std::wstringstream::swap\` | wstringstream：交换对象内容。 | 已注释 | — |
| [0x1d27e0](0x1d27e0.c) | \`std::wstringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1d27e8](0x1d27e8.c) | \`std::wstringstream::str\` | 功能未能确认；可见对 std::wstring::assign、std::wstring::swap 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x1d2968](0x1d2968.c) | \`std::wstringstream::str\` | 功能未能确认；可见对 std::wstring::assign、wstringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x1d29c0](0x1d29c0.c) | \`std::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1d29c8](0x1d29c8.c) | \`std::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1d29d8](0x1d29d8.c) | \`std::string::\_M\_rep\` | 返回表达式 \*(long \*)this + -0x18 的值。 | 已注释 | — |
| [0x1d29e8](0x1d29e8.c) | \`std::string::\_M\_ibegin\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1d29f0](0x1d29f0.c) | \`std::string::\_M\_iend\` | 返回表达式 \*(long \*)this + \*(long \*)(\*(long \*)this + -0x18) 的值。 | 已注释 | — |
| [0x1d2a00](0x1d2a00.c) | \`std::string::\_M\_check\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x1d2a38](0x1d2a38.c) | \`std::string::\_M\_limit\` | 功能未能确认。 | 未确认 | — |
| [0x1d2a50](0x1d2a50.c) | \`std::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d2a78](0x1d2a78.c) | \`std::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d2aa0](0x1d2aa0.c) | \`std::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d2ac8](0x1d2ac8.c) | \`std::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1d2af0](0x1d2af0.c) | \`std::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x1d2b10](0x1d2b10.c) | \`std::string::\_S\_empty\_rep\` | 功能未能确认。 | 未确认 | — |
| [0x1d2b20](0x1d2b20.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1d2b38](0x1d2b38.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1d2b58](0x1d2b58.c) | \`std::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1d2b60](0x1d2b60.c) | \`std::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x1d2b70](0x1d2b70.c) | \`std::string::rbegin\` | 功能未能确认。 | 未确认 | — |
| [0x1d2b88](0x1d2b88.c) | \`std::string::rend\` | 功能未能确认。 | 未确认 | — |
| [0x1d2b98](0x1d2b98.c) | \`std::string::cbegin\` | string：返回只读起始迭代器。 | 已注释 | — |
| [0x1d2ba0](0x1d2ba0.c) | \`std::string::cend\` | string：返回只读尾后迭代器。 | 已注释 | — |
| [0x1d2bb0](0x1d2bb0.c) | \`std::string::crbegin\` | 功能未能确认。 | 未确认 | — |
| [0x1d2bc8](0x1d2bc8.c) | \`std::string::crend\` | 功能未能确认。 | 未确认 | — |
| [0x1d2bd8](0x1d2bd8.c) | \`std::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x1d2be8](0x1d2be8.c) | \`std::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1d2bf8](0x1d2bf8.c) | \`std::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1d2c08](0x1d2c08.c) | \`std::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x1d2c18](0x1d2c18.c) | \`std::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x1d2c30](0x1d2c30.c) | \`std::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x1d2c40](0x1d2c40.c) | \`std::string::at\` | string：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x1d2c70](0x1d2c70.c) | \`std::string::front\` | string：访问首元素。 | 已注释 | — |
| [0x1d2c78](0x1d2c78.c) | \`std::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x1d2c90](0x1d2c90.c) | \`std::string::copy\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1d2d18](0x1d2d18.c) | \`std::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x1d2d50](0x1d2d50.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1d2d78](0x1d2d78.c) | \`std::string::assign\` | 功能未能确认；可见对 swap 的调用。 | 未确认 | — |
| [0x1d2da0](0x1d2da0.c) | \`std::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1d2da8](0x1d2da8.c) | \`std::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x1d2db0](0x1d2db0.c) | \`std::string::get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d2db8](0x1d2db8.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1d2eb8](0x1d2eb8.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1d2ec8](0x1d2ec8.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1d2f10](0x1d2f10.c) | \`std::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x1d2f60](0x1d2f60.c) | \`std::string::rfind\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1d2ff8](0x1d2ff8.c) | \`std::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x1d3008](0x1d3008.c) | \`std::string::rfind\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1d3050](0x1d3050.c) | \`std::string::rfind\` | 功能未能确认。 | 未确认 | — |
| [0x1d3098](0x1d3098.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1d3128](0x1d3128.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1d3138](0x1d3138.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1d3180](0x1d3180.c) | \`std::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x1d3188](0x1d3188.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1d3220](0x1d3220.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1d3230](0x1d3230.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1d3278](0x1d3278.c) | \`std::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x1d3280](0x1d3280.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1d3328](0x1d3328.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1d3338](0x1d3338.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1d3380](0x1d3380.c) | \`std::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x1d33c0](0x1d33c0.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1d3458](0x1d3458.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1d3468](0x1d3468.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1d34b0](0x1d34b0.c) | \`std::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x1d34f8](0x1d34f8.c) | \`std::string::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1d3558](0x1d3558.c) | \`std::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1d3608](0x1d3608.c) | \`std::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1d36d8](0x1d36d8.c) | \`std::string::compare\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1d3750](0x1d3750.c) | \`std::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x1d3820](0x1d3820.c) | \`std::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1d38c0](0x1d38c0.c) | \`std::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1d38c8](0x1d38c8.c) | \`std::string::\_Rep::\_S\_empty\_rep\` | 功能未能确认。 | 未确认 | — |
| [0x1d38d8](0x1d38d8.c) | \`std::string::\_Rep::\_M\_is\_leaked\` | 返回表达式 \*(uint \*)(this + 0x10) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x1d38e8](0x1d38e8.c) | \`std::string::\_Rep::\_M\_is\_shared\` | 返回表达式 0 &lt; \*(int \*)(this + 0x10) 的值。 | 已注释 | — |
| [0x1d3900](0x1d3900.c) | \`std::string::\_Rep::\_M\_set\_leaked\` | 将 0xffffffff 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1d3910](0x1d3910.c) | \`std::string::\_Rep::\_M\_set\_sharable\` | 将 0 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1d3918](0x1d3918.c) | \`std::string::\_Rep::\_M\_refdata\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1d3920](0x1d3920.c) | \`std::string::\_Rep::\_S\_create\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1d39a8](0x1d39a8.c) | \`std::string::\_S\_construct\` | 功能未能确认；可见对 \_Rep::\_S\_create 的调用。 | 未确认 | — |
| [0x1d3a48](0x1d3a48.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1d3a78](0x1d3a78.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x1d3aa8](0x1d3aa8.c) | \`std::string::\_S\_construct\_aux\_2\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x1d3ab0](0x1d3ab0.c) | \`std::string::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1d3ab8](0x1d3ab8.c) | \`FUN\_001d3ab8\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1d3b00](0x1d3b00.c) | \`std::string::\_Rep::\_M\_dispose\` | \_Rep：释放受管理的资源。 | 已注释 | 移除不可达块 |
| [0x1d3b50](0x1d3b50.c) | \`std::string::\~string\` | 析构 string 对象。 | 已注释 | 移除不可达块 |
| [0x1d3bc0](0x1d3bc0.c) | \`std::string::clear\` | string：清除内容。 | 已注释 | 移除不可达块 |
| [0x1d3c80](0x1d3c80.c) | \`std::string::\_M\_mutate\` | 功能未能确认；可见对 memmove、\_Rep::\_S\_create 的调用。 | 未确认 | 移除不可达块 |
| [0x1d3e90](0x1d3e90.c) | \`std::string::\_M\_leak\_hard\` | 功能未能确认；可见对 \_M\_mutate 的调用。 | 未确认 | — |
| [0x1d3f00](0x1d3f00.c) | \`std::string::\_M\_leak\` | 功能未能确认；可见对 \_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x1d3f18](0x1d3f18.c) | \`std::string::front\` | string：访问首元素。 | 已注释 | — |
| [0x1d3f58](0x1d3f58.c) | \`std::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1d3f98](0x1d3f98.c) | \`std::string::rend\` | 功能未能确认；可见对 \_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x1d3fe0](0x1d3fe0.c) | \`std::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x1d4028](0x1d4028.c) | \`std::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x1d4070](0x1d4070.c) | \`std::string::rbegin\` | 功能未能确认；可见对 \_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x1d40c0](0x1d40c0.c) | \`std::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x1d4108](0x1d4108.c) | \`std::string::at\` | string：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x1d4168](0x1d4168.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | 子程序不返回 |
| [0x1d41c8](0x1d41c8.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1d4210](0x1d4210.c) | \`std::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x1d4260](0x1d4260.c) | \`std::string::\_M\_replace\_aux\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x1d4308](0x1d4308.c) | \`std::string::assign\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1d4320](0x1d4320.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1d4358](0x1d4358.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x1d4398](0x1d4398.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1d43e0](0x1d43e0.c) | \`std::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace\_aux 的调用。 | 未确认 | 子程序不返回 |
| [0x1d4428](0x1d4428.c) | \`std::string::replace\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1d4438](0x1d4438.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1d4450](0x1d4450.c) | \`std::string::\_M\_replace\_safe\` | 功能未能确认；可见对 \_M\_mutate、memcpy 的调用。 | 未确认 | — |
| [0x1d44c8](0x1d44c8.c) | \`std::string::assign\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_replace\_safe 的调用。 | 未确认 | 子程序不返回 |
| [0x1d45d0](0x1d45d0.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1d45f8](0x1d45f8.c) | \`std::string::assign\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、assign 的调用。 | 未确认 | 子程序不返回 |
| [0x1d4640](0x1d4640.c) | \`std::string::assign\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1d4678](0x1d4678.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1d46b0](0x1d46b0.c) | \`std::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1d46b8](0x1d46b8.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x1d4890](0x1d4890.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1d48a0](0x1d48a0.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x1d48e8](0x1d48e8.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1d4930](0x1d4930.c) | \`std::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x1d4940](0x1d4940.c) | \`std::string::pop\_back\` | string：移除末尾元素。 | 已注释 | 子程序不返回 |
| [0x1d4988](0x1d4988.c) | \`std::string::\_Rep::\_M\_refcopy\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块 |
| [0x1d49d8](0x1d49d8.c) | \`std::string::\_Rep::\_M\_clone\` | 功能未能确认；可见对 \_S\_create、memcpy 的调用。 | 未确认 | — |
| [0x1d4a88](0x1d4a88.c) | \`std::string::reserve\` | string：预留存储容量。 | 已注释 | 移除不可达块 |
| [0x1d4b58](0x1d4b58.c) | \`std::string::shrink\_to\_fit\` | 功能未能确认；可见对 reserve 的调用。 | 未确认 | — |
| [0x1d4b90](0x1d4b90.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1d4c60](0x1d4c60.c) | \`std::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1d4c68](0x1d4c68.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x1d4d70](0x1d4d70.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x1d4e98](0x1d4e98.c) | \`std::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1d4ea0](0x1d4ea0.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1d4ed8](0x1d4ed8.c) | \`std::string::operator+=\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1d4f10](0x1d4f10.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x1d4f18](0x1d4f18.c) | \`std::string::append\` | string：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x1d5008](0x1d5008.c) | \`std::string::resize\` | string：调整元素数量。 | 已注释 | 子程序不返回 |
| [0x1d5060](0x1d5060.c) | \`std::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x1d5068](0x1d5068.c) | \`std::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x1d5108](0x1d5108.c) | \`std::string::operator+=\` | 功能未能确认；可见对 reserve 的调用。 | 未确认 | — |
| [0x1d51b0](0x1d51b0.c) | \`std::string::\_Rep::\_M\_grab\` | 功能未能确认；可见对 \_M\_clone 的调用。 | 未确认 | 移除不可达块 |
| [0x1d5210](0x1d5210.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | 移除不可达块 |
| [0x1d52a8](0x1d52a8.c) | \`std::string::assign\` | 功能未能确认；可见对 \_Rep::\_M\_clone、\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1d53c0](0x1d53c0.c) | \`std::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1d53c8](0x1d53c8.c) | \`std::operator+\` | 调用 strlen 计算字符串长度。 | 已注释 | 调用约定未知 |
| [0x1d5470](0x1d5470.c) | \`std::operator+\` | 功能未能确认；可见对 string::reserve、string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1d5508](0x1d5508.c) | \`std::operator+\` | 功能未能确认；可见对 string::string、string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1d5570](0x1d5570.c) | \`std::string::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 功能未能确认；可见对 \_Rep::\_S\_create、memcpy 的调用。 | 未确认 | — |
| [0x1d5620](0x1d5620.c) | \`std::string::string&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::string&gt;&gt;\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d5658](0x1d5658.c) | \`std::string::\_S\_construct&lt;char\*&gt;\` | 功能未能确认；可见对 \_\_throw\_logic\_error、\_Rep::\_S\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1d5720](0x1d5720.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、子程序不返回 |
| [0x1d5788](0x1d5788.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、子程序不返回 |
| [0x1d5800](0x1d5800.c) | \`std::string::substr\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、string 的调用。 | 未确认 | 子程序不返回 |
| [0x1d5860](0x1d5860.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、子程序不返回 |
| [0x1d58d8](0x1d58d8.c) | \`std::string::string&lt;char\*&gt;\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d5910](0x1d5910.c) | \`std::string::\_S\_construct&lt;char\_const\*&gt;\` | 功能未能确认；可见对 \_\_throw\_logic\_error、\_Rep::\_S\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1d59d8](0x1d59d8.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d5a10](0x1d5a10.c) | \`std::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1d5be0](0x1d5be0.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5bf0](0x1d5bf0.c) | \`std::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1d5c38](0x1d5c38.c) | \`std::string::replace\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1d5c88](0x1d5c88.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5c98](0x1d5c98.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5cb8](0x1d5cb8.c) | \`std::string::replace\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1d5d08](0x1d5d08.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5d20](0x1d5d20.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5d38](0x1d5d38.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5d48](0x1d5d48.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5d60](0x1d5d60.c) | \`std::string::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d5d78](0x1d5d78.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d5dd0](0x1d5dd0.c) | \`std::string::string\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d5e08](0x1d5e08.c) | \`std::string::string&lt;char\_const\*&gt;\` | 构造 string 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d5e40](0x1d5e40.c) | \`std::random\_device::\_M\_init\` | 功能未能确认；可见对 std::string::compare、fopen 的调用。 | 未确认 | 子程序不返回 |
| [0x1d5ed8](0x1d5ed8.c) | \`std::random\_device::\_M\_init\_pretr1\` | 功能未能确认；可见对 std::string::compare、strtoul 的调用。 | 未确认 | 子程序不返回 |
| [0x1d5f80](0x1d5f80.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1d5f90](0x1d5f90.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d6020](0x1d6020.c) | \`std::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x1d6028](0x1d6028.c) | \`std::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x1d6038](0x1d6038.c) | \`std::wstring::\_M\_rep\` | 返回表达式 \*(long \*)this + -0x18 的值。 | 已注释 | — |
| [0x1d6048](0x1d6048.c) | \`std::wstring::\_M\_ibegin\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1d6050](0x1d6050.c) | \`std::wstring::\_M\_iend\` | 返回表达式 \*(long \*)this + \*(long \*)(\*(long \*)this + -0x18) \* 4 的值。 | 已注释 | — |
| [0x1d6060](0x1d6060.c) | \`std::wstring::\_M\_check\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6098](0x1d6098.c) | \`std::wstring::\_M\_limit\` | 功能未能确认。 | 未确认 | — |
| [0x1d60b0](0x1d60b0.c) | \`std::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x1d60e0](0x1d60e0.c) | \`std::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x1d6110](0x1d6110.c) | \`std::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x1d6140](0x1d6140.c) | \`std::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x1d6170](0x1d6170.c) | \`std::wstring::\_S\_compare\` | wstring：比较两个值并返回比较结果。 | 已注释 | — |
| [0x1d6190](0x1d6190.c) | \`std::wstring::\_S\_empty\_rep\` | 功能未能确认。 | 未确认 | — |
| [0x1d61a0](0x1d61a0.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1d61b8](0x1d61b8.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1d61d8](0x1d61d8.c) | \`std::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x1d61e0](0x1d61e0.c) | \`std::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x1d61f0](0x1d61f0.c) | \`std::wstring::rbegin\` | 功能未能确认。 | 未确认 | — |
| [0x1d6208](0x1d6208.c) | \`std::wstring::rend\` | 功能未能确认。 | 未确认 | — |
| [0x1d6218](0x1d6218.c) | \`std::wstring::cbegin\` | wstring：返回只读起始迭代器。 | 已注释 | — |
| [0x1d6220](0x1d6220.c) | \`std::wstring::cend\` | wstring：返回只读尾后迭代器。 | 已注释 | — |
| [0x1d6230](0x1d6230.c) | \`std::wstring::crbegin\` | 功能未能确认。 | 未确认 | — |
| [0x1d6248](0x1d6248.c) | \`std::wstring::crend\` | 功能未能确认。 | 未确认 | — |
| [0x1d6258](0x1d6258.c) | \`std::wstring::size\` | wstring：返回元素数量。 | 已注释 | — |
| [0x1d6268](0x1d6268.c) | \`std::wstring::length\` | wstring：取得内容长度。 | 已注释 | — |
| [0x1d6278](0x1d6278.c) | \`std::wstring::max\_size\` | wstring：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1d6280](0x1d6280.c) | \`std::wstring::capacity\` | wstring：返回当前容量。 | 已注释 | — |
| [0x1d6290](0x1d6290.c) | \`std::wstring::empty\` | wstring：判断是否为空。 | 已注释 | — |
| [0x1d62a8](0x1d62a8.c) | \`std::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x1d62b8](0x1d62b8.c) | \`std::wstring::at\` | wstring：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x1d62e8](0x1d62e8.c) | \`std::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x1d62f0](0x1d62f0.c) | \`std::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x1d6308](0x1d6308.c) | \`std::wstring::copy\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6390](0x1d6390.c) | \`std::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x1d63c8](0x1d63c8.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1d63f0](0x1d63f0.c) | \`std::wstring::assign\` | 功能未能确认；可见对 swap 的调用。 | 未确认 | — |
| [0x1d6418](0x1d6418.c) | \`std::wstring::c\_str\` | wstring：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x1d6420](0x1d6420.c) | \`std::wstring::data\` | wstring：获取底层数据的指针。 | 已注释 | — |
| [0x1d6428](0x1d6428.c) | \`std::wstring::get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d6430](0x1d6430.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1d6548](0x1d6548.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1d6558](0x1d6558.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1d65a0](0x1d65a0.c) | \`std::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x1d65f0](0x1d65f0.c) | \`std::wstring::rfind\` | 功能未能确认；可见对 wmemcmp 的调用。 | 未确认 | — |
| [0x1d6688](0x1d6688.c) | \`std::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x1d6698](0x1d6698.c) | \`std::wstring::rfind\` | 功能未能确认；可见对 wcslen、rfind 的调用。 | 未确认 | — |
| [0x1d66e0](0x1d66e0.c) | \`std::wstring::rfind\` | 功能未能确认。 | 未确认 | — |
| [0x1d6728](0x1d6728.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1d67b8](0x1d67b8.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1d67c8](0x1d67c8.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1d6810](0x1d6810.c) | \`std::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x1d6818](0x1d6818.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1d68b0](0x1d68b0.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1d68c0](0x1d68c0.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1d6908](0x1d6908.c) | \`std::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x1d6910](0x1d6910.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1d69d8](0x1d69d8.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1d69e8](0x1d69e8.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1d6a30](0x1d6a30.c) | \`std::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x1d6a78](0x1d6a78.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1d6b10](0x1d6b10.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1d6b20](0x1d6b20.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1d6b68](0x1d6b68.c) | \`std::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x1d6ba8](0x1d6ba8.c) | \`std::wstring::compare\` | 功能未能确认；可见对 wmemcmp 的调用。 | 未确认 | — |
| [0x1d6c08](0x1d6c08.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6cb8](0x1d6cb8.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6d88](0x1d6d88.c) | \`std::wstring::compare\` | 功能未能确认；可见对 wcslen、wmemcmp 的调用。 | 未确认 | — |
| [0x1d6e00](0x1d6e00.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wcslen 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6ed0](0x1d6ed0.c) | \`std::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x1d6f70](0x1d6f70.c) | \`std::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1d6f78](0x1d6f78.c) | \`std::wstring::\_Rep::\_S\_empty\_rep\` | 功能未能确认。 | 未确认 | — |
| [0x1d6f88](0x1d6f88.c) | \`std::wstring::\_Rep::\_M\_is\_leaked\` | 返回表达式 \*(uint \*)(this + 0x10) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x1d6f98](0x1d6f98.c) | \`std::wstring::\_Rep::\_M\_is\_shared\` | 返回表达式 0 &lt; \*(int \*)(this + 0x10) 的值。 | 已注释 | — |
| [0x1d6fb0](0x1d6fb0.c) | \`std::wstring::\_Rep::\_M\_set\_leaked\` | 将 0xffffffff 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1d6fc0](0x1d6fc0.c) | \`std::wstring::\_Rep::\_M\_set\_sharable\` | 将 0 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1d6fc8](0x1d6fc8.c) | \`std::wstring::\_Rep::\_M\_refdata\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1d6fd0](0x1d6fd0.c) | \`std::wstring::\_Rep::\_S\_create\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1d7060](0x1d7060.c) | \`std::wstring::\_S\_construct\` | 功能未能确认；可见对 \_Rep::\_S\_create、wmemset 的调用。 | 未确认 | — |
| [0x1d7110](0x1d7110.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1d7140](0x1d7140.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x1d7170](0x1d7170.c) | \`std::wstring::\_S\_construct\_aux\_2\` | 将调用转交给 \_S\_construct。 | 已注释 | — |
| [0x1d7178](0x1d7178.c) | \`std::wstring::\_Rep::\_M\_destroy\` | \_Rep：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1d7180](0x1d7180.c) | \`FUN\_001d7180\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1d71c8](0x1d71c8.c) | \`std::wstring::\_Rep::\_M\_dispose\` | \_Rep：释放受管理的资源。 | 已注释 | 移除不可达块 |
| [0x1d7218](0x1d7218.c) | \`std::wstring::\~wstring\` | 析构 wstring 对象。 | 已注释 | 移除不可达块 |
| [0x1d7288](0x1d7288.c) | \`std::wstring::clear\` | wstring：清除内容。 | 已注释 | 移除不可达块 |
| [0x1d7348](0x1d7348.c) | \`std::wstring::\_M\_mutate\` | 功能未能确认；可见对 \_Rep::\_S\_create、wmemcpy 的调用。 | 未确认 | 移除不可达块 |
| [0x1d7540](0x1d7540.c) | \`std::wstring::\_M\_leak\_hard\` | 功能未能确认；可见对 \_M\_mutate 的调用。 | 未确认 | — |
| [0x1d75b0](0x1d75b0.c) | \`std::wstring::\_M\_leak\` | 功能未能确认；可见对 \_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x1d75c8](0x1d75c8.c) | \`std::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x1d7608](0x1d7608.c) | \`std::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x1d7648](0x1d7648.c) | \`std::wstring::rend\` | 功能未能确认；可见对 \_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x1d7690](0x1d7690.c) | \`std::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x1d76d8](0x1d76d8.c) | \`std::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x1d7720](0x1d7720.c) | \`std::wstring::rbegin\` | 功能未能确认；可见对 \_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x1d7770](0x1d7770.c) | \`std::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x1d77b8](0x1d77b8.c) | \`std::wstring::at\` | wstring：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x1d7818](0x1d7818.c) | \`std::wstring::erase\` | wstring：移除指定元素。 | 已注释 | 子程序不返回 |
| [0x1d7878](0x1d7878.c) | \`std::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1d78c0](0x1d78c0.c) | \`std::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x1d7918](0x1d7918.c) | \`std::wstring::\_M\_replace\_aux\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x1d79b0](0x1d79b0.c) | \`std::wstring::assign\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1d79c8](0x1d79c8.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1d7a00](0x1d7a00.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x1d7a48](0x1d7a48.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1d7a90](0x1d7a90.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace\_aux 的调用。 | 未确认 | 子程序不返回 |
| [0x1d7ad8](0x1d7ad8.c) | \`std::wstring::replace\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x1d7af0](0x1d7af0.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1d7b10](0x1d7b10.c) | \`std::wstring::\_M\_replace\_safe\` | 功能未能确认；可见对 \_M\_mutate、wmemcpy 的调用。 | 未确认 | — |
| [0x1d7b88](0x1d7b88.c) | \`std::wstring::assign\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_replace\_safe 的调用。 | 未确认 | 子程序不返回 |
| [0x1d7c90](0x1d7c90.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1d7cb8](0x1d7cb8.c) | \`std::wstring::assign\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、assign 的调用。 | 未确认 | 子程序不返回 |
| [0x1d7d00](0x1d7d00.c) | \`std::wstring::assign\` | 功能未能确认；可见对 wcslen、assign 的调用。 | 未确认 | — |
| [0x1d7d38](0x1d7d38.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1d7d70](0x1d7d70.c) | \`std::wstring::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x1d7d78](0x1d7d78.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x1d7f78](0x1d7f78.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1d7f88](0x1d7f88.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x1d7fd0](0x1d7fd0.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1d8018](0x1d8018.c) | \`std::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x1d8028](0x1d8028.c) | \`std::wstring::pop\_back\` | wstring：移除末尾元素。 | 已注释 | 子程序不返回 |
| [0x1d8070](0x1d8070.c) | \`std::wstring::\_Rep::\_M\_refcopy\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | 移除不可达块 |
| [0x1d80c0](0x1d80c0.c) | \`std::wstring::\_Rep::\_M\_clone\` | 功能未能确认；可见对 \_S\_create、wmemcpy 的调用。 | 未确认 | — |
| [0x1d8170](0x1d8170.c) | \`std::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | 移除不可达块 |
| [0x1d8240](0x1d8240.c) | \`std::wstring::shrink\_to\_fit\` | 功能未能确认；可见对 reserve 的调用。 | 未确认 | — |
| [0x1d8278](0x1d8278.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1d8350](0x1d8350.c) | \`std::wstring::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1d8358](0x1d8358.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x1d8460](0x1d8460.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x1d8588](0x1d8588.c) | \`std::wstring::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x1d8590](0x1d8590.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1d85c8](0x1d85c8.c) | \`std::wstring::operator+=\` | 功能未能确认；可见对 wcslen、append 的调用。 | 未确认 | — |
| [0x1d8600](0x1d8600.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x1d8608](0x1d8608.c) | \`std::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x1d86f8](0x1d86f8.c) | \`std::wstring::resize\` | wstring：调整元素数量。 | 已注释 | 子程序不返回 |
| [0x1d8748](0x1d8748.c) | \`std::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x1d8750](0x1d8750.c) | \`std::wstring::push\_back\` | wstring：在末尾添加元素。 | 已注释 | — |
| [0x1d87e8](0x1d87e8.c) | \`std::wstring::operator+=\` | 功能未能确认；可见对 reserve 的调用。 | 未确认 | — |
| [0x1d8888](0x1d8888.c) | \`std::wstring::\_Rep::\_M\_grab\` | 功能未能确认；可见对 \_M\_clone 的调用。 | 未确认 | 移除不可达块 |
| [0x1d88e8](0x1d88e8.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 移除不可达块 |
| [0x1d8980](0x1d8980.c) | \`std::wstring::assign\` | 功能未能确认；可见对 \_Rep::\_M\_clone、\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1d8a98](0x1d8a98.c) | \`std::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x1d8aa0](0x1d8aa0.c) | \`std::operator+\` | 功能未能确认；可见对 wcslen、wstring::reserve 的调用。 | 未确认 | 调用约定未知 |
| [0x1d8b48](0x1d8b48.c) | \`std::operator+\` | 功能未能确认；可见对 wstring::reserve、wstring::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1d8be0](0x1d8be0.c) | \`std::operator+\` | 功能未能确认；可见对 wstring::wstring、wstring::append 的调用。 | 未确认 | 调用约定未知 |
| [0x1d8c48](0x1d8c48.c) | \`std::wstring::\_S\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 功能未能确认；可见对 \_Rep::\_S\_create、wmemcpy 的调用。 | 未确认 | — |
| [0x1d8d10](0x1d8d10.c) | \`std::wstring::wstring&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::wstring&gt;&gt;\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d8d48](0x1d8d48.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\*&gt;\` | 功能未能确认；可见对 \_\_throw\_logic\_error、\_Rep::\_S\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1d8e28](0x1d8e28.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、子程序不返回 |
| [0x1d8e90](0x1d8e90.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、子程序不返回 |
| [0x1d8f08](0x1d8f08.c) | \`std::wstring::substr\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wstring 的调用。 | 未确认 | 子程序不返回 |
| [0x1d8f68](0x1d8f68.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、子程序不返回 |
| [0x1d8fe0](0x1d8fe0.c) | \`std::wstring::wstring&lt;wchar\_t\*&gt;\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d9018](0x1d9018.c) | \`std::wstring::\_S\_construct&lt;wchar\_t\_const\*&gt;\` | 功能未能确认；可见对 \_\_throw\_logic\_error、\_Rep::\_S\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1d90f8](0x1d90f8.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d9130](0x1d9130.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x1d9328](0x1d9328.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d9338](0x1d9338.c) | \`std::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、replace 的调用。 | 未确认 | 子程序不返回 |
| [0x1d9380](0x1d9380.c) | \`std::wstring::replace\` | 功能未能确认；可见对 wcslen、replace 的调用。 | 未确认 | — |
| [0x1d93d0](0x1d93d0.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d93e8](0x1d93e8.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d9408](0x1d9408.c) | \`std::wstring::replace\` | 功能未能确认；可见对 wcslen、replace 的调用。 | 未确认 | — |
| [0x1d9460](0x1d9460.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d9480](0x1d9480.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d94a0](0x1d94a0.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d94c0](0x1d94c0.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d94e0](0x1d94e0.c) | \`std::wstring::replace\` | 将调用转交给 replace。 | 已注释 | — |
| [0x1d9500](0x1d9500.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d9558](0x1d9558.c) | \`std::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d9590](0x1d9590.c) | \`std::wstring::wstring&lt;wchar\_t\_const\*&gt;\` | 构造 wstring 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1d95c8](0x1d95c8.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、wstring::\_M\_mutate 的调用。 | 未确认 | 调用约定未知 |
| [0x1d99a8](0x1d99a8.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1d99b8](0x1d99b8.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1d9a18](0x1d9a18.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x1d9a28](0x1d9a28.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x1d9a38](0x1d9a38.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x1d9a48](0x1d9a48.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x1d9a58](0x1d9a58.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1d9a68](0x1d9a68.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x1d9a78](0x1d9a78.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x1d9a88](0x1d9a88.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x1d9a98](0x1d9a98.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x1d9aa8](0x1d9aa8.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1d9ab8](0x1d9ab8.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1d9ad0](0x1d9ad0.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1d9ae8](0x1d9ae8.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x1d9af8](0x1d9af8.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x49) 的值。 | 已注释 | — |
| [0x1d9b08](0x1d9b08.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1d9b20](0x1d9b20.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x1d9b28](0x1d9b28.c) | \`std::\_\_cxx11::collate&lt;char&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x1d9b50](0x1d9b50.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1d9b68](0x1d9b68.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1d9b80](0x1d9b80.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1d9b98](0x1d9b98.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1d9bb0](0x1d9bb0.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1d9be8](0x1d9be8.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1d9c20](0x1d9c20.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1d9c58](0x1d9c58.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1d9c90](0x1d9c90.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1d9cc8](0x1d9cc8.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1d9d00](0x1d9d00.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1d9d38](0x1d9d38.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1d9d70](0x1d9d70.c) | \`std::\_\_cxx11::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1d9db0](0x1d9db0.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1d9de8](0x1d9de8.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1d9e28](0x1d9e28.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1d9e80](0x1d9e80.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1d9ea8](0x1d9ea8.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1d9ec0](0x1d9ec0.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1d9ef8](0x1d9ef8.c) | \`FUN\_001d9ef8\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1d9fd8](0x1d9fd8.c) | \`std::\_\_cxx11::collate&lt;char&gt;::do\_compare\` | 功能未能确认；可见对 \_M\_compare、strlen 的调用。 | 未确认 | — |
| [0x1da120](0x1da120.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_grouping\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da170](0x1da170.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_truename\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da1c0](0x1da1c0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::do\_falsename\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da210](0x1da210.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_positive\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da260](0x1da260.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_negative\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da2b0](0x1da2b0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_grouping\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da300](0x1da300.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da350](0x1da350.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_negative\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da3a0](0x1da3a0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_grouping\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da3f0](0x1da3f0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da440](0x1da440.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::do\_positive\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da490](0x1da490.c) | \`std::\_\_cxx11::collate&lt;char&gt;::do\_transform\` | 功能未能确认；可见对 operator\_new\_\_、\_M\_transform 的调用。 | 未确认 | 子程序不返回 |
| [0x1da6b0](0x1da6b0.c) | \`FUN\_001da6b0\` | 功能未能确认；可见对 \_\_uselocale、vsnprintf 的调用。 | 未确认 | — |
| [0x1da768](0x1da768.c) | \`FUN\_001da768\` | 功能未能确认；可见对 \_M\_widen\_init、memcpy 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1da808](0x1da808.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1da868](0x1da868.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1da8c8](0x1da8c8.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1da920](0x1da920.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1da948](0x1da948.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1da970](0x1da970.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::grouping\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1da9f8](0x1da9f8.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::curr\_symbol\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1daa80](0x1daa80.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::positive\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dab08](0x1dab08.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::negative\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dab90](0x1dab90.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dabb8](0x1dabb8.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dabe0](0x1dabe0.c) | \`std::\_\_cxx11::moneypunct&lt;char,false&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dac08](0x1dac08.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1dac68](0x1dac68.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1dacc8](0x1dacc8.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1dad20](0x1dad20.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dad48](0x1dad48.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dad70](0x1dad70.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::grouping\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dadf8](0x1dadf8.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::curr\_symbol\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dae80](0x1dae80.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::positive\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1daf08](0x1daf08.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::negative\_sign\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1daf90](0x1daf90.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dafb8](0x1dafb8.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dafe0](0x1dafe0.c) | \`std::\_\_cxx11::moneypunct&lt;char,true&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1db008](0x1db008.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1db0f8](0x1db0f8.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1db1e8](0x1db1e8.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1db2d8](0x1db2d8.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1db3c8](0x1db3c8.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x1db3e8](0x1db3e8.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1db3f8](0x1db3f8.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1db408](0x1db408.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x1db428](0x1db428.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1db438](0x1db438.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1db448](0x1db448.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 子程序不返回 |
| [0x1dbb40](0x1dbb40.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 子程序不返回 |
| [0x1dc238](0x1dc238.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::locale、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1dc450](0x1dc450.c) | \`std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x1dc470](0x1dc470.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1dc4d0](0x1dc4d0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1dc530](0x1dc530.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1dc588](0x1dc588.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc5b0](0x1dc5b0.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc5d8](0x1dc5d8.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::grouping\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dc660](0x1dc660.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::truename\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dc6e8](0x1dc6e8.c) | \`std::\_\_cxx11::numpunct&lt;char&gt;::falsename\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dc770](0x1dc770.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x1dc858](0x1dc858.c) | \`std::\_\_cxx11::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x1dc940](0x1dc940.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x1dc960](0x1dc960.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x1dc980](0x1dc980.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc990](0x1dc990.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc9a0](0x1dc9a0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc9b0](0x1dc9b0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc9c0](0x1dc9c0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc9d0](0x1dc9d0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1dc9e0](0x1dc9e0.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；可见对 SUB41 的调用。 | 未确认 | — |
| [0x1dcd38](0x1dcd38.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x1dcec8](0x1dcec8.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dd470](0x1dd470.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1dd968](0x1dd968.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 \_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x1ddb40](0x1ddb40.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x1ddd70](0x1ddd70.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x1ddd90](0x1ddd90.c) | \`std::\_\_cxx11::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x1dddb0](0x1dddb0.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1dde10](0x1dde10.c) | \`std::\_\_cxx11::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1dded8](0x1dded8.c) | \`std::\_\_cxx11::messages&lt;char&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1ddee8](0x1ddee8.c) | \`std::\_\_cxx11::messages&lt;char&gt;::open\` | 功能未能确认；可见对 bindtextdomain 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ddf38](0x1ddf38.c) | \`std::\_\_cxx11::messages&lt;char&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x1ddf68](0x1ddf68.c) | \`std::\_\_cxx11::messages&lt;char&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1ddf78](0x1ddf78.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\_M\_convert\_to\_char\` | 返回表达式 \*(undefined8 \*)param\_1 的值。 | 已注释 | — |
| [0x1ddf80](0x1ddf80.c) | \`std::\_\_cxx11::messages&lt;char&gt;::\_M\_convert\_from\_char\` | 功能未能确认。 | 未确认 | — |
| [0x1ddf98](0x1ddf98.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1de0b0](0x1de0b0.c) | \`std::\_\_cxx11::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1de0b8](0x1de0b8.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x1de0c0](0x1de0c0.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x1de168](0x1de168.c) | \`std::\_\_cxx11::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1de1c0](0x1de1c0.c) | \`std::\_\_cxx11::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1de208](0x1de208.c) | \`std::\_\_cxx11::collate&lt;char&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1de218](0x1de218.c) | \`std::\_\_cxx11::collate&lt;char&gt;::transform\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x1de248](0x1de248.c) | \`std::\_\_cxx11::collate&lt;char&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1de258](0x1de258.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x1de350](0x1de350.c) | \`std::\_\_cxx11::collate\_byname&lt;char&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x1de448](0x1de448.c) | \`std::use\_facet&lt;std::\_\_cxx11::collate&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de4b0](0x1de4b0.c) | \`std::use\_facet&lt;std::\_\_cxx11::numpunct&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de518](0x1de518.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;char,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de580](0x1de580.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;char,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de5e8](0x1de5e8.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de650](0x1de650.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de6b8](0x1de6b8.c) | \`std::use\_facet&lt;std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de720](0x1de720.c) | \`std::use\_facet&lt;std::\_\_cxx11::messages&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1de788](0x1de788.c) | \`std::has\_facet&lt;std::\_\_cxx11::collate&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1de808](0x1de808.c) | \`std::has\_facet&lt;std::\_\_cxx11::numpunct&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1de888](0x1de888.c) | \`std::has\_facet&lt;std::\_\_cxx11::moneypunct&lt;char,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1de908](0x1de908.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1de988](0x1de988.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1dea08](0x1dea08.c) | \`std::has\_facet&lt;std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1dea88](0x1dea88.c) | \`std::has\_facet&lt;std::\_\_cxx11::messages&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1deb08](0x1deb08.c) | \`FUN\_001deb08\` | 功能未能确认；通过 \*plVar2 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x1debe0](0x1debe0.c) | \`FUN\_001debe0\` | 功能未能确认；通过 \*plVar3 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x1dec58](0x1dec58.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 SUB84、strlen 的调用。 | 未确认 | — |
| [0x1dfa38](0x1dfa38.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1dfb90](0x1dfb90.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1dfce8](0x1dfce8.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_widen\_init、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1dfed8](0x1dfed8.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 \_M\_widen\_init、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1e00f8](0x1e00f8.c) | \`std::\_\_cxx11::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 \_M\_widen\_init、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1e0998](0x1e0998.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x1e1940](0x1e1940.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x1e2950](0x1e2950.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1e2a20](0x1e2a20.c) | \`std::\_\_cxx11::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::string::resize、\_M\_widen\_init 的调用。 | 未确认 | — |
| [0x1e2ba8](0x1e2ba8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x1e2bb8](0x1e2bb8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x1e2bc8](0x1e2bc8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1e2bd8](0x1e2bd8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x1e2be8](0x1e2be8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x1e2bf8](0x1e2bf8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x1e2c08](0x1e2c08.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x1e2c18](0x1e2c18.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1e2c28](0x1e2c28.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x1e2c38](0x1e2c38.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x1e2c48](0x1e2c48.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e2c60](0x1e2c60.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e2c78](0x1e2c78.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x1e2c88](0x1e2c88.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x4c) 的值。 | 已注释 | — |
| [0x1e2c98](0x1e2c98.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1e2cb0](0x1e2cb0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x1e2cb8](0x1e2cb8.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x1e2ce0](0x1e2ce0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1e2cf8](0x1e2cf8.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1e2d10](0x1e2d10.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1e2d28](0x1e2d28.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1e2d40](0x1e2d40.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e2d78](0x1e2d78.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e2db0](0x1e2db0.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1e2de8](0x1e2de8.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1e2e20](0x1e2e20.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1e2e58](0x1e2e58.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1e2e90](0x1e2e90.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1e2ec8](0x1e2ec8.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1e2f00](0x1e2f00.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1e2f40](0x1e2f40.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1e2f78](0x1e2f78.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1e2fb8](0x1e2fb8.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1e3010](0x1e3010.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1e3038](0x1e3038.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1e3050](0x1e3050.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1e3088](0x1e3088.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::do\_compare\` | 功能未能确认；可见对 \_M\_compare、wcslen 的调用。 | 未确认 | — |
| [0x1e31d8](0x1e31d8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_grouping\` | 功能未能确认；可见对 \_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x1e32c8](0x1e32c8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_grouping\` | 功能未能确认；可见对 \_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x1e33b8](0x1e33b8.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_grouping\` | 功能未能确认；可见对 \_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x1e34a8](0x1e34a8.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_truename\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3500](0x1e3500.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_negative\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3558](0x1e3558.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e35b0](0x1e35b0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::do\_positive\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3608](0x1e3608.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3660](0x1e3660.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_positive\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e36b8](0x1e36b8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::do\_negative\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3710](0x1e3710.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::do\_falsename\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3768](0x1e3768.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::do\_transform\` | 功能未能确认；可见对 \_Unwind\_Resume、operator\_new\_\_ 的调用。 | 未确认 | 子程序不返回 |
| [0x1e39a8](0x1e39a8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1e3a08](0x1e3a08.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1e3a68](0x1e3a68.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1e3ac0](0x1e3ac0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e3ae8](0x1e3ae8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e3b10](0x1e3b10.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::grouping\` | 功能未能确认；可见对 \_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x1e3c00](0x1e3c00.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::curr\_symbol\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3c88](0x1e3c88.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::positive\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3d10](0x1e3d10.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::negative\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e3d98](0x1e3d98.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e3dc0](0x1e3dc0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e3de8](0x1e3de8.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e3e10](0x1e3e10.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1e3e70](0x1e3e70.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1e3ed0](0x1e3ed0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1e3f28](0x1e3f28.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e3f50](0x1e3f50.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e3f78](0x1e3f78.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::grouping\` | 功能未能确认；可见对 \_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x1e4068](0x1e4068.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::curr\_symbol\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e40f0](0x1e40f0.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::positive\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e4178](0x1e4178.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::negative\_sign\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e4200](0x1e4200.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e4228](0x1e4228.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e4250](0x1e4250.c) | \`std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e4278](0x1e4278.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e4368](0x1e4368.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e4458](0x1e4458.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e4548](0x1e4548.c) | \`std::\_\_cxx11::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1e4638](0x1e4638.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x1e4658](0x1e4658.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e4668](0x1e4668.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e4678](0x1e4678.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x1e4698](0x1e4698.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e46a8](0x1e46a8.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e46b8](0x1e46b8.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 子程序不返回 |
| [0x1e4d98](0x1e4d98.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 子程序不返回 |
| [0x1e5478](0x1e5478.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::locale、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1e5638](0x1e5638.c) | \`std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x1e5658](0x1e5658.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1e56b8](0x1e56b8.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1e5718](0x1e5718.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x1e5770](0x1e5770.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e5798](0x1e5798.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e57c0](0x1e57c0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::grouping\` | 功能未能确认；可见对 \_\_throw\_logic\_error、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x1e58b0](0x1e58b0.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::truename\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e5940](0x1e5940.c) | \`std::\_\_cxx11::numpunct&lt;wchar\_t&gt;::falsename\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e59d0](0x1e59d0.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x1e5ab8](0x1e5ab8.c) | \`std::\_\_cxx11::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x1e5ba0](0x1e5ba0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x1e5bc0](0x1e5bc0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e5bd0](0x1e5bd0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e5be0](0x1e5be0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e5bf0](0x1e5bf0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e5c00](0x1e5c00.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e5c10](0x1e5c10.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e5c20](0x1e5c20.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；检查条件 param\_9 != 2。 | 未确认 | — |
| [0x1e5ec0](0x1e5ec0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x1e6050](0x1e6050.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e6630](0x1e6630.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x1e6b58](0x1e6b58.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 \_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x1e6d28](0x1e6d28.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x1e6f50](0x1e6f50.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x1e6f70](0x1e6f70.c) | \`std::\_\_cxx11::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x1e6f90](0x1e6f90.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1e6ff0](0x1e6ff0.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x1e70b8](0x1e70b8.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e70c8](0x1e70c8.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::open\` | 功能未能确认；可见对 bindtextdomain 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1e7118](0x1e7118.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x1e7148](0x1e7148.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e7158](0x1e7158.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\_M\_convert\_to\_char\` | 返回表达式 \*(undefined8 \*)param\_1 的值。 | 已注释 | — |
| [0x1e7160](0x1e7160.c) | \`std::\_\_cxx11::messages&lt;wchar\_t&gt;::\_M\_convert\_from\_char\` | 功能未能确认。 | 未确认 | — |
| [0x1e7178](0x1e7178.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1e7290](0x1e7290.c) | \`std::\_\_cxx11::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x1e7298](0x1e7298.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x1e72a0](0x1e72a0.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x1e7348](0x1e7348.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1e73a0](0x1e73a0.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x1e73e8](0x1e73e8.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e73f8](0x1e73f8.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::transform\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x1e7428](0x1e7428.c) | \`std::\_\_cxx11::collate&lt;wchar\_t&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1e7438](0x1e7438.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x1e7530](0x1e7530.c) | \`std::\_\_cxx11::collate\_byname&lt;wchar\_t&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x1e7628](0x1e7628.c) | \`std::use\_facet&lt;std::\_\_cxx11::collate&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e7690](0x1e7690.c) | \`std::use\_facet&lt;std::\_\_cxx11::numpunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e76f8](0x1e76f8.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;wchar\_t,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e7760](0x1e7760.c) | \`std::use\_facet&lt;std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e77c8](0x1e77c8.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e7830](0x1e7830.c) | \`std::use\_facet&lt;std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e7898](0x1e7898.c) | \`std::use\_facet&lt;std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e7900](0x1e7900.c) | \`std::use\_facet&lt;std::\_\_cxx11::messages&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1e7968](0x1e7968.c) | \`std::has\_facet&lt;std::\_\_cxx11::collate&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1e79e8](0x1e79e8.c) | \`std::has\_facet&lt;std::\_\_cxx11::numpunct&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1e7a68](0x1e7a68.c) | \`std::has\_facet&lt;std::\_\_cxx11::moneypunct&lt;wchar\_t,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1e7ae8](0x1e7ae8.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1e7b68](0x1e7b68.c) | \`std::has\_facet&lt;std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1e7be8](0x1e7be8.c) | \`std::has\_facet&lt;std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1e7c68](0x1e7c68.c) | \`std::has\_facet&lt;std::\_\_cxx11::messages&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x1e7ce8](0x1e7ce8.c) | \`FUN\_001e7ce8\` | 功能未能确认；通过 \*plVar2 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x1e7dc8](0x1e7dc8.c) | \`FUN\_001e7dc8\` | 功能未能确认；通过 \*plVar3 + 0x48 处的函数指针间接调用。 | 未确认 | — |
| [0x1e7e50](0x1e7e50.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 SUB84、wcslen 的调用。 | 未确认 | — |
| [0x1e8b00](0x1e8b00.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1e8c58](0x1e8c58.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1e8db0](0x1e8db0.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1e8f50](0x1e8f50.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1e9138](0x1e9138.c) | \`std::\_\_cxx11::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x1e9868](0x1e9868.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x1ea790](0x1ea790.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x1eb718](0x1eb718.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x1eb7e8](0x1eb7e8.c) | \`std::\_\_cxx11::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_\_cxx11::wstring::resize 的调用。 | 未确认 | — |
| [0x1eb928](0x1eb928.c) | \`FUN\_001eb928\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x1eba08](0x1eba08.c) | \`FUN\_001eba08\` | 功能未能确认；可见调用方 std::\_V2::error\_category::\_M\_message。 | 未确认 | — |
| [0x1eba18](0x1eba18.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1eba30](0x1eba30.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1eba68](0x1eba68.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1eba80](0x1eba80.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::\~stdio\_sync\_filebuf\` | 析构 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1ebab8](0x1ebab8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::uflow\` | 功能未能确认；可见对 getc 的调用。 | 未确认 | — |
| [0x1ebae0](0x1ebae0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::underflow\` | 功能未能确认；可见对 getc、ungetc 的调用。 | 未确认 | — |
| [0x1ebb08](0x1ebb08.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::pbackfail\` | 功能未能确认；可见对 ungetc 的调用。 | 未确认 | — |
| [0x1ebb68](0x1ebb68.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::sync\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x1ebb70](0x1ebb70.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::sync\` | 刷新流缓冲区 并返回调用结果。 | 已注释 | — |
| [0x1ebb78](0x1ebb78.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::overflow\` | 功能未能确认；可见对 fflush、putc 的调用。 | 未确认 | — |
| [0x1ebbb0](0x1ebbb0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::seekoff\` | 功能未能确认；可见对 fseeko64、ftello64 的调用。 | 未确认 | — |
| [0x1ebc08](0x1ebc08.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::seekoff\` | 功能未能确认；可见对 fseeko64、ftello64 的调用。 | 未确认 | — |
| [0x1ebc60](0x1ebc60.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::uflow\` | 功能未能确认；可见对 getwc 的调用。 | 未确认 | — |
| [0x1ebc88](0x1ebc88.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::xsgetn\` | 功能未能确认；可见对 getwc 的调用。 | 未确认 | — |
| [0x1ebd30](0x1ebd30.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::underflow\` | 功能未能确认；可见对 getwc、ungetwc 的调用。 | 未确认 | — |
| [0x1ebd58](0x1ebd58.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::pbackfail\` | 功能未能确认；可见对 ungetwc 的调用。 | 未确认 | — |
| [0x1ebdb8](0x1ebdb8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::overflow\` | 功能未能确认；可见对 fflush、putwc 的调用。 | 未确认 | — |
| [0x1ebdf0](0x1ebdf0.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::xsputn\` | 功能未能确认；可见对 putwc 的调用。 | 未确认 | — |
| [0x1ebe60](0x1ebe60.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::xsputn\` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x1ebe70](0x1ebe70.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::xsgetn\` | 功能未能确认；可见从文件流读取数据的操作。 | 未确认 | — |
| [0x1ebec8](0x1ebec8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::seekpos\` | 功能未能确认；可见对 fseeko64、ftello64 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ebf30](0x1ebf30.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::seekpos\` | 功能未能确认；可见对 fseeko64、ftello64 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ebf98](0x1ebf98.c) | \`FUN\_001ebf98\` | 功能未能确认；可见对 std::filebuf::close、\_\_basic\_file 的调用。 | 未确认 | — |
| [0x1ebfe8](0x1ebfe8.c) | \`FUN\_001ebfe8\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1ec010](0x1ec010.c) | \`FUN\_001ec010\` | 功能未能确认；可见对 std::wfilebuf::close、\_\_basic\_file 的调用。 | 未确认 | — |
| [0x1ec060](0x1ec060.c) | \`FUN\_001ec060\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1ec088](0x1ec088.c) | \`FUN\_001ec088\` | 功能未能确认；可见对 std::filebuf::filebuf、sys\_open 的调用。 | 未确认 | — |
| [0x1ec148](0x1ec148.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1ec1a8](0x1ec1a8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1ec1f8](0x1ec1f8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::operator=\` | stdio\_sync\_filebuf：执行赋值操作。 | 已注释 | — |
| [0x1ec240](0x1ec240.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;char,std::char\_traits&lt;char&gt;&gt;::file\` | 读取并返回 this 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1ec248](0x1ec248.c) | \`FUN\_001ec248\` | 功能未能确认；可见对 std::wfilebuf::wfilebuf、sys\_open 的调用。 | 未确认 | — |
| [0x1ec308](0x1ec308.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1ec368](0x1ec368.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::stdio\_sync\_filebuf\` | 构造 stdio\_sync\_filebuf 对象。 | 已注释 | — |
| [0x1ec3b8](0x1ec3b8.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::operator=\` | stdio\_sync\_filebuf：执行赋值操作。 | 已注释 | — |
| [0x1ec400](0x1ec400.c) | \`\_\_gnu\_cxx::stdio\_sync\_filebuf&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;::file\` | 读取并返回 this 偏移 0x40 处的字段。 | 已注释 | — |
| [0x1ec408](0x1ec408.c) | \`std::filebuf::setbuf\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1ec480](0x1ec480.c) | \`std::wfilebuf::setbuf\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1ec4f8](0x1ec4f8.c) | \`std::filebuf::showmanyc\` | 功能未能确认；可见对 is\_open、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1ec5c8](0x1ec5c8.c) | \`std::wfilebuf::showmanyc\` | 功能未能确认；可见对 is\_open、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1ec698](0x1ec698.c) | \`std::filebuf::sync\` | 功能未能确认。 | 未确认 | — |
| [0x1ec6d8](0x1ec6d8.c) | \`std::wfilebuf::sync\` | 功能未能确认。 | 未确认 | — |
| [0x1ec718](0x1ec718.c) | \`std::filebuf::pbackfail\` | 功能未能确认；可见对 SUB41 的调用。 | 未确认 | — |
| [0x1ec850](0x1ec850.c) | \`std::wfilebuf::pbackfail\` | 功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1ec990](0x1ec990.c) | \`std::filebuf::underflow\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、xsgetn 的调用。 | 未确认 | 子程序不返回 |
| [0x1ece30](0x1ece30.c) | \`std::filebuf::xsgetn\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1ed038](0x1ed038.c) | \`std::wfilebuf::xsgetn\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、wmemcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x1ed250](0x1ed250.c) | \`std::filebuf::xsputn\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、streambuf::xsputn 的调用。 | 未确认 | 子程序不返回 |
| [0x1ed388](0x1ed388.c) | \`std::wfilebuf::xsputn\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、wstreambuf::xsputn 的调用。 | 未确认 | 子程序不返回 |
| [0x1ed4c8](0x1ed4c8.c) | \`std::wfilebuf::underflow\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、xsgetn 的调用。 | 未确认 | 子程序不返回 |
| [0x1ed970](0x1ed970.c) | \`std::filebuf::\_M\_create\_pback\` | 功能未能确认。 | 未确认 | — |
| [0x1ed9a0](0x1ed9a0.c) | \`std::filebuf::\_M\_destroy\_pback\` | 功能未能确认。 | 未确认 | — |
| [0x1ed9d8](0x1ed9d8.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x1edae8](0x1edae8.c) | \`std::filebuf::filebuf\` | 构造 filebuf 对象。 | 已注释 | — |
| [0x1edc30](0x1edc30.c) | \`std::filebuf::swap\` | filebuf：交换对象内容。 | 已注释 | — |
| [0x1ede18](0x1ede18.c) | \`std::filebuf::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1ede20](0x1ede20.c) | \`std::filebuf::\_M\_allocate\_internal\_buffer\` | 功能未能确认；可见对 operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x1ede68](0x1ede68.c) | \`std::filebuf::\_M\_destroy\_internal\_buffer\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x1edeb8](0x1edeb8.c) | \`std::filebuf::\_M\_convert\_to\_external\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、xsputn 的调用。 | 未确认 | 子程序不返回 |
| [0x1ee040](0x1ee040.c) | \`std::filebuf::\_M\_get\_ext\_pos\` | 功能未能确认。 | 未确认 | — |
| [0x1ee0c0](0x1ee0c0.c) | \`std::filebuf::\_M\_terminate\_output\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、xsputn 的调用。 | 未确认 | 子程序不返回 |
| [0x1ee210](0x1ee210.c) | \`std::filebuf::\_M\_seek\` | 功能未能确认；可见对 \_M\_terminate\_output、seekoff 的调用。 | 未确认 | — |
| [0x1ee2e8](0x1ee2e8.c) | \`std::filebuf::overflow\` | 功能未能确认；可见对 \_M\_get\_ext\_pos、\_M\_seek 的调用。 | 未确认 | — |
| [0x1ee4e8](0x1ee4e8.c) | \`std::filebuf::seekoff\` | 功能未能确认；可见对 is\_open、\_M\_get\_ext\_pos 的调用。 | 未确认 | — |
| [0x1ee6e0](0x1ee6e0.c) | \`std::filebuf::seekpos\` | 功能未能确认；可见对 is\_open、\_M\_seek 的调用。 | 未确认 | — |
| [0x1ee7a0](0x1ee7a0.c) | \`std::filebuf::imbue\` | 功能未能确认；可见对 is\_open、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1ee958](0x1ee958.c) | \`std::filebuf::\_M\_set\_buffer\` | 功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1ee9c0](0x1ee9c0.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1eeab0](0x1eeab0.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1eebd0](0x1eebd0.c) | \`std::ifstream::swap\` | ifstream：交换对象内容。 | 已注释 | — |
| [0x1eec80](0x1eec80.c) | \`std::ifstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1eec88](0x1eec88.c) | \`std::ifstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1eec90](0x1eec90.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1eed70](0x1eed70.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1eee88](0x1eee88.c) | \`std::ofstream::swap\` | ofstream：交换对象内容。 | 已注释 | — |
| [0x1eef28](0x1eef28.c) | \`std::ofstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1eef30](0x1eef30.c) | \`std::ofstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1eef38](0x1eef38.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1ef0a0](0x1ef0a0.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1ef1d8](0x1ef1d8.c) | \`std::fstream::swap\` | fstream：交换对象内容。 | 已注释 | — |
| [0x1ef288](0x1ef288.c) | \`std::fstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1ef290](0x1ef290.c) | \`std::fstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1ef298](0x1ef298.c) | \`std::wfilebuf::\_M\_create\_pback\` | 功能未能确认。 | 未确认 | — |
| [0x1ef2c8](0x1ef2c8.c) | \`std::wfilebuf::\_M\_destroy\_pback\` | 功能未能确认。 | 未确认 | — |
| [0x1ef300](0x1ef300.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x1ef410](0x1ef410.c) | \`std::wfilebuf::wfilebuf\` | 构造 wfilebuf 对象。 | 已注释 | — |
| [0x1ef558](0x1ef558.c) | \`std::wfilebuf::swap\` | wfilebuf：交换对象内容。 | 已注释 | — |
| [0x1ef740](0x1ef740.c) | \`std::wfilebuf::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1ef748](0x1ef748.c) | \`std::wfilebuf::\_M\_allocate\_internal\_buffer\` | 功能未能确认；可见对 operator\_new\_\_、operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x1ef7a0](0x1ef7a0.c) | \`std::wfilebuf::\_M\_destroy\_internal\_buffer\` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 未确认 | — |
| [0x1ef7f0](0x1ef7f0.c) | \`std::wfilebuf::\_M\_convert\_to\_external\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、xsputn 的调用。 | 未确认 | 子程序不返回 |
| [0x1ef978](0x1ef978.c) | \`std::wfilebuf::\_M\_get\_ext\_pos\` | 功能未能确认。 | 未确认 | — |
| [0x1efa00](0x1efa00.c) | \`std::wfilebuf::\_M\_terminate\_output\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、xsputn 的调用。 | 未确认 | 子程序不返回 |
| [0x1efb50](0x1efb50.c) | \`std::wfilebuf::\_M\_seek\` | 功能未能确认；可见对 \_M\_terminate\_output、seekoff 的调用。 | 未确认 | — |
| [0x1efc28](0x1efc28.c) | \`std::wfilebuf::overflow\` | 功能未能确认；可见对 \_M\_get\_ext\_pos、\_M\_seek 的调用。 | 未确认 | — |
| [0x1efe18](0x1efe18.c) | \`std::wfilebuf::seekoff\` | 功能未能确认；可见对 is\_open、\_M\_get\_ext\_pos 的调用。 | 未确认 | — |
| [0x1f0018](0x1f0018.c) | \`std::wfilebuf::seekpos\` | 功能未能确认；可见对 is\_open、\_M\_seek 的调用。 | 未确认 | — |
| [0x1f00e0](0x1f00e0.c) | \`std::wfilebuf::imbue\` | 功能未能确认；可见对 is\_open、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1f0298](0x1f0298.c) | \`std::wfilebuf::\_M\_set\_buffer\` | 功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1f0300](0x1f0300.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f03f0](0x1f03f0.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f0508](0x1f0508.c) | \`std::wifstream::swap\` | wifstream：交换对象内容。 | 已注释 | — |
| [0x1f05b8](0x1f05b8.c) | \`std::wifstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x1f05c0](0x1f05c0.c) | \`std::wifstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1f05c8](0x1f05c8.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f06a8](0x1f06a8.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f07b8](0x1f07b8.c) | \`std::wofstream::swap\` | wofstream：交换对象内容。 | 已注释 | — |
| [0x1f0858](0x1f0858.c) | \`std::wofstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x1f0860](0x1f0860.c) | \`std::wofstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1f0868](0x1f0868.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f09d0](0x1f09d0.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f0af8](0x1f0af8.c) | \`std::wfstream::swap\` | wfstream：交换对象内容。 | 已注释 | — |
| [0x1f0ba8](0x1f0ba8.c) | \`std::wfstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x1f0bb0](0x1f0bb0.c) | \`std::wfstream::is\_open\` | 功能未能确认；可见对 is\_open 的调用。 | 未确认 | — |
| [0x1f0bb8](0x1f0bb8.c) | \`FUN\_001f0bb8\` | 功能未能确认；可见对 std::filebuf::\_M\_destroy\_internal\_buffer 的调用。 | 未确认 | — |
| [0x1f0c28](0x1f0c28.c) | \`std::filebuf::close\` | 功能未能确认；可见对 is\_open、\_M\_terminate\_output 的调用。 | 未确认 | — |
| [0x1f0d28](0x1f0d28.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x1f0d78](0x1f0d78.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1f0e38](0x1f0e38.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1f0f30](0x1f0f30.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1f0fe0](0x1f0fe0.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1f10d8](0x1f10d8.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1f1220](0x1f1220.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1f1368](0x1f1368.c) | \`std::filebuf::operator=\` | filebuf：执行赋值操作。 | 已注释 | — |
| [0x1f1490](0x1f1490.c) | \`std::ifstream::operator=\` | ifstream：执行赋值操作。 | 已注释 | — |
| [0x1f1548](0x1f1548.c) | \`std::fstream::operator=\` | fstream：执行赋值操作。 | 已注释 | — |
| [0x1f1600](0x1f1600.c) | \`std::ofstream::operator=\` | ofstream：执行赋值操作。 | 已注释 | — |
| [0x1f16a8](0x1f16a8.c) | \`std::filebuf::open\` | 功能未能确认；可见对 is\_open、open 的调用。 | 未确认 | — |
| [0x1f1788](0x1f1788.c) | \`std::filebuf::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x1f1790](0x1f1790.c) | \`std::ifstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1f17f8](0x1f17f8.c) | \`std::ofstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1f1860](0x1f1860.c) | \`std::fstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1f18c0](0x1f18c0.c) | \`std::ifstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1f1920](0x1f1920.c) | \`std::ofstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1f1980](0x1f1980.c) | \`std::fstream::open\` | 功能未能确认；可见对 filebuf::open、ios::clear 的调用。 | 未确认 | — |
| [0x1f19e0](0x1f19e0.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1f1b88](0x1f1b88.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1f1d30](0x1f1d30.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1f1ed0](0x1f1ed0.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1f2020](0x1f2020.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1f2128](0x1f2128.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1f2278](0x1f2278.c) | \`std::fstream::fstream\` | 构造 fstream 对象。 | 已注释 | — |
| [0x1f2418](0x1f2418.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1f2568](0x1f2568.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1f2680](0x1f2680.c) | \`std::ofstream::ofstream\` | 构造 ofstream 对象。 | 已注释 | — |
| [0x1f2788](0x1f2788.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1f28d8](0x1f28d8.c) | \`std::ifstream::ifstream\` | 构造 ifstream 对象。 | 已注释 | — |
| [0x1f29f0](0x1f29f0.c) | \`std::ifstream::close\` | 功能未能确认；可见对 filebuf::close、ios::clear 的调用。 | 未确认 | — |
| [0x1f2a40](0x1f2a40.c) | \`std::ofstream::close\` | 功能未能确认；可见对 filebuf::close、ios::clear 的调用。 | 未确认 | — |
| [0x1f2a90](0x1f2a90.c) | \`std::fstream::close\` | 功能未能确认；可见对 filebuf::close、ios::clear 的调用。 | 未确认 | — |
| [0x1f2ae0](0x1f2ae0.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x1f2b90](0x1f2b90.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x1f2c28](0x1f2c28.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x1f2cc8](0x1f2cc8.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x1f2d80](0x1f2d80.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x1f2e20](0x1f2e20.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x1f2ec8](0x1f2ec8.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x1f2f58](0x1f2f58.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x1f3010](0x1f3010.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x1f30d0](0x1f30d0.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x1f3178](0x1f3178.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x1f321c](0x1f321c.c) | \`FUN\_001f321c\` | 功能未能确认；可见对 std::filebuf::close、\_\_basic\_file 的调用。 | 未确认 | — |
| [0x1f3220](0x1f3220.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x1f32b0](0x1f32b0.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x1f335c](0x1f335c.c) | \`FUN\_001f335c\` | 功能未能确认；可见对 std::filebuf::close、\_\_basic\_file 的调用。 | 未确认 | — |
| [0x1f3360](0x1f3360.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x1f33f8](0x1f33f8.c) | \`std::filebuf::\~filebuf\` | 析构 filebuf 对象。 | 已注释 | — |
| [0x1f3450](0x1f3450.c) | \`std::ofstream::\~ofstream\` | 析构 ofstream 对象。 | 已注释 | — |
| [0x1f34d0](0x1f34d0.c) | \`std::ifstream::\~ifstream\` | 析构 ifstream 对象。 | 已注释 | — |
| [0x1f3558](0x1f3558.c) | \`std::fstream::\~fstream\` | 析构 fstream 对象。 | 已注释 | — |
| [0x1f3618](0x1f3618.c) | \`FUN\_001f3618\` | 功能未能确认；可见对 std::wfilebuf::\_M\_destroy\_internal\_buffer 的调用。 | 未确认 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1f3688](0x1f3688.c) | \`std::wfilebuf::close\` | 功能未能确认；可见对 is\_open、\_M\_terminate\_output 的调用。 | 未确认 | — |
| [0x1f3788](0x1f3788.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x1f37d8](0x1f37d8.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f3898](0x1f3898.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f3990](0x1f3990.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f3a40](0x1f3a40.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f3b38](0x1f3b38.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f3c80](0x1f3c80.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f3dc8](0x1f3dc8.c) | \`std::wfilebuf::operator=\` | wfilebuf：执行赋值操作。 | 已注释 | — |
| [0x1f3ef0](0x1f3ef0.c) | \`std::wifstream::operator=\` | wifstream：执行赋值操作。 | 已注释 | — |
| [0x1f3fa8](0x1f3fa8.c) | \`std::wfstream::operator=\` | wfstream：执行赋值操作。 | 已注释 | — |
| [0x1f4060](0x1f4060.c) | \`std::wofstream::operator=\` | wofstream：执行赋值操作。 | 已注释 | — |
| [0x1f4108](0x1f4108.c) | \`std::wfilebuf::open\` | 功能未能确认；可见对 is\_open、open 的调用。 | 未确认 | — |
| [0x1f41e8](0x1f41e8.c) | \`std::wfilebuf::open\` | 将调用转交给 open。 | 已注释 | — |
| [0x1f41f0](0x1f41f0.c) | \`std::wifstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1f4258](0x1f4258.c) | \`std::wofstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1f42c0](0x1f42c0.c) | \`std::wfstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1f4320](0x1f4320.c) | \`std::wifstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1f4380](0x1f4380.c) | \`std::wofstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1f43e0](0x1f43e0.c) | \`std::wfstream::open\` | 功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。 | 未确认 | — |
| [0x1f4440](0x1f4440.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f45e8](0x1f45e8.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f4790](0x1f4790.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f4930](0x1f4930.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f4a80](0x1f4a80.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f4b88](0x1f4b88.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f4cd8](0x1f4cd8.c) | \`std::wfstream::wfstream\` | 构造 wfstream 对象。 | 已注释 | — |
| [0x1f4e78](0x1f4e78.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f4fc8](0x1f4fc8.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f50e0](0x1f50e0.c) | \`std::wofstream::wofstream\` | 构造 wofstream 对象。 | 已注释 | — |
| [0x1f51e8](0x1f51e8.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f5338](0x1f5338.c) | \`std::wifstream::wifstream\` | 构造 wifstream 对象。 | 已注释 | — |
| [0x1f5450](0x1f5450.c) | \`std::wifstream::close\` | 功能未能确认；可见对 wfilebuf::close、wios::clear 的调用。 | 未确认 | — |
| [0x1f54a0](0x1f54a0.c) | \`std::wofstream::close\` | 功能未能确认；可见对 wfilebuf::close、wios::clear 的调用。 | 未确认 | — |
| [0x1f54f0](0x1f54f0.c) | \`std::wfstream::close\` | 功能未能确认；可见对 wfilebuf::close、wios::clear 的调用。 | 未确认 | — |
| [0x1f5540](0x1f5540.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x1f55e8](0x1f55e8.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x1f5678](0x1f5678.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1f5738](0x1f5738.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1f57f0](0x1f57f0.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1f5898](0x1f5898.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x1f5948](0x1f5948.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x1f59e0](0x1f59e0.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x1f5a8c](0x1f5a8c.c) | \`FUN\_001f5a8c\` | 功能未能确认；可见对 std::wfilebuf::close、\_\_basic\_file 的调用。 | 未确认 | — |
| [0x1f5a90](0x1f5a90.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x1f5b28](0x1f5b28.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x1f5bcc](0x1f5bcc.c) | \`FUN\_001f5bcc\` | 功能未能确认；可见对 std::wfilebuf::close、\_\_basic\_file 的调用。 | 未确认 | — |
| [0x1f5bd0](0x1f5bd0.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x1f5c60](0x1f5c60.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1f5d00](0x1f5d00.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1f5db8](0x1f5db8.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1f5e58](0x1f5e58.c) | \`std::wfilebuf::\~wfilebuf\` | 析构 wfilebuf 对象。 | 已注释 | — |
| [0x1f5eb0](0x1f5eb0.c) | \`std::wofstream::\~wofstream\` | 析构 wofstream 对象。 | 已注释 | — |
| [0x1f5f30](0x1f5f30.c) | \`std::wifstream::\~wifstream\` | 析构 wifstream 对象。 | 已注释 | — |
| [0x1f5fb8](0x1f5fb8.c) | \`std::wfstream::\~wfstream\` | 析构 wfstream 对象。 | 已注释 | — |
| [0x1f6078](0x1f6078.c) | \`std::ios::\~ios\` | 析构 ios 对象。 | 已注释 | — |
| [0x1f6090](0x1f6090.c) | \`std::wios::\~wios\` | 析构 wios 对象。 | 已注释 | — |
| [0x1f60a8](0x1f60a8.c) | \`std::ios::\~ios\` | 析构 ios 对象。 | 已注释 | — |
| [0x1f60e0](0x1f60e0.c) | \`std::wios::\~wios\` | 析构 wios 对象。 | 已注释 | — |
| [0x1f6118](0x1f6118.c) | \`std::ios::operator.cast.to.bool\` | ios：将对象转换为布尔值。 | 已注释 | — |
| [0x1f6130](0x1f6130.c) | \`std::ios::operator!\` | 返回表达式 (\*(uint \*)(this + 0x20) &amp; 5) != 0 的值。 | 已注释 | — |
| [0x1f6148](0x1f6148.c) | \`std::ios::rdstate\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1f6150](0x1f6150.c) | \`std::ios::clear\` | ios：清除内容。 | 已注释 | 子程序不返回 |
| [0x1f6188](0x1f6188.c) | \`std::ios::setstate\` | 将调用转交给 clear。 | 已注释 | — |
| [0x1f6198](0x1f6198.c) | \`std::ios::\_M\_setstate\` | 功能未能确认；可见对 UndefinedInstructionException 的调用。 | 未确认 | 不返回 |
| [0x1f61c0](0x1f61c0.c) | \`std::ios::good\` | 返回表达式 \*(int \*)(this + 0x20) == 0 的值。 | 已注释 | — |
| [0x1f61d0](0x1f61d0.c) | \`std::ios::eof\` | 返回表达式 \*(uint \*)(this + 0x20) &gt;&gt; 1 &amp; 1 的值。 | 已注释 | — |
| [0x1f61e0](0x1f61e0.c) | \`std::ios::fail\` | 返回表达式 (\*(uint \*)(this + 0x20) &amp; 5) != 0 的值。 | 已注释 | — |
| [0x1f61f8](0x1f61f8.c) | \`std::ios::bad\` | 返回表达式 \*(uint \*)(this + 0x20) &amp; 1 的值。 | 已注释 | — |
| [0x1f6208](0x1f6208.c) | \`std::ios::exceptions\` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x1f6210](0x1f6210.c) | \`std::ios::exceptions\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x1f6220](0x1f6220.c) | \`std::ios::tie\` | 读取并返回 this 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x1f6228](0x1f6228.c) | \`std::ios::tie\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0xd8 处的操作。 | 未确认 | — |
| [0x1f6238](0x1f6238.c) | \`std::ios::rdbuf\` | 读取并返回 this 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x1f6240](0x1f6240.c) | \`std::ios::rdbuf\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x1f6270](0x1f6270.c) | \`std::ios::fill\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x1f62f8](0x1f62f8.c) | \`std::ios::fill\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6398](0x1f6398.c) | \`std::ios::narrow\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6450](0x1f6450.c) | \`std::ios::widen\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1f64d0](0x1f64d0.c) | \`std::ios::ios\` | 构造 ios 对象。 | 已注释 | — |
| [0x1f6518](0x1f6518.c) | \`std::ios::set\_rdbuf\` | ios：设置 rdbuf。 | 已注释 | — |
| [0x1f6520](0x1f6520.c) | \`std::ios::\_M\_cache\_locale\` | 功能未能确认；可见将 0 写入 this 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x1f65d0](0x1f65d0.c) | \`std::ios::copyfmt\` | 功能未能确认；可见对 operator\_new\_\_、ios\_base::\_M\_call\_callbacks 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1f6840](0x1f6840.c) | \`std::ios::imbue\` | 功能未能确认；可见对 locale::locale、ios\_base::imbue 的调用。 | 未确认 | — |
| [0x1f6918](0x1f6918.c) | \`std::ios::init\` | 功能未能确认；可见对 ios\_base::\_M\_init、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x1f6968](0x1f6968.c) | \`std::ios::ios\` | 构造 ios 对象。 | 已注释 | — |
| [0x1f69d0](0x1f69d0.c) | \`std::ios::move\` | 功能未能确认；可见对 ios\_base::\_M\_move、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x1f6a20](0x1f6a20.c) | \`std::ios::swap\` | ios：交换对象内容。 | 已注释 | — |
| [0x1f6a90](0x1f6a90.c) | \`std::ios::move\` | 功能未能确认；可见对 ios\_base::\_M\_move、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x1f6ae0](0x1f6ae0.c) | \`std::wios::operator.cast.to.bool\` | wios：将对象转换为布尔值。 | 已注释 | — |
| [0x1f6af8](0x1f6af8.c) | \`std::wios::operator!\` | 返回表达式 (\*(uint \*)(this + 0x20) &amp; 5) != 0 的值。 | 已注释 | — |
| [0x1f6b10](0x1f6b10.c) | \`std::wios::rdstate\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1f6b18](0x1f6b18.c) | \`std::wios::clear\` | wios：清除内容。 | 已注释 | 子程序不返回 |
| [0x1f6b50](0x1f6b50.c) | \`std::wios::setstate\` | 将调用转交给 clear。 | 已注释 | — |
| [0x1f6b60](0x1f6b60.c) | \`std::wios::\_M\_setstate\` | 功能未能确认；可见对 UndefinedInstructionException 的调用。 | 未确认 | 不返回 |
| [0x1f6b88](0x1f6b88.c) | \`std::wios::good\` | 返回表达式 \*(int \*)(this + 0x20) == 0 的值。 | 已注释 | — |
| [0x1f6b98](0x1f6b98.c) | \`std::wios::eof\` | 返回表达式 \*(uint \*)(this + 0x20) &gt;&gt; 1 &amp; 1 的值。 | 已注释 | — |
| [0x1f6ba8](0x1f6ba8.c) | \`std::wios::fail\` | 返回表达式 (\*(uint \*)(this + 0x20) &amp; 5) != 0 的值。 | 已注释 | — |
| [0x1f6bc0](0x1f6bc0.c) | \`std::wios::bad\` | 返回表达式 \*(uint \*)(this + 0x20) &amp; 1 的值。 | 已注释 | — |
| [0x1f6bd0](0x1f6bd0.c) | \`std::wios::exceptions\` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x1f6bd8](0x1f6bd8.c) | \`std::wios::exceptions\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x1f6be8](0x1f6be8.c) | \`std::wios::tie\` | 读取并返回 this 偏移 0xd8 处的字段。 | 已注释 | — |
| [0x1f6bf0](0x1f6bf0.c) | \`std::wios::tie\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0xd8 处的操作。 | 未确认 | — |
| [0x1f6c00](0x1f6c00.c) | \`std::wios::rdbuf\` | 读取并返回 this 偏移 0xe8 处的字段。 | 已注释 | — |
| [0x1f6c08](0x1f6c08.c) | \`std::wios::rdbuf\` | 功能未能确认；可见对 clear 的调用。 | 未确认 | — |
| [0x1f6c38](0x1f6c38.c) | \`std::wios::fill\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6c90](0x1f6c90.c) | \`std::wios::fill\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1f6cf8](0x1f6cf8.c) | \`std::wios::narrow\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1f6d20](0x1f6d20.c) | \`std::wios::widen\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x1f6d48](0x1f6d48.c) | \`std::wios::wios\` | 构造 wios 对象。 | 已注释 | — |
| [0x1f6d90](0x1f6d90.c) | \`std::wios::set\_rdbuf\` | wios：设置 rdbuf。 | 已注释 | — |
| [0x1f6d98](0x1f6d98.c) | \`std::wios::\_M\_cache\_locale\` | 功能未能确认；可见将 0 写入 this 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x1f6e48](0x1f6e48.c) | \`std::wios::copyfmt\` | 功能未能确认；可见对 operator\_new\_\_、ios\_base::\_M\_call\_callbacks 的调用。 | 未确认 | 移除不可达块、子程序不返回 |
| [0x1f7060](0x1f7060.c) | \`std::wios::imbue\` | 功能未能确认；可见对 locale::locale、ios\_base::imbue 的调用。 | 未确认 | — |
| [0x1f7138](0x1f7138.c) | \`std::wios::init\` | 功能未能确认；可见对 ios\_base::\_M\_init、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x1f7188](0x1f7188.c) | \`std::wios::wios\` | 构造 wios 对象。 | 已注释 | — |
| [0x1f71f0](0x1f71f0.c) | \`std::wios::move\` | 功能未能确认；可见对 ios\_base::\_M\_move、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x1f7240](0x1f7240.c) | \`std::wios::swap\` | wios：交换对象内容。 | 已注释 | — |
| [0x1f72b0](0x1f72b0.c) | \`std::wios::move\` | 功能未能确认；可见对 ios\_base::\_M\_move、\_M\_cache\_locale 的调用。 | 未确认 | — |
| [0x1f7300](0x1f7300.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x1f7330](0x1f7330.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x1f7378](0x1f7378.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x1f73a8](0x1f73a8.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x1f73f4](0x1f73f4.c) | \`FUN\_001f73f4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1f73f8](0x1f73f8.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x1f7458](0x1f7458.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x1f74a8](0x1f74a8.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x1f74d8](0x1f74d8.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x1f7508](0x1f7508.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x1f7550](0x1f7550.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x1f759c](0x1f759c.c) | \`FUN\_001f759c\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1f75a0](0x1f75a0.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x1f7600](0x1f7600.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x1f7650](0x1f7650.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x1f7700](0x1f7700.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x1f77e0](0x1f77e0.c) | \`std::iostream::\~iostream\` | 析构 iostream 对象。 | 已注释 | — |
| [0x1f7830](0x1f7830.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x1f78d8](0x1f78d8.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x1f79b0](0x1f79b0.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x1f7a88](0x1f7a88.c) | \`std::iostream::iostream\` | 构造 iostream 对象。 | 已注释 | — |
| [0x1f7b78](0x1f7b78.c) | \`std::iostream::operator=\` | iostream：执行赋值操作。 | 已注释 | — |
| [0x1f7c20](0x1f7c20.c) | \`std::iostream::swap\` | iostream：交换对象内容。 | 已注释 | — |
| [0x1f7cc8](0x1f7cc8.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x1f7d78](0x1f7d78.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x1f7e58](0x1f7e58.c) | \`std::wiostream::\~wiostream\` | 析构 wiostream 对象。 | 已注释 | — |
| [0x1f7ea8](0x1f7ea8.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x1f7f50](0x1f7f50.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x1f8028](0x1f8028.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x1f8100](0x1f8100.c) | \`std::wiostream::wiostream\` | 构造 wiostream 对象。 | 已注释 | — |
| [0x1f81f0](0x1f81f0.c) | \`std::wiostream::operator=\` | wiostream：执行赋值操作。 | 已注释 | — |
| [0x1f8298](0x1f8298.c) | \`std::wiostream::swap\` | wiostream：交换对象内容。 | 已注释 | — |
| [0x1f8340](0x1f8340.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x1f8370](0x1f8370.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x1f83a8](0x1f83a8.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x1f83f0](0x1f83f0.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x1f8440](0x1f8440.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x1f8470](0x1f8470.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x1f84a8](0x1f84a8.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x1f84f0](0x1f84f0.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x1f8540](0x1f8540.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x1f8570](0x1f8570.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x1f8600](0x1f8600.c) | \`std::istream::\~istream\` | 析构 istream 对象。 | 已注释 | — |
| [0x1f8620](0x1f8620.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1f8628](0x1f8628.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1f8658](0x1f8658.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1f8688](0x1f8688.c) | \`std::istream::gcount\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x1f8690](0x1f8690.c) | \`std::istream::getline\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x1f8728](0x1f8728.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x1f8758](0x1f8758.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x1f87e0](0x1f87e0.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x1f8870](0x1f8870.c) | \`std::istream::istream\` | 构造 istream 对象。 | 已注释 | — |
| [0x1f8940](0x1f8940.c) | \`std::istream::operator=\` | istream：执行赋值操作。 | 已注释 | — |
| [0x1f89e8](0x1f89e8.c) | \`std::istream::swap\` | istream：交换对象内容。 | 已注释 | — |
| [0x1f8a90](0x1f8a90.c) | \`std::istream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | 子程序不返回 |
| [0x1f8cc8](0x1f8cc8.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1f8e40](0x1f8e40.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1f8fa8](0x1f8fa8.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f90f0](0x1f90f0.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f9238](0x1f9238.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f93a0](0x1f93a0.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f9628](0x1f9628.c) | \`std::istream::get\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x1f96c0](0x1f96c0.c) | \`std::istream::get\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f9908](0x1f9908.c) | \`std::istream::get\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 子程序不返回 |
| [0x1f9998](0x1f9998.c) | \`std::istream::peek\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f9ab0](0x1f9ab0.c) | \`std::istream::read\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f9be0](0x1f9be0.c) | \`std::istream::readsome\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1f9d50](0x1f9d50.c) | \`std::istream::putback\` | 功能未能确认；可见对 ios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1f9ea0](0x1f9ea0.c) | \`std::istream::unget\` | 功能未能确认；可见对 ios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1f9fe0](0x1f9fe0.c) | \`std::istream::sync\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x1fa0f0](0x1fa0f0.c) | \`std::istream::tellg\` | 功能未能确认；可见对 sentry::sentry 的调用。 | 未确认 | — |
| [0x1fa218](0x1fa218.c) | \`std::istream::seekg\` | 功能未能确认；可见对 ios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1fa360](0x1fa360.c) | \`std::istream::seekg\` | 功能未能确认；可见对 ios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1fa4a8](0x1fa4a8.c) | \`std::istream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x1fa4b0](0x1fa4b0.c) | \`std::ws&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::locale、locale 的调用。 | 未确认 | 调用约定未知 |
| [0x1fa5c0](0x1fa5c0.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 istream::sentry::sentry、ios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x1fa6e8](0x1fa6e8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa6f0](0x1fa6f0.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa6f8](0x1fa6f8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa700](0x1fa700.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa708](0x1fa708.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1fa7b8](0x1fa7b8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa7d8](0x1fa7d8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa7f8](0x1fa7f8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa840](0x1fa840.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa858](0x1fa858.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fa870](0x1fa870.c) | \`std::istream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fa9a0](0x1fa9a0.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fa9a8](0x1fa9a8.c) | \`std::istream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1faad8](0x1faad8.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1faae0](0x1faae0.c) | \`std::istream::\_M\_extract&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fac10](0x1fac10.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fac18](0x1fac18.c) | \`std::istream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fad48](0x1fad48.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fad50](0x1fad50.c) | \`std::istream::\_M\_extract&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fae80](0x1fae80.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fae88](0x1fae88.c) | \`std::istream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fafb8](0x1fafb8.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fafc0](0x1fafc0.c) | \`std::istream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fb0f0](0x1fb0f0.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fb0f8](0x1fb0f8.c) | \`std::istream::\_M\_extract&lt;float&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fb228](0x1fb228.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fb230](0x1fb230.c) | \`std::istream::\_M\_extract&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fb360](0x1fb360.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fb368](0x1fb368.c) | \`std::istream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fb498](0x1fb498.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fb4a0](0x1fb4a0.c) | \`std::istream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fb5d0](0x1fb5d0.c) | \`std::istream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fb5d8](0x1fb5d8.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x1fb608](0x1fb608.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x1fb698](0x1fb698.c) | \`std::wistream::\~wistream\` | 析构 wistream 对象。 | 已注释 | — |
| [0x1fb6b8](0x1fb6b8.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1fb6c0](0x1fb6c0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fb6f0](0x1fb6f0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fb720](0x1fb720.c) | \`std::wistream::gcount\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x1fb728](0x1fb728.c) | \`std::wistream::getline\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、getline 的调用。 | 未确认 | 子程序不返回 |
| [0x1fb790](0x1fb790.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x1fb7c0](0x1fb7c0.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x1fb848](0x1fb848.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x1fb8d8](0x1fb8d8.c) | \`std::wistream::wistream\` | 构造 wistream 对象。 | 已注释 | — |
| [0x1fb9a8](0x1fb9a8.c) | \`std::wistream::operator=\` | wistream：执行赋值操作。 | 已注释 | — |
| [0x1fba50](0x1fba50.c) | \`std::wistream::swap\` | wistream：交换对象内容。 | 已注释 | — |
| [0x1fbaf8](0x1fbaf8.c) | \`std::wistream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | 子程序不返回 |
| [0x1fbd48](0x1fbd48.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fbec0](0x1fbec0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fc028](0x1fc028.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fc170](0x1fc170.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fc2b8](0x1fc2b8.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fc418](0x1fc418.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fc6b0](0x1fc6b0.c) | \`std::wistream::get\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、get 的调用。 | 未确认 | 子程序不返回 |
| [0x1fc718](0x1fc718.c) | \`std::wistream::get\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fc950](0x1fc950.c) | \`std::wistream::get\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、get 的调用。 | 未确认 | 子程序不返回 |
| [0x1fc9b0](0x1fc9b0.c) | \`std::wistream::peek\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fcad8](0x1fcad8.c) | \`std::wistream::read\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fcc08](0x1fcc08.c) | \`std::wistream::readsome\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fcd78](0x1fcd78.c) | \`std::wistream::putback\` | 功能未能确认；可见对 wios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1fced0](0x1fced0.c) | \`std::wistream::unget\` | 功能未能确认；可见对 wios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1fd018](0x1fd018.c) | \`std::wistream::sync\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x1fd128](0x1fd128.c) | \`std::wistream::tellg\` | 功能未能确认；可见对 sentry::sentry 的调用。 | 未确认 | — |
| [0x1fd250](0x1fd250.c) | \`std::wistream::seekg\` | 功能未能确认；可见对 wios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1fd398](0x1fd398.c) | \`std::wistream::seekg\` | 功能未能确认；可见对 wios::clear、sentry::sentry 的调用。 | 未确认 | — |
| [0x1fd4e0](0x1fd4e0.c) | \`std::wistream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x1fd4e8](0x1fd4e8.c) | \`std::ws&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::locale、locale 的调用。 | 未确认 | 调用约定未知 |
| [0x1fd620](0x1fd620.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、wios::clear 的调用。 | 未确认 | 调用约定未知 |
| [0x1fd748](0x1fd748.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、locale::locale 的调用。 | 未确认 | 调用约定未知 |
| [0x1fda40](0x1fda40.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x1fdaa8](0x1fdaa8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fdac8](0x1fdac8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fdae8](0x1fdae8.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fdb30](0x1fdb30.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fdb48](0x1fdb48.c) | \`std::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1fdb60](0x1fdb60.c) | \`std::wistream::\_M\_extract&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fdc90](0x1fdc90.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fdc98](0x1fdc98.c) | \`std::wistream::\_M\_extract&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fddc8](0x1fddc8.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fddd0](0x1fddd0.c) | \`std::wistream::\_M\_extract&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fdf00](0x1fdf00.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fdf08](0x1fdf08.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe038](0x1fe038.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe040](0x1fe040.c) | \`std::wistream::\_M\_extract&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe170](0x1fe170.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe178](0x1fe178.c) | \`std::wistream::\_M\_extract&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe2a8](0x1fe2a8.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe2b0](0x1fe2b0.c) | \`std::wistream::\_M\_extract&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe3e0](0x1fe3e0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe3e8](0x1fe3e8.c) | \`std::wistream::\_M\_extract&lt;float&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe518](0x1fe518.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe520](0x1fe520.c) | \`std::wistream::\_M\_extract&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe650](0x1fe650.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe658](0x1fe658.c) | \`std::wistream::\_M\_extract&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe788](0x1fe788.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe790](0x1fe790.c) | \`std::wistream::\_M\_extract&lt;void\*&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x1fe8c0](0x1fe8c0.c) | \`std::wistream::operator&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1fe8c8](0x1fe8c8.c) | \`std::moneypunct&lt;char,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x1fe8d8](0x1fe8d8.c) | \`std::moneypunct&lt;char,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x1fe8e8](0x1fe8e8.c) | \`std::moneypunct&lt;char,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x1fe8f8](0x1fe8f8.c) | \`std::moneypunct&lt;char,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x1fe908](0x1fe908.c) | \`std::moneypunct&lt;char,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1fe918](0x1fe918.c) | \`std::moneypunct&lt;char,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x21) 的值。 | 已注释 | — |
| [0x1fe928](0x1fe928.c) | \`std::moneypunct&lt;char,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x22) 的值。 | 已注释 | — |
| [0x1fe938](0x1fe938.c) | \`std::moneypunct&lt;char,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x58) 的值。 | 已注释 | — |
| [0x1fe948](0x1fe948.c) | \`std::moneypunct&lt;char,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x5c) 的值。 | 已注释 | — |
| [0x1fe958](0x1fe958.c) | \`std::moneypunct&lt;char,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x1fe968](0x1fe968.c) | \`std::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1fe980](0x1fe980.c) | \`std::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1fe998](0x1fe998.c) | \`std::numpunct&lt;char&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x1fe9a8](0x1fe9a8.c) | \`std::numpunct&lt;char&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined1 \*)(\*(long \*)(this + 0x10) + 0x49) 的值。 | 已注释 | — |
| [0x1fe9b8](0x1fe9b8.c) | \`std::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1fe9d0](0x1fe9d0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x1fe9d8](0x1fe9d8.c) | \`std::collate&lt;char&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x1fea00](0x1fea00.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1fea18](0x1fea18.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1fea30](0x1fea30.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x1fea48](0x1fea48.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x1fea60](0x1fea60.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x1fea78](0x1fea78.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x1fea90](0x1fea90.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x1feaa8](0x1feaa8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1feac0](0x1feac0.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1fead8](0x1fead8.c) | \`std::moneypunct\_byname&lt;char,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1feb10](0x1feb10.c) | \`std::moneypunct\_byname&lt;char,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1feb48](0x1feb48.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x1feb80](0x1feb80.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x1febb8](0x1febb8.c) | \`std::numpunct\_byname&lt;char&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x1febf0](0x1febf0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x1fec28](0x1fec28.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x1fec60](0x1fec60.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x1fec88](0x1fec88.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x1fecc0](0x1fecc0.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x1fecf8](0x1fecf8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x1fed30](0x1fed30.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x1fed68](0x1fed68.c) | \`std::moneypunct&lt;char,false&gt;::do\_grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1feda0](0x1feda0.c) | \`std::moneypunct&lt;char,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fedd8](0x1fedd8.c) | \`std::moneypunct&lt;char,false&gt;::do\_positive\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fee10](0x1fee10.c) | \`std::moneypunct&lt;char,false&gt;::do\_negative\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fee48](0x1fee48.c) | \`std::moneypunct&lt;char,true&gt;::do\_grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fee80](0x1fee80.c) | \`std::moneypunct&lt;char,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1feeb8](0x1feeb8.c) | \`std::moneypunct&lt;char,true&gt;::do\_positive\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1feef0](0x1feef0.c) | \`std::moneypunct&lt;char,true&gt;::do\_negative\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fef28](0x1fef28.c) | \`std::numpunct&lt;char&gt;::do\_grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fef60](0x1fef60.c) | \`std::numpunct&lt;char&gt;::do\_truename\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fef98](0x1fef98.c) | \`std::numpunct&lt;char&gt;::do\_falsename\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1fefd0](0x1fefd0.c) | \`std::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1ff008](0x1ff008.c) | \`std::collate&lt;char&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x1ff048](0x1ff048.c) | \`std::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1ff080](0x1ff080.c) | \`std::collate\_byname&lt;char&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x1ff0c0](0x1ff0c0.c) | \`std::\_\_timepunct&lt;char&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x1ff128](0x1ff128.c) | \`std::\_\_timepunct&lt;char&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x1ff150](0x1ff150.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1ff1a8](0x1ff1a8.c) | \`std::messages&lt;char&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x1ff1d0](0x1ff1d0.c) | \`std::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1ff1e8](0x1ff1e8.c) | \`std::messages\_byname&lt;char&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x1ff220](0x1ff220.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x1ff238](0x1ff238.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x1ff270](0x1ff270.c) | \`FUN\_001ff270\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x1ff2b8](0x1ff2b8.c) | \`std::collate&lt;char&gt;::do\_compare\` | 功能未能确认；可见对 \_M\_compare、strlen 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1ff458](0x1ff458.c) | \`FUN\_001ff458\` | 功能未能确认；可见对 \_M\_widen\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ff4b0](0x1ff4b0.c) | \`std::collate&lt;char&gt;::do\_transform\` | 功能未能确认；可见对 operator\_new\_\_、\_M\_transform 的调用。 | 未确认 | — |
| [0x1ff6e8](0x1ff6e8.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1ff730](0x1ff730.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x1ff778](0x1ff778.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1ff7d8](0x1ff7d8.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1ff838](0x1ff838.c) | \`std::moneypunct&lt;char,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1ff890](0x1ff890.c) | \`std::moneypunct&lt;char,false&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ff8b8](0x1ff8b8.c) | \`std::moneypunct&lt;char,false&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ff8e0](0x1ff8e0.c) | \`std::moneypunct&lt;char,false&gt;::grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ff948](0x1ff948.c) | \`std::moneypunct&lt;char,false&gt;::curr\_symbol\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ff9b0](0x1ff9b0.c) | \`std::moneypunct&lt;char,false&gt;::positive\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ffa18](0x1ffa18.c) | \`std::moneypunct&lt;char,false&gt;::negative\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ffa80](0x1ffa80.c) | \`std::moneypunct&lt;char,false&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffaa8](0x1ffaa8.c) | \`std::moneypunct&lt;char,false&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffad0](0x1ffad0.c) | \`std::moneypunct&lt;char,false&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffaf8](0x1ffaf8.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1ffb58](0x1ffb58.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1ffbb8](0x1ffbb8.c) | \`std::moneypunct&lt;char,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x1ffc10](0x1ffc10.c) | \`std::moneypunct&lt;char,true&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffc38](0x1ffc38.c) | \`std::moneypunct&lt;char,true&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffc60](0x1ffc60.c) | \`std::moneypunct&lt;char,true&gt;::grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ffcc8](0x1ffcc8.c) | \`std::moneypunct&lt;char,true&gt;::curr\_symbol\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ffd30](0x1ffd30.c) | \`std::moneypunct&lt;char,true&gt;::positive\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ffd98](0x1ffd98.c) | \`std::moneypunct&lt;char,true&gt;::negative\_sign\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x1ffe00](0x1ffe00.c) | \`std::moneypunct&lt;char,true&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffe28](0x1ffe28.c) | \`std::moneypunct&lt;char,true&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffe50](0x1ffe50.c) | \`std::moneypunct&lt;char,true&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1ffe78](0x1ffe78.c) | \`std::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x1fff68](0x1fff68.c) | \`std::moneypunct\_byname&lt;char,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x200058](0x200058.c) | \`std::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x200148](0x200148.c) | \`std::moneypunct\_byname&lt;char,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x200238](0x200238.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x200258](0x200258.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200268](0x200268.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200278](0x200278.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x200298](0x200298.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2002a8](0x2002a8.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2002b8](0x2002b8.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\_\_numpunct\_cache\` | 构造 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x2002f0](0x2002f0.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x200350](0x200350.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x2003b0](0x2003b0.c) | \`std::numpunct&lt;char&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x200408](0x200408.c) | \`std::numpunct&lt;char&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x200430](0x200430.c) | \`std::numpunct&lt;char&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x200458](0x200458.c) | \`std::numpunct&lt;char&gt;::grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x2004c0](0x2004c0.c) | \`std::numpunct&lt;char&gt;::truename\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x200528](0x200528.c) | \`std::numpunct&lt;char&gt;::falsename\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x200590](0x200590.c) | \`std::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x200678](0x200678.c) | \`std::numpunct\_byname&lt;char&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x200760](0x200760.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::num\_get\` | 构造 num\_get 对象。 | 已注释 | — |
| [0x200780](0x200780.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200790](0x200790.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2007a0](0x2007a0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2007b0](0x2007b0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2007c0](0x2007c0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2007d0](0x2007d0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::num\_put\` | 构造 num\_put 对象。 | 已注释 | — |
| [0x2007f0](0x2007f0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200800](0x200800.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200810](0x200810.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200820](0x200820.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200830](0x200830.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x200898](0x200898.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x200900](0x200900.c) | \`std::\_\_timepunct&lt;char&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x2009e8](0x2009e8.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_date\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x200a00](0x200a00.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x200a18](0x200a18.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_date\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x200a30](0x200a30.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_am\_pm\_format\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x200a38](0x200a38.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_am\_pm\` | 功能未能确认。 | 未确认 | — |
| [0x200a50](0x200a50.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_days\` | 功能未能确认。 | 未确认 | — |
| [0x200a90](0x200a90.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_days\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x200ad0](0x200ad0.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\` | 功能未能确认。 | 未确认 | — |
| [0x200b38](0x200b38.c) | \`std::\_\_timepunct&lt;char&gt;::\_M\_months\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x200ba0](0x200ba0.c) | \`std::\_\_timepunct\_cache&lt;char&gt;::\_\_timepunct\_cache\` | 构造 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x200c28](0x200c28.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x200c48](0x200c48.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200c58](0x200c58.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x200c78](0x200c78.c) | \`std::time\_put\_byname&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x200c98](0x200c98.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x200cb8](0x200cb8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200cc8](0x200cc8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200cd8](0x200cd8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200ce8](0x200ce8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200cf8](0x200cf8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200d08](0x200d08.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200d18](0x200d18.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x200d38](0x200d38.c) | \`std::time\_get\_byname&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x200d58](0x200d58.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x200db8](0x200db8.c) | \`std::messages&lt;char&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x200e80](0x200e80.c) | \`std::messages&lt;char&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200e90](0x200e90.c) | \`std::messages&lt;char&gt;::open\` | 功能未能确认；可见对 bindtextdomain 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x200ee0](0x200ee0.c) | \`std::messages&lt;char&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x200f10](0x200f10.c) | \`std::messages&lt;char&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x200f20](0x200f20.c) | \`std::messages&lt;char&gt;::\_M\_convert\_to\_char\` | 返回表达式 \*(undefined8 \*)param\_1 的值。 | 已注释 | — |
| [0x200f28](0x200f28.c) | \`std::messages&lt;char&gt;::\_M\_convert\_from\_char\` | 功能未能确认。 | 未确认 | — |
| [0x200f40](0x200f40.c) | \`std::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x201058](0x201058.c) | \`std::messages\_byname&lt;char&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x201060](0x201060.c) | \`std::ctype\_byname&lt;char&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x201068](0x201068.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x201110](0x201110.c) | \`std::codecvt\_byname&lt;char,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x2011b8](0x2011b8.c) | \`std::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x201210](0x201210.c) | \`std::collate&lt;char&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x201258](0x201258.c) | \`std::collate&lt;char&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x201268](0x201268.c) | \`std::collate&lt;char&gt;::transform\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x201298](0x201298.c) | \`std::collate&lt;char&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2012a8](0x2012a8.c) | \`std::collate\_byname&lt;char&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x2013a0](0x2013a0.c) | \`std::use\_facet&lt;std::ctype&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x201408](0x201408.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_2 + 0x68 处的函数指针间接调用。 | 未确认 | — |
| [0x2016a8](0x2016a8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；可见对 SUB41 的调用。 | 未确认 | — |
| [0x201a00](0x201a00.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x201b90](0x201b90.c) | \`std::use\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x201bf8](0x201bf8.c) | \`std::use\_facet&lt;std::collate&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x201c60](0x201c60.c) | \`std::use\_facet&lt;std::numpunct&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x201cc8](0x201cc8.c) | \`std::\_\_numpunct\_cache&lt;char&gt;::\_M\_cache\` | 功能未能确认；可见对 std::string::string、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x202120](0x202120.c) | \`std::use\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x202188](0x202188.c) | \`std::use\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2021f0](0x2021f0.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x202258](0x202258.c) | \`std::\_\_moneypunct\_cache&lt;char,true&gt;::\_M\_cache\` | 功能未能确认；可见对 std::string::string、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x202868](0x202868.c) | \`std::use\_facet&lt;std::moneypunct&lt;char,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2028d0](0x2028d0.c) | \`std::\_\_moneypunct\_cache&lt;char,false&gt;::\_M\_cache\` | 功能未能确认；可见对 std::string::string、operator\_new\_\_ 的调用。 | 未确认 | — |
| [0x202ee0](0x202ee0.c) | \`std::use\_facet&lt;std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x202f48](0x202f48.c) | \`std::use\_facet&lt;std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x202fb0](0x202fb0.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x203018](0x203018.c) | \`std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 \_M\_widen\_init、\_M\_put 的调用。 | 未确认 | — |
| [0x203130](0x203130.c) | \`std::use\_facet&lt;std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x203198](0x203198.c) | \`std::use\_facet&lt;std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x203200](0x203200.c) | \`std::use\_facet&lt;std::messages&lt;char&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x203268](0x203268.c) | \`std::has\_facet&lt;std::ctype&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2032e8](0x2032e8.c) | \`std::has\_facet&lt;std::codecvt&lt;char,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x203368](0x203368.c) | \`std::has\_facet&lt;std::collate&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2033e8](0x2033e8.c) | \`std::has\_facet&lt;std::numpunct&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x203468](0x203468.c) | \`std::has\_facet&lt;std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2034e8](0x2034e8.c) | \`std::has\_facet&lt;std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x203568](0x203568.c) | \`std::has\_facet&lt;std::moneypunct&lt;char,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2035e8](0x2035e8.c) | \`std::has\_facet&lt;std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x203668](0x203668.c) | \`std::has\_facet&lt;std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2036e8](0x2036e8.c) | \`std::has\_facet&lt;std::\_\_timepunct&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x203768](0x203768.c) | \`std::has\_facet&lt;std::time\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2037e8](0x2037e8.c) | \`std::has\_facet&lt;std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x203868](0x203868.c) | \`std::has\_facet&lt;std::messages&lt;char&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2038e8](0x2038e8.c) | \`FUN\_002038e8\` | 功能未能确认；检查条件 param\_3\[uVar6\] != 0。 | 未确认 | — |
| [0x203a20](0x203a20.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_float\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x203ad8](0x203ad8.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_group\_int\` | 功能未能确认；函数体调用了 FUN\_002038e8。 | 未确认 | — |
| [0x203b28](0x203b28.c) | \`FUN\_00203b28\` | 功能未能确认；可见对 memcpy、\_M\_widen\_init 的调用。 | 未确认 | 类型传播不收敛 |
| [0x203dd0](0x203dd0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_pad\` | 功能未能确认；函数体调用了 FUN\_00203b28。 | 未确认 | — |
| [0x203e10](0x203e10.c) | \`FUN\_00203e10\` | 功能未能确认；检查 param\_4 与掩码 0x4000 按位与的结果是否为零。 | 未确认 | — |
| [0x203ec0](0x203ec0.c) | \`FUN\_00203ec0\` | 功能未能确认；检查 param\_4 与掩码 0x4000 按位与的结果是否为零。 | 未确认 | — |
| [0x203f70](0x203f70.c) | \`FUN\_00203f70\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | — |
| [0x204060](0x204060.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 std::string::reserve、std::string::assign 的调用。 | 未确认 | — |
| [0x204528](0x204528.c) | \`FUN\_00204528\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | — |
| [0x204618](0x204618.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 std::string::reserve、std::string::assign 的调用。 | 未确认 | — |
| [0x204ae0](0x204ae0.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::locale、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x204cd0](0x204cd0.c) | \`std::money\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x204cf0](0x204cf0.c) | \`FUN\_00204cf0\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | — |
| [0x204dd8](0x204dd8.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x205000](0x205000.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x205008](0x205008.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x205030](0x205030.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见将 0 写入 param\_4 偏移 0x10 处的操作。 | 未确认 | — |
| [0x2051f0](0x2051f0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x2053d0](0x2053d0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x2053d8](0x2053d8.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x205430](0x205430.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x205458](0x205458.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x205680](0x205680.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x205688](0x205688.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2056b0](0x2056b0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x205890](0x205890.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x205898](0x205898.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2058c0](0x2058c0.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认；可见对 \_\_num\_base::\_S\_format\_float、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x205c08](0x205c08.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x205c10](0x205c10.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认；可见对 \_\_num\_base::\_S\_format\_float、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x205f50](0x205f50.c) | \`std::num\_put&lt;char,std::ostreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x205f58](0x205f58.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x2062d0](0x2062d0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x206658](0x206658.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 SUB84、\_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x206778](0x206778.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x2069a8](0x2069a8.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 SUB84、strlen 的调用。 | 未确认 | — |
| [0x207588](0x207588.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x2076e0](0x2076e0.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x207838](0x207838.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_widen\_init、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x207a28](0x207a28.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_float\` | 功能未能确认；可见对 std::string::reserve、std::string::push\_back 的调用。 | 未确认 | — |
| [0x208258](0x208258.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::reserve、\_M\_extract\_float 的调用。 | 未确认 | — |
| [0x208438](0x208438.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::reserve、\_M\_extract\_float 的调用。 | 未确认 | — |
| [0x208618](0x208618.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::reserve、\_M\_extract\_float 的调用。 | 未确认 | — |
| [0x2087f8](0x2087f8.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认；可见对 memchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x209048](0x209048.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x209050](0x209050.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 SUB84 的调用。 | 未确认 | — |
| [0x209440](0x209440.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x209460](0x209460.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 memchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x209cb0](0x209cb0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x209cb8](0x209cb8.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x209cd8](0x209cd8.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 memchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x20a510](0x20a510.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x20a518](0x20a518.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x20a538](0x20a538.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 memchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x20ad88](0x20ad88.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x20ad90](0x20ad90.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x20adf8](0x20adf8.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x20ae18](0x20ae18.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 memchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x20b698](0x20b698.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x20b6a0](0x20b6a0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x38 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x20b6c0](0x20b6c0.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 memchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x20bf10](0x20bf10.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x20bf18](0x20bf18.c) | \`std::num\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x40 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x20bf38](0x20bf38.c) | \`std::time\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 \_M\_widen\_init、\_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x20c6b0](0x20c6b0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 std::string::reserve、memchr 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x20cfc0](0x20cfc0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 std::string::reserve、memchr 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x20d8d0](0x20d8d0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | 移除不可达块 |
| [0x20d9d0](0x20d9d0.c) | \`std::money\_get&lt;char,std::istreambuf\_iterator&lt;char,std::char\_traits&lt;char&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::resize、std::string::\_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x20db48](0x20db48.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x20db70](0x20db70.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x20dba8](0x20dba8.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x20dbec](0x20dbec.c) | \`FUN\_0020dbec\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x20dbf0](0x20dbf0.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x20dc40](0x20dc40.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x20dc68](0x20dc68.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x20dca0](0x20dca0.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x20dce4](0x20dce4.c) | \`FUN\_0020dce4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x20dce8](0x20dce8.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x20dd38](0x20dd38.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20dd60](0x20dd60.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20ddf0](0x20ddf0.c) | \`std::ostream::\~ostream\` | 析构 ostream 对象。 | 已注释 | — |
| [0x20de08](0x20de08.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x20de10](0x20de10.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20de40](0x20de40.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20de70](0x20de70.c) | \`std::ostream::\_M\_write\` | 功能未能确认；可见对 ios::clear 的调用。 | 未确认 | — |
| [0x20dee0](0x20dee0.c) | \`std::ostream::flush\` | 功能未能确认；可见对 ios::clear 的调用。 | 未确认 | — |
| [0x20dfd0](0x20dfd0.c) | \`std::ostream::tellp\` | 功能未能确认。 | 未确认 | — |
| [0x20e0e0](0x20e0e0.c) | \`std::ostream::seekp\` | 功能未能确认；可见对 ios::clear 的调用。 | 未确认 | — |
| [0x20e1d8](0x20e1d8.c) | \`std::ostream::seekp\` | 功能未能确认；可见对 ios::clear 的调用。 | 未确认 | — |
| [0x20e2d0](0x20e2d0.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20e2f8](0x20e2f8.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20e380](0x20e380.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20e398](0x20e398.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20e3e8](0x20e3e8.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20e460](0x20e460.c) | \`std::ostream::ostream\` | 构造 ostream 对象。 | 已注释 | — |
| [0x20e528](0x20e528.c) | \`std::ostream::operator=\` | ostream：执行赋值操作。 | 已注释 | — |
| [0x20e5c0](0x20e5c0.c) | \`std::ostream::swap\` | ostream：交换对象内容。 | 已注释 | — |
| [0x20e648](0x20e648.c) | \`std::ostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x20e6c8](0x20e6c8.c) | \`std::ostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x20e758](0x20e758.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x20e8b0](0x20e8b0.c) | \`std::ostream::put\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x20ea00](0x20ea00.c) | \`std::ostream::write\` | 功能未能确认；可见对 sentry::sentry、ios::clear 的调用。 | 未确认 | — |
| [0x20eb28](0x20eb28.c) | \`std::ostream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x20eb30](0x20eb30.c) | \`std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x20ebb0](0x20ebb0.c) | \`std::ends&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 ostream::put 的调用。 | 未确认 | 调用约定未知 |
| [0x20ebb8](0x20ebb8.c) | \`std::flush&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 ostream::flush 的调用。 | 未确认 | 调用约定未知 |
| [0x20ebc0](0x20ebc0.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x20ec70](0x20ec70.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20ec90](0x20ec90.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20ecb0](0x20ecb0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20ecf8](0x20ecf8.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20ed10](0x20ed10.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20ed28](0x20ed28.c) | \`std::\_\_ostream\_insert&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；可见对 ostream::sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x20f120](0x20f120.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20f148](0x20f148.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20f170](0x20f170.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x20f198](0x20f198.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios::clear、strlen 的调用。 | 未确认 | 调用约定未知 |
| [0x20f210](0x20f210.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios::clear、strlen 的调用。 | 未确认 | 调用约定未知 |
| [0x20f288](0x20f288.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 ios::clear、strlen 的调用。 | 未确认 | 调用约定未知 |
| [0x20f300](0x20f300.c) | \`std::ostream::\_M\_insert&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x20f4c8](0x20f4c8.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20f4d0](0x20f4d0.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20f508](0x20f508.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20f540](0x20f540.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x20f708](0x20f708.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20f710](0x20f710.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20f718](0x20f718.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20f720](0x20f720.c) | \`std::ostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x20f8e8](0x20f8e8.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20f8f0](0x20f8f0.c) | \`std::ostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x20fab8](0x20fab8.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20fac0](0x20fac0.c) | \`std::ostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x20fc88](0x20fc88.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20fc90](0x20fc90.c) | \`std::ostream::\_M\_insert&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x20fe60](0x20fe60.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20fe68](0x20fe68.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x20fe70](0x20fe70.c) | \`std::ostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x210038](0x210038.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x210040](0x210040.c) | \`std::ostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x210208](0x210208.c) | \`std::ostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x210210](0x210210.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x210238](0x210238.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x2102c8](0x2102c8.c) | \`std::wostream::\~wostream\` | 析构 wostream 对象。 | 已注释 | — |
| [0x2102e0](0x2102e0.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2102e8](0x2102e8.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x210318](0x210318.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x210348](0x210348.c) | \`std::wostream::\_M\_write\` | 功能未能确认；可见对 wios::clear 的调用。 | 未确认 | — |
| [0x2103b8](0x2103b8.c) | \`std::wostream::flush\` | 功能未能确认；可见对 wios::clear 的调用。 | 未确认 | — |
| [0x2104a8](0x2104a8.c) | \`std::wostream::tellp\` | 功能未能确认。 | 未确认 | — |
| [0x2105b8](0x2105b8.c) | \`std::wostream::seekp\` | 功能未能确认；可见对 wios::clear 的调用。 | 未确认 | — |
| [0x2106b0](0x2106b0.c) | \`std::wostream::seekp\` | 功能未能确认；可见对 wios::clear 的调用。 | 未确认 | — |
| [0x2107a8](0x2107a8.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x2107d0](0x2107d0.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x210858](0x210858.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x210870](0x210870.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x2108c0](0x2108c0.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x210938](0x210938.c) | \`std::wostream::wostream\` | 构造 wostream 对象。 | 已注释 | — |
| [0x210a00](0x210a00.c) | \`std::wostream::operator=\` | wostream：执行赋值操作。 | 已注释 | — |
| [0x210a98](0x210a98.c) | \`std::wostream::swap\` | wostream：交换对象内容。 | 已注释 | — |
| [0x210b20](0x210b20.c) | \`std::wostream::sentry::sentry\` | 构造 sentry 对象。 | 已注释 | — |
| [0x210ba0](0x210ba0.c) | \`std::wostream::sentry::\~sentry\` | 析构 sentry 对象。 | 已注释 | — |
| [0x210c30](0x210c30.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x210d88](0x210d88.c) | \`std::wostream::put\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x210ed8](0x210ed8.c) | \`std::wostream::write\` | 功能未能确认；可见对 sentry::sentry、wios::clear 的调用。 | 未确认 | — |
| [0x211000](0x211000.c) | \`std::wostream::sentry::operator.cast.to.bool\` | sentry：将对象转换为布尔值。 | 已注释 | — |
| [0x211008](0x211008.c) | \`std::endl&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、wostream::put 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x211058](0x211058.c) | \`std::ends&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wostream::put 的调用。 | 未确认 | 调用约定未知 |
| [0x211060](0x211060.c) | \`std::flush&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wostream::flush 的调用。 | 未确认 | 调用约定未知 |
| [0x211068](0x211068.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2110d0](0x2110d0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x2110f0](0x2110f0.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x211110](0x211110.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x211158](0x211158.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x211170](0x211170.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x211188](0x211188.c) | \`std::\_\_ostream\_insert&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 wostream::sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x211510](0x211510.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x211538](0x211538.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 wios::clear、wcslen 的调用。 | 未确认 | 调用约定未知 |
| [0x2115b0](0x2115b0.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x211608](0x211608.c) | \`std::operator&lt;&lt;\` | 功能未能确认；可见对 wios::clear、strlen 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2117b0](0x2117b0.c) | \`std::wostream::\_M\_insert&lt;long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x211948](0x211948.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x211950](0x211950.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x211988](0x211988.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2119c0](0x2119c0.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x211b58](0x211b58.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x211b60](0x211b60.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x211b68](0x211b68.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x211b70](0x211b70.c) | \`std::wostream::\_M\_insert&lt;bool&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x211d08](0x211d08.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x211d10](0x211d10.c) | \`std::wostream::\_M\_insert&lt;long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x211ea8](0x211ea8.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x211eb0](0x211eb0.c) | \`std::wostream::\_M\_insert&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x212048](0x212048.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x212050](0x212050.c) | \`std::wostream::\_M\_insert&lt;double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x2121e8](0x2121e8.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2121f0](0x2121f0.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x2121f8](0x2121f8.c) | \`std::wostream::\_M\_insert&lt;long\_double&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x212388](0x212388.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x212390](0x212390.c) | \`std::wostream::\_M\_insert&lt;void\_const\*&gt;\` | 功能未能确认；可见对 sentry::sentry、\_\_throw\_bad\_cast 的调用。 | 未确认 | 子程序不返回 |
| [0x212528](0x212528.c) | \`std::wostream::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x212530](0x212530.c) | \`std::\_\_cxx11::stringbuf::showmanyc\` | 功能未能确认。 | 未确认 | — |
| [0x212568](0x212568.c) | \`std::\_\_cxx11::stringbuf::underflow\` | 功能未能确认。 | 未确认 | — |
| [0x2125b0](0x2125b0.c) | \`std::\_\_cxx11::stringbuf::pbackfail\` | 功能未能确认。 | 未确认 | — |
| [0x212618](0x212618.c) | \`std::\_\_cxx11::wstringbuf::showmanyc\` | 功能未能确认。 | 未确认 | — |
| [0x212658](0x212658.c) | \`std::\_\_cxx11::wstringbuf::pbackfail\` | 功能未能确认；检查条件 param\_1 == 0xffffffff。 | 未确认 | — |
| [0x2126c8](0x2126c8.c) | \`std::\_\_cxx11::wstringbuf::underflow\` | 功能未能确认。 | 未确认 | — |
| [0x212708](0x212708.c) | \`FUN\_00212708\` | 功能未能确认；可见对 std::\_\_throw\_logic\_error、std::\_\_cxx11::string::\_M\_create 的调用。 | 未确认 | 子程序不返回 |
| [0x2127e8](0x2127e8.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x21288c](0x21288c.c) | \`FUN\_0021288c\` | 功能未能确认；可见对 locale、ios\_base 的调用。 | 未确认 | — |
| [0x212890](0x212890.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x212920](0x212920.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x2129d0](0x2129d0.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x212a68](0x212a68.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x212b14](0x212b14.c) | \`FUN\_00212b14\` | 功能未能确认；可见对 locale、ios\_base 的调用。 | 未确认 | — |
| [0x212b18](0x212b18.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x212bb0](0x212bb0.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x212c70](0x212c70.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x212d20](0x212d20.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x212dc8](0x212dc8.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x212e80](0x212e80.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x212f20](0x212f20.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x212fc0](0x212fc0.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x21306c](0x21306c.c) | \`FUN\_0021306c\` | 功能未能确认；可见对 locale、ios\_base 的调用。 | 未确认 | — |
| [0x213070](0x213070.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x213108](0x213108.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x2131a8](0x2131a8.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x213260](0x213260.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x213300](0x213300.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x2133c0](0x2133c0.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x213470](0x213470.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x213518](0x213518.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x2135c0](0x2135c0.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x213650](0x213650.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x213700](0x213700.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x213798](0x213798.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x213840](0x213840.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x2138d0](0x2138d0.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x213974](0x213974.c) | \`FUN\_00213974\` | 功能未能确认；可见对 locale、ios\_base 的调用。 | 未确认 | — |
| [0x213978](0x213978.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x213a08](0x213a08.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x213a70](0x213a70.c) | \`std::\_\_cxx11::stringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_assign、memcpy 的调用。 | 未确认 | — |
| [0x213c80](0x213c80.c) | \`std::\_\_cxx11::stringbuf::\_M\_update\_egptr\` | 功能未能确认。 | 未确认 | — |
| [0x213ca8](0x213ca8.c) | \`std::\_\_cxx11::stringbuf::\_M\_pbump\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x213ce0](0x213ce0.c) | \`std::\_\_cxx11::stringbuf::seekoff\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x213e68](0x213e68.c) | \`std::\_\_cxx11::stringbuf::seekpos\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x213f68](0x213f68.c) | \`std::\_\_cxx11::stringbuf::\_M\_sync\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x214018](0x214018.c) | \`std::\_\_cxx11::stringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 \_M\_sync 的调用。 | 未确认 | — |
| [0x214038](0x214038.c) | \`std::\_\_cxx11::stringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_replace、\_M\_sync 的调用。 | 未确认 | — |
| [0x214090](0x214090.c) | \`std::\_\_cxx11::stringbuf::setbuf\` | 功能未能确认；可见对 \_M\_sync 的调用。 | 未确认 | — |
| [0x2140d0](0x2140d0.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x2141b8](0x2141b8.c) | \`std::\_\_cxx11::stringbuf::overflow\` | 功能未能确认；可见对 \_M\_pbump、\_\_cxx11::string::reserve 的调用。 | 未确认 | — |
| [0x214408](0x214408.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x2144a0](0x2144a0.c) | \`std::\_\_cxx11::stringbuf::\_\_xfer\_bufptrs::\_\_xfer\_bufptrs\` | 构造 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x214550](0x214550.c) | \`std::\_\_cxx11::stringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x2145a0](0x2145a0.c) | \`std::\_\_cxx11::stringbuf::swap\` | stringbuf：交换对象内容。 | 已注释 | — |
| [0x214920](0x214920.c) | \`std::\_\_cxx11::stringbuf::operator=\` | stringbuf：执行赋值操作。 | 已注释 | — |
| [0x214ba0](0x214ba0.c) | \`std::\_\_cxx11::stringbuf::stringbuf\` | 构造 stringbuf 对象。 | 已注释 | — |
| [0x214d58](0x214d58.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x214e48](0x214e48.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x214f70](0x214f70.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x215108](0x215108.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x2152d0](0x2152d0.c) | \`std::\_\_cxx11::istringstream::\~istringstream\` | 析构 istringstream 对象。 | 已注释 | — |
| [0x215358](0x215358.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x2155e0](0x2155e0.c) | \`std::\_\_cxx11::istringstream::istringstream\` | 构造 istringstream 对象。 | 已注释 | — |
| [0x215880](0x215880.c) | \`std::\_\_cxx11::istringstream::operator=\` | istringstream：执行赋值操作。 | 已注释 | — |
| [0x215b60](0x215b60.c) | \`std::\_\_cxx11::istringstream::swap\` | istringstream：交换对象内容。 | 已注释 | — |
| [0x215f48](0x215f48.c) | \`std::\_\_cxx11::istringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x215f50](0x215f50.c) | \`std::\_\_cxx11::istringstream::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_assign、memcpy 的调用。 | 未确认 | — |
| [0x216160](0x216160.c) | \`std::\_\_cxx11::istringstream::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_replace、stringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x2161b8](0x2161b8.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x2162a0](0x2162a0.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x2163c8](0x2163c8.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x216558](0x216558.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x216720](0x216720.c) | \`std::\_\_cxx11::ostringstream::\~ostringstream\` | 析构 ostringstream 对象。 | 已注释 | — |
| [0x2167a8](0x2167a8.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x216a18](0x216a18.c) | \`std::\_\_cxx11::ostringstream::ostringstream\` | 构造 ostringstream 对象。 | 已注释 | — |
| [0x216cb0](0x216cb0.c) | \`std::\_\_cxx11::ostringstream::operator=\` | ostringstream：执行赋值操作。 | 已注释 | — |
| [0x216f80](0x216f80.c) | \`std::\_\_cxx11::ostringstream::swap\` | ostringstream：交换对象内容。 | 已注释 | — |
| [0x217358](0x217358.c) | \`std::\_\_cxx11::ostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x217360](0x217360.c) | \`std::\_\_cxx11::ostringstream::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_assign、memcpy 的调用。 | 未确认 | — |
| [0x217570](0x217570.c) | \`std::\_\_cxx11::ostringstream::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_replace、stringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x2175c8](0x2175c8.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x217740](0x217740.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x2178c0](0x2178c0.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x217ac8](0x217ac8.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x217cd0](0x217cd0.c) | \`std::\_\_cxx11::stringstream::\~stringstream\` | 析构 stringstream 对象。 | 已注释 | — |
| [0x217d90](0x217d90.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x218080](0x218080.c) | \`std::\_\_cxx11::stringstream::stringstream\` | 构造 stringstream 对象。 | 已注释 | — |
| [0x218338](0x218338.c) | \`std::\_\_cxx11::stringstream::operator=\` | stringstream：执行赋值操作。 | 已注释 | — |
| [0x218618](0x218618.c) | \`std::\_\_cxx11::stringstream::swap\` | stringstream：交换对象内容。 | 已注释 | — |
| [0x218a00](0x218a00.c) | \`std::\_\_cxx11::stringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x218a08](0x218a08.c) | \`std::\_\_cxx11::stringstream::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_assign、memcpy 的调用。 | 未确认 | — |
| [0x218c18](0x218c18.c) | \`std::\_\_cxx11::stringstream::str\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_replace、stringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x218c70](0x218c70.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x218cd8](0x218cd8.c) | \`std::\_\_cxx11::wstringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_assign、wmemcpy 的调用。 | 未确认 | — |
| [0x218ec0](0x218ec0.c) | \`std::\_\_cxx11::wstringbuf::\_M\_update\_egptr\` | 功能未能确认。 | 未确认 | — |
| [0x218ee8](0x218ee8.c) | \`std::\_\_cxx11::wstringbuf::\_M\_pbump\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x218f28](0x218f28.c) | \`std::\_\_cxx11::wstringbuf::seekoff\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x2190b0](0x2190b0.c) | \`std::\_\_cxx11::wstringbuf::seekpos\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x2191b0](0x2191b0.c) | \`std::\_\_cxx11::wstringbuf::\_M\_sync\` | 功能未能确认；可见对 \_M\_pbump 的调用。 | 未确认 | — |
| [0x219268](0x219268.c) | \`std::\_\_cxx11::wstringbuf::\_M\_stringbuf\_init\` | 功能未能确认；可见对 \_M\_sync 的调用。 | 未确认 | — |
| [0x219288](0x219288.c) | \`std::\_\_cxx11::wstringbuf::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_replace、\_M\_sync 的调用。 | 未确认 | — |
| [0x2192e0](0x2192e0.c) | \`std::\_\_cxx11::wstringbuf::setbuf\` | 功能未能确认；可见对 \_M\_sync 的调用。 | 未确认 | — |
| [0x219320](0x219320.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x219410](0x219410.c) | \`std::\_\_cxx11::wstringbuf::overflow\` | 功能未能确认；可见对 \_M\_pbump、\_\_cxx11::wstring::reserve 的调用。 | 未确认 | — |
| [0x219650](0x219650.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x2196f8](0x2196f8.c) | \`std::\_\_cxx11::wstringbuf::\_\_xfer\_bufptrs::\_\_xfer\_bufptrs\` | 构造 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x2197a8](0x2197a8.c) | \`std::\_\_cxx11::wstringbuf::\_\_xfer\_bufptrs::\~\_\_xfer\_bufptrs\` | 析构 \_\_xfer\_bufptrs 对象。 | 已注释 | — |
| [0x2197f8](0x2197f8.c) | \`std::\_\_cxx11::wstringbuf::swap\` | wstringbuf：交换对象内容。 | 已注释 | — |
| [0x219b70](0x219b70.c) | \`std::\_\_cxx11::wstringbuf::operator=\` | wstringbuf：执行赋值操作。 | 已注释 | — |
| [0x219dd8](0x219dd8.c) | \`std::\_\_cxx11::wstringbuf::wstringbuf\` | 构造 wstringbuf 对象。 | 已注释 | — |
| [0x219fa0](0x219fa0.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x21a090](0x21a090.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x21a1b8](0x21a1b8.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x21a358](0x21a358.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x21a528](0x21a528.c) | \`std::\_\_cxx11::wistringstream::\~wistringstream\` | 析构 wistringstream 对象。 | 已注释 | — |
| [0x21a5b0](0x21a5b0.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x21a838](0x21a838.c) | \`std::\_\_cxx11::wistringstream::wistringstream\` | 构造 wistringstream 对象。 | 已注释 | — |
| [0x21aae8](0x21aae8.c) | \`std::\_\_cxx11::wistringstream::operator=\` | wistringstream：执行赋值操作。 | 已注释 | — |
| [0x21adb0](0x21adb0.c) | \`std::\_\_cxx11::wistringstream::swap\` | wistringstream：交换对象内容。 | 已注释 | — |
| [0x21b190](0x21b190.c) | \`std::\_\_cxx11::wistringstream::rdbuf\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x21b198](0x21b198.c) | \`std::\_\_cxx11::wistringstream::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_assign、wmemcpy 的调用。 | 未确认 | — |
| [0x21b380](0x21b380.c) | \`std::\_\_cxx11::wistringstream::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_replace、wstringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x21b3d8](0x21b3d8.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x21b4c0](0x21b4c0.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x21b5e8](0x21b5e8.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x21b780](0x21b780.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x21b950](0x21b950.c) | \`std::\_\_cxx11::wostringstream::\~wostringstream\` | 析构 wostringstream 对象。 | 已注释 | — |
| [0x21b9d8](0x21b9d8.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x21bc48](0x21bc48.c) | \`std::\_\_cxx11::wostringstream::wostringstream\` | 构造 wostringstream 对象。 | 已注释 | — |
| [0x21bef0](0x21bef0.c) | \`std::\_\_cxx11::wostringstream::operator=\` | wostringstream：执行赋值操作。 | 已注释 | — |
| [0x21c1a8](0x21c1a8.c) | \`std::\_\_cxx11::wostringstream::swap\` | wostringstream：交换对象内容。 | 已注释 | — |
| [0x21c578](0x21c578.c) | \`std::\_\_cxx11::wostringstream::rdbuf\` | 返回表达式 this + 8 的值。 | 已注释 | — |
| [0x21c580](0x21c580.c) | \`std::\_\_cxx11::wostringstream::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_assign、wmemcpy 的调用。 | 未确认 | — |
| [0x21c768](0x21c768.c) | \`std::\_\_cxx11::wostringstream::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_replace、wstringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x21c7c0](0x21c7c0.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x21c938](0x21c938.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x21cab8](0x21cab8.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x21ccc8](0x21ccc8.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x21ced8](0x21ced8.c) | \`std::\_\_cxx11::wstringstream::\~wstringstream\` | 析构 wstringstream 对象。 | 已注释 | — |
| [0x21cf98](0x21cf98.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x21d288](0x21d288.c) | \`std::\_\_cxx11::wstringstream::wstringstream\` | 构造 wstringstream 对象。 | 已注释 | — |
| [0x21d548](0x21d548.c) | \`std::\_\_cxx11::wstringstream::operator=\` | wstringstream：执行赋值操作。 | 已注释 | — |
| [0x21d810](0x21d810.c) | \`std::\_\_cxx11::wstringstream::swap\` | wstringstream：交换对象内容。 | 已注释 | — |
| [0x21dbf0](0x21dbf0.c) | \`std::\_\_cxx11::wstringstream::rdbuf\` | 返回表达式 this + 0x18 的值。 | 已注释 | — |
| [0x21dbf8](0x21dbf8.c) | \`std::\_\_cxx11::wstringstream::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_assign、wmemcpy 的调用。 | 未确认 | — |
| [0x21dde0](0x21dde0.c) | \`std::\_\_cxx11::wstringstream::str\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_replace、wstringbuf::\_M\_sync 的调用。 | 未确认 | — |
| [0x21de38](0x21de38.c) | \`std::streambuf::imbue\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21de40](0x21de40.c) | \`std::streambuf::setbuf\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21de48](0x21de48.c) | \`std::streambuf::seekoff\` | 功能未能确认。 | 未确认 | — |
| [0x21de58](0x21de58.c) | \`std::streambuf::seekpos\` | 功能未能确认。 | 未确认 | — |
| [0x21de68](0x21de68.c) | \`std::streambuf::sync\` | 直接返回常量 0。 | 已注释 | — |
| [0x21de70](0x21de70.c) | \`std::streambuf::showmanyc\` | 直接返回常量 0。 | 已注释 | — |
| [0x21de78](0x21de78.c) | \`std::streambuf::underflow\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x21de80](0x21de80.c) | \`std::streambuf::pbackfail\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x21de88](0x21de88.c) | \`std::streambuf::overflow\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x21de90](0x21de90.c) | \`std::wstreambuf::imbue\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21de98](0x21de98.c) | \`std::wstreambuf::setbuf\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21dea0](0x21dea0.c) | \`std::wstreambuf::seekoff\` | 功能未能确认。 | 未确认 | — |
| [0x21deb0](0x21deb0.c) | \`std::wstreambuf::seekpos\` | 功能未能确认。 | 未确认 | — |
| [0x21dec0](0x21dec0.c) | \`std::wstreambuf::sync\` | 直接返回常量 0。 | 已注释 | — |
| [0x21dec8](0x21dec8.c) | \`std::wstreambuf::showmanyc\` | 直接返回常量 0。 | 已注释 | — |
| [0x21ded0](0x21ded0.c) | \`std::wstreambuf::underflow\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x21ded8](0x21ded8.c) | \`std::wstreambuf::pbackfail\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x21dee0](0x21dee0.c) | \`std::wstreambuf::overflow\` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x21dee8](0x21dee8.c) | \`std::streambuf::\~streambuf\` | 析构 streambuf 对象。 | 已注释 | — |
| [0x21df00](0x21df00.c) | \`std::wstreambuf::\~wstreambuf\` | 析构 wstreambuf 对象。 | 已注释 | — |
| [0x21df18](0x21df18.c) | \`std::streambuf::\~streambuf\` | 析构 streambuf 对象。 | 已注释 | — |
| [0x21df50](0x21df50.c) | \`std::wstreambuf::\~wstreambuf\` | 析构 wstreambuf 对象。 | 已注释 | — |
| [0x21df88](0x21df88.c) | \`std::streambuf::xsputn\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x21e068](0x21e068.c) | \`std::wstreambuf::xsputn\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x21e150](0x21e150.c) | \`std::streambuf::uflow\` | 功能未能确认。 | 未确认 | — |
| [0x21e1b8](0x21e1b8.c) | \`std::wstreambuf::uflow\` | 功能未能确认。 | 未确认 | — |
| [0x21e220](0x21e220.c) | \`std::wstreambuf::xsgetn\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x21e340](0x21e340.c) | \`std::streambuf::xsgetn\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x21e460](0x21e460.c) | \`std::streambuf::pubimbue\` | 功能未能确认；可见对 locale::locale 的调用。 | 未确认 | — |
| [0x21e508](0x21e508.c) | \`std::streambuf::getloc\` | 功能未能确认；可见对 locale::locale 的调用。 | 未确认 | — |
| [0x21e538](0x21e538.c) | \`std::streambuf::pubsetbuf\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e558](0x21e558.c) | \`std::streambuf::pubseekoff\` | 功能未能确认；通过 \*param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e580](0x21e580.c) | \`std::streambuf::pubseekpos\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e5a8](0x21e5a8.c) | \`std::streambuf::pubsync\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e5d0](0x21e5d0.c) | \`std::streambuf::in\_avail\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e600](0x21e600.c) | \`std::streambuf::snextc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e6d0](0x21e6d0.c) | \`std::streambuf::sbumpc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e758](0x21e758.c) | \`std::streambuf::sgetc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e790](0x21e790.c) | \`std::streambuf::sgetn\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x21e7a0](0x21e7a0.c) | \`std::streambuf::sputbackc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e7f0](0x21e7f0.c) | \`std::streambuf::sungetc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e838](0x21e838.c) | \`std::streambuf::sputc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e888](0x21e888.c) | \`std::streambuf::sputn\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x21e898](0x21e898.c) | \`std::streambuf::streambuf\` | 构造 streambuf 对象。 | 已注释 | — |
| [0x21e8c0](0x21e8c0.c) | \`std::streambuf::eback\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x21e8c8](0x21e8c8.c) | \`std::streambuf::gptr\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x21e8d0](0x21e8d0.c) | \`std::streambuf::egptr\` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x21e8d8](0x21e8d8.c) | \`std::streambuf::gbump\` | 功能未能确认。 | 未确认 | — |
| [0x21e8e8](0x21e8e8.c) | \`std::streambuf::setg\` | 功能未能确认；可见将 param\_1 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x21e8f8](0x21e8f8.c) | \`std::streambuf::pbase\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x21e900](0x21e900.c) | \`std::streambuf::pptr\` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x21e908](0x21e908.c) | \`std::streambuf::epptr\` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x21e910](0x21e910.c) | \`std::streambuf::pbump\` | 功能未能确认。 | 未确认 | — |
| [0x21e920](0x21e920.c) | \`std::streambuf::setp\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x21e930](0x21e930.c) | \`std::streambuf::stossc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21e9c0](0x21e9c0.c) | \`std::streambuf::\_\_safe\_gbump\` | 功能未能确认。 | 未确认 | — |
| [0x21e9d0](0x21e9d0.c) | \`std::streambuf::\_\_safe\_pbump\` | 功能未能确认。 | 未确认 | — |
| [0x21e9e0](0x21e9e0.c) | \`std::streambuf::streambuf\` | 构造 streambuf 对象。 | 已注释 | — |
| [0x21ea20](0x21ea20.c) | \`std::streambuf::operator=\` | streambuf：执行赋值操作。 | 已注释 | — |
| [0x21ea68](0x21ea68.c) | \`std::streambuf::swap\` | streambuf：交换对象内容。 | 已注释 | — |
| [0x21eb28](0x21eb28.c) | \`std::\_\_copy\_streambufs&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x21eb40](0x21eb40.c) | \`std::wstreambuf::pubimbue\` | 功能未能确认；可见对 locale::locale 的调用。 | 未确认 | — |
| [0x21ebe8](0x21ebe8.c) | \`std::wstreambuf::getloc\` | 功能未能确认；可见对 locale::locale 的调用。 | 未确认 | — |
| [0x21ec18](0x21ec18.c) | \`std::wstreambuf::pubsetbuf\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ec38](0x21ec38.c) | \`std::wstreambuf::pubseekoff\` | 功能未能确认；通过 \*param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ec60](0x21ec60.c) | \`std::wstreambuf::pubseekpos\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ec88](0x21ec88.c) | \`std::wstreambuf::pubsync\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ecb0](0x21ecb0.c) | \`std::wstreambuf::in\_avail\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ecf0](0x21ecf0.c) | \`std::wstreambuf::snextc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21edb8](0x21edb8.c) | \`std::wstreambuf::sbumpc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ee40](0x21ee40.c) | \`std::wstreambuf::sgetc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ee78](0x21ee78.c) | \`std::wstreambuf::sgetn\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x21ee88](0x21ee88.c) | \`std::wstreambuf::sputbackc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21eed0](0x21eed0.c) | \`std::wstreambuf::sungetc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ef18](0x21ef18.c) | \`std::wstreambuf::sputc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21ef60](0x21ef60.c) | \`std::wstreambuf::sputn\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x21ef70](0x21ef70.c) | \`std::wstreambuf::wstreambuf\` | 构造 wstreambuf 对象。 | 已注释 | — |
| [0x21ef98](0x21ef98.c) | \`std::wstreambuf::eback\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x21efa0](0x21efa0.c) | \`std::wstreambuf::gptr\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x21efa8](0x21efa8.c) | \`std::wstreambuf::egptr\` | 读取并返回 this 偏移 0x18 处的字段。 | 已注释 | — |
| [0x21efb0](0x21efb0.c) | \`std::wstreambuf::gbump\` | 功能未能确认。 | 未确认 | — |
| [0x21efc0](0x21efc0.c) | \`std::wstreambuf::setg\` | 功能未能确认；可见将 param\_1 写入 this 偏移 8 处的操作。 | 未确认 | — |
| [0x21efd0](0x21efd0.c) | \`std::wstreambuf::pbase\` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x21efd8](0x21efd8.c) | \`std::wstreambuf::pptr\` | 读取并返回 this 偏移 0x28 处的字段。 | 已注释 | — |
| [0x21efe0](0x21efe0.c) | \`std::wstreambuf::epptr\` | 读取并返回 this 偏移 0x30 处的字段。 | 已注释 | — |
| [0x21efe8](0x21efe8.c) | \`std::wstreambuf::pbump\` | 功能未能确认。 | 未确认 | — |
| [0x21eff8](0x21eff8.c) | \`std::wstreambuf::setp\` | 功能未能确认；可见将 param\_1 写入 this 偏移 0x20 处的操作。 | 未确认 | — |
| [0x21f008](0x21f008.c) | \`std::wstreambuf::stossc\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x21f098](0x21f098.c) | \`std::wstreambuf::\_\_safe\_gbump\` | 功能未能确认。 | 未确认 | — |
| [0x21f0a8](0x21f0a8.c) | \`std::wstreambuf::\_\_safe\_pbump\` | 功能未能确认。 | 未确认 | — |
| [0x21f0b8](0x21f0b8.c) | \`std::wstreambuf::wstreambuf\` | 构造 wstreambuf 对象。 | 已注释 | — |
| [0x21f0f8](0x21f0f8.c) | \`std::wstreambuf::operator=\` | wstreambuf：执行赋值操作。 | 已注释 | — |
| [0x21f140](0x21f140.c) | \`std::wstreambuf::swap\` | wstreambuf：交换对象内容。 | 已注释 | — |
| [0x21f200](0x21f200.c) | \`std::\_\_copy\_streambufs&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x21f218](0x21f218.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x21f220](0x21f220.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x21f228](0x21f228.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x21f230](0x21f230.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x21f238](0x21f238.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x21f240](0x21f240.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x21f248](0x21f248.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x21f258](0x21f258.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 返回表达式 \*(string \*\*)this == this + 0x10 的值。 | 已注释 | — |
| [0x21f270](0x21f270.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x21f2c8](0x21f2c8.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x21f2e0](0x21f2e0.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x21f2e8](0x21f2e8.c) | \`std::\_\_cxx11::string::\_M\_construct\` | string：构造内部数据。 | 已注释 | — |
| [0x21f380](0x21f380.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux\_2\` | 功能未能确认；可见对 \_M\_construct 的调用。 | 未确认 | — |
| [0x21f388](0x21f388.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21f390](0x21f390.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21f398](0x21f398.c) | \`std::\_\_cxx11::string::\_M\_check\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x21f3c8](0x21f3c8.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x21f3f8](0x21f3f8.c) | \`std::\_\_cxx11::string::\_M\_limit\` | 功能未能确认。 | 未确认 | — |
| [0x21f410](0x21f410.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认。 | 未确认 | — |
| [0x21f438](0x21f438.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x21f460](0x21f460.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x21f488](0x21f488.c) | \`std::\_\_cxx11::string::\_S\_assign\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x21f4b0](0x21f4b0.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x21f4d8](0x21f4d8.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x21f500](0x21f500.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x21f528](0x21f528.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x21f550](0x21f550.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x21f570](0x21f570.c) | \`std::\_\_cxx11::string::\_M\_assign\` | 功能未能确认；可见对 \_M\_create、memcpy 的调用。 | 未确认 | — |
| [0x21f658](0x21f658.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 \_M\_create、memcpy 的调用。 | 未确认 | — |
| [0x21f788](0x21f788.c) | \`std::\_\_cxx11::string::\_M\_erase\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x21f810](0x21f810.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x21f820](0x21f820.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x21f830](0x21f830.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x21f840](0x21f840.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x21f898](0x21f898.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x21f8f0](0x21f8f0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x21f908](0x21f908.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x21f930](0x21f930.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x21fa28](0x21fa28.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x21fa30](0x21fa30.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x21fa38](0x21fa38.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x21fa48](0x21fa48.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x21fa58](0x21fa58.c) | \`std::\_\_cxx11::string::rbegin\` | 功能未能确认。 | 未确认 | — |
| [0x21fa70](0x21fa70.c) | \`std::\_\_cxx11::string::rbegin\` | 功能未能确认。 | 未确认 | — |
| [0x21fa88](0x21fa88.c) | \`std::\_\_cxx11::string::rend\` | 功能未能确认。 | 未确认 | — |
| [0x21fa98](0x21fa98.c) | \`std::\_\_cxx11::string::rend\` | 功能未能确认。 | 未确认 | — |
| [0x21faa8](0x21faa8.c) | \`std::\_\_cxx11::string::cbegin\` | string：返回只读起始迭代器。 | 已注释 | — |
| [0x21fab0](0x21fab0.c) | \`std::\_\_cxx11::string::cend\` | string：返回只读尾后迭代器。 | 已注释 | — |
| [0x21fac0](0x21fac0.c) | \`std::\_\_cxx11::string::crbegin\` | 功能未能确认。 | 未确认 | — |
| [0x21fad8](0x21fad8.c) | \`std::\_\_cxx11::string::crend\` | 功能未能确认。 | 未确认 | — |
| [0x21fae8](0x21fae8.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x21faf0](0x21faf0.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x21faf8](0x21faf8.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x21fb00](0x21fb00.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x21fb20](0x21fb20.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x21fc30](0x21fc30.c) | \`std::\_\_cxx11::string::shrink\_to\_fit\` | 功能未能确认；可见对 reserve 的调用。 | 未确认 | — |
| [0x21fc80](0x21fc80.c) | \`std::\_\_cxx11::string::clear\` | string：清除内容。 | 已注释 | — |
| [0x21fc90](0x21fc90.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x21fca0](0x21fca0.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x21fcb0](0x21fcb0.c) | \`std::\_\_cxx11::string::operator\[\]\` | string：按下标访问元素。 | 已注释 | — |
| [0x21fcc0](0x21fcc0.c) | \`std::\_\_cxx11::string::at\` | string：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x21fcf0](0x21fcf0.c) | \`std::\_\_cxx11::string::at\` | string：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x21fd20](0x21fd20.c) | \`std::\_\_cxx11::string::front\` | string：访问首元素。 | 已注释 | — |
| [0x21fd28](0x21fd28.c) | \`std::\_\_cxx11::string::front\` | string：访问首元素。 | 已注释 | — |

<a id="range-4"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x21fd30](0x21fd30.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x21fd40](0x21fd40.c) | \`std::\_\_cxx11::string::back\` | string：访问末尾元素。 | 已注释 | — |
| [0x21fd50](0x21fd50.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认；可见对 \_M\_mutate 的调用。 | 未确认 | — |
| [0x21fdd0](0x21fdd0.c) | \`std::\_\_cxx11::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x21fe48](0x21fe48.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x21fe70](0x21fe70.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x21ff68](0x21ff68.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | 子程序不返回 |
| [0x21ffe8](0x21ffe8.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x220020](0x220020.c) | \`std::\_\_cxx11::string::erase\` | string：移除指定元素。 | 已注释 | — |
| [0x220080](0x220080.c) | \`std::\_\_cxx11::string::pop\_back\` | string：移除末尾元素。 | 已注释 | — |
| [0x220090](0x220090.c) | \`std::\_\_cxx11::string::\_M\_replace\_aux\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x2201c8](0x2201c8.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x2201e0](0x2201e0.c) | \`std::\_\_cxx11::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x220218](0x220218.c) | \`std::\_\_cxx11::string::resize\` | string：调整元素数量。 | 已注释 | — |
| [0x220220](0x220220.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x220238](0x220238.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x220270](0x220270.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x2202b0](0x2202b0.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x2202f0](0x2202f0.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace\_aux 的调用。 | 未确认 | 子程序不返回 |
| [0x220338](0x220338.c) | \`std::\_\_cxx11::string::replace\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x220348](0x220348.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | — |
| [0x220388](0x220388.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x220650](0x220650.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x2206a0](0x2206a0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x2206b8](0x2206b8.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x2206f0](0x2206f0.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x220708](0x220708.c) | \`std::\_\_cxx11::string::assign\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x220748](0x220748.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220788](0x220788.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x2207c8](0x2207c8.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x220808](0x220808.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220850](0x220850.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x220890](0x220890.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 strlen、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x220910](0x220910.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x220980](0x220980.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x2209c8](0x2209c8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220a18](0x220a18.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220a68](0x220a68.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220ab0](0x220ab0.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220b00](0x220b00.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 strlen、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x220b80](0x220b80.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220bd0](0x220bd0.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220c20](0x220c20.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x220c68](0x220c68.c) | \`std::\_\_cxx11::string::insert\` | string：插入元素。 | 已注释 | 子程序不返回 |
| [0x220ce8](0x220ce8.c) | \`std::\_\_cxx11::string::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x220d70](0x220d70.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 \_M\_mutate、memcpy 的调用。 | 未确认 | — |
| [0x220e30](0x220e30.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x220e38](0x220e38.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x220e40](0x220e40.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x220e88](0x220e88.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x220eb8](0x220eb8.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x220f10](0x220f10.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认；可见对 strlen、\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x220f68](0x220f68.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_append 的调用。 | 未确认 | 子程序不返回 |
| [0x220f98](0x220f98.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x220fc8](0x220fc8.c) | \`std::\_\_cxx11::string::copy\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x221058](0x221058.c) | \`std::\_\_cxx11::string::swap\` | string：交换对象内容。 | 已注释 | — |
| [0x221160](0x221160.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x221168](0x221168.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x221170](0x221170.c) | \`std::\_\_cxx11::string::get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x221178](0x221178.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x221278](0x221278.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x221280](0x221280.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x2212c8](0x2212c8.c) | \`std::\_\_cxx11::string::find\` | string：查找指定内容。 | 已注释 | — |
| [0x221318](0x221318.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x2213b0](0x2213b0.c) | \`std::\_\_cxx11::string::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x2213b8](0x2213b8.c) | \`std::\_\_cxx11::string::rfind\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x221400](0x221400.c) | \`std::\_\_cxx11::string::rfind\` | 功能未能确认。 | 未确认 | — |
| [0x221450](0x221450.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x2214f8](0x2214f8.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x221500](0x221500.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x221548](0x221548.c) | \`std::\_\_cxx11::string::find\_first\_of\` | string：查找 first\_of。 | 已注释 | — |
| [0x221550](0x221550.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x2215e8](0x2215e8.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x2215f0](0x2215f0.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x221638](0x221638.c) | \`std::\_\_cxx11::string::find\_last\_of\` | string：查找 last\_of。 | 已注释 | — |
| [0x221640](0x221640.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x2216d0](0x2216d0.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x2216d8](0x2216d8.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x221720](0x221720.c) | \`std::\_\_cxx11::string::find\_first\_not\_of\` | string：查找 first\_not\_of。 | 已注释 | — |
| [0x221770](0x221770.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x221808](0x221808.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x221810](0x221810.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x221858](0x221858.c) | \`std::\_\_cxx11::string::find\_last\_not\_of\` | string：查找 last\_not\_of。 | 已注释 | — |
| [0x2218a0](0x2218a0.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x221900](0x221900.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x2219b0](0x2219b0.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x221a90](0x221a90.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。 | 未确认 | — |
| [0x221b08](0x221b08.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、strlen 的调用。 | 未确认 | 子程序不返回 |
| [0x221be0](0x221be0.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、memcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x221c80](0x221c80.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x221c88](0x221c88.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x221c90](0x221c90.c) | \`std::operator+\` | 功能未能确认；可见对 strlen、\_\_cxx11::string::reserve 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x221d48](0x221d48.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::reserve、\_\_cxx11::string::\_M\_replace\_aux 的调用。 | 未确认 | 调用约定未知 |
| [0x221dd8](0x221dd8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x221ea0](0x221ea0.c) | \`std::\_\_cxx11::string::string&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x221eb0](0x221eb0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\_const\*,std::\_\_cxx11::string&gt;&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x221f78](0x221f78.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x221f98](0x221f98.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | 子程序不返回 |
| [0x222078](0x222078.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x222098](0x222098.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::\_M\_append 的调用。 | 未确认 | 调用约定未知 |
| [0x222118](0x222118.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x222128](0x222128.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | 子程序不返回 |
| [0x222208](0x222208.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | 子程序不返回 |
| [0x222258](0x222258.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | 子程序不返回 |
| [0x2222b8](0x2222b8.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | 子程序不返回 |
| [0x222318](0x222318.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x222330](0x222330.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x222378](0x222378.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x222390](0x222390.c) | \`std::\_\_cxx11::string::string&lt;char\_const\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x2223a0](0x2223a0.c) | \`std::\_\_cxx11::string::substr\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x222438](0x222438.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x222440](0x222440.c) | \`std::getline&lt;char,std::char\_traits&lt;char&gt;,std::allocator&lt;char&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast、\_M\_widen\_init 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2224d0](0x2224d0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x2224e0](0x2224e0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x2224f0](0x2224f0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x222500](0x222500.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x222510](0x222510.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x222520](0x222520.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x24) 的值。 | 已注释 | — |
| [0x222530](0x222530.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x28) 的值。 | 已注释 | — |
| [0x222540](0x222540.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_frac\_digits\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x60) 的值。 | 已注释 | — |
| [0x222550](0x222550.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_pos\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 100) 的值。 | 已注释 | — |
| [0x222560](0x222560.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_neg\_format\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x68) 的值。 | 已注释 | — |
| [0x222570](0x222570.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x222588](0x222588.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x2225a0](0x2225a0.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_decimal\_point\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x48) 的值。 | 已注释 | — |
| [0x2225b0](0x2225b0.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_thousands\_sep\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(this + 0x10) + 0x4c) 的值。 | 已注释 | — |
| [0x2225c0](0x2225c0.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x2225d8](0x2225d8.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_date\_order\` | 直接返回常量 0。 | 已注释 | — |
| [0x2225e0](0x2225e0.c) | \`std::collate&lt;wchar\_t&gt;::do\_hash\` | 功能未能确认。 | 未确认 | — |
| [0x222608](0x222608.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x222620](0x222620.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x222638](0x222638.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x222650](0x222650.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x222668](0x222668.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x222680](0x222680.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x222698](0x222698.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x2226b0](0x2226b0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x2226c8](0x2226c8.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x2226e0](0x2226e0.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x222718](0x222718.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::\~moneypunct\_byname\` | 析构 moneypunct\_byname 对象。 | 已注释 | — |
| [0x222750](0x222750.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_get\` | 析构 money\_get 对象。 | 已注释 | — |
| [0x222788](0x222788.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~money\_put\` | 析构 money\_put 对象。 | 已注释 | — |
| [0x2227c0](0x2227c0.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::\~numpunct\_byname\` | 析构 numpunct\_byname 对象。 | 已注释 | — |
| [0x2227f8](0x2227f8.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_get\` | 析构 num\_get 对象。 | 已注释 | — |
| [0x222830](0x222830.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~num\_put\` | 析构 num\_put 对象。 | 已注释 | — |
| [0x222868](0x222868.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\~\_\_timepunct\_cache\` | 析构 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x222890](0x222890.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\` | 析构 time\_put 对象。 | 已注释 | — |
| [0x2228c8](0x2228c8.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_put\_byname\` | 析构 time\_put\_byname 对象。 | 已注释 | — |
| [0x222900](0x222900.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\` | 析构 time\_get 对象。 | 已注释 | — |
| [0x222938](0x222938.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\~time\_get\_byname\` | 析构 time\_get\_byname 对象。 | 已注释 | — |
| [0x222970](0x222970.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x2229a8](0x2229a8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x2229e0](0x2229e0.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x222a18](0x222a18.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222a50](0x222a50.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_positive\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222a88](0x222a88.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::do\_negative\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222ac0](0x222ac0.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_curr\_symbol\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222af8](0x222af8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_positive\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222b30](0x222b30.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::do\_negative\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222b68](0x222b68.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_truename\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222ba0](0x222ba0.c) | \`std::numpunct&lt;wchar\_t&gt;::do\_falsename\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x222bd8](0x222bd8.c) | \`std::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x222c10](0x222c10.c) | \`std::collate&lt;wchar\_t&gt;::\~collate\` | 析构 collate 对象。 | 已注释 | — |
| [0x222c50](0x222c50.c) | \`std::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x222c88](0x222c88.c) | \`std::collate\_byname&lt;wchar\_t&gt;::\~collate\_byname\` | 析构 collate\_byname 对象。 | 已注释 | — |
| [0x222cc8](0x222cc8.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x222d30](0x222d30.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\~\_\_timepunct\` | 析构 \_\_timepunct 对象。 | 已注释 | — |
| [0x222d58](0x222d58.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x222db0](0x222db0.c) | \`std::messages&lt;wchar\_t&gt;::\~messages\` | 析构 messages 对象。 | 已注释 | — |
| [0x222dd8](0x222dd8.c) | \`std::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x222df0](0x222df0.c) | \`std::messages\_byname&lt;wchar\_t&gt;::\~messages\_byname\` | 析构 messages\_byname 对象。 | 已注释 | — |
| [0x222e28](0x222e28.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x222e40](0x222e40.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::\~codecvt\_byname\` | 析构 codecvt\_byname 对象。 | 已注释 | — |
| [0x222e78](0x222e78.c) | \`FUN\_00222e78\` | 功能未能确认；可见对 std::wstring::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x222ec0](0x222ec0.c) | \`std::collate&lt;wchar\_t&gt;::do\_compare\` | 功能未能确认；可见对 \_M\_compare、wcslen 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x223060](0x223060.c) | \`FUN\_00223060\` | 功能未能确认；可见对 std::string::\_Rep::\_M\_destroy 的调用。 | 未确认 | 移除不可达块 |
| [0x2230a8](0x2230a8.c) | \`std::collate&lt;wchar\_t&gt;::do\_transform\` | 功能未能确认；可见对 \_Unwind\_Resume、operator\_new\_\_ 的调用。 | 未确认 | 子程序不返回 |
| [0x223308](0x223308.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x223350](0x223350.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\_\_moneypunct\_cache\` | 构造 \_\_moneypunct\_cache 对象。 | 已注释 | — |
| [0x223398](0x223398.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x2233f8](0x2233f8.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x223458](0x223458.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x2234b0](0x2234b0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2234d8](0x2234d8.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223500](0x223500.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x223568](0x223568.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::curr\_symbol\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x2235d0](0x2235d0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::positive\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x223638](0x223638.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::negative\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x2236a0](0x2236a0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2236c8](0x2236c8.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2236f0](0x2236f0.c) | \`std::moneypunct&lt;wchar\_t,false&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223718](0x223718.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x223778](0x223778.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x2237d8](0x2237d8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::moneypunct\` | 构造 moneypunct 对象。 | 已注释 | — |
| [0x223830](0x223830.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223858](0x223858.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223880](0x223880.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x2238e8](0x2238e8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::curr\_symbol\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x223950](0x223950.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::positive\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x2239b8](0x2239b8.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::negative\_sign\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x223a20](0x223a20.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::frac\_digits\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223a48](0x223a48.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::pos\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223a70](0x223a70.c) | \`std::moneypunct&lt;wchar\_t,true&gt;::neg\_format\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x223a98](0x223a98.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x223b88](0x223b88.c) | \`std::moneypunct\_byname&lt;wchar\_t,false&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x223c78](0x223c78.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x223d68](0x223d68.c) | \`std::moneypunct\_byname&lt;wchar\_t,true&gt;::moneypunct\_byname\` | 构造 moneypunct\_byname 对象。 | 已注释 | — |
| [0x223e58](0x223e58.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_get\` | 构造 money\_get 对象。 | 已注释 | — |
| [0x223e78](0x223e78.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x223e88](0x223e88.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x223e98](0x223e98.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::money\_put\` | 构造 money\_put 对象。 | 已注释 | — |
| [0x223eb8](0x223eb8.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x223ec8](0x223ec8.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x223ed8](0x223ed8.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\_\_numpunct\_cache\` | 构造 \_\_numpunct\_cache 对象。 | 已注释 | — |
| [0x223f10](0x223f10.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x223f70](0x223f70.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x223fd0](0x223fd0.c) | \`std::numpunct&lt;wchar\_t&gt;::numpunct\` | 构造 numpunct 对象。 | 已注释 | — |
| [0x224028](0x224028.c) | \`std::numpunct&lt;wchar\_t&gt;::decimal\_point\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224050](0x224050.c) | \`std::numpunct&lt;wchar\_t&gt;::thousands\_sep\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224078](0x224078.c) | \`std::numpunct&lt;wchar\_t&gt;::grouping\` | 功能未能确认；可见对 std::string::string 的调用。 | 未确认 | — |
| [0x2240e0](0x2240e0.c) | \`std::numpunct&lt;wchar\_t&gt;::truename\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x224148](0x224148.c) | \`std::numpunct&lt;wchar\_t&gt;::falsename\` | 功能未能确认；可见对 std::wstring::wstring 的调用。 | 未确认 | — |
| [0x2241b0](0x2241b0.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x224298](0x224298.c) | \`std::numpunct\_byname&lt;wchar\_t&gt;::numpunct\_byname\` | 构造 numpunct\_byname 对象。 | 已注释 | — |
| [0x224380](0x224380.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::num\_get\` | 构造 num\_get 对象。 | 已注释 | — |
| [0x2243a0](0x2243a0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2243b0](0x2243b0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2243c0](0x2243c0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2243d0](0x2243d0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x58 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2243e0](0x2243e0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 通过表中偏移 0x60 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2243f0](0x2243f0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::num\_put\` | 构造 num\_put 对象。 | 已注释 | — |
| [0x224410](0x224410.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224420](0x224420.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224430](0x224430.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224440](0x224440.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224450](0x224450.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x2244b8](0x2244b8.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x224520](0x224520.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_\_timepunct\` | 构造 \_\_timepunct 对象。 | 已注释 | — |
| [0x224608](0x224608.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_date\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x224620](0x224620.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x224638](0x224638.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_date\_time\_formats\` | 功能未能确认。 | 未确认 | — |
| [0x224650](0x224650.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_am\_pm\_format\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x224658](0x224658.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_am\_pm\` | 功能未能确认。 | 未确认 | — |
| [0x224670](0x224670.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_days\` | 功能未能确认。 | 未确认 | — |
| [0x2246b0](0x2246b0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_days\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x2246f0](0x2246f0.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\` | 功能未能确认。 | 未确认 | — |
| [0x224758](0x224758.c) | \`std::\_\_timepunct&lt;wchar\_t&gt;::\_M\_months\_abbreviated\` | 功能未能确认。 | 未确认 | — |
| [0x2247c0](0x2247c0.c) | \`std::\_\_timepunct\_cache&lt;wchar\_t&gt;::\_\_timepunct\_cache\` | 构造 \_\_timepunct\_cache 对象。 | 已注释 | — |
| [0x224848](0x224848.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\` | 构造 time\_put 对象。 | 已注释 | — |
| [0x224868](0x224868.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224878](0x224878.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x224898](0x224898.c) | \`std::time\_put\_byname&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_put\_byname\` | 构造 time\_put\_byname 对象。 | 已注释 | — |
| [0x2248b8](0x2248b8.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\` | 构造 time\_get 对象。 | 已注释 | — |
| [0x2248d8](0x2248d8.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::date\_order\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2248e8](0x2248e8.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_time\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x2248f8](0x2248f8.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_date\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224908](0x224908.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_weekday\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224918](0x224918.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_monthname\` | 通过表中偏移 0x30 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224928](0x224928.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\_year\` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224938](0x224938.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x224958](0x224958.c) | \`std::time\_get\_byname&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::time\_get\_byname\` | 构造 time\_get\_byname 对象。 | 已注释 | — |
| [0x224978](0x224978.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x2249d8](0x2249d8.c) | \`std::messages&lt;wchar\_t&gt;::messages\` | 构造 messages 对象。 | 已注释 | — |
| [0x224aa0](0x224aa0.c) | \`std::messages&lt;wchar\_t&gt;::open\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224ab0](0x224ab0.c) | \`std::messages&lt;wchar\_t&gt;::open\` | 功能未能确认；可见对 bindtextdomain 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x224b00](0x224b00.c) | \`std::messages&lt;wchar\_t&gt;::get\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x224b30](0x224b30.c) | \`std::messages&lt;wchar\_t&gt;::close\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224b40](0x224b40.c) | \`std::messages&lt;wchar\_t&gt;::\_M\_convert\_to\_char\` | 返回表达式 \*(undefined8 \*)param\_1 的值。 | 已注释 | — |
| [0x224b48](0x224b48.c) | \`std::messages&lt;wchar\_t&gt;::\_M\_convert\_from\_char\` | 功能未能确认。 | 未确认 | — |
| [0x224b60](0x224b60.c) | \`std::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x224c78](0x224c78.c) | \`std::messages\_byname&lt;wchar\_t&gt;::messages\_byname\` | 构造 messages\_byname 对象。 | 已注释 | — |
| [0x224c80](0x224c80.c) | \`std::ctype\_byname&lt;wchar\_t&gt;::ctype\_byname\` | 构造 ctype\_byname 对象。 | 已注释 | — |
| [0x224c88](0x224c88.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x224d30](0x224d30.c) | \`std::codecvt\_byname&lt;wchar\_t,char,\_\_mbstate\_t&gt;::codecvt\_byname\` | 构造 codecvt\_byname 对象。 | 已注释 | — |
| [0x224dd8](0x224dd8.c) | \`std::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x224e30](0x224e30.c) | \`std::collate&lt;wchar\_t&gt;::collate\` | 构造 collate 对象。 | 已注释 | — |
| [0x224e78](0x224e78.c) | \`std::collate&lt;wchar\_t&gt;::compare\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224e88](0x224e88.c) | \`std::collate&lt;wchar\_t&gt;::transform\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x224eb8](0x224eb8.c) | \`std::collate&lt;wchar\_t&gt;::hash\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x224ec8](0x224ec8.c) | \`std::collate\_byname&lt;wchar\_t&gt;::collate\_byname\` | 构造 collate\_byname 对象。 | 已注释 | — |
| [0x224fc0](0x224fc0.c) | \`std::use\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x225028](0x225028.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_2 + 0x68 处的函数指针间接调用。 | 未确认 | — |
| [0x2251e0](0x2251e0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_num\` | 功能未能确认；检查条件 param\_9 != 2。 | 未确认 | — |
| [0x225480](0x225480.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_year\` | 功能未能确认；可见对 \_M\_extract\_num 的调用。 | 未确认 | — |
| [0x225610](0x225610.c) | \`std::use\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x225678](0x225678.c) | \`std::use\_facet&lt;std::collate&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2256e0](0x2256e0.c) | \`std::use\_facet&lt;std::numpunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x225748](0x225748.c) | \`std::\_\_numpunct\_cache&lt;wchar\_t&gt;::\_M\_cache\` | 功能未能确认；可见对 std::string::string、operator\_new\_\_ 的调用。 | 未确认 | 移除不可达块 |
| [0x225ba0](0x225ba0.c) | \`std::use\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x225c08](0x225c08.c) | \`std::use\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x225c70](0x225c70.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,true&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x225cd8](0x225cd8.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,true&gt;::\_M\_cache\` | 功能未能确认；可见对 std::string::string、operator\_new\_\_ 的调用。 | 未确认 | 移除不可达块 |
| [0x2262e8](0x2262e8.c) | \`std::use\_facet&lt;std::moneypunct&lt;wchar\_t,false&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x226350](0x226350.c) | \`std::\_\_moneypunct\_cache&lt;wchar\_t,false&gt;::\_M\_cache\` | 功能未能确认；可见对 std::string::string、operator\_new\_\_ 的调用。 | 未确认 | 移除不可达块 |
| [0x226960](0x226960.c) | \`std::use\_facet&lt;std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x2269c8](0x2269c8.c) | \`std::use\_facet&lt;std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x226a30](0x226a30.c) | \`std::use\_facet&lt;std::\_\_timepunct&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x226a98](0x226a98.c) | \`std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 \_M\_put、wcslen 的调用。 | 未确认 | — |
| [0x226b88](0x226b88.c) | \`std::use\_facet&lt;std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x226bf0](0x226bf0.c) | \`std::use\_facet&lt;std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x226c58](0x226c58.c) | \`std::use\_facet&lt;std::messages&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 locale::id::\_M\_id、\_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x226cc0](0x226cc0.c) | \`std::has\_facet&lt;std::ctype&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x226d40](0x226d40.c) | \`std::has\_facet&lt;std::codecvt&lt;wchar\_t,char,\_\_mbstate\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x226dc0](0x226dc0.c) | \`std::has\_facet&lt;std::collate&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x226e40](0x226e40.c) | \`std::has\_facet&lt;std::numpunct&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x226ec0](0x226ec0.c) | \`std::has\_facet&lt;std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x226f40](0x226f40.c) | \`std::has\_facet&lt;std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x226fc0](0x226fc0.c) | \`std::has\_facet&lt;std::moneypunct&lt;wchar\_t,false&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x227040](0x227040.c) | \`std::has\_facet&lt;std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2270c0](0x2270c0.c) | \`std::has\_facet&lt;std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x227140](0x227140.c) | \`std::has\_facet&lt;std::\_\_timepunct&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2271c0](0x2271c0.c) | \`std::has\_facet&lt;std::time\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x227240](0x227240.c) | \`std::has\_facet&lt;std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x2272c0](0x2272c0.c) | \`std::has\_facet&lt;std::messages&lt;wchar\_t&gt;&gt;\` | std：检查是否具有 facet。 | 已注释 | 调用约定未知 |
| [0x227340](0x227340.c) | \`FUN\_00227340\` | 功能未能确认；可见调用方 std::\_\_cxx11::money\_put::\_M\_insert。 | 未确认 | — |
| [0x227498](0x227498.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_float\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x227570](0x227570.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_group\_int\` | 功能未能确认；函数体调用了 FUN\_00227340。 | 未确认 | — |
| [0x2275c0](0x2275c0.c) | \`FUN\_002275c0\` | 功能未能确认；可见对 wmemcpy、wmemset 的调用。 | 未确认 | — |
| [0x2277a8](0x2277a8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_pad\` | 功能未能确认；函数体调用了 FUN\_002275c0。 | 未确认 | — |
| [0x2277e8](0x2277e8.c) | \`FUN\_002277e8\` | 功能未能确认；检查 param\_4 与掩码 0x4000 按位与的结果是否为零。 | 未确认 | — |
| [0x227898](0x227898.c) | \`FUN\_00227898\` | 功能未能确认；检查 param\_4 与掩码 0x4000 按位与的结果是否为零。 | 未确认 | — |
| [0x227948](0x227948.c) | \`FUN\_00227948\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | — |
| [0x227a38](0x227a38.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;true&gt;\` | 功能未能确认；可见对 std::wstring::reserve、std::wstring::assign 的调用。 | 未确认 | 子程序不返回 |
| [0x227f38](0x227f38.c) | \`FUN\_00227f38\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | — |
| [0x228028](0x228028.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert&lt;false&gt;\` | 功能未能确认；可见对 std::wstring::reserve、std::wstring::assign 的调用。 | 未确认 | 子程序不返回 |
| [0x228528](0x228528.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 locale::locale、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x228720](0x228720.c) | \`std::money\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x228740](0x228740.c) | \`FUN\_00228740\` | 功能未能确认；可见对 std::locale::id::\_M\_id、\_M\_cache 的调用。 | 未确认 | — |
| [0x228828](0x228828.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x228a50](0x228a50.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x228a58](0x228a58.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x228a78](0x228a78.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认；可见对 wmemset 的调用。 | 未确认 | — |
| [0x228c38](0x228c38.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x228e18](0x228e18.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x228e20](0x228e20.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x228e78](0x228e78.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x228e98](0x228e98.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x2290c0](0x2290c0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x2290c8](0x2290c8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2290e8](0x2290e8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 \_M\_group\_int、\_M\_pad 的调用。 | 未确认 | — |
| [0x2292c8](0x2292c8.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x2292d0](0x2292d0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::put\` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x2292f0](0x2292f0.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;double&gt;\` | 功能未能确认；可见对 \_\_num\_base::\_S\_format\_float、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x229640](0x229640.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x229648](0x229648.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_insert\_float&lt;long\_double&gt;\` | 功能未能确认；可见对 \_\_num\_base::\_S\_format\_float、locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | — |
| [0x229990](0x229990.c) | \`std::num\_put&lt;wchar\_t,std::ostreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_put\` | 功能未能确认。 | 未确认 | — |
| [0x229998](0x229998.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_name\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x229d18](0x229d18.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_wday\_or\_month\` | 功能未能确认；可见对 wcslen 的调用。 | 未确认 | — |
| [0x22a0c0](0x22a0c0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_weekday\` | 功能未能确认；可见对 SUB84、\_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x22a1e0](0x22a1e0.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_monthname\` | 功能未能确认；可见对 \_M\_extract\_wday\_or\_month 的调用。 | 未确认 | — |
| [0x22a408](0x22a408.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_via\_format\` | 功能未能确认；可见对 SUB84、wcslen 的调用。 | 未确认 | — |
| [0x22aea8](0x22aea8.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_time\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x22b000](0x22b000.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\_date\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x22b158](0x22b158.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x22b2f8](0x22b2f8.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_float\` | 功能未能确认；可见对 std::string::push\_back、std::string::reserve 的调用。 | 未确认 | — |
| [0x22bb20](0x22bb20.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::reserve、\_M\_extract\_float 的调用。 | 未确认 | — |
| [0x22bd10](0x22bd10.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::reserve、\_M\_extract\_float 的调用。 | 未确认 | — |
| [0x22bf00](0x22bf00.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::string::reserve、\_M\_extract\_float 的调用。 | 未确认 | — |
| [0x22c0f0](0x22c0f0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long&gt;\` | 功能未能确认；可见对 wmemchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x22c970](0x22c970.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x22c978](0x22c978.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 SUB84 的调用。 | 未确认 | — |
| [0x22cd70](0x22cd70.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22cd90](0x22cd90.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_short&gt;\` | 功能未能确认；可见对 std::string::reserve、wmemchr 的调用。 | 未确认 | — |
| [0x22d5e8](0x22d5e8.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x22d5f0](0x22d5f0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22d610](0x22d610.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_int&gt;\` | 功能未能确认；可见对 std::string::reserve、wmemchr 的调用。 | 未确认 | — |
| [0x22de08](0x22de08.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x22de10](0x22de10.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22de30](0x22de30.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long&gt;\` | 功能未能确认；可见对 std::string::reserve、wmemchr 的调用。 | 未确认 | — |
| [0x22e630](0x22e630.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x22e638](0x22e638.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x22e6a0](0x22e6a0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22e6c0](0x22e6c0.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;long\_long&gt;\` | 功能未能确认；可见对 wmemchr、std::string::push\_back 的调用。 | 未确认 | — |
| [0x22ef40](0x22ef40.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x22ef48](0x22ef48.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x38 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22ef68](0x22ef68.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract\_int&lt;unsigned\_long\_long&gt;\` | 功能未能确认；可见对 std::string::reserve、wmemchr 的调用。 | 未确认 | — |
| [0x22f768](0x22f768.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认。 | 未确认 | — |
| [0x22f770](0x22f770.c) | \`std::num\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；通过 \*param\_1 + 0x40 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x22f790](0x22f790.c) | \`std::time\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::get\` | 功能未能确认；可见对 \_M\_extract\_via\_format 的调用。 | 未确认 | — |
| [0x22fe48](0x22fe48.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;true&gt;\` | 功能未能确认；可见对 std::string::reserve、wmemchr 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x230790](0x230790.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::\_M\_extract&lt;false&gt;\` | 功能未能确认；可见对 std::string::reserve、wmemchr 的调用。 | 未确认 | 重跑延迟死代码 |
| [0x2310d8](0x2310d8.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 locale::facet::\_S\_get\_c\_locale 的调用。 | 未确认 | 移除不可达块 |
| [0x2311d8](0x2311d8.c) | \`std::money\_get&lt;wchar\_t,std::istreambuf\_iterator&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;&gt;&gt;::do\_get\` | 功能未能确认；可见对 std::wstring::resize、std::wstring::\_M\_leak\_hard 的调用。 | 未确认 | — |
| [0x231358](0x231358.c) | \`std::\_\_cxx11::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x231360](0x231360.c) | \`std::\_\_cxx11::wstring::\_M\_length\` | wstring：访问内部长度字段。 | 已注释 | — |
| [0x231368](0x231368.c) | \`std::\_\_cxx11::wstring::\_M\_data\` | wstring：访问内部数据指针。 | 已注释 | — |
| [0x231370](0x231370.c) | \`std::\_\_cxx11::wstring::\_M\_local\_data\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x231378](0x231378.c) | \`std::\_\_cxx11::wstring::\_M\_local\_data\` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x231380](0x231380.c) | \`std::\_\_cxx11::wstring::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x231388](0x231388.c) | \`std::\_\_cxx11::wstring::\_M\_set\_length\` | wstring：设置字符串有效长度。 | 已注释 | — |
| [0x231398](0x231398.c) | \`std::\_\_cxx11::wstring::\_M\_is\_local\` | 返回表达式 \*(wstring \*\*)this == this + 0x10 的值。 | 已注释 | — |
| [0x2313b0](0x2313b0.c) | \`std::\_\_cxx11::wstring::\_M\_create\` | 功能未能确认；可见对 \_\_throw\_bad\_alloc、\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x231430](0x231430.c) | \`std::\_\_cxx11::wstring::\_M\_dispose\` | wstring：释放受管理的资源。 | 已注释 | — |
| [0x231448](0x231448.c) | \`std::\_\_cxx11::wstring::\_M\_destroy\` | wstring：销毁受管理的对象或存储。 | 已注释 | — |
| [0x231450](0x231450.c) | \`std::\_\_cxx11::wstring::\_M\_construct\` | wstring：构造内部数据。 | 已注释 | — |
| [0x2314e0](0x2314e0.c) | \`std::\_\_cxx11::wstring::\_M\_construct\_aux\_2\` | 功能未能确认；可见对 \_M\_construct 的调用。 | 未确认 | — |
| [0x2314e8](0x2314e8.c) | \`std::\_\_cxx11::wstring::\_M\_get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2314f0](0x2314f0.c) | \`std::\_\_cxx11::wstring::\_M\_get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2314f8](0x2314f8.c) | \`std::\_\_cxx11::wstring::\_M\_check\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x231528](0x231528.c) | \`std::\_\_cxx11::wstring::\_M\_check\_length\` | 功能未能确认；可见对 \_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x231558](0x231558.c) | \`std::\_\_cxx11::wstring::\_M\_limit\` | 功能未能确认。 | 未确认 | — |
| [0x231570](0x231570.c) | \`std::\_\_cxx11::wstring::\_M\_disjunct\` | 功能未能确认。 | 未确认 | — |
| [0x231598](0x231598.c) | \`std::\_\_cxx11::wstring::\_S\_copy\` | wstring：复制指定数量的元素。 | 已注释 | — |
| [0x2315c0](0x2315c0.c) | \`std::\_\_cxx11::wstring::\_S\_move\` | wstring：移动指定数量的元素。 | 已注释 | — |
| [0x2315e8](0x2315e8.c) | \`std::\_\_cxx11::wstring::\_S\_assign\` | 功能未能确认；可见对 wmemset 的调用。 | 未确认 | — |
| [0x231618](0x231618.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x231648](0x231648.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x231678](0x231678.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x2316a8](0x2316a8.c) | \`std::\_\_cxx11::wstring::\_S\_copy\_chars\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x2316d8](0x2316d8.c) | \`std::\_\_cxx11::wstring::\_S\_compare\` | wstring：比较两个值并返回比较结果。 | 已注释 | — |
| [0x2316f8](0x2316f8.c) | \`std::\_\_cxx11::wstring::\_M\_assign\` | 功能未能确认；可见对 \_M\_create、wmemcpy 的调用。 | 未确认 | — |
| [0x2317d8](0x2317d8.c) | \`std::\_\_cxx11::wstring::\_M\_mutate\` | 功能未能确认；可见对 \_M\_create、wmemcpy 的调用。 | 未确认 | — |
| [0x231908](0x231908.c) | \`std::\_\_cxx11::wstring::\_M\_erase\` | 功能未能确认；可见对 wmemmove 的调用。 | 未确认 | — |
| [0x231988](0x231988.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x231998](0x231998.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2319a8](0x2319a8.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2319b8](0x2319b8.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x231a40](0x231a40.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x231ab0](0x231ab0.c) | \`std::\_\_cxx11::wstring::\~wstring\` | 析构 wstring 对象。 | 已注释 | — |
| [0x231ac8](0x231ac8.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x231af0](0x231af0.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x231bd0](0x231bd0.c) | \`std::\_\_cxx11::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x231bd8](0x231bd8.c) | \`std::\_\_cxx11::wstring::begin\` | wstring：返回起始迭代器。 | 已注释 | — |
| [0x231be0](0x231be0.c) | \`std::\_\_cxx11::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x231bf0](0x231bf0.c) | \`std::\_\_cxx11::wstring::end\` | wstring：返回尾后迭代器。 | 已注释 | — |
| [0x231c00](0x231c00.c) | \`std::\_\_cxx11::wstring::rbegin\` | 功能未能确认。 | 未确认 | — |
| [0x231c18](0x231c18.c) | \`std::\_\_cxx11::wstring::rbegin\` | 功能未能确认。 | 未确认 | — |
| [0x231c30](0x231c30.c) | \`std::\_\_cxx11::wstring::rend\` | 功能未能确认。 | 未确认 | — |
| [0x231c40](0x231c40.c) | \`std::\_\_cxx11::wstring::rend\` | 功能未能确认。 | 未确认 | — |
| [0x231c50](0x231c50.c) | \`std::\_\_cxx11::wstring::cbegin\` | wstring：返回只读起始迭代器。 | 已注释 | — |
| [0x231c58](0x231c58.c) | \`std::\_\_cxx11::wstring::cend\` | wstring：返回只读尾后迭代器。 | 已注释 | — |
| [0x231c68](0x231c68.c) | \`std::\_\_cxx11::wstring::crbegin\` | 功能未能确认。 | 未确认 | — |
| [0x231c80](0x231c80.c) | \`std::\_\_cxx11::wstring::crend\` | 功能未能确认。 | 未确认 | — |
| [0x231c90](0x231c90.c) | \`std::\_\_cxx11::wstring::size\` | wstring：返回元素数量。 | 已注释 | — |
| [0x231c98](0x231c98.c) | \`std::\_\_cxx11::wstring::length\` | wstring：取得内容长度。 | 已注释 | — |
| [0x231ca0](0x231ca0.c) | \`std::\_\_cxx11::wstring::max\_size\` | wstring：返回可容纳的最大元素数。 | 已注释 | — |
| [0x231ca8](0x231ca8.c) | \`std::\_\_cxx11::wstring::capacity\` | wstring：返回当前容量。 | 已注释 | — |
| [0x231cc8](0x231cc8.c) | \`std::\_\_cxx11::wstring::reserve\` | wstring：预留存储容量。 | 已注释 | — |
| [0x231dc8](0x231dc8.c) | \`std::\_\_cxx11::wstring::shrink\_to\_fit\` | 功能未能确认；可见对 reserve 的调用。 | 未确认 | — |
| [0x231e18](0x231e18.c) | \`std::\_\_cxx11::wstring::clear\` | wstring：清除内容。 | 已注释 | — |
| [0x231e28](0x231e28.c) | \`std::\_\_cxx11::wstring::empty\` | wstring：判断是否为空。 | 已注释 | — |
| [0x231e38](0x231e38.c) | \`std::\_\_cxx11::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x231e48](0x231e48.c) | \`std::\_\_cxx11::wstring::operator\[\]\` | wstring：按下标访问元素。 | 已注释 | — |
| [0x231e58](0x231e58.c) | \`std::\_\_cxx11::wstring::at\` | wstring：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x231e88](0x231e88.c) | \`std::\_\_cxx11::wstring::at\` | wstring：按位置访问元素。 | 已注释 | 子程序不返回 |
| [0x231eb8](0x231eb8.c) | \`std::\_\_cxx11::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x231ec0](0x231ec0.c) | \`std::\_\_cxx11::wstring::front\` | wstring：访问首元素。 | 已注释 | — |
| [0x231ec8](0x231ec8.c) | \`std::\_\_cxx11::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x231ed8](0x231ed8.c) | \`std::\_\_cxx11::wstring::back\` | wstring：访问末尾元素。 | 已注释 | — |
| [0x231ee8](0x231ee8.c) | \`std::\_\_cxx11::wstring::operator+=\` | 功能未能确认；可见对 \_M\_mutate 的调用。 | 未确认 | — |
| [0x231f68](0x231f68.c) | \`std::\_\_cxx11::wstring::push\_back\` | wstring：在末尾添加元素。 | 已注释 | — |
| [0x231fe8](0x231fe8.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x232010](0x232010.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 wmemcpy 的调用。 | 未确认 | — |
| [0x2320f0](0x2320f0.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | 子程序不返回 |
| [0x232170](0x232170.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x2321a8](0x2321a8.c) | \`std::\_\_cxx11::wstring::erase\` | wstring：移除指定元素。 | 已注释 | — |
| [0x232210](0x232210.c) | \`std::\_\_cxx11::wstring::pop\_back\` | wstring：移除末尾元素。 | 已注释 | — |
| [0x232220](0x232220.c) | \`std::\_\_cxx11::wstring::\_M\_replace\_aux\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x232350](0x232350.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x232368](0x232368.c) | \`std::\_\_cxx11::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x2323a0](0x2323a0.c) | \`std::\_\_cxx11::wstring::resize\` | wstring：调整元素数量。 | 已注释 | — |
| [0x2323a8](0x2323a8.c) | \`std::\_\_cxx11::wstring::assign\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x2323c0](0x2323c0.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x2323f8](0x2323f8.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x232438](0x232438.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x232478](0x232478.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace\_aux 的调用。 | 未确认 | 子程序不返回 |
| [0x2324b8](0x2324b8.c) | \`std::\_\_cxx11::wstring::replace\` | 将调用转交给 \_M\_replace\_aux。 | 已注释 | — |
| [0x2324d0](0x2324d0.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | — |
| [0x232510](0x232510.c) | \`std::\_\_cxx11::wstring::\_M\_replace\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_mutate 的调用。 | 未确认 | 子程序不返回 |
| [0x2327e0](0x2327e0.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232830](0x232830.c) | \`std::\_\_cxx11::wstring::assign\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x232848](0x232848.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x232880](0x232880.c) | \`std::\_\_cxx11::wstring::assign\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x232898](0x232898.c) | \`std::\_\_cxx11::wstring::assign\` | 功能未能确认；可见对 wcslen、\_M\_replace 的调用。 | 未确认 | — |
| [0x2328d8](0x2328d8.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232918](0x232918.c) | \`std::\_\_cxx11::wstring::operator=\` | wstring：执行赋值操作。 | 已注释 | — |
| [0x232958](0x232958.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x232998](0x232998.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x2329d8](0x2329d8.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232a20](0x232a20.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x232a90](0x232a90.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 wcslen、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x232b10](0x232b10.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232b60](0x232b60.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232bb8](0x232bb8.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232c10](0x232c10.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232c68](0x232c68.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232cb8](0x232cb8.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 wcslen、\_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x232d40](0x232d40.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x232d88](0x232d88.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232de0](0x232de0.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232e38](0x232e38.c) | \`std::\_\_cxx11::wstring::replace\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、\_M\_replace 的调用。 | 未确认 | 子程序不返回 |
| [0x232ec0](0x232ec0.c) | \`std::\_\_cxx11::wstring::insert\` | wstring：插入元素。 | 已注释 | 子程序不返回 |
| [0x232f40](0x232f40.c) | \`std::\_\_cxx11::wstring::\_M\_append\` | 功能未能确认；可见对 \_M\_mutate、wmemcpy 的调用。 | 未确认 | — |
| [0x232ff8](0x232ff8.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | — |
| [0x233000](0x233000.c) | \`std::\_\_cxx11::wstring::operator+=\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x233008](0x233008.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x233050](0x233050.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x233080](0x233080.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x2330d8](0x2330d8.c) | \`std::\_\_cxx11::wstring::operator+=\` | 功能未能确认；可见对 wcslen、\_\_throw\_length\_error 的调用。 | 未确认 | 子程序不返回 |
| [0x233130](0x233130.c) | \`std::\_\_cxx11::wstring::operator+=\` | 功能未能确认；可见对 \_\_throw\_length\_error、\_M\_append 的调用。 | 未确认 | 子程序不返回 |
| [0x233160](0x233160.c) | \`std::\_\_cxx11::wstring::append\` | wstring：在末尾追加内容。 | 已注释 | 子程序不返回 |
| [0x233190](0x233190.c) | \`std::\_\_cxx11::wstring::copy\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x233220](0x233220.c) | \`std::\_\_cxx11::wstring::swap\` | wstring：交换对象内容。 | 已注释 | — |
| [0x2333a8](0x2333a8.c) | \`std::\_\_cxx11::wstring::c\_str\` | wstring：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x2333b0](0x2333b0.c) | \`std::\_\_cxx11::wstring::data\` | wstring：获取底层数据的指针。 | 已注释 | — |
| [0x2333b8](0x2333b8.c) | \`std::\_\_cxx11::wstring::get\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2333c0](0x2333c0.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x2334c8](0x2334c8.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x2334d0](0x2334d0.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x233518](0x233518.c) | \`std::\_\_cxx11::wstring::find\` | wstring：查找指定内容。 | 已注释 | — |
| [0x233568](0x233568.c) | \`std::\_\_cxx11::wstring::rfind\` | 功能未能确认；可见对 wmemcmp 的调用。 | 未确认 | — |
| [0x233618](0x233618.c) | \`std::\_\_cxx11::wstring::rfind\` | 将调用转交给 rfind。 | 已注释 | — |
| [0x233620](0x233620.c) | \`std::\_\_cxx11::wstring::rfind\` | 功能未能确认；可见对 wcslen、rfind 的调用。 | 未确认 | — |
| [0x233668](0x233668.c) | \`std::\_\_cxx11::wstring::rfind\` | 功能未能确认。 | 未确认 | — |
| [0x2336c0](0x2336c0.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x233768](0x233768.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x233770](0x233770.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x2337b8](0x2337b8.c) | \`std::\_\_cxx11::wstring::find\_first\_of\` | wstring：查找 first\_of。 | 已注释 | — |
| [0x2337c0](0x2337c0.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x233858](0x233858.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x233860](0x233860.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x2338a8](0x2338a8.c) | \`std::\_\_cxx11::wstring::find\_last\_of\` | wstring：查找 last\_of。 | 已注释 | — |
| [0x2338b0](0x2338b0.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x233968](0x233968.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x233970](0x233970.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x2339b8](0x2339b8.c) | \`std::\_\_cxx11::wstring::find\_first\_not\_of\` | wstring：查找 first\_not\_of。 | 已注释 | — |
| [0x233a00](0x233a00.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x233a98](0x233a98.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x233aa0](0x233aa0.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x233ae8](0x233ae8.c) | \`std::\_\_cxx11::wstring::find\_last\_not\_of\` | wstring：查找 last\_not\_of。 | 已注释 | — |
| [0x233b28](0x233b28.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 wmemcmp 的调用。 | 未确认 | — |
| [0x233b88](0x233b88.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x233c38](0x233c38.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x233d18](0x233d18.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 wcslen、wmemcmp 的调用。 | 未确认 | — |
| [0x233d90](0x233d90.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wcslen 的调用。 | 未确认 | 子程序不返回 |
| [0x233e68](0x233e68.c) | \`std::\_\_cxx11::wstring::compare\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt、wmemcmp 的调用。 | 未确认 | 子程序不返回 |
| [0x233f08](0x233f08.c) | \`std::\_\_cxx11::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x233f10](0x233f10.c) | \`std::\_\_cxx11::wstring::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x233f18](0x233f18.c) | \`std::operator+\` | 功能未能确认；可见对 wcslen、\_\_cxx11::wstring::reserve 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x233fd0](0x233fd0.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::wstring::reserve、\_\_cxx11::wstring::\_M\_replace\_aux 的调用。 | 未确认 | 调用约定未知 |
| [0x234060](0x234060.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x234118](0x234118.c) | \`std::\_\_cxx11::wstring::wstring&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\*,std::\_\_cxx11::wstring&gt;,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x234128](0x234128.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;wchar\_t\_const\*,std::\_\_cxx11::wstring&gt;&gt;\` | wstring：构造内部数据。 | 已注释 | — |
| [0x2341e0](0x2341e0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x234200](0x234200.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\*&gt;\` | wstring：构造内部数据。 | 已注释 | 子程序不返回 |
| [0x2342d0](0x2342d0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2342f0](0x2342f0.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::wstring::\_M\_append 的调用。 | 未确认 | 调用约定未知 |
| [0x234370](0x234370.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\*,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x234380](0x234380.c) | \`std::\_\_cxx11::wstring::\_M\_construct&lt;wchar\_t\_const\*&gt;\` | wstring：构造内部数据。 | 已注释 | 子程序不返回 |
| [0x234450](0x234450.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 子程序不返回 |
| [0x2344a0](0x2344a0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 子程序不返回 |
| [0x234500](0x234500.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | 子程序不返回 |
| [0x234560](0x234560.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x234578](0x234578.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2345c0](0x2345c0.c) | \`std::\_\_cxx11::wstring::wstring\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2345d8](0x2345d8.c) | \`std::\_\_cxx11::wstring::wstring&lt;wchar\_t\_const\*,void&gt;\` | 构造 wstring 对象。 | 已注释 | — |
| [0x2345e8](0x2345e8.c) | \`std::\_\_cxx11::wstring::substr\` | 功能未能确认；可见对 \_\_throw\_out\_of\_range\_fmt 的调用。 | 未确认 | 子程序不返回 |
| [0x234658](0x234658.c) | \`std::operator&gt;&gt;\` | 功能未能确认；可见对 wistream::sentry::sentry、locale::locale 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x234a18](0x234a18.c) | \`std::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x234a20](0x234a20.c) | \`std::getline&lt;wchar\_t,std::char\_traits&lt;wchar\_t&gt;,std::allocator&lt;wchar\_t&gt;&gt;\` | 功能未能确认；可见对 \_\_throw\_bad\_cast 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x234a80](0x234a80.c) | \`FUN\_00234a80\` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x234a9c](0x234a9c.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x294000](0x294000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_addUserCommitAction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294008](0x294008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRtWn\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294010](0x294010.c) | \`&lt;EXTERNAL&gt;::gettext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294018](0x294018.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294020](0x294020.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetRegionStart\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294028](0x294028.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetGR\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294030](0x294030.c) | \`&lt;EXTERNAL&gt;::\_\_gttf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294038](0x294038.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294040](0x294040.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetDataRelBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294048](0x294048.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294050](0x294050.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294058](0x294058.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294060](0x294060.c) | \`&lt;EXTERNAL&gt;::\_\_strtod\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294068](0x294068.c) | \`&lt;EXTERNAL&gt;::\_\_newlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294070](0x294070.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294078](0x294078.c) | \`&lt;EXTERNAL&gt;::strtold\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294080](0x294080.c) | \`&lt;EXTERNAL&gt;::bind\_textdomain\_codeset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294088](0x294088.c) | \`&lt;EXTERNAL&gt;::fileno\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294090](0x294090.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294098](0x294098.c) | \`&lt;EXTERNAL&gt;::wctob\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2940a0](0x2940a0.c) | \`&lt;EXTERNAL&gt;::mbsrtowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2940a8](0x2940a8.c) | \`&lt;EXTERNAL&gt;::\_\_strtof\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2940b0](0x2940b0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2940b8](0x2940b8.c) | \`&lt;EXTERNAL&gt;::\_\_strcoll\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2940c0](0x2940c0.c) | \`&lt;EXTERNAL&gt;::\_\_strxfrm\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2940c8](0x2940c8.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2940d0](0x2940d0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU1\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2940e0](0x2940e0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2940e8](0x2940e8.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2940f0](0x2940f0.c) | \`&lt;EXTERNAL&gt;::\_\_subtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2940f8](0x2940f8.c) | \`&lt;EXTERNAL&gt;::fread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294100](0x294100.c) | \`&lt;EXTERNAL&gt;::\_\_floatsitf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294108](0x294108.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_DeleteException\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294110](0x294110.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294118](0x294118.c) | \`&lt;EXTERNAL&gt;::\_\_towlower\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294120](0x294120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294128](0x294128.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294130](0x294130.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294138](0x294138.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294140](0x294140.c) | \`&lt;EXTERNAL&gt;::delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294148](0x294148.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetLanguageSpecificData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294150](0x294150.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\_or\_Rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294158](0x294158.c) | \`&lt;EXTERNAL&gt;::get\_nprocs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294160](0x294160.c) | \`&lt;EXTERNAL&gt;::\_\_freelocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294168](0x294168.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294170](0x294170.c) | \`&lt;EXTERNAL&gt;::\_\_eqtf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294178](0x294178.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294180](0x294180.c) | \`&lt;EXTERNAL&gt;::frexpl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294188](0x294188.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294190](0x294190.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_thread\_atexit\_impl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294198](0x294198.c) | \`&lt;EXTERNAL&gt;::mbrtowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941a8](0x2941a8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941b0](0x2941b0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_RaiseException\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2941b8](0x2941b8.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941c0](0x2941c0.c) | \`&lt;EXTERNAL&gt;::\_\_wcsxfrm\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2941c8](0x2941c8.c) | \`&lt;EXTERNAL&gt;::wmemcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941d0](0x2941d0.c) | \`&lt;EXTERNAL&gt;::getwc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941d8](0x2941d8.c) | \`&lt;EXTERNAL&gt;::fflush\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941e0](0x2941e0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941e8](0x2941e8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941f0](0x2941f0.c) | \`&lt;EXTERNAL&gt;::writev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2941f8](0x2941f8.c) | \`&lt;EXTERNAL&gt;::\_\_multf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294200](0x294200.c) | \`&lt;EXTERNAL&gt;::\_ITM\_RU8\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294208](0x294208.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294210](0x294210.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294218](0x294218.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294220](0x294220.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294230](0x294230.c) | \`&lt;EXTERNAL&gt;::putc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294238](0x294238.c) | \`&lt;EXTERNAL&gt;::wmemchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294240](0x294240.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294248](0x294248.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294250](0x294250.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294258](0x294258.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294260](0x294260.c) | \`&lt;EXTERNAL&gt;::wcrtomb\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294268](0x294268.c) | \`&lt;EXTERNAL&gt;::mbsnrtowcs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294270](0x294270.c) | \`&lt;EXTERNAL&gt;::wcslen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294278](0x294278.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294280](0x294280.c) | \`&lt;EXTERNAL&gt;::\_\_addtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294288](0x294288.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294290](0x294290.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294298](0x294298.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942a0](0x2942a0.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2942a8](0x2942a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_memcpyRnWt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2942b0](0x2942b0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetIPInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2942b8](0x2942b8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942c0](0x2942c0.c) | \`&lt;EXTERNAL&gt;::wmemcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942c8](0x2942c8.c) | \`&lt;EXTERNAL&gt;::isspace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942d0](0x2942d0.c) | \`&lt;EXTERNAL&gt;::\_\_strftime\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2942d8](0x2942d8.c) | \`&lt;EXTERNAL&gt;::putwc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942e0](0x2942e0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942e8](0x2942e8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942f0](0x2942f0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2942f8](0x2942f8.c) | \`&lt;EXTERNAL&gt;::\_\_duplocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294300](0x294300.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294308](0x294308.c) | \`&lt;EXTERNAL&gt;::setvbuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294310](0x294310.c) | \`&lt;EXTERNAL&gt;::fseeko64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294318](0x294318.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294320](0x294320.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294330](0x294330.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294338](0x294338.c) | \`&lt;EXTERNAL&gt;::\_\_towupper\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294340](0x294340.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294348](0x294348.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294350](0x294350.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294358](0x294358.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294360](0x294360.c) | \`&lt;EXTERNAL&gt;::\_\_fixunstfdi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294368](0x294368.c) | \`&lt;EXTERNAL&gt;::\_\_wcscoll\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294370](0x294370.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294378](0x294378.c) | \`&lt;EXTERNAL&gt;::\_\_uselocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294380](0x294380.c) | \`&lt;EXTERNAL&gt;::ftello64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294388](0x294388.c) | \`&lt;EXTERNAL&gt;::wmemset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294390](0x294390.c) | \`&lt;EXTERNAL&gt;::bindtextdomain\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294398](0x294398.c) | \`&lt;EXTERNAL&gt;::getc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943a0](0x2943a0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_GetTextRelBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2943a8](0x2943a8.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943b0](0x2943b0.c) | \`&lt;EXTERNAL&gt;::btowc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943b8](0x2943b8.c) | \`&lt;EXTERNAL&gt;::memchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943c0](0x2943c0.c) | \`&lt;EXTERNAL&gt;::ungetwc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943c8](0x2943c8.c) | \`&lt;EXTERNAL&gt;::wcscmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943d0](0x2943d0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943d8](0x2943d8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943e0](0x2943e0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943e8](0x2943e8.c) | \`&lt;EXTERNAL&gt;::\_\_letf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2943f0](0x2943f0.c) | \`&lt;EXTERNAL&gt;::new\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x2943f8](0x2943f8.c) | \`&lt;EXTERNAL&gt;::\_\_wctype\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294400](0x294400.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294408](0x294408.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_get\_mb\_cur\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294410](0x294410.c) | \`&lt;EXTERNAL&gt;::wmemmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294418](0x294418.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294420](0x294420.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294428](0x294428.c) | \`&lt;EXTERNAL&gt;::wcsnrtombs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294430](0x294430.c) | \`&lt;EXTERNAL&gt;::aligned\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294438](0x294438.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294440](0x294440.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294448](0x294448.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294450](0x294450.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294458](0x294458.c) | \`&lt;EXTERNAL&gt;::fopen64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294460](0x294460.c) | \`&lt;EXTERNAL&gt;::ungetc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294468](0x294468.c) | \`&lt;EXTERNAL&gt;::\_\_iswctype\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294470](0x294470.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_SetIP\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294478](0x294478.c) | \`&lt;EXTERNAL&gt;::\_\_nl\_langinfo\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294480](0x294480.c) | \`&lt;EXTERNAL&gt;::dgettext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294488](0x294488.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x294490](0x294490.c) | \`&lt;EXTERNAL&gt;::\_\_wcsftime\_l\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x294498](0x294498.c) | \`&lt;EXTERNAL&gt;::\_\_lttf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x2944a0](0x2944a0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
