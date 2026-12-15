<!-- index_readmes.py -->

# cf_datalink · AArch64 · 8b12bc789e29

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 508 · 未确认 671 · 截断正文 201 · 无正文 1 · 外部符号 402 · 控制流预警 484

- 分类：用户态程序
- 目录：\`8b12bc789e2922d1__cf_datalink/functions/\`，共 911 个伪代码文件
- 职责：数据链路服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8b12bc789e2922d1__cf_datalink\`

## 建议阅读顺序

> 8b12bc789e2922d1__cf_datalink 的角色：数据链路服务；本目录共 911 个函数，建议先读下列入口。

- [0x40a080](functions/0x40a080.c) \`std::ctype<char>::do_widen\` — 原样返回传入的 param_1。
- [0x40a088](functions/0x40a088.c) \`std::ctype<char>::do_narrow\` — 原样返回传入的 param_2。
- [0x40afd0](functions/0x40afd0.c) \`std::__cxx11::string::~string\` — 析构 string 对象。
- [0x40d380](functions/0x40d380.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x40dc40](functions/0x40dc40.c) \`std::pair<std::__cxx11::string,std::__cxx11::string>::~pair\` — 析构 pair 对象。
- [0x40dfb8](functions/0x40dfb8.c) \`std::__cxx11::string::operator=\` — string：执行赋值操作。
- [0x40e428](functions/0x40e428.c) \`std::__cxx11::string::find\` — string：查找指定内容。
- [0x40e8c8](functions/0x40e8c8.c) \`std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector\` — 析构 vector 对象。

## 调用线索

- [0x40c1f0](functions/0x40c1f0.c) → \`std::ctype<char>::do_widen\`
- [0x40e2e0](functions/0x40e2e0.c) → \`std::__cxx11::string::compare\`
- [0x40e478](functions/0x40e478.c) → \`std::__cxx11::string::find\`
- [0x40ea60](functions/0x40ea60.c) → \`std::__cxx11::stringbuf::~stringbuf\`
- [0x40eab8](functions/0x40eab8.c) → \`std::char_traits<char>::length\`
- [0x40fe78](functions/0x40fe78.c) → \`std::__cxx11::string::compare\`
- [0x410828](functions/0x410828.c) → \`std::__cxx11::string::find\`
- [0x411cb8](functions/0x411cb8.c) → \`std::__cxx11::string::compare\`
- [0x412030](functions/0x412030.c) → \`std::__cxx11::string::_M_append\`
- [0x4123e0](functions/0x4123e0.c) → \`std::__cxx11::string::_M_append\`、\`std::__cxx11::string::push_back\`
- [0x412560](functions/0x412560.c) → \`std::__cxx11::string::_M_append\`、\`std::__cxx11::string::push_back\`
- [0x412a30](functions/0x412a30.c) → \`std::__cxx11::string::_M_append\`
- [0x412e50](functions/0x412e50.c) → \`std::__cxx11::string::reserve\`、\`std::__cxx11::string::push_back\`、\`std::__cxx11::string::_M_mutate\`
- [0x413020](functions/0x413020.c) → \`std::__cxx11::string::reserve\`、\`std::__cxx11::string::_M_mutate\`、\`std::__cxx11::string::_M_append\`、\`std::__cxx11::string::push_back\`
- [0x413428](functions/0x413428.c) → \`std::__cxx11::string::_M_mutate\`、\`std::__cxx11::string::_M_construct\`、\`std::__cxx11::string::reserve\`、\`std::__cxx11::string::push_back\`
- [0x413de0](functions/0x413de0.c) → \`std::__cxx11::string::_M_replace\`、\`std::__cxx11::string::_M_mutate\`
- [0x414430](functions/0x414430.c) → \`std::__cxx11::string::_M_replace\`
- [0x4146f0](functions/0x4146f0.c) → \`std::__cxx11::string::_M_replace\`
- [0x414800](functions/0x414800.c) → \`std::char_traits<char>::compare\`
- [0x414c38](functions/0x414c38.c) → \`std::char_traits<char>::compare\`

## 待复核

- 未确认功能：671 个；正文截断：201 个；控制流预警：484 个。
- [0x408ff0](functions/0x408ff0.c) — 未确认
- [0x409010](functions/0x409010.c) — 未确认、调用约定未知
- [0x409020](functions/0x409020.c) — 调用约定未知
- [0x409030](functions/0x409030.c) — 调用约定未知
- [0x409040](functions/0x409040.c) — 调用约定未知
- [0x409050](functions/0x409050.c) — 调用约定未知
- [0x409060](functions/0x409060.c) — 调用约定未知
- [0x409070](functions/0x409070.c) — 调用约定未知
- [0x409090](functions/0x409090.c) — 调用约定未知
- [0x4090a0](functions/0x4090a0.c) — 调用约定未知
- [0x4090c0](functions/0x4090c0.c) — 调用约定未知
- [0x4090d0](functions/0x4090d0.c) — 调用约定未知
- [0x4090f0](functions/0x4090f0.c) — 调用约定未知
- [0x409100](functions/0x409100.c) — 调用约定未知/子程序不返回
- [0x409120](functions/0x409120.c) — 调用约定未知
