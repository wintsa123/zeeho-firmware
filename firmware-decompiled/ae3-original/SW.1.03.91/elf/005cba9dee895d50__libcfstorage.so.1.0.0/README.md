<!-- index_readmes.py -->

# libcfstorage.so.1.0.0 · AArch64 · 005cba9dee89

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1081 · 未确认 297 · 截断正文 71 · 无正文 1 · 外部符号 136 · 控制流预警 313

- 分类：共享库
- 目录：\`005cba9dee895d50__libcfstorage.so.1.0.0/functions/\`，共 1218 个伪代码文件
- 职责：存储与文件管理
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/005cba9dee895d50__libcfstorage.so.1.0.0\`

## 建议阅读顺序

> 005cba9dee895d50__libcfstorage.so.1.0.0 的角色：存储与文件管理；本目录共 1218 个函数，建议先读下列入口。

- [0x11b4f0](functions/0x11b4f0.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x11b7b0](functions/0x11b7b0.c) \`mmi::utils::openOrCreateStorage\` — utils：打开 OrCreateStorage。
- [0x11c330](functions/0x11c330.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x123f58](functions/0x123f58.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x128bd8](functions/0x128bd8.c) \`mmi::utils::openOrCreateStorage\` — utils：打开 OrCreateStorage。
- [0x11ae30](functions/0x11ae30.c) \`std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=\` — vector：执行赋值操作。
- [0x11ae40](functions/0x11ae40.c) \`mmi::utils::delSystemSettings\` — 将调用转交给 delSystemSettings。
- [0x11ae50](functions/0x11ae50.c) \`std::__cxx11::string::_M_dispose\` — string：释放受管理的资源。

## 调用线索

- [0x11adc0](functions/0x11adc0.c) → \`entry\`
- [0x11b080](functions/0x11b080.c) → \`std::__cxx11::string::string\`
- [0x11b8c0](functions/0x11b8c0.c) → \`std::__cxx11::string::assign\`
- [0x11b9b0](functions/0x11b9b0.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x11b9c0](functions/0x11b9c0.c) → \`std::__cxx11::string::string\`
- [0x11ba90](functions/0x11ba90.c) → \`std::__cxx11::string::string\`
- [0x11bcf0](functions/0x11bcf0.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x11bf70](functions/0x11bf70.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x11bf80](functions/0x11bf80.c) → \`std::__cxx11::string::append\`
- [0x11c190](functions/0x11c190.c) → \`std::allocator<mmi::utils::CfSqliteStorage>::allocator\`
- [0x11c240](functions/0x11c240.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x11c490](functions/0x11c490.c) → \`__gnu_cxx::new_allocator<unsigned_char>::new_allocator\`
- [0x11cbc0](functions/0x11cbc0.c) → \`std::allocator<mmi::utils::CfSqliteStorage>::allocator\`
- [0x11cce0](functions/0x11cce0.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x11ccf0](functions/0x11ccf0.c) → \`std::__cxx11::string::_M_local_data\`
- [0x11cd10](functions/0x11cd10.c) → \`std::__cxx11::string::string\`
- [0x11cd30](functions/0x11cd30.c) → \`std::allocator<mmi::utils::CfSqliteStorage>::~allocator\`
- [0x11ce80](functions/0x11ce80.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x11cf20](functions/0x11cf20.c) → \`std::char_traits<char>::assign\`
- [0x11cfd0](functions/0x11cfd0.c) → \`mmi::utils::MmiStorageImpl::StorageValue::StorageValue\`

## 待复核

- 未确认功能：297 个；正文截断：71 个；控制流预警：313 个。
- [0x11ade0](functions/0x11ade0.c) — 未确认
- [0x11ae00](functions/0x11ae00.c) — 未确认、调用约定未知
- [0x11ae10](functions/0x11ae10.c) — 调用约定未知
- [0x11ae20](functions/0x11ae20.c) — 未确认、调用约定未知
- [0x11ae70](functions/0x11ae70.c) — 调用约定未知
- [0x11ae80](functions/0x11ae80.c) — 未确认、调用约定未知
- [0x11ae90](functions/0x11ae90.c) — 调用约定未知
- [0x11aeb0](functions/0x11aeb0.c) — 调用约定未知
- [0x11aec0](functions/0x11aec0.c) — 未确认、调用约定未知
- [0x11aef0](functions/0x11aef0.c) — 未确认、调用约定未知
- [0x11af40](functions/0x11af40.c) — 未确认、调用约定未知
- [0x11af60](functions/0x11af60.c) — 调用约定未知
- [0x11af70](functions/0x11af70.c) — 调用约定未知
- [0x11af80](functions/0x11af80.c) — 未确认
- [0x11afc0](functions/0x11afc0.c) — 未确认、调用约定未知
