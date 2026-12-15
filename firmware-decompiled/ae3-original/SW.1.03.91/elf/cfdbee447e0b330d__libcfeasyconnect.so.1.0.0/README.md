<!-- index_readmes.py -->

# libcfeasyconnect.so.1.0.0 · AArch64 · cfdbee447e0b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1557 · 未确认 312 · 截断正文 41 · 无正文 1 · 外部符号 79 · 控制流预警 319

- 分类：共享库
- 目录：\`cfdbee447e0b330d__libcfeasyconnect.so.1.0.0/functions/\`，共 1637 个伪代码文件
- 职责：EasyConnect 手机互联
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cfdbee447e0b330d__libcfeasyconnect.so.1.0.0\`

## 建议阅读顺序

> cfdbee447e0b330d__libcfeasyconnect.so.1.0.0 的角色：EasyConnect 手机互联；本目录共 1637 个函数，建议先读下列入口。

- [0x120a40](functions/0x120a40.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x1214d0](functions/0x1214d0.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x1238b4](functions/0x1238b4.c) \`mmi::easy::EasyConnectManagerClient::notifyWifiServiceStarted\` — EasyConnectManagerClient：通知 WifiServiceStarted。
- [0x12dc74](functions/0x12dc74.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x11fa70](functions/0x11fa70.c) \`__gnu_cxx::new_allocator<unsigned_int>::max_size\` — new_allocator：返回可容纳的最大元素数。
- [0x11fa80](functions/0x11fa80.c) \`std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>\` — 在源区间和目标区间之间复制或移动元素。
- [0x11fa90](functions/0x11fa90.c) \`__gnu_cxx::new_allocator<mmi::easy::EasyConnectRpcClientListener>::new_allocator\` — 构造 new_allocator 对象。
- [0x11faa0](functions/0x11faa0.c) \`std::forward<mmi::easy::EasyConnectManagerClient*>\` — 按模板参数保留实参的值类别并转发。

## 调用线索

- [0x11fa30](functions/0x11fa30.c) → \`entry\`
- [0x120490](functions/0x120490.c) → \`std::allocator<mmi::easy::EasyConnectRpcClientListener>::allocator\`
- [0x120550](functions/0x120550.c) → \`std::__cxx11::string::_M_data\`
- [0x120770](functions/0x120770.c) → \`std::allocator<mmi::easy::EasyConnectRpcClientListener>::allocator\`
- [0x121120](functions/0x121120.c) → \`std::allocator<mmi::easy::EasyConnectRpcClientListener>::~allocator\`
- [0x121290](functions/0x121290.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x1213e0](functions/0x1213e0.c) → \`std::allocator<mmi::easy::EasyConnectManagerClient>::allocator\`
- [0x121560](functions/0x121560.c) → \`std::allocator<mmi::easy::EasyConnectManagerClient>::allocator\`
- [0x121720](functions/0x121720.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x121820](functions/0x121820.c) → \`std::allocator<mmi::easy::EasyConnectManagerClient>::~allocator\`
- [0x121970](functions/0x121970.c) → \`std::_Any_data::_M_access\`
- [0x121a30](functions/0x121a30.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x121b30](functions/0x121b30.c) → \`__gnu_cxx::new_allocator<unsigned_int>::new_allocator\`
- [0x121bc0](functions/0x121bc0.c) → \`std::allocator<unsigned_int>::~allocator\`
- [0x121bf0](functions/0x121bf0.c) → \`std::__cxx11::string::_M_local_data\`
- [0x121c60](functions/0x121c60.c) → \`__gnu_cxx::new_allocator<unsigned_char>::new_allocator\`
- [0x121ec0](functions/0x121ec0.c) → \`std::allocator<unsigned_int>::allocator\`
- [0x1221c0](functions/0x1221c0.c) → \`std::__cxx11::string::string\`
- [0x122250](functions/0x122250.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x1226a0](functions/0x1226a0.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`

## 待复核

- 未确认功能：312 个；正文截断：41 个；控制流预警：319 个。
- [0x11fa50](functions/0x11fa50.c) — 未确认
- [0x11faa0](functions/0x11faa0.c) — 调用约定未知
- [0x11fac0](functions/0x11fac0.c) — 调用约定未知
- [0x11fb50](functions/0x11fb50.c) — 未确认、调用约定未知
- [0x11fb60](functions/0x11fb60.c) — 未确认、调用约定未知
- [0x11fb70](functions/0x11fb70.c) — 未确认
- [0x11fb80](functions/0x11fb80.c) — 调用约定未知
- [0x11fbc0](functions/0x11fbc0.c) — 未确认
- [0x11fbd0](functions/0x11fbd0.c) — 调用约定未知
- [0x11fbe0](functions/0x11fbe0.c) — 未确认
- [0x11fc20](functions/0x11fc20.c) — 调用约定未知
- [0x11fc40](functions/0x11fc40.c) — 调用约定未知
- [0x11fc50](functions/0x11fc50.c) — 未确认、调用约定未知
- [0x11fc60](functions/0x11fc60.c) — 未确认
- [0x11fcf0](functions/0x11fcf0.c) — 调用约定未知
