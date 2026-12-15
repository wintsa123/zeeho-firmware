<!-- index_readmes.py -->

# libcfupgrade.so.1.0.0 · AArch64 · 230098823313

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12111 · 未确认 2568 · 截断正文 286 · 无正文 13 · 外部符号 563 · 控制流预警 2373

- 分类：共享库
- 目录：\`230098823313df90__libcfupgrade.so.1.0.0/functions/\`，共 12687 个伪代码文件
- 职责：整车 OTA 升级包处理与刷写编排
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/230098823313df90__libcfupgrade.so.1.0.0\`

## 建议阅读顺序

> 230098823313df90__libcfupgrade.so.1.0.0 的角色：整车 OTA 升级包处理与刷写编排；本目录共 12687 个函数，建议先读下列入口。

- [0x21b6a0](functions/0x21b6a0.c) \`std::_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x21bca0](functions/0x21bca0.c) \`std::atomic_flag::_S_init\` — 将调用转交给 _S_init。
- [0x21bcd0](functions/0x21bcd0.c) \`mmi::upgrade::UpgradeService::cancelUpgradeTask\` — 将调用转交给 cancelUpgradeTask。
- [0x21be00](functions/0x21be00.c) \`std::make_unique<mmi::upgrade::SIFDeviceUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>\` — 创建对象并返回管理该对象的独占指针。
- [0x21c210](functions/0x21c210.c) \`std::enable_shared_from_this<mmi::upgrade::UpgradeService>::enable_shared_from_this\` — 构造 enable_shared_from_this 对象。
- [0x21c4e0](functions/0x21c4e0.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::upgrade::UpgradeLooperHandler,std::allocator<mmi::upgrade::UpgradeLooperHandler>,mmi::upgrade::UpgradeService*>\` — 构造 __shared_count 对象。
- [0x21c8d0](functions/0x21c8d0.c) \`mmi::upgrade::UpgradeService::isModuleNeedUpgrade\` — 将调用转交给 isModuleNeedUpgrade。
- [0x21c8f0](functions/0x21c8f0.c) \`std::_Sp_counted_ptr_inplace<mmi::upgrade::UpgradeCPListener,std::allocator<mmi::upgrade::UpgradeCPListener>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::upgrade::UpgradeService*>\` — 构造 _Sp_counted_ptr_inplace 对象。

## 调用线索

- [0x21b240](functions/0x21b240.c) → \`entry\`
- [0x21b400](functions/0x21b400.c) → \`const\`
- [0x21b6b0](functions/0x21b6b0.c) → \`std::__cxx11::string::find_first_not_of\`
- [0x21ba40](functions/0x21ba40.c) → \`const\`
- [0x21c130](functions/0x21c130.c) → \`const\`
- [0x21c190](functions/0x21c190.c) → \`const\`
- [0x21cb60](functions/0x21cb60.c) → \`std::allocator<mmi::upgrade::UpgradeLooperHandler>::allocator\`
- [0x21d160](functions/0x21d160.c) → \`const\`
- [0x21db70](functions/0x21db70.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x21e0f0](functions/0x21e0f0.c) → \`std::allocator<std::__future_base::_State_baseV2>::~allocator\`
- [0x21e110](functions/0x21e110.c) → \`std::chrono::operator<\`
- [0x21e270](functions/0x21e270.c) → \`const\`
- [0x21e660](functions/0x21e660.c) → \`const\`
- [0x21f620](functions/0x21f620.c) → \`std::allocator<std::__future_base::_State_baseV2>::allocator\`
- [0x21f640](functions/0x21f640.c) → \`std::allocator<mmi::upgrade::UpgradeRpcClientListener>::~allocator\`
- [0x21fc80](functions/0x21fc80.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x21fc90](functions/0x21fc90.c) → \`const\`
- [0x220030](functions/0x220030.c) → \`std::allocator<mmi::upgrade::UpgradeSubFileInfo>::~allocator\`
- [0x220150](functions/0x220150.c) → \`mmi::upgrade::PackageBucketFileInfo::PackageBucketFileInfo\`
- [0x220920](functions/0x220920.c) → \`std::__exception_ptr::exception_ptr::exception_ptr\`

## 待复核

- 未确认功能：2568 个；正文截断：286 个；控制流预警：2373 个。
- [0x21b260](functions/0x21b260.c) — 未确认
- [0x21b2e0](functions/0x21b2e0.c) — 未确认、调用约定未知
- [0x21b300](functions/0x21b300.c) — 未确认、调用约定未知
- [0x21b330](functions/0x21b330.c) — 未确认
- [0x21b3d0](functions/0x21b3d0.c) — 未确认、调用约定未知
- [0x21b410](functions/0x21b410.c) — 未确认
- [0x21b420](functions/0x21b420.c) — 未确认、调用约定未知
- [0x21b500](functions/0x21b500.c) — 调用约定未知
- [0x21b510](functions/0x21b510.c) — 未确认
- [0x21b560](functions/0x21b560.c) — 未确认、调用约定未知
- [0x21b590](functions/0x21b590.c) — 调用约定未知
- [0x21b5b0](functions/0x21b5b0.c) — 未确认
- [0x21b5d0](functions/0x21b5d0.c) — 未确认、调用约定未知
- [0x21b5e0](functions/0x21b5e0.c) — 未确认
- [0x21b650](functions/0x21b650.c) — 未确认、调用约定未知
