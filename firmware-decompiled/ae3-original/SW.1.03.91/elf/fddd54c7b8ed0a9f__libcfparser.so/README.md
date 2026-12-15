<!-- index_readmes.py -->

# libcfparser.so · AArch64 · fddd54c7b8ed

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 208 · 未确认 86 · 截断正文 34 · 无正文 1 · 外部符号 65 · 控制流预警 91

- 分类：共享库
- 目录：\`fddd54c7b8ed0a9f__libcfparser.so/functions/\`，共 274 个伪代码文件
- 职责：文本/协议解析
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fddd54c7b8ed0a9f__libcfparser.so\`

## 建议阅读顺序

> fddd54c7b8ed0a9f__libcfparser.so 的角色：文本/协议解析；本目录共 274 个函数，建议先读下列入口。

- [0x104770](functions/0x104770.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x104370](functions/0x104370.c) \`std::move<std::__cxx11::string&>\` — 将实参转换为右值引用以支持移动操作。
- [0x104380](functions/0x104380.c) \`std::char_traits<char>::compare\` — 将调用转交给 compare。
- [0x104390](functions/0x104390.c) \`std::__cxx11::string::_M_capacity\` — 将调用转交给 _M_capacity。
- [0x1043a0](functions/0x1043a0.c) \`__gnu_cxx::new_allocator<char>::deallocate\` — new_allocator：释放已分配的存储空间。
- [0x1043c0](functions/0x1043c0.c) \`std::__cxx11::string::append\` — string：在末尾追加内容。
- [0x1043d0](functions/0x1043d0.c) \`__gnu_cxx::new_allocator<char>::allocate\` — new_allocator：分配元素存储空间。
- [0x1043e0](functions/0x1043e0.c) \`std::__cxx11::string::string\` — 构造 string 对象。

## 调用线索

- [0x104338](functions/0x104338.c) → \`entry\`
- [0x1043f0](functions/0x1043f0.c) → \`std::__cxx11::string::append\`
- [0x104470](functions/0x104470.c) → \`std::__cxx11::string::string\`
- [0x104530](functions/0x104530.c) → \`std::__cxx11::string::string\`
- [0x104710](functions/0x104710.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x104730](functions/0x104730.c) → \`std::__cxx11::string::_M_data\`
- [0x1047c0](functions/0x1047c0.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x104850](functions/0x104850.c) → \`std::__cxx11::string::find\`
- [0x104a50](functions/0x104a50.c) → \`std::__cxx11::string::_M_local_data\`
- [0x104a60](functions/0x104a60.c) → \`std::__cxx11::string::string\`
- [0x104aa0](functions/0x104aa0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x104b10](functions/0x104b10.c) → \`std::__cxx11::string::append\`
- [0x104b30](functions/0x104b30.c) → \`std::__cxx11::string::string\`
- [0x104c3c](functions/0x104c3c.c) → \`std::__cxx11::string::~string\`、\`std::__cxx11::string::find\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::length\`、\`std::__cxx11::string::substr\`
- [0x104ea8](functions/0x104ea8.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::__cxx11::string::empty\`、\`std::__cxx11::string::c_str\`
- [0x10534c](functions/0x10534c.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::string\`
- [0x1053b8](functions/0x1053b8.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::string\`
- [0x10542c](functions/0x10542c.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::string\`
- [0x10551c](functions/0x10551c.c) → \`std::char_traits<char>::assign\`
- [0x105544](functions/0x105544.c) → \`std::char_traits<char>::compare\`

## 待复核

- 未确认功能：86 个；正文截断：34 个；控制流预警：91 个。
- [0x104350](functions/0x104350.c) — 未确认
- [0x104370](functions/0x104370.c) — 调用约定未知
- [0x1043b0](functions/0x1043b0.c) — 调用约定未知
- [0x104400](functions/0x104400.c) — 未确认
- [0x104410](functions/0x104410.c) — 调用约定未知
- [0x104420](functions/0x104420.c) — 调用约定未知
- [0x104440](functions/0x104440.c) — 调用约定未知
- [0x104460](functions/0x104460.c) — 调用约定未知
- [0x104480](functions/0x104480.c) — 调用约定未知
- [0x1044a0](functions/0x1044a0.c) — 调用约定未知
- [0x1044c0](functions/0x1044c0.c) — 未确认
- [0x104510](functions/0x104510.c) — 未确认、调用约定未知
- [0x104520](functions/0x104520.c) — 未确认、调用约定未知
- [0x104540](functions/0x104540.c) — 调用约定未知
- [0x104590](functions/0x104590.c) — 未确认
