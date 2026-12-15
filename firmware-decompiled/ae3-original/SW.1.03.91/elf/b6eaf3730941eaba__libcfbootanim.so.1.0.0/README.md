<!-- index_readmes.py -->

# libcfbootanim.so.1.0.0 · AArch64 · b6eaf3730941

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2701 · 未确认 640 · 截断正文 116 · 无正文 1 · 外部符号 228 · 控制流预警 593

- 分类：共享库
- 目录：\`b6eaf3730941eaba__libcfbootanim.so.1.0.0/functions/\`，共 2930 个伪代码文件
- 职责：开机动画播放
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b6eaf3730941eaba__libcfbootanim.so.1.0.0\`

## 建议阅读顺序

> b6eaf3730941eaba__libcfbootanim.so.1.0.0 的角色：开机动画播放；本目录共 2930 个函数，建议先读下列入口。

- [0x142cf0](functions/0x142cf0.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::boot_animation::BootAnimationPowerObserver,std::allocator<mmi::boot_animation::BootAnimationPowerObserver>,mmi::boot_animation::BootAnimationService*>\` — 构造 __shared_count 对象。
- [0x143020](functions/0x143020.c) \`std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(mmi::boot_animation::BootAnimationService::*)(),mmi::boot_animation::BootAnimationService*>>>::~_State_impl\` — 析构 _State_impl 对象。
- [0x143100](functions/0x143100.c) \`std::shared_ptr<mmi::boot_animation::BootAnimationService>::shared_ptr<mmi::boot_animation::BootAnimationService,void>\` — 构造 shared_ptr 对象。
- [0x143120](functions/0x143120.c) \`std::_Sp_counted_ptr_inplace<mmi::boot_animation::BootAnimationPowerObserver,std::allocator<mmi::boot_animation::BootAnimationPowerObserver>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::boot_animation::BootAnimationService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x143170](functions/0x143170.c) \`std::__shared_ptr<mmi::boot_animation::BootAnimationPowerObserver,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::boot_animation::BootAnimationPowerObserver>,mmi::boot_animation::BootAnimationService*>\` — 构造 __shared_ptr 对象。
- [0x1434c0](functions/0x1434c0.c) \`std::get<0ul,void(mmi::boot_animation::BootAnimationService::*)(),mmi::boot_animation::BootAnimationService*>\` — 访问元组或类似对象中的指定元素。
- [0x143630](functions/0x143630.c) \`std::forward<mmi::boot_animation::BootAnimationService*>\` — 按模板参数保留实参的值类别并转发。
- [0x143720](functions/0x143720.c) \`std::_Sp_counted_ptr<mmi::boot_animation::BootAnimationService*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr\` — 构造 _Sp_counted_ptr 对象。

## 调用线索

- [0x142c70](functions/0x142c70.c) → \`entry\`
- [0x1434a0](functions/0x1434a0.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x143f70](functions/0x143f70.c) → \`std::__cxx11::string::_M_data\`
- [0x144d60](functions/0x144d60.c) → \`std::allocator<mmi::boot_animation::BootAnimationClient>::allocator\`
- [0x144e40](functions/0x144e40.c) → \`std::allocator<mmi::boot_animation::BootAnimationClient>::allocator\`
- [0x145140](functions/0x145140.c) → \`std::__enable_shared_from_this_base\`
- [0x145340](functions/0x145340.c) → \`std::allocator<mmi::boot_animation::BootAnimationClient>::~allocator\`
- [0x145450](functions/0x145450.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x145540](functions/0x145540.c) → \`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`
- [0x145720](functions/0x145720.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x145840](functions/0x145840.c) → \`std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::weak_ptr\`
- [0x145d70](functions/0x145d70.c) → \`std::__enable_shared_from_this_base\`
- [0x145e70](functions/0x145e70.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x146010](functions/0x146010.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x146170](functions/0x146170.c) → \`std::chrono::operator<\`
- [0x146370](functions/0x146370.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x146430](functions/0x146430.c) → \`std::__cxx11::string::string\`
- [0x146520](functions/0x146520.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x146650](functions/0x146650.c) → \`__gnu_cxx::new_allocator<unsigned_int>::new_allocator\`
- [0x146790](functions/0x146790.c) → \`std::allocator<unsigned_int>::~allocator\`

## 待复核

- 未确认功能：640 个；正文截断：116 个；控制流预警：593 个。
- [0x142c90](functions/0x142c90.c) — 未确认
- [0x142d20](functions/0x142d20.c) — 未确认、调用约定未知
- [0x142d80](functions/0x142d80.c) — 调用约定未知
- [0x142dc0](functions/0x142dc0.c) — 未确认、调用约定未知
- [0x142dd0](functions/0x142dd0.c) — 未确认、调用约定未知
- [0x142df0](functions/0x142df0.c) — 调用约定未知
- [0x142e00](functions/0x142e00.c) — 调用约定未知
- [0x142e10](functions/0x142e10.c) — 调用约定未知
- [0x142e20](functions/0x142e20.c) — 调用约定未知
- [0x142e40](functions/0x142e40.c) — 未确认、调用约定未知
- [0x142ea0](functions/0x142ea0.c) — 调用约定未知
- [0x142ed0](functions/0x142ed0.c) — 调用约定未知
- [0x142ef0](functions/0x142ef0.c) — 调用约定未知
- [0x142f00](functions/0x142f00.c) — 调用约定未知
- [0x142f40](functions/0x142f40.c) — 调用约定未知
