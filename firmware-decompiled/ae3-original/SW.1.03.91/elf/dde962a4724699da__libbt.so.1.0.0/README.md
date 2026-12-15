<!-- index_readmes.py -->

# libbt.so.1.0.0 · AArch64 · dde962a47246

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11571 · 未确认 1847 · 截断正文 58 · 无正文 1 · 外部符号 111 · 控制流预警 1586

- 分类：共享库
- 目录：\`dde962a4724699da__libbt.so.1.0.0/functions/\`，共 11683 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/dde962a4724699da__libbt.so.1.0.0\`

## 建议阅读顺序

> 本目录共 11683 个函数，建议先读下列入口。

- [0x223620](functions/0x223620.c) \`std::_Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x227c70](functions/0x227c70.c) \`std::_Vector_base<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x228930](functions/0x228930.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x229e40](functions/0x229e40.c) \`std::_Vector_base<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x22cf20](functions/0x22cf20.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x24f544](functions/0x24f544.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x2671f4](functions/0x2671f4.c) \`std::_Vector_base<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x26dd3c](functions/0x26dd3c.c) \`std::_Vector_base<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>::_M_create_storage\` — _Vector_base：创建内部存储。

## 调用线索

- [0x221ad8](functions/0x221ad8.c) → \`entry\`
- [0x223a90](functions/0x223a90.c) → \`std::allocator<mmi::utils::CFFuture<mmi::bt::PlayMode>>::allocator\`
- [0x223e00](functions/0x223e00.c) → \`std::allocator<mmi::utils::CFSharedState<unsigned_int>>::allocator\`
- [0x224510](functions/0x224510.c) → \`std::_Optional_base<bool>::_Optional_base\`
- [0x224c50](functions/0x224c50.c) → \`std::allocator<mmi::utils::CFFuture<mmi::bt::Contact>>::allocator\`
- [0x224d60](functions/0x224d60.c) → \`std::allocator<mmi::utils::CFSharedState<unsigned_int>>::~allocator\`
- [0x225730](functions/0x225730.c) → \`std::allocator<mmi::utils::CFPromise<unsigned_int>>::~allocator\`
- [0x2258b0](functions/0x2258b0.c) → \`std::optional<unsigned_int>::optional\`
- [0x225920](functions/0x225920.c) → \`std::allocator<mmi::utils::CFPromise<mmi::bt::CallState>>::allocator\`
- [0x225bf0](functions/0x225bf0.c) → \`std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::weak_ptr\`
- [0x225d30](functions/0x225d30.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x2262f0](functions/0x2262f0.c) → \`mmi::bt::CallRecord::CallRecord\`
- [0x226460](functions/0x226460.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x226640](functions/0x226640.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x226730](functions/0x226730.c) → \`__gnu_cxx::new_allocator<mmi::utils::FutureHolder>::new_allocator\`
- [0x2267b0](functions/0x2267b0.c) → \`mmi::bt::MusicInfo::MusicInfo\`
- [0x226ae0](functions/0x226ae0.c) → \`std::__cxx11::string::_M_data\`
- [0x226cb0](functions/0x226cb0.c) → \`__gnu_cxx::new_allocator<mmi::bt::Contact>::new_allocator\`
- [0x226e80](functions/0x226e80.c) → \`std::__cxx11::string::string\`
- [0x226fc0](functions/0x226fc0.c) → \`std::allocator<mmi::utils::CFFuture<mmi::bt::SoundChannel>>::allocator\`

## 待复核

- 未确认功能：1847 个；正文截断：58 个；控制流预警：1586 个。
- [0x221af0](functions/0x221af0.c) — 未确认
- [0x221c30](functions/0x221c30.c) — 调用约定未知
- [0x221c50](functions/0x221c50.c) — 调用约定未知
- [0x221c70](functions/0x221c70.c) — 调用约定未知
- [0x221cc0](functions/0x221cc0.c) — 调用约定未知
- [0x221d30](functions/0x221d30.c) — 调用约定未知
- [0x221d60](functions/0x221d60.c) — 未确认、调用约定未知
- [0x221da0](functions/0x221da0.c) — 调用约定未知
- [0x221e90](functions/0x221e90.c) — 调用约定未知
- [0x221f90](functions/0x221f90.c) — 调用约定未知
- [0x222010](functions/0x222010.c) — 调用约定未知
- [0x222040](functions/0x222040.c) — 未确认
- [0x222070](functions/0x222070.c) — 调用约定未知
- [0x222080](functions/0x222080.c) — 调用约定未知
- [0x2221f0](functions/0x2221f0.c) — 调用约定未知
