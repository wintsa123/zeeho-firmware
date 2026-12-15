<!-- index_readmes.py -->

# libcfsignature.so.1.0.0 · AArch64 · fed05a1d5717

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 410 · 未确认 188 · 截断正文 65 · 无正文 1 · 外部符号 127 · 控制流预警 191

- 分类：共享库
- 目录：\`fed05a1d5717fd22__libcfsignature.so.1.0.0/functions/\`，共 538 个伪代码文件
- 职责：签名校验
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fed05a1d5717fd22__libcfsignature.so.1.0.0\`

## 建议阅读顺序

> fed05a1d5717fd22__libcfsignature.so.1.0.0 的角色：签名校验；本目录共 538 个函数，建议先读下列入口。

- [0x109860](functions/0x109860.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x109070](functions/0x109070.c) \`std::char_traits<char>::compare\` — 将调用转交给 compare。
- [0x109080](functions/0x109080.c) \`std::__cxx11::string::_M_capacity\` — 将调用转交给 _M_capacity。
- [0x109090](functions/0x109090.c) \`__gnu_cxx::new_allocator<char>::deallocate\` — new_allocator：释放已分配的存储空间。
- [0x1090a0](functions/0x1090a0.c) \`std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_M_valptr\` — 将调用转交给 _M_valptr。
- [0x1090b0](functions/0x1090b0.c) \`std::ios_base::setf\` — 将调用转交给 setf，不传入参数。
- [0x1090d0](functions/0x1090d0.c) \`__gnu_cxx::new_allocator<char>::allocate\` — new_allocator：分配元素存储空间。
- [0x1090e0](functions/0x1090e0.c) \`std::__cxx11::string::string\` — 构造 string 对象。

## 调用线索

- [0x109030](functions/0x109030.c) → \`entry\`
- [0x109140](functions/0x109140.c) → \`std::__cxx11::string::string\`
- [0x109220](functions/0x109220.c) → \`std::__cxx11::string::string\`
- [0x109310](functions/0x109310.c) → \`std::__cxx11::string::string\`
- [0x1095f0](functions/0x1095f0.c) → \`std::__cxx11::string::compare\`
- [0x1097d0](functions/0x1097d0.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x109800](functions/0x109800.c) → \`std::__cxx11::string::_M_data\`
- [0x1098a0](functions/0x1098a0.c) → \`std::ios_base::setf\`
- [0x109960](functions/0x109960.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x109eb0](functions/0x109eb0.c) → \`std::__cxx11::string::_M_local_data\`
- [0x109f00](functions/0x109f00.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x10a0bc](functions/0x10a0bc.c) → \`mmi::utils::SignatureUtil::urlEncodeRFC3986\`、\`std::hex\`、\`std::__cxx11::string::begin\`、\`std::__cxx11::string::end\`、\`std::uppercase\`、\`std::setw\`
- [0x10a230](functions/0x10a230.c) → \`mmi::utils::SignatureUtil::buildStringToSign\`、\`std::__cxx11::string::~string\`
- [0x10a468](functions/0x10a468.c) → \`mmi::utils::SignatureUtil::hmaSha1Base64\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::size\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x10a66c](functions/0x10a66c.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::string\`、\`std::hex\`、\`std::setfill<char>\`、\`std::setw\`
- [0x10a8cc](functions/0x10a8cc.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::~string\`
- [0x10aa4c](functions/0x10aa4c.c) → \`std::__lg\`
- [0x10ae84](functions/0x10ae84.c) → \`__gnu_cxx::operator<\`
- [0x10af7c](functions/0x10af7c.c) → \`std::operator<\`
- [0x10b108](functions/0x10b108.c) → \`__gnu_cxx::operator<\`

## 待复核

- 未确认功能：188 个；正文截断：65 个；控制流预警：191 个。
- [0x109050](functions/0x109050.c) — 未确认
- [0x1090c0](functions/0x1090c0.c) — 调用约定未知
- [0x1090f0](functions/0x1090f0.c) — 调用约定未知
- [0x109100](functions/0x109100.c) — 未确认
- [0x109110](functions/0x109110.c) — 调用约定未知
- [0x109120](functions/0x109120.c) — 调用约定未知
- [0x109170](functions/0x109170.c) — 调用约定未知
- [0x109190](functions/0x109190.c) — 调用约定未知
- [0x1091a0](functions/0x1091a0.c) — 调用约定未知
- [0x1091c0](functions/0x1091c0.c) — 调用约定未知
- [0x1091e0](functions/0x1091e0.c) — 调用约定未知
- [0x109210](functions/0x109210.c) — 调用约定未知
- [0x109230](functions/0x109230.c) — 调用约定未知
- [0x109240](functions/0x109240.c) — 未确认
- [0x109250](functions/0x109250.c) — 调用约定未知
