<!-- index_readmes.py -->

# libcfmisc.so.1.0.0 · AArch64 · acaa6659c33b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 137 · 未确认 56 · 截断正文 28 · 无正文 1 · 外部符号 54 · 控制流预警 65

- 分类：共享库
- 目录：\`acaa6659c33bacd6__libcfmisc.so.1.0.0/functions/\`，共 192 个伪代码文件
- 职责：杂项工具
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/acaa6659c33bacd6__libcfmisc.so.1.0.0\`

## 建议阅读顺序

> acaa6659c33bacd6__libcfmisc.so.1.0.0 的角色：杂项工具；本目录共 192 个函数，建议先读下列入口。

- [0x103250](functions/0x103250.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x102f70](functions/0x102f70.c) \`std::__cxx11::string::_M_capacity\` — 将调用转交给 _M_capacity。
- [0x102f80](functions/0x102f80.c) \`__gnu_cxx::new_allocator<char>::deallocate\` — new_allocator：释放已分配的存储空间。
- [0x102fa0](functions/0x102fa0.c) \`__gnu_cxx::new_allocator<char>::allocate\` — new_allocator：分配元素存储空间。
- [0x102fd0](functions/0x102fd0.c) \`std::__addressof<char>\` — 取得对象地址。
- [0x102fe0](functions/0x102fe0.c) \`std::__cxx11::string::_M_construct<char_const*>\` — string：构造内部数据。
- [0x102ff0](functions/0x102ff0.c) \`std::addressof<char>\` — 获取对象的实际地址。
- [0x103000](functions/0x103000.c) \`std::__cxx11::string::_S_copy\` — string：复制指定数量的元素。

## 调用线索

- [0x102f30](functions/0x102f30.c) → \`entry\`
- [0x1031e0](functions/0x1031e0.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x103210](functions/0x103210.c) → \`std::__cxx11::string::_M_data\`
- [0x103480](functions/0x103480.c) → \`std::__cxx11::string::_M_local_data\`
- [0x1034b0](functions/0x1034b0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x103500](functions/0x103500.c) → \`std::__cxx11::string::string\`
- [0x1035dc](functions/0x1035dc.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::empty\`、\`std::__cxx11::string::back\`、\`std::__cxx11::string::pop_back\`、\`std::__cxx11::string::~string\`
- [0x1037cc](functions/0x1037cc.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::~string\`
- [0x103970](functions/0x103970.c) → \`std::char_traits<char>::assign\`
- [0x103998](functions/0x103998.c) → \`std::char_traits<char>::length\`
- [0x1039d4](functions/0x1039d4.c) → \`std::char_traits<char>::move\`
- [0x103a14](functions/0x103a14.c) → \`std::char_traits<char>::copy\`
- [0x103a84](functions/0x103a84.c) → \`__gnu_cxx::char_traits<char>::length\`
- [0x103adc](functions/0x103adc.c) → \`__gnu_cxx::char_traits<char>::eq\`
- [0x103b0c](functions/0x103b0c.c) → \`std::__cxx11::string::c_str\`
- [0x103b28](functions/0x103b28.c) → \`std::__cxx11::string::_Alloc_hider::~_Alloc_hider\`
- [0x103b48](functions/0x103b48.c) → \`std::__cxx11::string::~string\`
- [0x103b70](functions/0x103b70.c) → \`std::__cxx11::string::length\`
- [0x103b88](functions/0x103b88.c) → \`std::__cxx11::string::string\`
- [0x103c40](functions/0x103c40.c) → \`std::__cxx11::string::empty\`

## 待复核

- 未确认功能：56 个；正文截断：28 个；控制流预警：65 个。
- [0x102f50](functions/0x102f50.c) — 未确认
- [0x102f90](functions/0x102f90.c) — 调用约定未知
- [0x102fb0](functions/0x102fb0.c) — 未确认
- [0x102fc0](functions/0x102fc0.c) — 调用约定未知
- [0x102fd0](functions/0x102fd0.c) — 调用约定未知
- [0x102ff0](functions/0x102ff0.c) — 调用约定未知
- [0x103020](functions/0x103020.c) — 调用约定未知
- [0x103030](functions/0x103030.c) — 调用约定未知
- [0x103080](functions/0x103080.c) — 未确认、调用约定未知
- [0x1030e0](functions/0x1030e0.c) — 未确认
- [0x103100](functions/0x103100.c) — 调用约定未知
- [0x103120](functions/0x103120.c) — 未确认
- [0x103160](functions/0x103160.c) — 调用约定未知
- [0x103180](functions/0x103180.c) — 未确认
- [0x103260](functions/0x103260.c) — 未确认
