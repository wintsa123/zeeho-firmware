<!-- index_readmes.py -->

# libcfimumanager.so.1.0.0 · AArch64 · 798f5aa9ba55

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1881 · 未确认 366 · 截断正文 75 · 无正文 1 · 外部符号 145 · 控制流预警 439

- 分类：共享库
- 目录：\`798f5aa9ba55a65e__libcfimumanager.so.1.0.0/functions/\`，共 2027 个伪代码文件
- 职责：IMU 惯导数据采集与上报
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/798f5aa9ba55a65e__libcfimumanager.so.1.0.0\`

## 建议阅读顺序

> 798f5aa9ba55a65e__libcfimumanager.so.1.0.0 的角色：IMU 惯导数据采集与上报；本目录共 2027 个函数，建议先读下列入口。

- [0x129230](functions/0x129230.c) \`IService::IService\` — 构造 IService 对象。
- [0x129380](functions/0x129380.c) \`mmi::imu::IMUManagerService::notifyImuCalStatus\` — IMUManagerService：通知 ImuCalStatus。
- [0x1299f0](functions/0x1299f0.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x12a0b0](functions/0x12a0b0.c) \`mmi::imu::IMUManagerService::handleImuPayload\` — IMUManagerService：处理 ImuPayload。
- [0x12ac10](functions/0x12ac10.c) \`mmi::imu::IMUManagerService::~IMUManagerService\` — 析构 IMUManagerService 对象。
- [0x12b160](functions/0x12b160.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x12bcf0](functions/0x12bcf0.c) \`mmi::imu::IMUManagerService::stop\` — 将调用转交给 stop。
- [0x12cc24](functions/0x12cc24.c) \`mmi::imu::IMUManagerService::IMUManagerService\` — 构造 IMUManagerService 对象。

## 调用线索

- [0x128d70](functions/0x128d70.c) → \`entry\`
- [0x129650](functions/0x129650.c) → \`std::allocator<mmi::imu::IMUManager>::allocator\`
- [0x129980](functions/0x129980.c) → \`std::allocator<mmi::imu::IMUManager>::allocator\`
- [0x129a60](functions/0x129a60.c) → \`std::allocator<mmi::imu::IMURpcListener>::~allocator\`
- [0x12a230](functions/0x12a230.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x12a250](functions/0x12a250.c) → \`std::__cxx11::string::string\`
- [0x12a6b0](functions/0x12a6b0.c) → \`std::allocator<mmi::imu::IMURpcListener>::allocator\`
- [0x12a6d0](functions/0x12a6d0.c) → \`std::allocator<mmi::imu::IMUManager>::~allocator\`
- [0x12a880](functions/0x12a880.c) → \`std::allocator<unsigned_int>::allocator\`
- [0x12ab10](functions/0x12ab10.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x12acf0](functions/0x12acf0.c) → \`__gnu_cxx::new_allocator<mmi::imu::IMURpcListener>::new_allocator\`
- [0x12b120](functions/0x12b120.c) → \`__gnu_cxx::new_allocator<mmi::imu::IMUManager>::new_allocator\`
- [0x12b1c0](functions/0x12b1c0.c) → \`std::_Any_data::_M_access\`
- [0x12b220](functions/0x12b220.c) → \`std::weak_ptr<mmi::imu::IMUManager>::weak_ptr\`
- [0x12b3a0](functions/0x12b3a0.c) → \`__gnu_cxx::new_allocator<unsigned_char>::new_allocator\`
- [0x12b400](functions/0x12b400.c) → \`std::weak_ptr<mmi::imu::IIMUObserver>::weak_ptr\`
- [0x12b440](functions/0x12b440.c) → \`std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr\`
- [0x12b7c0](functions/0x12b7c0.c) → \`__gnu_cxx::new_allocator<unsigned_int>::new_allocator\`
- [0x12c150](functions/0x12c150.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x12c160](functions/0x12c160.c) → \`std::__cxx11::string::_M_local_data\`

## 待复核

- 未确认功能：366 个；正文截断：75 个；控制流预警：439 个。
- [0x128d90](functions/0x128d90.c) — 未确认
- [0x128dc0](functions/0x128dc0.c) — 调用约定未知
- [0x128e30](functions/0x128e30.c) — 调用约定未知
- [0x128e60](functions/0x128e60.c) — 调用约定未知
- [0x128e90](functions/0x128e90.c) — 未确认
- [0x128f20](functions/0x128f20.c) — 未确认
- [0x128f50](functions/0x128f50.c) — 未确认、调用约定未知
- [0x128f60](functions/0x128f60.c) — 调用约定未知
- [0x128f80](functions/0x128f80.c) — 调用约定未知
- [0x128fa0](functions/0x128fa0.c) — 调用约定未知
- [0x128fd0](functions/0x128fd0.c) — 未确认
- [0x129000](functions/0x129000.c) — 调用约定未知
- [0x129060](functions/0x129060.c) — 调用约定未知
- [0x129100](functions/0x129100.c) — 调用约定未知
- [0x129120](functions/0x129120.c) — 未确认、调用约定未知
