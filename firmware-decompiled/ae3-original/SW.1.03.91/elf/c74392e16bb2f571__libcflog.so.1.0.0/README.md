<!-- index_readmes.py -->

# libcflog.so.1.0.0 · AArch64 · c74392e16bb2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 4426 · 未确认 1122 · 截断正文 203 · 无正文 13 · 外部符号 400 · 控制流预警 1095

- 分类：共享库
- 目录：\`c74392e16bb2f571__libcflog.so.1.0.0/functions/\`，共 4839 个伪代码文件
- 职责：日志采集与上报
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c74392e16bb2f571__libcflog.so.1.0.0\`

## 建议阅读顺序

> c74392e16bb2f571__libcflog.so.1.0.0 的角色：日志采集与上报；本目录共 4839 个函数，建议先读下列入口。

- [0x160f80](functions/0x160f80.c) \`mmi::log::LogService::postLogUploadRetry\` — 将调用转交给 postLogUploadRetry。
- [0x161090](functions/0x161090.c) \`mmi::log::LogService::setRegionToUploadInfo\` — LogService：设置 RegionToUploadInfo。
- [0x161190](functions/0x161190.c) \`std::atomic_flag::_S_init\` — 将调用转交给 _S_init。
- [0x161710](functions/0x161710.c) \`mmi::log::LogService::getRegion\` — 将调用转交给 getRegion。
- [0x161c30](functions/0x161c30.c) \`mmi::log::FourGMonitor::openSerialPort\` — FourGMonitor：打开 SerialPort。
- [0x161d20](functions/0x161d20.c) \`mmi::log::LogService::stop\` — 将调用转交给 stop。
- [0x161f20](functions/0x161f20.c) \`mmi::log::LogService::getTimestamp[abi:cxx11]\` — 将调用转交给 getTimestamp_abi_cxx11_。
- [0x162790](functions/0x162790.c) \`mmi::log::LogService::getRegionFrom4G\` — 将调用转交给 getRegionFrom4G。

## 调用线索

- [0x160d88](functions/0x160d88.c) → \`entry\`
- [0x161580](functions/0x161580.c) → \`std::operator<<\`
- [0x161740](functions/0x161740.c) → \`std::allocator<mmi::log::LogRpcClientListener>::allocator\`
- [0x161b40](functions/0x161b40.c) → \`std::allocator<mmi::log::LogManagerClient>::~allocator\`
- [0x1629e0](functions/0x1629e0.c) → \`std::__basic_future<bool>::__basic_future\`
- [0x162b70](functions/0x162b70.c) → \`std::operator<<\`
- [0x162c60](functions/0x162c60.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x162da0](functions/0x162da0.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x162dd0](functions/0x162dd0.c) → \`std::optional<mmi::mmi_error_t>::optional\`
- [0x162e30](functions/0x162e30.c) → \`std::__exception_ptr::exception_ptr::exception_ptr\`
- [0x162fd0](functions/0x162fd0.c) → \`std::__cxx11::string::_M_data\`
- [0x163120](functions/0x163120.c) → \`std::__cxx11::string::string\`
- [0x163450](functions/0x163450.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x1638c0](functions/0x1638c0.c) → \`std::__cxx11::string::find\`
- [0x163d50](functions/0x163d50.c) → \`std::future<bool>::future\`
- [0x163ea0](functions/0x163ea0.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x164020](functions/0x164020.c) → \`std::__cxx11::string::string\`
- [0x1643d0](functions/0x1643d0.c) → \`std::operator<<\`
- [0x1644f0](functions/0x1644f0.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x164610](functions/0x164610.c) → \`std::__future_base::_Async_state_commonV2::~_Async_state_commonV2\`

## 待复核

- 未确认功能：1122 个；正文截断：203 个；控制流预警：1095 个。
- [0x160da0](functions/0x160da0.c) — 未确认
- [0x160dc0](functions/0x160dc0.c) — 未确认、调用约定未知
- [0x160e20](functions/0x160e20.c) — 未确认、调用约定未知
- [0x160e50](functions/0x160e50.c) — 未确认、调用约定未知
- [0x160e80](functions/0x160e80.c) — 调用约定未知
- [0x160ec0](functions/0x160ec0.c) — 未确认、调用约定未知
- [0x160f50](functions/0x160f50.c) — 调用约定未知
- [0x160f60](functions/0x160f60.c) — 调用约定未知
- [0x160fa0](functions/0x160fa0.c) — 未确认
- [0x160fc0](functions/0x160fc0.c) — 未确认
- [0x160fd0](functions/0x160fd0.c) — 调用约定未知
- [0x161000](functions/0x161000.c) — 调用约定未知
- [0x161010](functions/0x161010.c) — 调用约定未知
- [0x161030](functions/0x161030.c) — 调用约定未知
- [0x161040](functions/0x161040.c) — 调用约定未知
