<!-- index_readmes.py -->

# libcfinput.so.1.0.0 · AArch64 · c2feaa617d16

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3769 · 未确认 652 · 截断正文 78 · 无正文 1 · 外部符号 150 · 控制流预警 673

- 分类：共享库
- 目录：\`c2feaa617d16e180__libcfinput.so.1.0.0/functions/\`，共 3920 个伪代码文件
- 职责：输入事件分发
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c2feaa617d16e180__libcfinput.so.1.0.0\`

## 建议阅读顺序

> c2feaa617d16e180__libcfinput.so.1.0.0 的角色：输入事件分发；本目录共 3920 个函数，建议先读下列入口。

- [0x1583f0](functions/0x1583f0.c) \`mmi::input::InputManagerService::processEvent\` — 将调用转交给 processEvent。
- [0x1584a0](functions/0x1584a0.c) \`std::move<std::tuple<void(mmi::input::InputManagerService::*)(),mmi::input::InputManagerService*>&>\` — 将实参转换为右值引用以支持移动操作。
- [0x1585a0](functions/0x1585a0.c) \`std::tuple<mmi::utils::CFThreadPool*,std::default_delete<mmi::utils::CFThreadPool>>::tuple<mmi::utils::CFThreadPool*,std::default_delete<mmi::utils::CFThreadPool>,true>\` — 构造 tuple 对象。
- [0x1586a0](functions/0x1586a0.c) \`mmi::input::InputManagerService::~InputManagerService\` — 析构 InputManagerService 对象。
- [0x158790](functions/0x158790.c) \`std::_Tuple_impl<1ul,std::default_delete<mmi::utils::CFThreadPool>>::_M_head\` — _Tuple_impl：访问内部首部成员。
- [0x158ad0](functions/0x158ad0.c) \`std::tuple<void(mmi::input::InputManagerService::*)(),mmi::input::InputManagerService*>::tuple\` — 构造 tuple 对象。
- [0x158b50](functions/0x158b50.c) \`std::get<0ul,mmi::utils::CFThreadPool*,std::default_delete<mmi::utils::CFThreadPool>>\` — 访问元组或类似对象中的指定元素。
- [0x158bf0](functions/0x158bf0.c) \`std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(mmi::input::InputManagerService::*)(),mmi::input::InputManagerService*>>>::_State_impl\` — 构造 _State_impl 对象。

## 调用线索

- [0x158318](functions/0x158318.c) → \`entry\`
- [0x158bc0](functions/0x158bc0.c) → \`std::allocator<mmi::input::InputManagerClient>::allocator\`
- [0x159aa0](functions/0x159aa0.c) → \`std::allocator<mmi::input::InputRpcClientListener>::allocator\`
- [0x159db0](functions/0x159db0.c) → \`std::allocator<mmi::input::InputManagerClient>::allocator\`
- [0x159dc0](functions/0x159dc0.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x159ee0](functions/0x159ee0.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x159f20](functions/0x159f20.c) → \`std::optional<mmi::mmi_error_t>::optional\`
- [0x15a0e0](functions/0x15a0e0.c) → \`std::__cxx11::string::_M_data\`
- [0x15a480](functions/0x15a480.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x15a900](functions/0x15a900.c) → \`std::allocator<mmi::input::InputManagerClient>::~allocator\`
- [0x15ae60](functions/0x15ae60.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x15b330](functions/0x15b330.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x15b9b0](functions/0x15b9b0.c) → \`std::allocator<mmi::input::InputRpcClientListener>::allocator\`
- [0x15ba50](functions/0x15ba50.c) → \`std::_Rb_tree_node<mmi::input::KeyCode>::_M_valptr\`
- [0x15ba90](functions/0x15ba90.c) → \`__gnu_cxx::new_allocator<mmi::input::InputManagerClient>::new_allocator\`
- [0x15bc40](functions/0x15bc40.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x15bce0](functions/0x15bce0.c) → \`__gnu_cxx::__aligned_membuf<mmi::input::KeyCode>::_M_ptr\`
- [0x15be00](functions/0x15be00.c) → \`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`
- [0x15bef0](functions/0x15bef0.c) → \`std::allocator<mmi::utils::CFPromise<mmi::mmi_error_t>>::allocator\`
- [0x15bf30](functions/0x15bf30.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`

## 待复核

- 未确认功能：652 个；正文截断：78 个；控制流预警：673 个。
- [0x158330](functions/0x158330.c) — 未确认
- [0x158400](functions/0x158400.c) — 调用约定未知
- [0x158450](functions/0x158450.c) — 未确认、调用约定未知
- [0x158470](functions/0x158470.c) — 调用约定未知
- [0x1584a0](functions/0x1584a0.c) — 调用约定未知
- [0x1584f0](functions/0x1584f0.c) — 调用约定未知
- [0x158540](functions/0x158540.c) — 未确认
- [0x158610](functions/0x158610.c) — 未确认、调用约定未知
- [0x158670](functions/0x158670.c) — 调用约定未知
- [0x1586b0](functions/0x1586b0.c) — 调用约定未知
- [0x158720](functions/0x158720.c) — 调用约定未知
- [0x158730](functions/0x158730.c) — 未确认、调用约定未知
- [0x158770](functions/0x158770.c) — 未确认、调用约定未知
- [0x1587c0](functions/0x1587c0.c) — 未确认
- [0x1587d0](functions/0x1587d0.c) — 未确认、调用约定未知
