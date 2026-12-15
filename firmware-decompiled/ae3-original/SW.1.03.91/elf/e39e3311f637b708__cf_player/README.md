<!-- index_readmes.py -->

# cf_player · AArch64 · e39e3311f637

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 374 · 未确认 212 · 截断正文 63 · 无正文 12 · 外部符号 126 · 控制流预警 134

- 分类：用户态程序
- 目录：\`e39e3311f637b708__cf_player/functions/\`，共 512 个伪代码文件
- 职责：媒体播放服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e39e3311f637b708__cf_player\`

## 建议阅读顺序

> e39e3311f637b708__cf_player 的角色：媒体播放服务；本目录共 512 个函数，建议先读下列入口。

- [0x40a358](functions/0x40a358.c) \`mmi::utils::BaseService::onChannelWriteError\` — 直接返回，伪代码中未见其他操作。
- [0x40a370](functions/0x40a370.c) \`mmi::utils::BaseService::onKeyEvent\` — 直接返回，伪代码中未见其他操作。
- [0x40a38c](functions/0x40a38c.c) \`mmi::utils::BaseService::onSystemPowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x40a3a4](functions/0x40a3a4.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x40a3bc](functions/0x40a3bc.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x40a3d8](functions/0x40a3d8.c) \`IService::IService\` — 构造 IService 对象。
- [0x407830](functions/0x407830.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x4078d4](functions/0x4078d4.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。

## 调用线索

- [0x407508](functions/0x407508.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x407fd4](functions/0x407fd4.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x407fe8](functions/0x407fe8.c) → \`std::__cxx11::string::_M_data\`
- [0x408148](functions/0x408148.c) → \`std::__cxx11::string::_M_local_data\`
- [0x408168](functions/0x408168.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x4081f0](functions/0x4081f0.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x4085dc](functions/0x4085dc.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x408794](functions/0x408794.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x408f2c](functions/0x408f2c.c) → \`IService::IService\`、\`std::shared_mutex::shared_mutex\`、\`std::thread::thread\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x409118](functions/0x409118.c) → \`std::thread::~thread\`
- [0x4097a8](functions/0x4097a8.c) → \`std::__cxx11::string::c_str\`、\`std::lock_guard<std::shared_mutex>::lock_guard\`、\`std::lock_guard<std::shared_mutex>::~lock_guard\`
- [0x409bf0](functions/0x409bf0.c) → \`std::lock_guard<std::shared_mutex>::lock_guard\`、\`std::lock_guard<std::shared_mutex>::~lock_guard\`
- [0x409c38](functions/0x409c38.c) → \`std::lock_guard<std::shared_mutex>::lock_guard\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::empty\`、\`std::thread::~thread\`、\`std::__cxx11::string::~string\`
- [0x409e08](functions/0x409e08.c) → \`std::__cxx11::string::empty\`
- [0x40a3bc](functions/0x40a3bc.c) → \`mmi::utils::BaseService::onVehiclePowerStatus\`
- [0x40a488](functions/0x40a488.c) → \`std::__cxx11::string::string\`
- [0x40a4a8](functions/0x40a4a8.c) → \`std::__cxx11::string::~string\`
- [0x40a6c8](functions/0x40a6c8.c) → \`std::__cxx11::string::string\`
- [0x40a848](functions/0x40a848.c) → \`std::__cxx11::string::_M_local_data\`、\`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x40a8b4](functions/0x40a8b4.c) → \`std::__cxx11::string::string\`、\`__gnu_cxx::__alloc_traits<std::allocator<char>>::_S_select_on_copy\`

## 待复核

- 未确认功能：212 个；正文截断：63 个；控制流预警：134 个。
- [0x406ed0](functions/0x406ed0.c) — 未确认
- [0x406f00](functions/0x406f00.c) — 调用约定未知
- [0x406f10](functions/0x406f10.c) — 调用约定未知
- [0x406f20](functions/0x406f20.c) — 调用约定未知
- [0x406f30](functions/0x406f30.c) — 调用约定未知
- [0x406f50](functions/0x406f50.c) — 调用约定未知
- [0x406f60](functions/0x406f60.c) — 未确认
- [0x406f70](functions/0x406f70.c) — 调用约定未知
- [0x406f80](functions/0x406f80.c) — 未确认、调用约定未知
- [0x406f90](functions/0x406f90.c) — 调用约定未知
- [0x406fa0](functions/0x406fa0.c) — 调用约定未知
- [0x406fb0](functions/0x406fb0.c) — 未确认、调用约定未知
- [0x406fc0](functions/0x406fc0.c) — 调用约定未知
- [0x406fd0](functions/0x406fd0.c) — 调用约定未知
- [0x406ff0](functions/0x406ff0.c) — 调用约定未知
