<!-- index_readmes.py -->

# libcfsystem.so.1.0.0 · AArch64 · 04511165134b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 5105 · 未确认 887 · 截断正文 108 · 无正文 1 · 外部符号 211 · 控制流预警 967

- 分类：共享库
- 目录：\`04511165134bbeea__libcfsystem.so.1.0.0/functions/\`，共 5317 个伪代码文件
- 职责：系统级服务（属性、时间、设备控制）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/04511165134bbeea__libcfsystem.so.1.0.0\`

## 建议阅读顺序

> 04511165134bbeea__libcfsystem.so.1.0.0 的角色：系统级服务（属性、时间、设备控制）；本目录共 5317 个函数，建议先读下列入口。

- [0x17f810](functions/0x17f810.c) \`mmi::system::SystemManagerService::updateSystemConfig\` — SystemManagerService：更新 SystemConfig。
- [0x17f9c0](functions/0x17f9c0.c) \`std::allocator_traits<std::allocator<mmi::system::SystemRpcRequestHandler>>::construct<mmi::system::SystemRpcRequestHandler,mmi::system::SystemManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x17f9f0](functions/0x17f9f0.c) \`std::_Sp_counted_ptr_inplace<mmi::system::SystemCPListener,std::allocator<mmi::system::SystemCPListener>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::system::SystemManagerService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x180080](functions/0x180080.c) \`std::__shared_ptr<mmi::system::SystemRpcRequestHandler,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::system::SystemRpcRequestHandler>,mmi::system::SystemManagerService*>\` — 构造 __shared_ptr 对象。
- [0x180180](functions/0x180180.c) \`std::shared_ptr<mmi::system::SystemCPListener>::shared_ptr<std::allocator<mmi::system::SystemCPListener>,mmi::system::SystemManagerService*>\` — 构造 shared_ptr 对象。
- [0x180280](functions/0x180280.c) \`mmi::system::SystemManagerService::updateSystemInfo\` — SystemManagerService：更新 SystemInfo。
- [0x180400](functions/0x180400.c) \`std::_Sp_counted_ptr_inplace<mmi::system::SystemRpcRequestHandler,std::allocator<mmi::system::SystemRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::system::SystemManagerService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x180790](functions/0x180790.c) \`std::forward<mmi::system::SystemManagerService*>\` — 按模板参数保留实参的值类别并转发。

## 调用线索

- [0x17f678](functions/0x17f678.c) → \`entry\`
- [0x17f860](functions/0x17f860.c) → \`std::__cxx11::string::find_first_not_of\`
- [0x1808d0](functions/0x1808d0.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x180af0](functions/0x180af0.c) → \`std::allocator<mmi::system::SystemManager>::allocator\`
- [0x180e10](functions/0x180e10.c) → \`__gnu_cxx::new_allocator<mmi::system::SystemHandler>::new_allocator\`
- [0x181020](functions/0x181020.c) → \`std::allocator<mmi::system::SystemHandler>::allocator\`
- [0x181720](functions/0x181720.c) → \`std::__enable_shared_from_this_base\`
- [0x181850](functions/0x181850.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x181bb0](functions/0x181bb0.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x181d60](functions/0x181d60.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x181da0](functions/0x181da0.c) → \`std::optional<mmi::mmi_error_t>::optional\`
- [0x182000](functions/0x182000.c) → \`std::__cxx11::string::_M_data\`
- [0x1821b0](functions/0x1821b0.c) → \`std::__cxx11::string::string\`
- [0x1825c0](functions/0x1825c0.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x182c70](functions/0x182c70.c) → \`std::allocator<mmi::system::SystemConfig>::allocator\`
- [0x1832a0](functions/0x1832a0.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x1833d0](functions/0x1833d0.c) → \`std::__cxx11::string::string\`
- [0x1837a0](functions/0x1837a0.c) → \`std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr\`
- [0x183880](functions/0x183880.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x183fc0](functions/0x183fc0.c) → \`std::allocator<mmi::system::SystemManager>::~allocator\`

## 待复核

- 未确认功能：887 个；正文截断：108 个；控制流预警：967 个。
- [0x17f690](functions/0x17f690.c) — 未确认
- [0x17f6b0](functions/0x17f6b0.c) — 未确认、调用约定未知
- [0x17f6f0](functions/0x17f6f0.c) — 调用约定未知
- [0x17f780](functions/0x17f780.c) — 未确认
- [0x17f7c0](functions/0x17f7c0.c) — 未确认、调用约定未知
- [0x17f7d0](functions/0x17f7d0.c) — 调用约定未知
- [0x17f800](functions/0x17f800.c) — 未确认
- [0x17f870](functions/0x17f870.c) — 未确认、调用约定未知
- [0x17f8c0](functions/0x17f8c0.c) — 调用约定未知
- [0x17f8e0](functions/0x17f8e0.c) — 未确认
- [0x17f8f0](functions/0x17f8f0.c) — 未确认
- [0x17f910](functions/0x17f910.c) — 调用约定未知
- [0x17f940](functions/0x17f940.c) — 调用约定未知
- [0x17f9e0](functions/0x17f9e0.c) — 未确认
- [0x17fa10](functions/0x17fa10.c) — 未确认、调用约定未知
