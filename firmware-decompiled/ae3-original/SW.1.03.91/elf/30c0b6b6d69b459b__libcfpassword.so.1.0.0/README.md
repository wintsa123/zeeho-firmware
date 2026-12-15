<!-- index_readmes.py -->

# libcfpassword.so.1.0.0 · AArch64 · 30c0b6b6d69b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2143 · 未确认 412 · 截断正文 64 · 无正文 1 · 外部符号 124 · 控制流预警 469

- 分类：共享库
- 目录：\`30c0b6b6d69b459b__libcfpassword.so.1.0.0/functions/\`，共 2268 个伪代码文件
- 职责：口令与加解密工具
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/30c0b6b6d69b459b__libcfpassword.so.1.0.0\`

## 建议阅读顺序

> 30c0b6b6d69b459b__libcfpassword.so.1.0.0 的角色：口令与加解密工具；本目录共 2268 个函数，建议先读下列入口。

- [0x1325b0](functions/0x1325b0.c) \`mmi::password::PasswordManagerService::~PasswordManagerService\` — 析构 PasswordManagerService 对象。
- [0x1327f0](functions/0x1327f0.c) \`mmi::password::PasswordManagerService::lockPassState\` — 将调用转交给 lockPassState。
- [0x1328f0](functions/0x1328f0.c) \`mmi::password::PasswordManagerService::sendPasswordState\` — PasswordManagerService：发送 PasswordState。
- [0x132eb0](functions/0x132eb0.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x1332e0](functions/0x1332e0.c) \`IService::IService\` — 构造 IService 对象。
- [0x1338f0](functions/0x1338f0.c) \`mmi::password::PasswordManagerService::getPassWordState\` — 将调用转交给 getPassWordState。
- [0x133de0](functions/0x133de0.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x1354c0](functions/0x1354c0.c) \`mmi::password::PasswordManagerService::resetPassState\` — PasswordManagerService：重置 PassState。

## 调用线索

- [0x131688](functions/0x131688.c) → \`entry\`
- [0x132470](functions/0x132470.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x132890](functions/0x132890.c) → \`std::__cxx11::string::_M_data\`
- [0x132970](functions/0x132970.c) → \`std::allocator<mmi::password::PasswordRpcClientListener>::~allocator\`
- [0x132ca0](functions/0x132ca0.c) → \`std::weak_ptr<mmi::password::IStartByPasswordObserver>::weak_ptr\`
- [0x133330](functions/0x133330.c) → \`std::allocator<mmi::password::PasswordManager>::allocator\`
- [0x133ad0](functions/0x133ad0.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x133b10](functions/0x133b10.c) → \`std::allocator<mmi::password::PasswordRpcClientListener>::allocator\`
- [0x1341f0](functions/0x1341f0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x134380](functions/0x134380.c) → \`std::allocator<mmi::password::PasswordManager>::~allocator\`
- [0x1344e0](functions/0x1344e0.c) → \`std::_Any_data::_M_access\`
- [0x134580](functions/0x134580.c) → \`std::allocator<mmi::password::PasswordManager>::allocator\`
- [0x134600](functions/0x134600.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x134720](functions/0x134720.c) → \`__gnu_cxx::new_allocator<unsigned_int>::new_allocator\`
- [0x134830](functions/0x134830.c) → \`std::allocator<unsigned_int>::~allocator\`
- [0x134880](functions/0x134880.c) → \`std::__cxx11::string::_M_local_data\`
- [0x134940](functions/0x134940.c) → \`__gnu_cxx::new_allocator<unsigned_char>::new_allocator\`
- [0x134b00](functions/0x134b00.c) → \`__gnu_cxx::new_allocator<mmi::password::PasswordManager>::new_allocator\`
- [0x134c90](functions/0x134c90.c) → \`std::allocator<unsigned_int>::allocator\`
- [0x134e10](functions/0x134e10.c) → \`std::allocator<mmi::password::PasswordRpcClientListener>::allocator\`

## 待复核

- 未确认功能：412 个；正文截断：64 个；控制流预警：469 个。
- [0x1316a0](functions/0x1316a0.c) — 未确认
- [0x131720](functions/0x131720.c) — 调用约定未知
- [0x131730](functions/0x131730.c) — 未确认、调用约定未知
- [0x131760](functions/0x131760.c) — 未确认、调用约定未知
- [0x1317c0](functions/0x1317c0.c) — 调用约定未知
- [0x131800](functions/0x131800.c) — 未确认
- [0x131840](functions/0x131840.c) — 调用约定未知
- [0x131860](functions/0x131860.c) — 调用约定未知
- [0x1318c0](functions/0x1318c0.c) — 未确认、调用约定未知
- [0x1318e0](functions/0x1318e0.c) — 未确认、调用约定未知
- [0x1318f0](functions/0x1318f0.c) — 未确认、调用约定未知
- [0x131930](functions/0x131930.c) — 未确认
- [0x131960](functions/0x131960.c) — 调用约定未知
- [0x131980](functions/0x131980.c) — 未确认
- [0x1319d0](functions/0x1319d0.c) — 调用约定未知
