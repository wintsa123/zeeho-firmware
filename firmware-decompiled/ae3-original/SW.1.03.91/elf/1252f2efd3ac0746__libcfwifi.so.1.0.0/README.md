<!-- index_readmes.py -->

# libcfwifi.so.1.0.0 · AArch64 · 1252f2efd3ac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 5266 · 未确认 870 · 截断正文 123 · 无正文 1 · 外部符号 239 · 控制流预警 962

- 分类：共享库
- 目录：\`1252f2efd3ac0746__libcfwifi.so.1.0.0/functions/\`，共 5506 个伪代码文件
- 职责：WiFi 管理与 SoftAP/STA 控制
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1252f2efd3ac0746__libcfwifi.so.1.0.0\`

## 建议阅读顺序

> 1252f2efd3ac0746__libcfwifi.so.1.0.0 的角色：WiFi 管理与 SoftAP/STA 控制；本目录共 5506 个函数，建议先读下列入口。

- [0x182600](functions/0x182600.c) \`std::enable_shared_from_this<mmi::wifi::WiFiManagerService>::enable_shared_from_this\` — 构造 enable_shared_from_this 对象。
- [0x1826e0](functions/0x1826e0.c) \`std::__weak_ptr<mmi::wifi::WiFiManagerService,(__gnu_cxx::_Lock_policy)2>::__weak_ptr\` — 构造 __weak_ptr 对象。
- [0x182b30](functions/0x182b30.c) \`mmi::wifi::WiFiManagerService::notifyClientsForModeChanged\` — WiFiManagerService：通知 ClientsForModeChanged。
- [0x183080](functions/0x183080.c) \`std::allocator_traits<std::allocator<mmi::wifi::WiFiHandler>>::construct<mmi::wifi::WiFiHandler,mmi::wifi::WiFiManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x185010](functions/0x185010.c) \`std::shared_ptr<mmi::wifi::WiFiHandler>::shared_ptr<std::allocator<mmi::wifi::WiFiHandler>,mmi::wifi::WiFiManagerService*>\` — 构造 shared_ptr 对象。
- [0x1850b0](functions/0x1850b0.c) \`std::forward<mmi::wifi::WiFiManagerService*>\` — 按模板参数保留实参的值类别并转发。
- [0x185450](functions/0x185450.c) \`std::allocator_traits<std::allocator<mmi::wifi::WiFiPowerObserver>>::construct<mmi::wifi::WiFiPowerObserver,mmi::wifi::WiFiManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x1854f0](functions/0x1854f0.c) \`std::weak_ptr<mmi::wifi::WiFiManagerService>::~weak_ptr\` — 析构 weak_ptr 对象。

## 调用线索

- [0x1823a8](functions/0x1823a8.c) → \`entry\`
- [0x1835f0](functions/0x1835f0.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x183860](functions/0x183860.c) → \`std::chrono::operator<\`
- [0x183e90](functions/0x183e90.c) → \`std::allocator<mmi::wifi::WiFiManagerClient>::~allocator\`
- [0x184220](functions/0x184220.c) → \`std::allocator<mmi::utils::CFFuture<mmi::wifi::WiFiMode>>::~allocator\`
- [0x1847b0](functions/0x1847b0.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x184980](functions/0x184980.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x1849d0](functions/0x1849d0.c) → \`std::optional<mmi::mmi_error_t>::optional\`
- [0x184bf0](functions/0x184bf0.c) → \`std::__cxx11::string::_M_data\`
- [0x184c50](functions/0x184c50.c) → \`std::optional<mmi::wifi::WiFiMode>::optional\`
- [0x184d00](functions/0x184d00.c) → \`std::optional<mmi::wifi::P2pGoProfile>::optional\`
- [0x184dc0](functions/0x184dc0.c) → \`std::__cxx11::string::string\`
- [0x185160](functions/0x185160.c) → \`mmi::wifi::IWiFiManager::~IWiFiManager\`
- [0x185200](functions/0x185200.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x185e90](functions/0x185e90.c) → \`__gnu_cxx::new_allocator<mmi::wifi::WiFiManagerClient>::new_allocator\`
- [0x185f90](functions/0x185f90.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x186200](functions/0x186200.c) → \`mmi::utils::CFSharedState<mmi::wifi::WiFiMode>::wait\`
- [0x186690](functions/0x186690.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x1866d0](functions/0x1866d0.c) → \`std::allocator<mmi::wifi::WiFiManagerClient>::allocator\`
- [0x186a70](functions/0x186a70.c) → \`std::allocator<mmi::wifi::WiFiPowerObserver>::allocator\`

## 待复核

- 未确认功能：870 个；正文截断：123 个；控制流预警：962 个。
- [0x1823c0](functions/0x1823c0.c) — 未确认
- [0x182460](functions/0x182460.c) — 未确认、调用约定未知
- [0x182480](functions/0x182480.c) — 调用约定未知
- [0x1824e0](functions/0x1824e0.c) — 未确认、调用约定未知
- [0x1824f0](functions/0x1824f0.c) — 调用约定未知
- [0x1825a0](functions/0x1825a0.c) — 未确认
- [0x1825c0](functions/0x1825c0.c) — 调用约定未知
- [0x1825d0](functions/0x1825d0.c) — 未确认、调用约定未知
- [0x182610](functions/0x182610.c) — 调用约定未知
- [0x182620](functions/0x182620.c) — 未确认
- [0x182640](functions/0x182640.c) — 调用约定未知
- [0x182650](functions/0x182650.c) — 调用约定未知
- [0x182690](functions/0x182690.c) — 调用约定未知
- [0x1826c0](functions/0x1826c0.c) — 未确认、调用约定未知
- [0x182700](functions/0x182700.c) — 调用约定未知
