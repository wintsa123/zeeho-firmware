<!-- index_readmes.py -->

# libcfasync.so · AArch64 · 5656c6e21627

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 251 · 未确认 46 · 截断正文 20 · 无正文 1 · 外部符号 37 · 控制流预警 50

- 分类：共享库
- 目录：\`5656c6e216273261__libcfasync.so/functions/\`，共 289 个伪代码文件
- 职责：异步任务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5656c6e216273261__libcfasync.so\`

## 建议阅读顺序

> 5656c6e216273261__libcfasync.so 的角色：异步任务；本目录共 289 个函数，建议先读下列入口。

- [0x107600](functions/0x107600.c) \`std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::FutureHolder,std::allocator<mmi::utils::FutureHolder>,(__gnu_cxx::_Lock_policy)2>>>::operator=\` — __allocated_ptr：执行赋值操作。
- [0x107610](functions/0x107610.c) \`std::pointer_traits<std::__detail::_Hash_node<std::pair<int_const,std::shared_ptr<void>>,false>*>::pointer_to\` — 将调用转交给 pointer_to。
- [0x107620](functions/0x107620.c) \`std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base\` — 析构 _Sp_counted_base 对象。
- [0x107630](functions/0x107630.c) \`__gnu_cxx::new_allocator<std::pair<int_const,std::shared_ptr<void>>>::new_allocator\` — 构造 new_allocator 对象。
- [0x107640](functions/0x107640.c) \`std::pointer_traits<std::__detail::_Hash_node_base**>::pointer_to\` — 将调用转交给 pointer_to。
- [0x107650](functions/0x107650.c) \`std::__detail::_Hash_node_value_base<std::pair<int_const,std::shared_ptr<void>>>::_M_valptr\` — 将调用转交给 _M_valptr。
- [0x107660](functions/0x107660.c) \`std::__shared_ptr<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::utils::FutureHolder>>\` — 构造 __shared_ptr 对象。
- [0x107670](functions/0x107670.c) \`std::unordered_map<int,std::shared_ptr<void>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>>::unordered_map\` — 构造 unordered_map 对象。

## 调用线索

- [0x1075c0](functions/0x1075c0.c) → \`entry\`
- [0x107a80](functions/0x107a80.c) → \`std::allocator<mmi::utils::FutureHolder>::allocator\`
- [0x107d00](functions/0x107d00.c) → \`std::allocator<mmi::utils::FutureHolder>::~allocator\`
- [0x107d50](functions/0x107d50.c) → \`std::allocator<mmi::utils::FutureHolder>::allocator\`
- [0x107d70](functions/0x107d70.c) → \`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::new_allocator\`
- [0x108094](functions/0x108094.c) → \`std::make_shared<mmi::utils::FutureHolder>\`、\`std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::FutureHolder>::shared_ptr\`
- [0x108290](functions/0x108290.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x1082ac](functions/0x1082ac.c) → \`std::__detail::_Prime_rehash_policy::_Prime_rehash_policy\`
- [0x108364](functions/0x108364.c) → \`std::shared_ptr<mmi::utils::FutureHolder>::shared_ptr\`
- [0x1083c0](functions/0x1083c0.c) → \`std::make_shared<mmi::utils::FutureHolder>\`
- [0x1084ec](functions/0x1084ec.c) → \`std::allocator<mmi::utils::FutureHolder>::allocator\`、\`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::new_allocator\`
- [0x10850c](functions/0x10850c.c) → \`std::allocator<mmi::utils::FutureHolder>::~allocator\`、\`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::~new_allocator\`
- [0x1085c0](functions/0x1085c0.c) → \`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::new_allocator\`
- [0x1085d4](functions/0x1085d4.c) → \`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::~new_allocator\`
- [0x108afc](functions/0x108afc.c) → \`std::allocator<mmi::utils::FutureHolder>::allocator\`、\`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::new_allocator\`
- [0x108cfc](functions/0x108cfc.c) → \`std::shared_ptr<void>::~shared_ptr\`
- [0x108e5c](functions/0x108e5c.c) → \`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::new_allocator\`
- [0x108e9c](functions/0x108e9c.c) → \`__gnu_cxx::__aligned_buffer<mmi::utils::FutureHolder>::_M_ptr\`
- [0x108fc8](functions/0x108fc8.c) → \`__gnu_cxx::__aligned_buffer<mmi::utils::FutureHolder>::_M_ptr\`
- [0x108fe4](functions/0x108fe4.c) → \`std::__shared_mutex_pthread::__shared_mutex_pthread\`

## 待复核

- 未确认功能：46 个；正文截断：20 个；控制流预警：50 个。
- [0x1075e0](functions/0x1075e0.c) — 未确认
- [0x1076e0](functions/0x1076e0.c) — 调用约定未知
- [0x107730](functions/0x107730.c) — 调用约定未知
- [0x1077a0](functions/0x1077a0.c) — 调用约定未知
- [0x1077c0](functions/0x1077c0.c) — 调用约定未知
- [0x1078a0](functions/0x1078a0.c) — 未确认、调用约定未知
- [0x1079c0](functions/0x1079c0.c) — 调用约定未知
- [0x1079d0](functions/0x1079d0.c) — 未确认、调用约定未知
- [0x107a30](functions/0x107a30.c) — 未确认、调用约定未知
- [0x107a60](functions/0x107a60.c) — 未确认、调用约定未知
- [0x107b20](functions/0x107b20.c) — 调用约定未知
- [0x107b70](functions/0x107b70.c) — 调用约定未知
- [0x107b80](functions/0x107b80.c) — 调用约定未知
- [0x107c90](functions/0x107c90.c) — 未确认
- [0x107cc0](functions/0x107cc0.c) — 调用约定未知
