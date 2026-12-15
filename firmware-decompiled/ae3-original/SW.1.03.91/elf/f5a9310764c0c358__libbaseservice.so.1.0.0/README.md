<!-- index_readmes.py -->

# libbaseservice.so.1.0.0 · AArch64 · f5a9310764c0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2071 · 未确认 231 · 截断正文 56 · 无正文 1 · 外部符号 109 · 控制流预警 376

- 分类：共享库
- 目录：\`f5a9310764c0c358__libbaseservice.so.1.0.0/functions/\`，共 2181 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f5a9310764c0c358__libbaseservice.so.1.0.0\`

## 建议阅读顺序

> 本目录共 2181 个函数，建议先读下列入口。

- [0x1377d0](functions/0x1377d0.c) \`std::allocator<mmi::utils::BaseServiceInputEventListener>::~allocator\` — 析构 allocator 对象。
- [0x1377e0](functions/0x1377e0.c) \`__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<mmi::utils::BaseServiceHandler,std::allocator<mmi::utils::BaseServiceHandler>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator\` — 析构 new_allocator 对象。
- [0x137800](functions/0x137800.c) \`__gnu_cxx::new_allocator<mmi::utils::BaseServiceHandler>::~new_allocator\` — 析构 new_allocator 对象。
- [0x137830](functions/0x137830.c) \`std::_Sp_counted_ptr_inplace<mmi::utils::BaseServiceListenHandler,std::allocator<mmi::utils::BaseServiceListenHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::utils::BaseService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x137880](functions/0x137880.c) \`std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::BaseServiceListenHandler,std::allocator<mmi::utils::BaseServiceListenHandler>,(__gnu_cxx::_Lock_policy)2>>>::get\` — 返回 __allocated_ptr 持有的指针。
- [0x1378a0](functions/0x1378a0.c) \`__gnu_cxx::new_allocator<mmi::utils::BaseServiceInputEventListener>::~new_allocator\` — 析构 new_allocator 对象。
- [0x1379c0](functions/0x1379c0.c) \`std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::BaseServicePowerObserver,std::allocator<mmi::utils::BaseServicePowerObserver>,(__gnu_cxx::_Lock_policy)2>>>\` — 取得对象地址。
- [0x137a80](functions/0x137a80.c) \`std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::BaseServiceInputEventListener,std::allocator<mmi::utils::BaseServiceInputEventListener>,(__gnu_cxx::_Lock_policy)2>>::~allocator\` — 析构 allocator 对象。

## 调用线索

- [0x137790](functions/0x137790.c) → \`entry\`
- [0x137db0](functions/0x137db0.c) → \`mmi::cp::ICPPropertyListener::~ICPPropertyListener\`
- [0x138650](functions/0x138650.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x138960](functions/0x138960.c) → \`mmi::input::IInputEventListener::~IInputEventListener\`
- [0x138af0](functions/0x138af0.c) → \`std::__enable_shared_from_this_base\`
- [0x138b40](functions/0x138b40.c) → \`std::__enable_shared_from_this_base\`
- [0x138c10](functions/0x138c10.c) → \`std::allocator<mmi::utils::BaseServiceInputEventListener>::~allocator\`
- [0x138e30](functions/0x138e30.c) → \`std::allocator<mmi::utils::BaseServicePowerObserver>::allocator\`
- [0x138ec0](functions/0x138ec0.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x138ef0](functions/0x138ef0.c) → \`std::__cxx11::string::string\`
- [0x139040](functions/0x139040.c) → \`std::__cxx11::string::string\`
- [0x139310](functions/0x139310.c) → \`std::allocator<mmi::utils::BaseServicePowerObserver>::allocator\`
- [0x1393b0](functions/0x1393b0.c) → \`std::allocator<mmi::utils::BaseServiceRequestHandler>::allocator\`
- [0x139450](functions/0x139450.c) → \`std::allocator<mmi::utils::BaseServiceInputEventListener>::allocator\`
- [0x1397c0](functions/0x1397c0.c) → \`std::allocator<mmi::utils::Message>::~allocator\`
- [0x139810](functions/0x139810.c) → \`std::allocator<mmi::utils::BaseServiceListenHandler>::~allocator\`
- [0x139c10](functions/0x139c10.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`
- [0x139cc0](functions/0x139cc0.c) → \`std::allocator<mmi::utils::Looper>::allocator\`
- [0x139e00](functions/0x139e00.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x139ec0](functions/0x139ec0.c) → \`std::allocator<mmi::utils::Message>::allocator\`

## 待复核

- 未确认功能：231 个；正文截断：56 个；控制流预警：376 个。
- [0x1377b0](functions/0x1377b0.c) — 未确认
- [0x137850](functions/0x137850.c) — 未确认
- [0x137870](functions/0x137870.c) — 调用约定未知
- [0x1378e0](functions/0x1378e0.c) — 未确认、调用约定未知
- [0x137930](functions/0x137930.c) — 调用约定未知
- [0x137950](functions/0x137950.c) — 未确认、调用约定未知
- [0x137960](functions/0x137960.c) — 未确认、调用约定未知
- [0x1379c0](functions/0x1379c0.c) — 调用约定未知
- [0x1379d0](functions/0x1379d0.c) — 调用约定未知
- [0x137b00](functions/0x137b00.c) — 未确认、调用约定未知
- [0x137b10](functions/0x137b10.c) — 调用约定未知
- [0x137b20](functions/0x137b20.c) — 调用约定未知
- [0x137b30](functions/0x137b30.c) — 调用约定未知
- [0x137b90](functions/0x137b90.c) — 未确认
- [0x137bd0](functions/0x137bd0.c) — 未确认
