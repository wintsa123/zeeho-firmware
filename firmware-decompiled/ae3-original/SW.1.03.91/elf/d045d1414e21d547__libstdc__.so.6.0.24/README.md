<!-- index_readmes.py -->

# libstdc__.so.6.0.24 · AArch64 · d045d1414e21

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 6812 · 未确认 2705 · 截断正文 144 · 无正文 24 · 外部符号 286 · 控制流预警 740

- 分类：共享库
- 目录：\`d045d1414e21d547__libstdc__.so.6.0.24/functions/\`，共 7122 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d045d1414e21d547__libstdc__.so.6.0.24\`

## 建议阅读顺序

> 本目录共 7122 个函数，建议先读下列入口。

- [0x194270](functions/0x194270.c) \`std::fstream::open\` — 将调用转交给 open，不传入参数。
- [0x194510](functions/0x194510.c) \`std::string::_Rep::_S_create\` — 将调用转交给 _S_create。
- [0x194580](functions/0x194580.c) \`std::stringbuf::_M_stringbuf_init\` — 将调用转交给 _M_stringbuf_init，不传入参数。
- [0x1948b0](functions/0x1948b0.c) \`std::__cxx11::messages<char>::open\` — 将调用转交给 open。
- [0x194ee0](functions/0x194ee0.c) \`std::messages<char>::open\` — 将调用转交给 open。
- [0x1953a0](functions/0x1953a0.c) \`std::ofstream::open\` — 将调用转交给 open，不传入参数。
- [0x1954e0](functions/0x1954e0.c) \`std::wstring::_Rep::_S_create\` — 将调用转交给 _S_create。
- [0x1955f0](functions/0x1955f0.c) \`std::wfilebuf::open\` — 将调用转交给 open，不传入参数。

## 调用线索

- [0x1945c0](functions/0x1945c0.c) → \`std::ctype<char>::~ctype\`
- [0x1945f0](functions/0x1945f0.c) → \`std::__cxx11::string::append\`
- [0x1947a0](functions/0x1947a0.c) → \`std::__cxx11::string::string\`
- [0x1947d0](functions/0x1947d0.c) → \`std::streambuf::streambuf\`
- [0x194ba0](functions/0x194ba0.c) → \`std::stringbuf::stringbuf\`
- [0x194c50](functions/0x194c50.c) → \`std::__cxx11::string::assign\`
- [0x194d30](functions/0x194d30.c) → \`std::__cxx11::string::string\`
- [0x194dd0](functions/0x194dd0.c) → \`std::wstring::append\`
- [0x194e80](functions/0x194e80.c) → \`std::ctype<wchar_t>::ctype\`
- [0x194eb0](functions/0x194eb0.c) → \`std::locale::locale\`
- [0x194f90](functions/0x194f90.c) → \`std::runtime_error::runtime_error\`
- [0x1952e0](functions/0x1952e0.c) → \`std::__cxx11::wstring::wstring\`
- [0x1953b0](functions/0x1953b0.c) → \`std::filebuf::filebuf\`
- [0x195480](functions/0x195480.c) → \`std::wstring::wstring\`
- [0x195490](functions/0x195490.c) → \`std::operator>>\`
- [0x195540](functions/0x195540.c) → \`std::__cxx11::string::append\`
- [0x195580](functions/0x195580.c) → \`std::__future_base::_State_base::~_State_base\`
- [0x195650](functions/0x195650.c) → \`std::ofstream::open\`
- [0x195670](functions/0x195670.c) → \`std::__cxx11::string::string\`
- [0x195910](functions/0x195910.c) → \`std::__cxx11::string::insert\`

## 待复核

- 未确认功能：2705 个；正文截断：144 个；控制流预警：740 个。
- [0x194150](functions/0x194150.c) — 未确认
- [0x194180](functions/0x194180.c) — 未确认、调用约定未知
- [0x194240](functions/0x194240.c) — 未确认
- [0x1942d0](functions/0x1942d0.c) — 调用约定未知
- [0x194300](functions/0x194300.c) — 调用约定未知
- [0x194310](functions/0x194310.c) — 未确认、调用约定未知
- [0x194330](functions/0x194330.c) — 未确认
- [0x194400](functions/0x194400.c) — 未确认
- [0x194420](functions/0x194420.c) — 未确认、调用约定未知
- [0x1944c0](functions/0x1944c0.c) — 未确认
- [0x194540](functions/0x194540.c) — 未确认、调用约定未知
- [0x1945a0](functions/0x1945a0.c) — 未确认
- [0x1945b0](functions/0x1945b0.c) — 调用约定未知
- [0x1945d0](functions/0x1945d0.c) — 调用约定未知
- [0x194660](functions/0x194660.c) — 未确认
