<!-- index_readmes.py -->

# libcfaudio.so.1.0.0 · AArch64 · 78871d4cfb86

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2990 · 未确认 508 · 截断正文 99 · 无正文 1 · 外部符号 195 · 控制流预警 610

- 分类：共享库
- 目录：\`78871d4cfb86a4dd__libcfaudio.so.1.0.0/functions/\`，共 3186 个伪代码文件
- 职责：音频通路管理
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/78871d4cfb86a4dd__libcfaudio.so.1.0.0\`

## 建议阅读顺序

> 78871d4cfb86a4dd__libcfaudio.so.1.0.0 的角色：音频通路管理；本目录共 3186 个函数，建议先读下列入口。

- [0x14d500](functions/0x14d500.c) \`std::__uniq_ptr_impl<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>::_M_ptr\` — __uniq_ptr_impl：取得内部存储指针。
- [0x14d880](functions/0x14d880.c) \`std::unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>::get\` — 返回 unique_ptr 持有的指针。
- [0x14dab0](functions/0x14dab0.c) \`IService::IService\` — 构造 IService 对象。
- [0x14dd40](functions/0x14dd40.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::audio::AudioHandler,std::allocator<mmi::audio::AudioHandler>,mmi::audio::AudioManagerService*>\` — 构造 __shared_count 对象。
- [0x14e040](functions/0x14e040.c) \`std::unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>::~unique_ptr\` — 析构 unique_ptr 对象。
- [0x14e200](functions/0x14e200.c) \`std::unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>::unique_ptr\` — 构造 unique_ptr 对象。
- [0x14e2c0](functions/0x14e2c0.c) \`std::_Head_base<1ul,mmi::audio::AudioManagerService::AlsaVolumeClean,true>::_M_head\` — _Head_base：访问内部首部成员。
- [0x14e510](functions/0x14e510.c) \`std::_Sp_counted_ptr_inplace<mmi::audio::AudioRpcRequestHandler,std::allocator<mmi::audio::AudioRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::audio::AudioManagerService*>\` — 构造 _Sp_counted_ptr_inplace 对象。

## 调用线索

- [0x14d380](functions/0x14d380.c) → \`entry\`
- [0x14ddd0](functions/0x14ddd0.c) → \`mmi::cp::ICPPropertyListener::~ICPPropertyListener\`
- [0x14eaa0](functions/0x14eaa0.c) → \`std::__enable_shared_from_this_base\`
- [0x14ead0](functions/0x14ead0.c) → \`std::allocator<mmi::audio::AudioHandler>::~allocator\`
- [0x14eae0](functions/0x14eae0.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x14f120](functions/0x14f120.c) → \`std::__enable_shared_from_this_base\`
- [0x14f180](functions/0x14f180.c) → \`std::__enable_shared_from_this_base\`
- [0x14f1d0](functions/0x14f1d0.c) → \`const\`
- [0x14f5a0](functions/0x14f5a0.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x14f600](functions/0x14f600.c) → \`std::__cxx11::string::string\`
- [0x14f770](functions/0x14f770.c) → \`std::__cxx11::string::string\`
- [0x14fc60](functions/0x14fc60.c) → \`std::allocator<mmi::audio::AudioManagerRpcClientListener>::allocator\`
- [0x14fe30](functions/0x14fe30.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x14fef0](functions/0x14fef0.c) → \`mmi::audio::AlsaVolumeController::toggleMute\`
- [0x14ffb0](functions/0x14ffb0.c) → \`std::allocator<unsigned_int>::allocator\`
- [0x150290](functions/0x150290.c) → \`std::allocator<mmi::utils::Message>::~allocator\`
- [0x1502d0](functions/0x1502d0.c) → \`std::weak_ptr<mmi::audio::IAudioListener>::weak_ptr\`
- [0x150470](functions/0x150470.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x150920](functions/0x150920.c) → \`const\`
- [0x1509a0](functions/0x1509a0.c) → \`std::allocator<mmi::audio::AudioHandler>::allocator\`

## 待复核

- 未确认功能：508 个；正文截断：99 个；控制流预警：610 个。
- [0x14d3a0](functions/0x14d3a0.c) — 未确认
- [0x14d460](functions/0x14d460.c) — 调用约定未知
- [0x14d490](functions/0x14d490.c) — 未确认、调用约定未知
- [0x14d4b0](functions/0x14d4b0.c) — 调用约定未知
- [0x14d540](functions/0x14d540.c) — 未确认
- [0x14d550](functions/0x14d550.c) — 调用约定未知
- [0x14d650](functions/0x14d650.c) — 调用约定未知
- [0x14d670](functions/0x14d670.c) — 调用约定未知
- [0x14d680](functions/0x14d680.c) — 未确认、调用约定未知
- [0x14d6f0](functions/0x14d6f0.c) — 未确认
- [0x14d710](functions/0x14d710.c) — 调用约定未知
- [0x14d740](functions/0x14d740.c) — 未确认、调用约定未知
- [0x14d7b0](functions/0x14d7b0.c) — 调用约定未知
- [0x14d890](functions/0x14d890.c) — 调用约定未知
- [0x14d8b0](functions/0x14d8b0.c) — 未确认、调用约定未知
