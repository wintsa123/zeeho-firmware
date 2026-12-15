<!-- index_readmes.py -->

# libcfnotification.so.1.0.0 · AArch64 · b4caf908c10f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 4774 · 未确认 809 · 截断正文 84 · 无正文 1 · 外部符号 163 · 控制流预警 876

- 分类：共享库
- 目录：\`b4caf908c10f43e4__libcfnotification.so.1.0.0/functions/\`，共 4938 个伪代码文件
- 职责：通知中心
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b4caf908c10f43e4__libcfnotification.so.1.0.0\`

## 建议阅读顺序

> b4caf908c10f43e4__libcfnotification.so.1.0.0 的角色：通知中心；本目录共 4938 个函数，建议先读下列入口。

- [0x17d2e0](functions/0x17d2e0.c) \`std::allocator_traits<std::allocator<mmi::notification::NotificationHandler2>>::construct<mmi::notification::NotificationHandler2,mmi::notification::NotificationManagerService2*>\` — allocator_traits：在指定位置构造对象。
- [0x17d410](functions/0x17d410.c) \`std::_Sp_counted_ptr_inplace<mmi::notification::NotificationRpcRequestHandler2,std::allocator<mmi::notification::NotificationRpcRequestHandler2>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::notification::NotificationManagerService2*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x17d6e0](functions/0x17d6e0.c) \`IService::IService\` — 构造 IService 对象。
- [0x17d710](functions/0x17d710.c) \`std::make_shared<mmi::notification::NotificationPowerObserver,mmi::notification::NotificationManagerService2*>\` — 创建对象并返回管理该对象的共享指针。
- [0x17d8f0](functions/0x17d8f0.c) \`std::forward<mmi::notification::NotificationManagerService2*>\` — 按模板参数保留实参的值类别并转发。
- [0x17dbf0](functions/0x17dbf0.c) \`std::_Sp_counted_ptr_inplace<mmi::notification::NotificationPowerObserver,std::allocator<mmi::notification::NotificationPowerObserver>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::notification::NotificationManagerService2*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x17e0c0](functions/0x17e0c0.c) \`std::_Sp_counted_ptr_inplace<mmi::notification::NotificationRpcListenHandler,std::allocator<mmi::notification::NotificationRpcListenHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::notification::NotificationManagerService2*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x17e3f0](functions/0x17e3f0.c) \`std::allocator_traits<std::allocator<mmi::notification::NotificationRpcRequestHandler2>>::construct<mmi::notification::NotificationRpcRequestHandler2,mmi::notification::NotificationManagerService2*>\` — allocator_traits：在指定位置构造对象。

## 调用线索

- [0x17cda8](functions/0x17cda8.c) → \`entry\`
- [0x17e050](functions/0x17e050.c) → \`std::allocator<mmi::notification::NotificationManager2>::allocator\`
- [0x17ede0](functions/0x17ede0.c) → \`std::allocator<mmi::notification::NotificationInfo>::allocator\`
- [0x17ee60](functions/0x17ee60.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x17f0b0](functions/0x17f0b0.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`
- [0x17f7b0](functions/0x17f7b0.c) → \`std::__enable_shared_from_this_base\`
- [0x17f850](functions/0x17f850.c) → \`std::__enable_shared_from_this_base\`
- [0x17ff40](functions/0x17ff40.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x17ff90](functions/0x17ff90.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x17ffb0](functions/0x17ffb0.c) → \`std::__cxx11::string::string\`
- [0x1801f0](functions/0x1801f0.c) → \`std::__cxx11::string::string\`
- [0x180760](functions/0x180760.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x180c70](functions/0x180c70.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x180ca0](functions/0x180ca0.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x180ef0](functions/0x180ef0.c) → \`std::allocator<unsigned_int>::allocator\`
- [0x1812a0](functions/0x1812a0.c) → \`std::allocator<mmi::utils::Message>::~allocator\`
- [0x1814f0](functions/0x1814f0.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x181790](functions/0x181790.c) → \`std::allocator<mmi::notification::NotificationInfo>::allocator\`
- [0x181a20](functions/0x181a20.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x181d50](functions/0x181d50.c) → \`std::weak_ptr<mmi::notification::INotificationListener2>::weak_ptr\`

## 待复核

- 未确认功能：809 个；正文截断：84 个；控制流预警：876 个。
- [0x17cdc0](functions/0x17cdc0.c) — 未确认
- [0x17cdf0](functions/0x17cdf0.c) — 调用约定未知
- [0x17ce10](functions/0x17ce10.c) — 未确认、调用约定未知
- [0x17ce60](functions/0x17ce60.c) — 调用约定未知
- [0x17ce80](functions/0x17ce80.c) — 调用约定未知
- [0x17cea0](functions/0x17cea0.c) — 未确认、调用约定未知
- [0x17cef0](functions/0x17cef0.c) — 调用约定未知
- [0x17cf30](functions/0x17cf30.c) — 调用约定未知
- [0x17cf70](functions/0x17cf70.c) — 未确认
- [0x17cfd0](functions/0x17cfd0.c) — 未确认
- [0x17d040](functions/0x17d040.c) — 未确认、调用约定未知
- [0x17d070](functions/0x17d070.c) — 调用约定未知
- [0x17d090](functions/0x17d090.c) — 未确认
- [0x17d0b0](functions/0x17d0b0.c) — 未确认
- [0x17d0d0](functions/0x17d0d0.c) — 未确认、调用约定未知
