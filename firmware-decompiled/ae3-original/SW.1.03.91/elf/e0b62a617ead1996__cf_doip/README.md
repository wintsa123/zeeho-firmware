<!-- index_readmes.py -->

# cf_doip · AArch64 · e0b62a617ead

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1083 · 未确认 456 · 截断正文 89 · 无正文 27 · 外部符号 178 · 控制流预警 277

- 分类：用户态程序
- 目录：\`e0b62a617ead1996__cf_doip/functions/\`，共 1288 个伪代码文件
- 职责：DoIP/UDS 诊断服务（车载以太网诊断）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e0b62a617ead1996__cf_doip\`

## 建议阅读顺序

> e0b62a617ead1996__cf_doip 的角色：DoIP/UDS 诊断服务（车载以太网诊断）；本目录共 1288 个函数，建议先读下列入口。

- [0x419138](functions/0x419138.c) \`mmi::utils::BaseService::onRpcRequest\` — 直接返回，伪代码中未见其他操作。
- [0x419160](functions/0x419160.c) \`mmi::utils::BaseService::onListenerUpdate\` — 直接返回，伪代码中未见其他操作。
- [0x41917c](functions/0x41917c.c) \`mmi::utils::BaseService::onChannelWriteError\` — 直接返回，伪代码中未见其他操作。
- [0x419194](functions/0x419194.c) \`mmi::utils::BaseService::onKeyEvent\` — 直接返回，伪代码中未见其他操作。
- [0x4191b0](functions/0x4191b0.c) \`mmi::utils::BaseService::onSystemPowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x4191c8](functions/0x4191c8.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x4191e0](functions/0x4191e0.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x4262d4](functions/0x4262d4.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。

## 调用线索

- [0x413690](functions/0x413690.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::atomic<bool>::load\`
- [0x413ed0](functions/0x413ed0.c) → \`std::chrono::operator<\`
- [0x414440](functions/0x414440.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x414454](functions/0x414454.c) → \`std::__cxx11::string::_M_data\`
- [0x4145b4](functions/0x4145b4.c) → \`std::__cxx11::string::_M_local_data\`
- [0x4145d4](functions/0x4145d4.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x41465c](functions/0x41465c.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x414a48](functions/0x414a48.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x414c00](functions/0x414c00.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x4155b8](functions/0x4155b8.c) → \`std::atomic<bool>::atomic\`、\`std::mutex::mutex\`、\`std::thread::thread\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x4157d8](functions/0x4157d8.c) → \`std::thread::~thread\`
- [0x415864](functions/0x415864.c) → \`std::thread::~thread\`
- [0x415b5c](functions/0x415b5c.c) → \`std::thread::joinable\`、\`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x415eb4](functions/0x415eb4.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x4161a8](functions/0x4161a8.c) → \`std::allocator<unsigned_char>::allocator\`、\`std::allocator<unsigned_char>::~allocator\`、\`std::hex\`
- [0x416808](functions/0x416808.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x416b50](functions/0x416b50.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x416cb0](functions/0x416cb0.c) → \`std::this_thread::get_id\`
- [0x4174e8](functions/0x4174e8.c) → \`std::allocator<unsigned_char>::allocator\`、\`std::allocator<unsigned_char>::~allocator\`
- [0x41791c](functions/0x41791c.c) → \`std::allocator<unsigned_char>::allocator\`、\`std::allocator<unsigned_char>::~allocator\`

## 待复核

- 未确认功能：456 个；正文截断：89 个；控制流预警：277 个。
- [0x412ee0](functions/0x412ee0.c) — 未确认
- [0x412f00](functions/0x412f00.c) — 调用约定未知
- [0x412f20](functions/0x412f20.c) — 调用约定未知
- [0x412f40](functions/0x412f40.c) — 调用约定未知
- [0x412f50](functions/0x412f50.c) — 未确认
- [0x412f60](functions/0x412f60.c) — 调用约定未知
- [0x412f70](functions/0x412f70.c) — 调用约定未知
- [0x412f80](functions/0x412f80.c) — 未确认、调用约定未知
- [0x412fa0](functions/0x412fa0.c) — 未确认、调用约定未知
- [0x412fb0](functions/0x412fb0.c) — 调用约定未知
- [0x412fc0](functions/0x412fc0.c) — 调用约定未知
- [0x412fd0](functions/0x412fd0.c) — 调用约定未知
- [0x412fe0](functions/0x412fe0.c) — 调用约定未知
- [0x412ff0](functions/0x412ff0.c) — 调用约定未知
- [0x413010](functions/0x413010.c) — 调用约定未知
