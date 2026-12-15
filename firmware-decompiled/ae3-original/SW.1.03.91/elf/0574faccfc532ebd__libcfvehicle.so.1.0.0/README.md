<!-- index_readmes.py -->

# libcfvehicle.so.1.0.0 · AArch64 · 0574faccfc53

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 268 · 未确认 140 · 截断正文 83 · 无正文 1 · 外部符号 159 · 控制流预警 217

- 分类：共享库
- 目录：\`0574faccfc532ebd__libcfvehicle.so.1.0.0/functions/\`，共 428 个伪代码文件
- 职责：车辆信号抽象
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0574faccfc532ebd__libcfvehicle.so.1.0.0\`

## 建议阅读顺序

> 0574faccfc532ebd__libcfvehicle.so.1.0.0 的角色：车辆信号抽象；本目录共 428 个函数，建议先读下列入口。

- [0x1110b0](functions/0x1110b0.c) \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify<cfcp_dash_power_consumption_info_t,mmi::vehicle::VehicleInfoPowerConsumption>\` — VehicleInfoManagerService：更新 CachedDataAndNotify。
- [0x111130](functions/0x111130.c) \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify<cfcp_dash_trip_today_t,mmi::vehicle::VehicleInfoTodayTrip>\` — VehicleInfoManagerService：更新 CachedDataAndNotify。
- [0x1111e0](functions/0x1111e0.c) \`mmi::vehicle::VehicleInfoManagerService::onCPProperty\` — VehicleInfoManagerService：处理 CPProperty 事件。
- [0x111260](functions/0x111260.c) \`mmi::vehicle::VehicleInfoManagerService::handleVehRecogSts\` — VehicleInfoManagerService：处理 VehRecogSts。
- [0x111410](functions/0x111410.c) \`mmi::vehicle::VehicleInfoManagerService::handleUpkeepData\` — VehicleInfoManagerService：处理 UpkeepData。
- [0x111480](functions/0x111480.c) \`mmi::vehicle::VehicleInfoManagerService::refreshTime\` — 将调用转交给 refreshTime。
- [0x1114e0](functions/0x1114e0.c) \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify<cfcp_dash_trip1_info_t,mmi::vehicle::VehicleInfoTrip1>\` — VehicleInfoManagerService：更新 CachedDataAndNotify。
- [0x111510](functions/0x111510.c) \`mmi::vehicle::VehicleInfoManagerService::updateCachedDataAndNotify<cfcp_dash_trip_info_t,mmi::vehicle::VehicleInfoTrip>\` — VehicleInfoManagerService：更新 CachedDataAndNotify。

## 调用线索

- [0x111170](functions/0x111170.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`
- [0x111730](functions/0x111730.c) → \`std::weak_ptr<mmi::vehicle::IVehicleInfoManager>::~weak_ptr\`
- [0x111808](functions/0x111808.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x11c348](functions/0x11c348.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x11c630](functions/0x11c630.c) → \`mmi::utils::CFDefaultTaskRunner::~CFDefaultTaskRunner\`
- [0x11dc58](functions/0x11dc58.c) → \`mmi::vehicle::VehicleInfoManager::~VehicleInfoManager\`
- [0x11e040](functions/0x11e040.c) → \`mmi::vehicle::VehicleInfoManager::~VehicleInfoManager\`
- [0x11e068](functions/0x11e068.c) → \`std::__throw_bad_weak_ptr\`
- [0x11e758](functions/0x11e758.c) → \`mmi::vehicle::VehicleInfoManager::onRpcNotify\`
- [0x11fcf0](functions/0x11fcf0.c) → \`mmi::vehicle::VehicleInfoManager::initRpcClient\`、\`std::__throw_bad_weak_ptr\`
- [0x1234a8](functions/0x1234a8.c) → \`std::__cxx11::string::_M_mutate\`
- [0x123640](functions/0x123640.c) → \`std::__cxx11::string::_M_replace\`
- [0x123908](functions/0x123908.c) → \`mmi::vehicle::VehicleInfoManager::VehicleInfoManager\`、\`std::__cxx11::string::_M_replace\`
- [0x123ef8](functions/0x123ef8.c) → \`std::unique_lock<std::mutex>::unlock\`
- [0x125430](functions/0x125430.c) → \`std::unique_lock<std::mutex>::unlock\`
- [0x1280d0](functions/0x1280d0.c) → \`mmi::vehicle::VehicleInfoCPListener::~VehicleInfoCPListener\`
- [0x128530](functions/0x128530.c) → \`mmi::vehicle::VehicleInfoHandler::~VehicleInfoHandler\`
- [0x128fd8](functions/0x128fd8.c) → \`mmi::utils::Message::~Message\`
- [0x129350](functions/0x129350.c) → \`mmi::utils::Message::~Message\`
- [0x1296a0](functions/0x1296a0.c) → \`mmi::vehicle::VehicleInfoManagerService::~VehicleInfoManagerService\`

## 待复核

- 未确认功能：140 个；正文截断：83 个；控制流预警：217 个。
- [0x110f90](functions/0x110f90.c) — 未确认
- [0x110fc0](functions/0x110fc0.c) — 调用约定未知
- [0x110fe0](functions/0x110fe0.c) — 调用约定未知
- [0x110ff0](functions/0x110ff0.c) — 调用约定未知
- [0x111000](functions/0x111000.c) — 调用约定未知
- [0x111010](functions/0x111010.c) — 调用约定未知
- [0x111020](functions/0x111020.c) — 调用约定未知
- [0x111030](functions/0x111030.c) — 未确认、调用约定未知
- [0x111060](functions/0x111060.c) — 调用约定未知
- [0x111080](functions/0x111080.c) — 调用约定未知
- [0x1110a0](functions/0x1110a0.c) — 未确认、调用约定未知
- [0x1110d0](functions/0x1110d0.c) — 调用约定未知
- [0x111110](functions/0x111110.c) — 调用约定未知
- [0x111160](functions/0x111160.c) — 调用约定未知
- [0x111210](functions/0x111210.c) — 未确认
