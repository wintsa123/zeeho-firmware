<!-- index_readmes.py -->

# cf_bt · AArch64 · 405dbd3a6e27

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1636 · 未确认 889 · 截断正文 141 · 无正文 28 · 外部符号 282 · 控制流预警 329

- 分类：用户态程序
- 目录：\`405dbd3a6e274bc0__cf_bt/functions/\`，共 1946 个伪代码文件
- 职责：蓝牙应用层
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/405dbd3a6e274bc0__cf_bt\`

## 建议阅读顺序

> 405dbd3a6e274bc0__cf_bt 的角色：蓝牙应用层；本目录共 1946 个函数，建议先读下列入口。

- [0x446f9c](functions/0x446f9c.c) \`mmi::utils::BaseService::onListenerUpdate\` — 直接返回，伪代码中未见其他操作。
- [0x446fb8](functions/0x446fb8.c) \`mmi::utils::BaseService::onChannelWriteError\` — 直接返回，伪代码中未见其他操作。
- [0x446fd0](functions/0x446fd0.c) \`mmi::utils::BaseService::onKeyEvent\` — 直接返回，伪代码中未见其他操作。
- [0x446fec](functions/0x446fec.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x447004](functions/0x447004.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x447174](functions/0x447174.c) \`IService::IService\` — 构造 IService 对象。
- [0x44dc00](functions/0x44dc00.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x42a334](functions/0x42a334.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。

## 调用线索

- [0x4189dc](functions/0x4189dc.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x418d9c](functions/0x418d9c.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x42a590](functions/0x42a590.c) → \`std::__cxx11::string::string\`
- [0x42a630](functions/0x42a630.c) → \`std::__cxx11::string::~string\`
- [0x42a660](functions/0x42a660.c) → \`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x42a920](functions/0x42a920.c) → \`std::__cxx11::string::string\`、\`__gnu_cxx::__alloc_traits<std::allocator<char>>::_S_select_on_copy\`
- [0x42a9d4](functions/0x42a9d4.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`std::__cxx11::string::string\`
- [0x42aa88](functions/0x42aa88.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`
- [0x42ade8](functions/0x42ade8.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x42ae94](functions/0x42ae94.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x42aef8](functions/0x42aef8.c) → \`std::__cxx11::string::_M_data\`
- [0x42af64](functions/0x42af64.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x42b278](functions/0x42b278.c) → \`std::__cxx11::string::_M_local_data\`
- [0x42b298](functions/0x42b298.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x42b6a8](functions/0x42b6a8.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x42b830](functions/0x42b830.c) → \`__gnu_cxx::__is_null_pointer<char>\`
- [0x42bf8c](functions/0x42bf8c.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x42c000](functions/0x42c000.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x42d290](functions/0x42d290.c) → \`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`
- [0x42e25c](functions/0x42e25c.c) → \`IService::IService\`、\`std::atomic<bool>::atomic\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr\`、\`std::shared_ptr<mmi::notification::INotificationManager2>::~shared_ptr\`

## 待复核

- 未确认功能：889 个；正文截断：141 个；控制流预警：329 个。
- [0x417ea0](functions/0x417ea0.c) — 未确认
- [0x417ee0](functions/0x417ee0.c) — 调用约定未知
- [0x417ef0](functions/0x417ef0.c) — 调用约定未知
- [0x417f00](functions/0x417f00.c) — 未确认
- [0x417f10](functions/0x417f10.c) — 调用约定未知
- [0x417f20](functions/0x417f20.c) — 调用约定未知
- [0x417f30](functions/0x417f30.c) — 调用约定未知
- [0x417f60](functions/0x417f60.c) — 调用约定未知
- [0x417f70](functions/0x417f70.c) — 未确认
- [0x417f80](functions/0x417f80.c) — 调用约定未知
- [0x417f90](functions/0x417f90.c) — 调用约定未知
- [0x417fa0](functions/0x417fa0.c) — 未确认、调用约定未知
- [0x417fd0](functions/0x417fd0.c) — 未确认、调用约定未知
- [0x417fe0](functions/0x417fe0.c) — 调用约定未知
- [0x418000](functions/0x418000.c) — 调用约定未知
