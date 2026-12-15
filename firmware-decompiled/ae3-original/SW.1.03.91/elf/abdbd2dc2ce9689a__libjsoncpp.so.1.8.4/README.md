<!-- index_readmes.py -->

# libjsoncpp.so.1.8.4 · AArch64 · abdbd2dc2ce9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 744 · 未确认 278 · 截断正文 75 · 无正文 1 · 外部符号 148 · 控制流预警 178

- 分类：共享库
- 目录：\`abdbd2dc2ce9689a__libjsoncpp.so.1.8.4/functions/\`，共 893 个伪代码文件
- 职责：JSON 解析
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/abdbd2dc2ce9689a__libjsoncpp.so.1.8.4\`

## 建议阅读顺序

> abdbd2dc2ce9689a__libjsoncpp.so.1.8.4 的角色：JSON 解析；本目录共 893 个函数，建议先读下列入口。

- [0x10f3c0](functions/0x10f3c0.c) \`Json::StyledStreamWriter::isMultilineArray\` — 将调用转交给 isMultilineArray。
- [0x10f3d0](functions/0x10f3d0.c) \`std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_M_erase\` — 将调用转交给 _M_erase。
- [0x10f400](functions/0x10f400.c) \`Json::Value::removeMember\` — Value：移除 Member。
- [0x10f410](functions/0x10f410.c) \`Json::LogicError::~LogicError\` — 析构 LogicError 对象。
- [0x10f420](functions/0x10f420.c) \`std::_Deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~_Deque_base\` — 析构 _Deque_base 对象。
- [0x10f430](functions/0x10f430.c) \`std::_Deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo*>::_Deque_iterator\` — 构造 _Deque_iterator 对象。
- [0x10f440](functions/0x10f440.c) \`Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter\` — 构造 BuiltStyledStreamWriter 对象。
- [0x10f450](functions/0x10f450.c) \`Json::Value::CZString::operator==\` — CZString：比较两个值是否相等。

## 调用线索

- [0x10f7f0](functions/0x10f7f0.c) → \`Json::Value::Value\`
- [0x10f8b0](functions/0x10f8b0.c) → \`Json::Value::Value\`
- [0x10fa30](functions/0x10fa30.c) → \`Json::Value::Value\`
- [0x10fbc0](functions/0x10fbc0.c) → \`Json::StreamWriter::Factory::~Factory\`
- [0x10fc80](functions/0x10fc80.c) → \`std::operator<\`
- [0x10fd60](functions/0x10fd60.c) → \`Json::Exception::~Exception\`
- [0x10fe80](functions/0x10fe80.c) → \`Json::Value::CZString::CZString\`
- [0x110080](functions/0x110080.c) → \`Json::Value::Value\`
- [0x1100f0](functions/0x1100f0.c) → \`Json::Value::Value\`
- [0x110260](functions/0x110260.c) → \`Json::ValueIteratorBase::ValueIteratorBase\`
- [0x1102b0](functions/0x1102b0.c) → \`Json::PathArgument::PathArgument\`
- [0x1103a0](functions/0x1103a0.c) → \`Json::Value::setComment\`
- [0x1103f0](functions/0x1103f0.c) → \`Json::Value::removeMember\`
- [0x110430](functions/0x110430.c) → \`Json::Value::Value\`
- [0x110460](functions/0x110460.c) → \`Json::ValueIterator::ValueIterator\`
- [0x1104f0](functions/0x1104f0.c) → \`Json::Value::CZString::CZString\`
- [0x110500](functions/0x110500.c) → \`Json::Writer::~Writer\`
- [0x110630](functions/0x110630.c) → \`Json::Value::Value\`
- [0x1106b0](functions/0x1106b0.c) → \`Json::Value::Value\`
- [0x1106d0](functions/0x1106d0.c) → \`Json::Value::Value\`

## 待复核

- 未确认功能：278 个；正文截断：75 个；控制流预警：178 个。
- [0x10f3a0](functions/0x10f3a0.c) — 未确认
- [0x10f3e0](functions/0x10f3e0.c) — 未确认、调用约定未知
- [0x10f3f0](functions/0x10f3f0.c) — 调用约定未知
- [0x10f470](functions/0x10f470.c) — 调用约定未知
- [0x10f4b0](functions/0x10f4b0.c) — 未确认
- [0x10f4c0](functions/0x10f4c0.c) — 调用约定未知
- [0x10f510](functions/0x10f510.c) — 调用约定未知
- [0x10f520](functions/0x10f520.c) — 未确认
- [0x10f530](functions/0x10f530.c) — 未确认
- [0x10f5d0](functions/0x10f5d0.c) — 未确认、调用约定未知
- [0x10f610](functions/0x10f610.c) — 未确认
- [0x10f620](functions/0x10f620.c) — 未确认
- [0x10f630](functions/0x10f630.c) — 调用约定未知
- [0x10f670](functions/0x10f670.c) — 调用约定未知
- [0x10f6b0](functions/0x10f6b0.c) — 调用约定未知
