<!-- index_readmes.py -->

# libcfvehiclecontroller.so.1.0.0 · AArch64 · 6bca62ba7a98

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2167 · 未确认 490 · 截断正文 84 · 无正文 1 · 外部符号 162 · 控制流预警 680

- 分类：共享库
- 目录：\`6bca62ba7a98d525__libcfvehiclecontroller.so.1.0.0/functions/\`，共 2330 个伪代码文件
- 职责：整车控制器信号交互
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6bca62ba7a98d525__libcfvehiclecontroller.so.1.0.0\`

## 建议阅读顺序

> 6bca62ba7a98d525__libcfvehiclecontroller.so.1.0.0 的角色：整车控制器信号交互；本目录共 2330 个函数，建议先读下列入口。

- [0x1812a0](functions/0x1812a0.c) \`mmi::vehicle_controller::VehicleControllerManagerService::handleSuspInfo\` — VehicleControllerManagerService：处理 SuspInfo。
- [0x1812b0](functions/0x1812b0.c) \`mmi::vehicle_controller::VehicleControllerSettingManagerService::notifySuspensionSettingChanged\` — VehicleControllerSettingManagerService：通知 SuspensionSettingChanged。
- [0x1812d0](functions/0x1812d0.c) \`mmi::vehicle_controller::VehicleControllerSettingManagerService::handleGetFcwSetting\` — VehicleControllerSettingManagerService：处理 GetFcwSetting。
- [0x1812f0](functions/0x1812f0.c) \`mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetDrivingPatternSetting\` — VehicleControllerSettingManagerService：处理 SetDrivingPatternSetting。
- [0x181300](functions/0x181300.c) \`HeartService::~HeartService\` — 析构 HeartService 对象。
- [0x181340](functions/0x181340.c) \`mmi::vehicle_controller::VehicleControllerSettingManagerService::handleGetGapSetting\` — VehicleControllerSettingManagerService：处理 GetGapSetting。
- [0x181350](functions/0x181350.c) \`mmi::vehicle_controller::VehicleControllerSettingManagerService::notifyDrivingRecordCardRecoverFactoryChanged\` — VehicleControllerSettingManagerService：通知 DrivingRecordCardRecoverFactoryChanged。
- [0x181390](functions/0x181390.c) \`mmi::vehicle_controller::VehicleControllerSettingManagerService::handleSetRdwSetting\` — VehicleControllerSettingManagerService：处理 SetRdwSetting。

## 调用线索

- [0x181990](functions/0x181990.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`
- [0x182120](functions/0x182120.c) → \`mmi::vehicle_controller::VehicleControllerManagerService::handleDacInfo\`
- [0x1834a0](functions/0x1834a0.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x18dfd8](functions/0x18dfd8.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x18e0b0](functions/0x18e0b0.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x198bc8](functions/0x198bc8.c) → \`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x1993e0](functions/0x1993e0.c) → \`mmi::utils::CFDefaultTaskRunner::~CFDefaultTaskRunner\`
- [0x19a430](functions/0x19a430.c) → \`mmi::utils::FutureHolder::removeFuture\`
- [0x19a588](functions/0x19a588.c) → \`mmi::utils::FutureHolder::removeFuture\`
- [0x19c490](functions/0x19c490.c) → \`mmi::vehicle_controller::VehicleControllerManager::handleDragonHeadLock\`
- [0x19c698](functions/0x19c698.c) → \`mmi::vehicle_controller::VehicleControllerManager::handleAlertAntiTheft\`
- [0x19e168](functions/0x19e168.c) → \`mmi::vehicle_controller::VehicleControllerManager::handleFuelInfo\`
- [0x19e7b8](functions/0x19e7b8.c) → \`mmi::vehicle_controller::VehicleControllerManager::onRpcNotify\`
- [0x19eeb0](functions/0x19eeb0.c) → \`mmi::utils::CFSharedState<mmi::vehicle_controller::SeatInfo>::setError\`
- [0x19eff8](functions/0x19eff8.c) → \`mmi::utils::CFSharedState<mmi::vehicle_controller::SeatInfo>::setError\`、\`mmi::utils::FutureHolder::removeFuture\`
- [0x19f398](functions/0x19f398.c) → \`mmi::utils::CFSharedState<mmi::vehicle_controller::SpeedInfo>::setError\`
- [0x19f4e0](functions/0x19f4e0.c) → \`mmi::utils::CFSharedState<mmi::vehicle_controller::SpeedInfo>::setError\`、\`mmi::utils::FutureHolder::removeFuture\`
- [0x19f850](functions/0x19f850.c) → \`mmi::utils::CFSharedState<mmi::vehicle_controller::SpeedInfo>::setError\`、\`mmi::utils::FutureHolder::removeFuture\`
- [0x19fa98](functions/0x19fa98.c) → \`mmi::utils::FutureHolder::removeFuture\`
- [0x19fec8](functions/0x19fec8.c) → \`mmi::utils::CFSharedState<mmi::vehicle_controller::SuspInfo>::setError\`

## 待复核

- 未确认功能：490 个；正文截断：84 个；控制流预警：680 个。
- [0x181260](functions/0x181260.c) — 未确认
- [0x1812c0](functions/0x1812c0.c) — 未确认
- [0x181320](functions/0x181320.c) — 调用约定未知
- [0x181330](functions/0x181330.c) — 调用约定未知
- [0x181380](functions/0x181380.c) — 调用约定未知
- [0x1813a0](functions/0x1813a0.c) — 未确认
- [0x1813b0](functions/0x1813b0.c) — 调用约定未知
- [0x1813d0](functions/0x1813d0.c) — 调用约定未知
- [0x1813f0](functions/0x1813f0.c) — 调用约定未知
- [0x181430](functions/0x181430.c) — 调用约定未知
- [0x181490](functions/0x181490.c) — 未确认、调用约定未知
- [0x181540](functions/0x181540.c) — 调用约定未知
- [0x1815a0](functions/0x1815a0.c) — 未确认、调用约定未知
- [0x181710](functions/0x181710.c) — 未确认
- [0x181780](functions/0x181780.c) — 未确认
