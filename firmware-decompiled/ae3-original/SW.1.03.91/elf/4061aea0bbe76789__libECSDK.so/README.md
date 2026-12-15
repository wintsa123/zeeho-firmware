<!-- index_readmes.py -->

# libECSDK.so · AArch64 · 4061aea0bbe7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10407 · 未确认 4897 · 截断正文 332 · 无正文 8 · 外部符号 663 · 控制流预警 2783

- 分类：共享库
- 目录：\`4061aea0bbe76789__libECSDK.so/functions/\`，共 11078 个伪代码文件
- 职责：CarbitECSDK：手机互联 SDK（WiFi/USB/蓝牙传输、mDNS 发布）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4061aea0bbe76789__libECSDK.so\`

## 建议阅读顺序

> 4061aea0bbe76789__libECSDK.so 的角色：CarbitECSDK：手机互联 SDK（WiFi/USB/蓝牙传输、mDNS 发布）；本目录共 11078 个函数，建议先读下列入口。

- [0x1e41e0](functions/0x1e41e0.c) \`CarbitECSDK::P2CService::handleNaviStatus\` — P2CService：处理 NaviStatus。
- [0x1e4260](functions/0x1e4260.c) \`nlohmann::detail::out_of_range::create\` — 将调用转交给 create。
- [0x1e4310](functions/0x1e4310.c) \`CarbitECSDK::C2PService::sendCloseAppPage\` — C2PService：发送 CloseAppPage。
- [0x1e4340](functions/0x1e4340.c) \`CarbitECSDK::OTAManager::createDir\` — OTAManager：创建 Dir。
- [0x1e4470](functions/0x1e4470.c) \`CarbitECSDK::C2PService::sendGyroscopeStatus\` — C2PService：发送 GyroscopeStatus。
- [0x1e4490](functions/0x1e4490.c) \`CarbitECSDK::P2CService::handleCarCmd\` — P2CService：处理 CarCmd。
- [0x1e4570](functions/0x1e4570.c) \`CarbitECSDK::P2CService::handleFtpServerOpened\` — P2CService：处理 FtpServerOpened。
- [0x1e45d0](functions/0x1e45d0.c) \`std::string::_Rep::_S_create\` — 将调用转交给 _S_create。

## 调用线索

- [0x1e4720](functions/0x1e4720.c) → \`std::ctype<char>::~ctype\`
- [0x1e4eb0](functions/0x1e4eb0.c) → \`std::wfilebuf::close\`
- [0x1e5410](functions/0x1e5410.c) → \`std::wstring::append\`
- [0x1e54a0](functions/0x1e54a0.c) → \`Json::Value::Value\`
- [0x1e5500](functions/0x1e5500.c) → \`std::locale::locale\`
- [0x1e5540](functions/0x1e5540.c) → \`checkDevice\`
- [0x1e5610](functions/0x1e5610.c) → \`std::runtime_error::runtime_error\`
- [0x1e5b20](functions/0x1e5b20.c) → \`Json::Value::Value\`
- [0x1e5bf0](functions/0x1e5bf0.c) → \`std::filebuf::filebuf\`
- [0x1e5d40](functions/0x1e5d40.c) → \`std::operator>>\`
- [0x1e6050](functions/0x1e6050.c) → \`std::__facet_shims::__numpunct_fill_cache<char>\`
- [0x1e63c0](functions/0x1e63c0.c) → \`std::filebuf::close\`
- [0x1e64b0](functions/0x1e64b0.c) → \`std::wistream::get\`
- [0x1e65b0](functions/0x1e65b0.c) → \`std::ctype<wchar_t>::ctype\`
- [0x1e6750](functions/0x1e6750.c) → \`std::_V2::error_category::~error_category\`
- [0x1e6d20](functions/0x1e6d20.c) → \`cancelTimer\`
- [0x1e6ef0](functions/0x1e6ef0.c) → \`CarbitECSDK::ECHIDTransfer::~ECHIDTransfer\`
- [0x1e7110](functions/0x1e7110.c) → \`std::ctype<char>::ctype\`
- [0x1e7180](functions/0x1e7180.c) → \`std::wstring::append\`
- [0x1e71c0](functions/0x1e71c0.c) → \`CarbitECSDK::OTAManager::postOTANotify\`

## 待复核

- 未确认功能：4897 个；正文截断：332 个；控制流预警：2783 个。
- [0x1e40e0](functions/0x1e40e0.c) — 未确认
- [0x1e4100](functions/0x1e4100.c) — 未确认
- [0x1e41a0](functions/0x1e41a0.c) — 调用约定未知
- [0x1e4240](functions/0x1e4240.c) — 未确认
- [0x1e4280](functions/0x1e4280.c) — 调用约定未知
- [0x1e42b0](functions/0x1e42b0.c) — 调用约定未知
- [0x1e4370](functions/0x1e4370.c) — 调用约定未知
- [0x1e4380](functions/0x1e4380.c) — 未确认、调用约定未知
- [0x1e43a0](functions/0x1e43a0.c) — 调用约定未知
- [0x1e43c0](functions/0x1e43c0.c) — 调用约定未知
- [0x1e43d0](functions/0x1e43d0.c) — 调用约定未知
- [0x1e4420](functions/0x1e4420.c) — 调用约定未知
- [0x1e44f0](functions/0x1e44f0.c) — 未确认、调用约定未知
- [0x1e45c0](functions/0x1e45c0.c) — 未确认
- [0x1e45f0](functions/0x1e45f0.c) — 未确认、调用约定未知
