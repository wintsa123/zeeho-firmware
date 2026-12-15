<!-- index_readmes.py -->

# libcf4g.so.1.0.0 · AArch64 · 947dd630cf74

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 5675 · 未确认 887 · 截断正文 116 · 无正文 1 · 外部符号 225 · 控制流预警 1015

- 分类：共享库
- 目录：\`947dd630cf7446f4__libcf4g.so.1.0.0/functions/\`，共 5901 个伪代码文件
- 职责：4G/T-Box 蜂窝通信
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/947dd630cf7446f4__libcf4g.so.1.0.0\`

## 建议阅读顺序

> 947dd630cf7446f4__libcf4g.so.1.0.0 的角色：4G/T-Box 蜂窝通信；本目录共 5901 个函数，建议先读下列入口。

- [0x18dd90](functions/0x18dd90.c) \`mmi::four_g::FourGManagerService::onGetBasicSuccess\` — FourGManagerService：处理 GetBasicSuccess 事件。
- [0x18e280](functions/0x18e280.c) \`std::make_shared<mmi::four_g::FourGPowerObserver,mmi::four_g::FourGManagerService*>\` — 创建对象并返回管理该对象的共享指针。
- [0x18e340](functions/0x18e340.c) \`std::__shared_ptr<mmi::four_g::FourGHandler,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::four_g::FourGHandler>,mmi::four_g::FourGManagerService*>\` — 构造 __shared_ptr 对象。
- [0x18eac0](functions/0x18eac0.c) \`std::make_shared<mmi::four_g::FourGHandler,mmi::four_g::FourGManagerService*>\` — 创建对象并返回管理该对象的共享指针。
- [0x18ec30](functions/0x18ec30.c) \`std::shared_ptr<mmi::four_g::FourGPowerObserver>::shared_ptr<std::allocator<mmi::four_g::FourGPowerObserver>,mmi::four_g::FourGManagerService*>\` — 构造 shared_ptr 对象。
- [0x18f040](functions/0x18f040.c) \`mmi::four_g::FourGManagerService::getVinNumber\` — 将调用转交给 getVinNumber，不传入参数。
- [0x18f560](functions/0x18f560.c) \`std::allocator_traits<std::allocator<mmi::four_g::FourGHandler>>::construct<mmi::four_g::FourGHandler,mmi::four_g::FourGManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x1900a0](functions/0x1900a0.c) \`mmi::four_g::FourGManagerService::getMaintainHttps\` — 将调用转交给 getMaintainHttps。

## 调用线索

- [0x18d6b8](functions/0x18d6b8.c) → \`entry\`
- [0x18e850](functions/0x18e850.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x18f6d0](functions/0x18f6d0.c) → \`std::__enable_shared_from_this_base\`
- [0x18fb70](functions/0x18fb70.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x18fd10](functions/0x18fd10.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x18ff90](functions/0x18ff90.c) → \`std::__cxx11::string::_M_data\`
- [0x190750](functions/0x190750.c) → \`std::weak_ptr<mmi::four_g::IFourGListener>::weak_ptr\`
- [0x1910c0](functions/0x1910c0.c) → \`std::_Optional_base<mmi::four_g::BasicSimDateInfo>::_Optional_base\`
- [0x191160](functions/0x191160.c) → \`__gnu_cxx::new_allocator<mmi::four_g::BasicSimDateInfo>::new_allocator\`
- [0x191170](functions/0x191170.c) → \`std::allocator<mmi::four_g::FourGPowerObserver>::~allocator\`
- [0x1911a0](functions/0x1911a0.c) → \`std::allocator<mmi::four_g::BasicSimDateInfo>::allocator\`
- [0x191b50](functions/0x191b50.c) → \`std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr\`
- [0x191c50](functions/0x191c50.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x192050](functions/0x192050.c) → \`__gnu_cxx::new_allocator<mmi::four_g::FourGHandler>::new_allocator\`
- [0x1928b0](functions/0x1928b0.c) → \`mmi::four_g::BasicSimDateInfo::BasicSimDateInfo\`
- [0x192970](functions/0x192970.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x1929d0](functions/0x1929d0.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x192c30](functions/0x192c30.c) → \`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`
- [0x192e60](functions/0x192e60.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x193050](functions/0x193050.c) → \`std::allocator<unsigned_char>::allocator\`

## 待复核

- 未确认功能：887 个；正文截断：116 个；控制流预警：1015 个。
- [0x18d6d0](functions/0x18d6d0.c) — 未确认
- [0x18d710](functions/0x18d710.c) — 调用约定未知
- [0x18d7d0](functions/0x18d7d0.c) — 调用约定未知
- [0x18d840](functions/0x18d840.c) — 未确认、调用约定未知
- [0x18d850](functions/0x18d850.c) — 调用约定未知
- [0x18d8e0](functions/0x18d8e0.c) — 调用约定未知
- [0x18d920](functions/0x18d920.c) — 未确认、调用约定未知
- [0x18d950](functions/0x18d950.c) — 调用约定未知
- [0x18d970](functions/0x18d970.c) — 未确认、调用约定未知
- [0x18d990](functions/0x18d990.c) — 未确认
- [0x18d9b0](functions/0x18d9b0.c) — 调用约定未知
- [0x18d9f0](functions/0x18d9f0.c) — 调用约定未知
- [0x18da20](functions/0x18da20.c) — 未确认
- [0x18dae0](functions/0x18dae0.c) — 调用约定未知
- [0x18db00](functions/0x18db00.c) — 调用约定未知
