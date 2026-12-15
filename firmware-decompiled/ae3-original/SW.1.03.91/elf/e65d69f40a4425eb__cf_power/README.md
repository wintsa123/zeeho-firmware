<!-- index_readmes.py -->

# cf_power · AArch64 · e65d69f40a44

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 552 · 未确认 219 · 截断正文 67 · 无正文 10 · 外部符号 134 · 控制流预警 174

- 分类：用户态程序
- 目录：\`e65d69f40a4425eb__cf_power/functions/\`，共 696 个伪代码文件
- 职责：电源服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e65d69f40a4425eb__cf_power\`

## 建议阅读顺序

> e65d69f40a4425eb__cf_power 的角色：电源服务；本目录共 696 个函数，建议先读下列入口。

- [0x412658](functions/0x412658.c) \`mmi::utils::BaseService::onChannelWriteError\` — 直接返回，伪代码中未见其他操作。
- [0x412670](functions/0x412670.c) \`mmi::utils::BaseService::onSystemPowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x412688](functions/0x412688.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x4126a0](functions/0x4126a0.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x4126bc](functions/0x4126bc.c) \`IService::IService\` — 构造 IService 对象。
- [0x417254](functions/0x417254.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x40ddfc](functions/0x40ddfc.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x40dea0](functions/0x40dea0.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。

## 调用线索

- [0x40db00](functions/0x40db00.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::atomic<bool>::load\`
- [0x40e360](functions/0x40e360.c) → \`std::chrono::operator<\`
- [0x40e8d0](functions/0x40e8d0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x40e8e4](functions/0x40e8e4.c) → \`std::__cxx11::string::_M_data\`
- [0x40ea44](functions/0x40ea44.c) → \`std::__cxx11::string::_M_local_data\`
- [0x40ea64](functions/0x40ea64.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x40eaec](functions/0x40eaec.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x40eed8](functions/0x40eed8.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x40f090](functions/0x40f090.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x40f9bc](functions/0x40f9bc.c) → \`IService::IService\`、\`std::shared_mutex::shared_mutex\`、\`std::shared_ptr<mmi::audio::IAudioEffectManager>::shared_ptr\`、\`std::shared_ptr<mmi::audio::IAudioEffectManager>::~shared_ptr\`、\`std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr\`、\`std::__cxx11::string::string\`
- [0x40fd60](functions/0x40fd60.c) → \`std::__cxx11::string::c_str\`
- [0x410f78](functions/0x410f78.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x4113f0](functions/0x4113f0.c) → \`std::unique_lock<std::shared_mutex>::unique_lock\`、\`std::unique_lock<std::shared_mutex>::~unique_lock\`
- [0x4114b4](functions/0x4114b4.c) → \`std::unique_lock<std::shared_mutex>::unique_lock\`、\`std::unique_lock<std::shared_mutex>::~unique_lock\`
- [0x411570](functions/0x411570.c) → \`std::shared_lock<std::shared_mutex>::shared_lock\`、\`std::shared_lock<std::shared_mutex>::~shared_lock\`
- [0x41198c](functions/0x41198c.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x411acc](functions/0x411acc.c) → \`std::__cxx11::string::empty\`
- [0x411c18](functions/0x411c18.c) → \`std::__cxx11::string::empty\`
- [0x411d64](functions/0x411d64.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::empty\`
- [0x411ef0](functions/0x411ef0.c) → \`std::__cxx11::string::c_str\`、\`std::__cxx11::string::empty\`

## 待复核

- 未确认功能：219 个；正文截断：67 个；控制流预警：174 个。
- [0x40d4b0](functions/0x40d4b0.c) — 未确认
- [0x40d4f0](functions/0x40d4f0.c) — 调用约定未知
- [0x40d500](functions/0x40d500.c) — 调用约定未知
- [0x40d520](functions/0x40d520.c) — 调用约定未知
- [0x40d530](functions/0x40d530.c) — 未确认
- [0x40d540](functions/0x40d540.c) — 调用约定未知
- [0x40d550](functions/0x40d550.c) — 未确认、调用约定未知
- [0x40d560](functions/0x40d560.c) — 调用约定未知
- [0x40d590](functions/0x40d590.c) — 未确认、调用约定未知
- [0x40d5a0](functions/0x40d5a0.c) — 调用约定未知
- [0x40d5c0](functions/0x40d5c0.c) — 调用约定未知
- [0x40d5d0](functions/0x40d5d0.c) — 调用约定未知
- [0x40d5e0](functions/0x40d5e0.c) — 调用约定未知
- [0x40d620](functions/0x40d620.c) — 调用约定未知
- [0x40d640](functions/0x40d640.c) — 调用约定未知
