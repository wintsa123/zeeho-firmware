<!-- index_readmes.py -->

# libcfsettings.so.1.0.0 · AArch64 · 5847f16145ae

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 5856 · 未确认 1056 · 截断正文 93 · 无正文 1 · 外部符号 180 · 控制流预警 914

- 分类：共享库
- 目录：\`5847f16145aeb18b__libcfsettings.so.1.0.0/functions/\`，共 6037 个伪代码文件
- 职责：系统设置项读写与持久化
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5847f16145aeb18b__libcfsettings.so.1.0.0\`

## 建议阅读顺序

> 5847f16145aeb18b__libcfsettings.so.1.0.0 的角色：系统设置项读写与持久化；本目录共 6037 个函数，建议先读下列入口。

- [0x18e880](functions/0x18e880.c) \`mmi::settings::SettingsManagerService::~SettingsManagerService\` — 析构 SettingsManagerService 对象。
- [0x18f330](functions/0x18f330.c) \`mmi::settings::SettingsManagerService::setDepartureShutdownSetting\` — SettingsManagerService：设置 DepartureShutdownSetting。
- [0x18fcd0](functions/0x18fcd0.c) \`mmi::settings::SettingsManagerService::getScreenBrightnessFromHardware\` — 将调用转交给 getScreenBrightnessFromHardware，不传入参数。
- [0x18fcf0](functions/0x18fcf0.c) \`mmi::settings::SettingsManagerService::stopPolling\` — SettingsManagerService：停止 Polling。
- [0x190090](functions/0x190090.c) \`mmi::settings::SettingsManagerService::getBmsAndVCUMCUVersion\` — 将调用转交给 getBmsAndVCUMCUVersion。
- [0x190450](functions/0x190450.c) \`mmi::settings::SettingsManagerService::getAutoBrightnessEnabledFromHardware\` — 将调用转交给 getAutoBrightnessEnabledFromHardware，不传入参数。
- [0x1908c0](functions/0x1908c0.c) \`mmi::settings::SettingsManagerService::parseEngeryRecoveryFeedback\` — SettingsManagerService：解析 EngeryRecoveryFeedback。
- [0x190fa0](functions/0x190fa0.c) \`mmi::settings::SettingsManagerService::parseMediaMutedFeedback\` — SettingsManagerService：解析 MediaMutedFeedback。

## 调用线索

- [0x18d5d0](functions/0x18d5d0.c) → \`entry\`
- [0x18e800](functions/0x18e800.c) → \`std::optional<mmi::settings::DepartureShutdownSetting>::optional\`
- [0x18e970](functions/0x18e970.c) → \`std::allocator<mmi::utils::CFSharedState<unsigned_int>>::allocator\`
- [0x18ed20](functions/0x18ed20.c) → \`std::_Optional_base<bool>::_Optional_base\`
- [0x18f100](functions/0x18f100.c) → \`std::allocator<mmi::utils::CFSharedState<unsigned_int>>::~allocator\`
- [0x18f580](functions/0x18f580.c) → \`std::allocator<mmi::utils::CFPromise<unsigned_int>>::~allocator\`
- [0x18f5d0](functions/0x18f5d0.c) → \`std::allocator<mmi::settings::SettingsManagerClient>::~allocator\`
- [0x18f650](functions/0x18f650.c) → \`std::optional<unsigned_int>::optional\`
- [0x18f6b0](functions/0x18f6b0.c) → \`std::allocator<mmi::utils::CFSharedState<unsigned_char>>::allocator\`
- [0x18f880](functions/0x18f880.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x18fc30](functions/0x18fc30.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x18fe20](functions/0x18fe20.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x18fe90](functions/0x18fe90.c) → \`std::optional<mmi::mmi_error_t>::optional\`
- [0x18ff40](functions/0x18ff40.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`
- [0x190130](functions/0x190130.c) → \`std::__cxx11::string::_M_data\`
- [0x1905d0](functions/0x1905d0.c) → \`std::allocator<mmi::utils::CFSharedState<bool>>::~allocator\`
- [0x1906e0](functions/0x1906e0.c) → \`std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>::allocator\`
- [0x190740](functions/0x190740.c) → \`std::allocator<mmi::utils::CFPromise<bool>>::allocator\`
- [0x190810](functions/0x190810.c) → \`std::allocator<mmi::utils::CFSharedState<unsigned_int>>::allocator\`
- [0x190950](functions/0x190950.c) → \`std::allocator<mmi::utils::CFPromise<unsigned_char>>::allocator\`

## 待复核

- 未确认功能：1056 个；正文截断：93 个；控制流预警：914 个。
- [0x18d5f0](functions/0x18d5f0.c) — 未确认
- [0x18d650](functions/0x18d650.c) — 调用约定未知
- [0x18d6e0](functions/0x18d6e0.c) — 调用约定未知
- [0x18d740](functions/0x18d740.c) — 调用约定未知
- [0x18d780](functions/0x18d780.c) — 调用约定未知
- [0x18d7a0](functions/0x18d7a0.c) — 未确认、调用约定未知
- [0x18d8a0](functions/0x18d8a0.c) — 调用约定未知
- [0x18d8e0](functions/0x18d8e0.c) — 未确认、调用约定未知
- [0x18d8f0](functions/0x18d8f0.c) — 调用约定未知
- [0x18d920](functions/0x18d920.c) — 未确认
- [0x18d960](functions/0x18d960.c) — 调用约定未知
- [0x18da50](functions/0x18da50.c) — 未确认、调用约定未知
- [0x18dae0](functions/0x18dae0.c) — 未确认
- [0x18db00](functions/0x18db00.c) — 调用约定未知
- [0x18db20](functions/0x18db20.c) — 调用约定未知
