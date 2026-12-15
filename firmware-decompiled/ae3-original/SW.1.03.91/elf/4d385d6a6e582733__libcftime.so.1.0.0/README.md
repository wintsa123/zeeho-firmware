<!-- index_readmes.py -->

# libcftime.so.1.0.0 · AArch64 · 4d385d6a6e58

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3830 · 未确认 574 · 截断正文 82 · 无正文 1 · 外部符号 160 · 控制流预警 735

- 分类：共享库
- 目录：\`4d385d6a6e582733__libcftime.so.1.0.0/functions/\`，共 3991 个伪代码文件
- 职责：时间与时钟服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4d385d6a6e582733__libcftime.so.1.0.0\`

## 建议阅读顺序

> 4d385d6a6e582733__libcftime.so.1.0.0 的角色：时间与时钟服务；本目录共 3991 个函数，建议先读下列入口。

- [0x15f8b0](functions/0x15f8b0.c) \`std::forward<mmi::time::TimeManagerService*>\` — 按模板参数保留实参的值类别并转发。
- [0x15fc90](functions/0x15fc90.c) \`mmi::time::TimeManagerService::needCalibrate\` — 将调用转交给 needCalibrate。
- [0x15fcd0](functions/0x15fcd0.c) \`std::shared_ptr<mmi::time::TimeRpcRequestHandler>::shared_ptr<std::allocator<mmi::time::TimeRpcRequestHandler>,mmi::time::TimeManagerService*>\` — 构造 shared_ptr 对象。
- [0x15fda0](functions/0x15fda0.c) \`std::allocator_traits<std::allocator<mmi::time::TimePowerObserver>>::construct<mmi::time::TimePowerObserver,mmi::time::TimeManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x160000](functions/0x160000.c) \`std::_Sp_counted_ptr_inplace<mmi::time::TimePowerObserver,std::allocator<mmi::time::TimePowerObserver>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::time::TimeManagerService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x160120](functions/0x160120.c) \`mmi::time::TimeManagerService::onCPProperty\` — TimeManagerService：处理 CPProperty 事件。
- [0x1603b0](functions/0x1603b0.c) \`mmi::time::TimeManagerService::setSystemTime\` — TimeManagerService：设置 SystemTime。
- [0x160450](functions/0x160450.c) \`__gnu_cxx::new_allocator<mmi::time::TimePowerObserver>::construct<mmi::time::TimePowerObserver,mmi::time::TimeManagerService*>\` — new_allocator：在指定位置构造对象。

## 调用线索

- [0x15f4b8](functions/0x15f4b8.c) → \`entry\`
- [0x160170](functions/0x160170.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x160f00](functions/0x160f00.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x161030](functions/0x161030.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x161250](functions/0x161250.c) → \`std::__cxx11::string::_M_data\`
- [0x161660](functions/0x161660.c) → \`std::allocator<mmi::time::TimeRpcClientListener>::allocator\`
- [0x161820](functions/0x161820.c) → \`std::__enable_shared_from_this_base\`
- [0x161e70](functions/0x161e70.c) → \`std::allocator<mmi::time::TimeManager>::~allocator\`
- [0x162080](functions/0x162080.c) → \`std::_Optional_base<mmi::time::TimeCalibrationStatus>::_Optional_base\`
- [0x1624d0](functions/0x1624d0.c) → \`std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr\`
- [0x162590](functions/0x162590.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x1628e0](functions/0x1628e0.c) → \`std::allocator<mmi::time::TimeHandler>::allocator\`
- [0x162cf0](functions/0x162cf0.c) → \`std::allocator<mmi::time::TimePowerObserver>::allocator\`
- [0x162d10](functions/0x162d10.c) → \`std::allocator<mmi::time::TimeManager>::allocator\`
- [0x162e80](functions/0x162e80.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x162ea0](functions/0x162ea0.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x163060](functions/0x163060.c) → \`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`
- [0x163190](functions/0x163190.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x163290](functions/0x163290.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x1632f0](functions/0x1632f0.c) → \`std::allocator<mmi::time::TimeHandler>::allocator\`

## 待复核

- 未确认功能：574 个；正文截断：82 个；控制流预警：735 个。
- [0x15f4d0](functions/0x15f4d0.c) — 未确认
- [0x15f510](functions/0x15f510.c) — 未确认、调用约定未知
- [0x15f550](functions/0x15f550.c) — 调用约定未知
- [0x15f5a0](functions/0x15f5a0.c) — 未确认、调用约定未知
- [0x15f5b0](functions/0x15f5b0.c) — 调用约定未知
- [0x15f600](functions/0x15f600.c) — 调用约定未知
- [0x15f650](functions/0x15f650.c) — 调用约定未知
- [0x15f690](functions/0x15f690.c) — 未确认
- [0x15f6a0](functions/0x15f6a0.c) — 调用约定未知
- [0x15f6d0](functions/0x15f6d0.c) — 调用约定未知
- [0x15f7a0](functions/0x15f7a0.c) — 调用约定未知
- [0x15f7f0](functions/0x15f7f0.c) — 调用约定未知
- [0x15f850](functions/0x15f850.c) — 调用约定未知
- [0x15f860](functions/0x15f860.c) — 未确认、调用约定未知
- [0x15f880](functions/0x15f880.c) — 未确认、调用约定未知
