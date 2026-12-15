<!-- index_readmes.py -->

# libcfcharge.so.1.0.0 · AArch64 · b7f94977c72d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 4025 · 未确认 591 · 截断正文 76 · 无正文 1 · 外部符号 148 · 控制流预警 748

- 分类：共享库
- 目录：\`b7f94977c72d418e__libcfcharge.so.1.0.0/functions/\`，共 4174 个伪代码文件
- 职责：充电状态与充电控制
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b7f94977c72d418e__libcfcharge.so.1.0.0\`

## 建议阅读顺序

> b7f94977c72d418e__libcfcharge.so.1.0.0 的角色：充电状态与充电控制；本目录共 4174 个函数，建议先读下列入口。

- [0x1615b0](functions/0x1615b0.c) \`std::shared_ptr<mmi::charge::ChargeRpcRequestHandler>::shared_ptr<std::allocator<mmi::charge::ChargeRpcRequestHandler>,mmi::charge::ChargeManagerService*>\` — 构造 shared_ptr 对象。
- [0x1616d0](functions/0x1616d0.c) \`mmi::charge::ChargeManagerService::isLithiumBattery\` — 将调用转交给 isLithiumBattery。
- [0x161aa0](functions/0x161aa0.c) \`std::make_shared<mmi::charge::ChargeRpcRequestHandler,mmi::charge::ChargeManagerService*>\` — 创建对象并返回管理该对象的共享指针。
- [0x162810](functions/0x162810.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::charge::ChargeListenHandler,std::allocator<mmi::charge::ChargeListenHandler>,mmi::charge::ChargeManagerService*>\` — 构造 __shared_count 对象。
- [0x162cf0](functions/0x162cf0.c) \`mmi::charge::ChargeManagerService::sendChargeGunState\` — ChargeManagerService：发送 ChargeGunState。
- [0x1631c0](functions/0x1631c0.c) \`std::_Sp_counted_ptr_inplace<mmi::charge::ChargeListenHandler,std::allocator<mmi::charge::ChargeListenHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::charge::ChargeManagerService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x1637a0](functions/0x1637a0.c) \`__gnu_cxx::new_allocator<mmi::charge::ChargeHandler>::construct<mmi::charge::ChargeHandler,mmi::charge::ChargeManagerService*>\` — new_allocator：在指定位置构造对象。
- [0x163830](functions/0x163830.c) \`std::allocator_traits<std::allocator<mmi::charge::InputEventListener>>::construct<mmi::charge::InputEventListener,mmi::charge::ChargeManagerService*>\` — allocator_traits：在指定位置构造对象。

## 调用线索

- [0x1614d8](functions/0x1614d8.c) → \`entry\`
- [0x161870](functions/0x161870.c) → \`std::allocator<mmi::charge::ChargeManager>::allocator\`
- [0x162300](functions/0x162300.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x162540](functions/0x162540.c) → \`std::allocator<mmi::charge::ChargeRpcRequestHandler>::~allocator\`
- [0x1630b0](functions/0x1630b0.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x1631d0](functions/0x1631d0.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x1633e0](functions/0x1633e0.c) → \`std::__cxx11::string::_M_data\`
- [0x163c80](functions/0x163c80.c) → \`std::allocator<mmi::charge::ChargeRpcRequestHandler>::allocator\`
- [0x164780](functions/0x164780.c) → \`std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr\`
- [0x164870](functions/0x164870.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x164960](functions/0x164960.c) → \`std::allocator<mmi::utils::CFSharedState<int>>::allocator\`
- [0x164990](functions/0x164990.c) → \`std::__enable_shared_from_this_base\`
- [0x164da0](functions/0x164da0.c) → \`__gnu_cxx::new_allocator<mmi::utils::CFFuture<int>>::new_allocator\`
- [0x165100](functions/0x165100.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x165110](functions/0x165110.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x165260](functions/0x165260.c) → \`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`
- [0x165300](functions/0x165300.c) → \`std::allocator<mmi::utils::CFSharedState<int>>::allocator\`
- [0x1653f0](functions/0x1653f0.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x165480](functions/0x165480.c) → \`std::allocator<mmi::utils::CFFuture<int>>::~allocator\`
- [0x1654b0](functions/0x1654b0.c) → \`std::allocator<unsigned_char>::allocator\`

## 待复核

- 未确认功能：591 个；正文截断：76 个；控制流预警：748 个。
- [0x1614f0](functions/0x1614f0.c) — 未确认
- [0x1615a0](functions/0x1615a0.c) — 未确认
- [0x1615e0](functions/0x1615e0.c) — 调用约定未知
- [0x161610](functions/0x161610.c) — 未确认、调用约定未知
- [0x161630](functions/0x161630.c) — 调用约定未知
- [0x161650](functions/0x161650.c) — 未确认、调用约定未知
- [0x1616b0](functions/0x1616b0.c) — 调用约定未知
- [0x161710](functions/0x161710.c) — 调用约定未知
- [0x161750](functions/0x161750.c) — 未确认
- [0x161780](functions/0x161780.c) — 调用约定未知
- [0x161790](functions/0x161790.c) — 未确认
- [0x1617d0](functions/0x1617d0.c) — 调用约定未知
- [0x161800](functions/0x161800.c) — 未确认、调用约定未知
- [0x1618c0](functions/0x1618c0.c) — 调用约定未知
- [0x161910](functions/0x161910.c) — 未确认、调用约定未知
