<!-- index_readmes.py -->

# libstdc__.so.6.0.24 · AArch64 · 0c0e5d383fb8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 4416 · 未确认 2034 · 截断正文 145 · 无正文 1 · 外部符号 290 · 控制流预警 1275

- 分类：共享库
- 目录：\`0c0e5d383fb80dc5__libstdc__.so.6.0.24/functions/\`，共 4707 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0c0e5d383fb80dc5__libstdc__.so.6.0.24\`

## 建议阅读顺序

> 本目录共 4707 个函数，建议先读下列入口。

- [0x188b00](functions/0x188b00.c) \`std::string::_Rep::_S_create\` — 将调用转交给 _S_create。
- [0x1891f0](functions/0x1891f0.c) \`std::wstring::_Rep::_S_create\` — 将调用转交给 _S_create。
- [0x189510](functions/0x189510.c) \`std::__basic_file<char>::open\` — 将调用转交给 open，不传入参数。
- [0x189540](functions/0x189540.c) \`std::wfilebuf::open\` — 将调用转交给 open，不传入参数。
- [0x189790](functions/0x189790.c) \`std::locale::facet::_S_create_c_locale\` — 将调用转交给 _S_create_c_locale。
- [0x189b70](functions/0x189b70.c) \`std::__cxx11::wstring::_M_create\` — 将调用转交给 _M_create。
- [0x189d90](functions/0x189d90.c) \`std::__basic_file<char>::sys_open\` — 将调用转交给 sys_open，不传入参数。
- [0x18a0a0](functions/0x18a0a0.c) \`std::ctype<char>::_M_widen_init\` — 将调用转交给 _M_widen_init。

## 调用线索

- [0x188b50](functions/0x188b50.c) → \`std::ctype<char>::~ctype\`
- [0x188eb0](functions/0x188eb0.c) → \`std::wstring::append\`
- [0x188f10](functions/0x188f10.c) → \`std::ctype<wchar_t>::ctype\`
- [0x188f30](functions/0x188f30.c) → \`std::locale::locale\`
- [0x188f70](functions/0x188f70.c) → \`std::runtime_error::runtime_error\`
- [0x189160](functions/0x189160.c) → \`std::filebuf::filebuf\`
- [0x1891c0](functions/0x1891c0.c) → \`std::operator>>\`
- [0x189220](functions/0x189220.c) → \`std::__future_base::_State_base::~_State_base\`
- [0x1893a0](functions/0x1893a0.c) → \`std::wistream::get\`
- [0x1893f0](functions/0x1893f0.c) → \`std::ctype<wchar_t>::ctype\`
- [0x189460](functions/0x189460.c) → \`std::_V2::error_category::~error_category\`
- [0x189740](functions/0x189740.c) → \`std::ctype<char>::ctype\`
- [0x189780](functions/0x189780.c) → \`std::wstring::append\`
- [0x1897a0](functions/0x1897a0.c) → \`std::strstreambuf::strstreambuf\`
- [0x1897e0](functions/0x1897e0.c) → \`__cxxabiv1::__pbase_type_info::~__pbase_type_info\`
- [0x189940](functions/0x189940.c) → \`std::__cxx11::string::find_first_not_of\`
- [0x189970](functions/0x189970.c) → \`std::string::string\`
- [0x189a70](functions/0x189a70.c) → \`std::locale::locale\`
- [0x189af0](functions/0x189af0.c) → \`std::wstring::wstring\`
- [0x189bf0](functions/0x189bf0.c) → \`std::logic_error::logic_error\`

## 待复核

- 未确认功能：2034 个；正文截断：145 个；控制流预警：1275 个。
- [0x1889a0](functions/0x1889a0.c) — 未确认
- [0x188a10](functions/0x188a10.c) — 未确认
- [0x188a60](functions/0x188a60.c) — 调用约定未知
- [0x188a70](functions/0x188a70.c) — 未确认、调用约定未知
- [0x188ab0](functions/0x188ab0.c) — 未确认、调用约定未知
- [0x188b10](functions/0x188b10.c) — 未确认、调用约定未知
- [0x188b40](functions/0x188b40.c) — 未确认
- [0x188b60](functions/0x188b60.c) — 调用约定未知
- [0x188b90](functions/0x188b90.c) — 调用约定未知
- [0x188ba0](functions/0x188ba0.c) — 未确认
- [0x188bd0](functions/0x188bd0.c) — 未确认、调用约定未知
- [0x188c80](functions/0x188c80.c) — 未确认
- [0x188cb0](functions/0x188cb0.c) — 未确认、调用约定未知
- [0x188d00](functions/0x188d00.c) — 未确认
- [0x188d40](functions/0x188d40.c) — 未确认、调用约定未知
