<!-- index_readmes.py -->

# libcflooper.so.1.0.0 · AArch64 · f74601771101

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2113 · 未确认 361 · 截断正文 59 · 无正文 1 · 外部符号 114 · 控制流预警 301

- 分类：共享库
- 目录：\`f74601771101ab10__libcflooper.so.1.0.0/functions/\`，共 2228 个伪代码文件
- 职责：线程消息循环
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f74601771101ab10__libcflooper.so.1.0.0\`

## 建议阅读顺序

> f74601771101ab10__libcflooper.so.1.0.0 的角色：线程消息循环；本目录共 2228 个函数，建议先读下列入口。

- [0x137f90](functions/0x137f90.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x138d80](functions/0x138d80.c) \`mmi::utils::Looper::start\` — 将调用转交给 start。
- [0x13afa0](functions/0x13afa0.c) \`std::__cxx11::_List_base<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::_M_init\` — 将调用转交给 _M_init。
- [0x1370c0](functions/0x1370c0.c) \`std::allocator_traits<std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>>::construct<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>\` — allocator_traits：在指定位置构造对象。
- [0x1370d0](functions/0x1370d0.c) \`std::unique_lock<std::mutex>::unlock\` — 将调用转交给 unlock。
- [0x1370f0](functions/0x1370f0.c) \`std::_Tuple_impl<0ul,unsigned_int_const&>::_Tuple_impl\` — 构造 _Tuple_impl 对象。
- [0x137100](functions/0x137100.c) \`std::thread::_State::_State\` — 构造 _State 对象。
- [0x137110](functions/0x137110.c) \`std::operator!=\` — std：比较两个值是否不同。

## 调用线索

- [0x137088](functions/0x137088.c) → \`entry\`
- [0x1380d0](functions/0x1380d0.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x1380e0](functions/0x1380e0.c) → \`__gnu_cxx::__aligned_membuf<unsigned_long>::_M_ptr\`
- [0x138400](functions/0x138400.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`
- [0x1384d0](functions/0x1384d0.c) → \`std::__enable_shared_from_this_base\`
- [0x1387c0](functions/0x1387c0.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x1387f0](functions/0x1387f0.c) → \`std::__cxx11::string::string\`
- [0x138900](functions/0x138900.c) → \`__gnu_cxx::__aligned_membuf<unsigned_long>::_M_addr\`
- [0x138930](functions/0x138930.c) → \`std::__cxx11::string::string\`
- [0x138ae0](functions/0x138ae0.c) → \`mmi::utils::Looper::Event::Event\`
- [0x138c50](functions/0x138c50.c) → \`std::shared_ptr<mmi::utils::Message>::shared_ptr\`
- [0x138e20](functions/0x138e20.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x139110](functions/0x139110.c) → \`std::__detail::_Prime_rehash_policy::_M_reset\`
- [0x139130](functions/0x139130.c) → \`std::allocator<mmi::utils::Message>::~allocator\`
- [0x1392a0](functions/0x1392a0.c) → \`std::_List_node<unsigned_long>::_M_valptr\`
- [0x139430](functions/0x139430.c) → \`std::thread::id::id\`
- [0x139540](functions/0x139540.c) → \`std::shared_ptr<mmi::utils::Looper>::shared_ptr\`
- [0x1396b0](functions/0x1396b0.c) → \`std::allocator<mmi::utils::Looper>::allocator\`
- [0x139850](functions/0x139850.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x139a60](functions/0x139a60.c) → \`std::allocator<mmi::utils::Message>::allocator\`

## 待复核

- 未确认功能：361 个；正文截断：59 个；控制流预警：301 个。
- [0x1370a0](functions/0x1370a0.c) — 未确认
- [0x1370e0](functions/0x1370e0.c) — 未确认
- [0x137110](functions/0x137110.c) — 调用约定未知
- [0x1371a0](functions/0x1371a0.c) — 未确认
- [0x1371c0](functions/0x1371c0.c) — 未确认
- [0x1371f0](functions/0x1371f0.c) — 调用约定未知
- [0x137230](functions/0x137230.c) — 调用约定未知
- [0x137250](functions/0x137250.c) — 调用约定未知
- [0x137280](functions/0x137280.c) — 未确认、调用约定未知
- [0x137310](functions/0x137310.c) — 调用约定未知
- [0x137460](functions/0x137460.c) — 调用约定未知
- [0x137470](functions/0x137470.c) — 调用约定未知
- [0x137480](functions/0x137480.c) — 调用约定未知
- [0x1374a0](functions/0x1374a0.c) — 调用约定未知
- [0x1374d0](functions/0x1374d0.c) — 未确认
