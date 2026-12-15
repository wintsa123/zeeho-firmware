<!-- index_readmes.py -->

# libECSDKFramework.so · AArch64 · c677e87b3b34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2135 · 未确认 817 · 截断正文 117 · 无正文 1 · 外部符号 227 · 控制流预警 669

- 分类：共享库
- 目录：\`c677e87b3b3429f1__libECSDKFramework.so/functions/\`，共 2363 个伪代码文件
- 职责：CarbitECSDK：手机互联 SDK（WiFi/USB/蓝牙传输、mDNS 发布）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c677e87b3b3429f1__libECSDKFramework.so\`

## 建议阅读顺序

> c677e87b3b3429f1__libECSDKFramework.so 的角色：CarbitECSDK：手机互联 SDK（WiFi/USB/蓝牙传输、mDNS 发布）；本目录共 2363 个函数，建议先读下列入口。

- [0x135770](functions/0x135770.c) \`ECAsyncEventBase::stopThread\` — ECAsyncEventBase：停止 Thread。
- [0x135b90](functions/0x135b90.c) \`ECSDKFrameWork::CallBackEventManager::start\` — 将调用转交给 start。
- [0x1364b0](functions/0x1364b0.c) \`ECSDKFrameWork::CallBackEventManager::handleStartMUService\` — CallBackEventManager：处理 StartMUService。
- [0x136920](functions/0x136920.c) \`ECSDKFrameWork::ECSDKFrameworkImpl::closeWiFiService\` — ECSDKFrameworkImpl：关闭 WiFiService。
- [0x136a20](functions/0x136a20.c) \`ECSDKFrameWork::ECSDKFrameworkImpl::openWiFiService\` — ECSDKFrameworkImpl：打开 WiFiService。
- [0x136df0](functions/0x136df0.c) \`ECSDKFrameWork::ECSDKFrameworkImpl::startMUService\` — ECSDKFrameworkImpl：启动 MUService。
- [0x137010](functions/0x137010.c) \`ECSDKFrameWork::ECSDKFrameworkImpl::stopMUService\` — ECSDKFrameworkImpl：停止 MUService。
- [0x137110](functions/0x137110.c) \`ECAsyncEventBase::startThread\` — ECAsyncEventBase：启动 Thread。

## 调用线索

- [0x135ac0](functions/0x135ac0.c) → \`Json::Value::Value\`
- [0x135c30](functions/0x135c30.c) → \`Json::Value::Value\`
- [0x136000](functions/0x136000.c) → \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\`
- [0x136420](functions/0x136420.c) → \`Json::Value::Value\`
- [0x136440](functions/0x136440.c) → \`Json::Value::Value\`
- [0x1364e0](functions/0x1364e0.c) → \`ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue\`
- [0x136500](functions/0x136500.c) → \`Json::Value::Value\`
- [0x136710](functions/0x136710.c) → \`ECSDKFrameWork::ECSDKAudioManager::~ECSDKAudioManager\`
- [0x136880](functions/0x136880.c) → \`Json::Reader::parse\`
- [0x136a30](functions/0x136a30.c) → \`Json::Value::Value\`
- [0x136ae0](functions/0x136ae0.c) → \`Json::Value::removeMember\`
- [0x136c40](functions/0x136c40.c) → \`Json::Value::Value\`
- [0x136c60](functions/0x136c60.c) → \`Json::Value::Value\`
- [0x136d70](functions/0x136d70.c) → \`Json::Reader::decodeNumber\`
- [0x136dc0](functions/0x136dc0.c) → \`Json::OurReader::decodeNumber\`
- [0x136e20](functions/0x136e20.c) → \`ECAsyncEventBase::~ECAsyncEventBase\`
- [0x136f20](functions/0x136f20.c) → \`Json::Value::isMember\`
- [0x1370a0](functions/0x1370a0.c) → \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\`
- [0x1371a0](functions/0x1371a0.c) → \`ECSDKFrameWork::ECSDKConfigPrivate::setKeyValue\`
- [0x137220](functions/0x137220.c) → \`Json::Exception::~Exception\`

## 待复核

- 未确认功能：817 个；正文截断：117 个；控制流预警：669 个。
- [0x1356a0](functions/0x1356a0.c) — 未确认
- [0x135740](functions/0x135740.c) — 调用约定未知
- [0x135760](functions/0x135760.c) — 调用约定未知
- [0x1358d0](functions/0x1358d0.c) — 未确认
- [0x135950](functions/0x135950.c) — 未确认
- [0x1359a0](functions/0x1359a0.c) — 调用约定未知
- [0x1359c0](functions/0x1359c0.c) — 未确认、调用约定未知
- [0x135a20](functions/0x135a20.c) — 调用约定未知
- [0x135a50](functions/0x135a50.c) — 未确认
- [0x135a90](functions/0x135a90.c) — 调用约定未知
- [0x135aa0](functions/0x135aa0.c) — 未确认
- [0x135ae0](functions/0x135ae0.c) — 未确认、调用约定未知
- [0x135b00](functions/0x135b00.c) — 未确认
- [0x135c00](functions/0x135c00.c) — 未确认、调用约定未知
- [0x135c50](functions/0x135c50.c) — 未确认
