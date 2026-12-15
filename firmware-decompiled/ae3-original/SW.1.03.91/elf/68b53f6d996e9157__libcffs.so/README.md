<!-- index_readmes.py -->

# libcffs.so · AArch64 · 68b53f6d996e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 184 · 未确认 72 · 截断正文 30 · 无正文 1 · 外部符号 58 · 控制流预警 86

- 分类：共享库
- 目录：\`68b53f6d996e9157__libcffs.so/functions/\`，共 243 个伪代码文件
- 职责：文件系统封装
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/68b53f6d996e9157__libcffs.so\`

## 建议阅读顺序

> 68b53f6d996e9157__libcffs.so 的角色：文件系统封装；本目录共 243 个函数，建议先读下列入口。

- [0x103f70](functions/0x103f70.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x104548](functions/0x104548.c) \`mmi::utils::FileUtil::createDirPath\` — FileUtil：创建 DirPath。
- [0x103b90](functions/0x103b90.c) \`std::move<std::__cxx11::string&>\` — 将实参转换为右值引用以支持移动操作。
- [0x103ba0](functions/0x103ba0.c) \`std::char_traits<char>::compare\` — 将调用转交给 compare。
- [0x103bb0](functions/0x103bb0.c) \`std::__cxx11::string::_M_capacity\` — 将调用转交给 _M_capacity。
- [0x103bc0](functions/0x103bc0.c) \`__gnu_cxx::new_allocator<char>::deallocate\` — new_allocator：释放已分配的存储空间。
- [0x103be0](functions/0x103be0.c) \`__gnu_cxx::new_allocator<char>::allocate\` — new_allocator：分配元素存储空间。
- [0x103bf0](functions/0x103bf0.c) \`std::__cxx11::string::string\` — 构造 string 对象。

## 调用线索

- [0x103b50](functions/0x103b50.c) → \`entry\`
- [0x103cf0](functions/0x103cf0.c) → \`std::__cxx11::string::string\`
- [0x103ef0](functions/0x103ef0.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x103f20](functions/0x103f20.c) → \`std::__cxx11::string::_M_data\`
- [0x103fb0](functions/0x103fb0.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x104200](functions/0x104200.c) → \`std::__cxx11::string::_M_local_data\`
- [0x104210](functions/0x104210.c) → \`std::__cxx11::string::string\`
- [0x104250](functions/0x104250.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x104290](functions/0x104290.c) → \`std::__cxx11::string::append\`
- [0x1042a0](functions/0x1042a0.c) → \`std::__cxx11::string::string\`
- [0x10437c](functions/0x10437c.c) → \`std::__cxx11::string::empty\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::find_last_of\`、\`std::__cxx11::string::substr\`、\`std::__cxx11::string::~string\`
- [0x104548](functions/0x104548.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::empty\`
- [0x104610](functions/0x104610.c) → \`mmi::utils::FileUtil::deletePath\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x104a94](functions/0x104a94.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x104e38](functions/0x104e38.c) → \`std::__cxx11::string::c_str\`
- [0x104ee8](functions/0x104ee8.c) → \`std::char_traits<char>::assign\`
- [0x104f10](functions/0x104f10.c) → \`std::char_traits<char>::eq\`
- [0x104f40](functions/0x104f40.c) → \`std::char_traits<char>::compare\`
- [0x104fa0](functions/0x104fa0.c) → \`std::char_traits<char>::length\`
- [0x104fdc](functions/0x104fdc.c) → \`std::char_traits<char>::copy\`

## 待复核

- 未确认功能：72 个；正文截断：30 个；控制流预警：86 个。
- [0x103b70](functions/0x103b70.c) — 未确认
- [0x103b90](functions/0x103b90.c) — 调用约定未知
- [0x103bd0](functions/0x103bd0.c) — 调用约定未知
- [0x103c10](functions/0x103c10.c) — 未确认
- [0x103c20](functions/0x103c20.c) — 调用约定未知
- [0x103c40](functions/0x103c40.c) — 调用约定未知
- [0x103c60](functions/0x103c60.c) — 调用约定未知
- [0x103c70](functions/0x103c70.c) — 调用约定未知
- [0x103c80](functions/0x103c80.c) — 调用约定未知
- [0x103ca0](functions/0x103ca0.c) — 未确认
- [0x103cc0](functions/0x103cc0.c) — 调用约定未知
- [0x103ce0](functions/0x103ce0.c) — 未确认、调用约定未知
- [0x103d00](functions/0x103d00.c) — 调用约定未知
- [0x103d60](functions/0x103d60.c) — 调用约定未知
- [0x103df0](functions/0x103df0.c) — 未确认、调用约定未知
