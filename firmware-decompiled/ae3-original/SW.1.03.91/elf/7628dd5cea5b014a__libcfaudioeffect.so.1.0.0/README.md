<!-- index_readmes.py -->

# libcfaudioeffect.so.1.0.0 · AArch64 · 7628dd5cea5b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 6885 · 未确认 1372 · 截断正文 193 · 无正文 1 · 外部符号 380 · 控制流预警 1390

- 分类：共享库
- 目录：\`7628dd5cea5b014a__libcfaudioeffect.so.1.0.0/functions/\`，共 7266 个伪代码文件
- 职责：音效处理与音频后处理
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7628dd5cea5b014a__libcfaudioeffect.so.1.0.0\`

## 建议阅读顺序

> 7628dd5cea5b014a__libcfaudioeffect.so.1.0.0 的角色：音效处理与音频后处理；本目录共 7266 个函数，建议先读下列入口。

- [0x1a8fd0](functions/0x1a8fd0.c) \`std::allocator_traits<std::allocator<mmi::audio::AudioEffectCPListener>>::construct<mmi::audio::AudioEffectCPListener,mmi::audio::AudioEffectService*>\` — allocator_traits：在指定位置构造对象。
- [0x1a92f0](functions/0x1a92f0.c) \`mmi::audio::AudioEffectService::shouldProcessPlayRequest\` — 将调用转交给 shouldProcessPlayRequest，不传入参数。
- [0x1a93b0](functions/0x1a93b0.c) \`mmi::audio::AudioEffectService::sendContentPkg\` — AudioEffectService：发送 ContentPkg。
- [0x1a9820](functions/0x1a9820.c) \`mmi::audio::AudioEffectService::checkReply\` — AudioEffectService：检查 Reply。
- [0x1a9bf0](functions/0x1a9bf0.c) \`std::_Sp_counted_ptr_inplace<mmi::audio::AudioEffectHandler,std::allocator<mmi::audio::AudioEffectHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::audio::AudioEffectService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x1a9c40](functions/0x1a9c40.c) \`mmi::audio::Mp3Player::init\` — 将调用转交给 init。
- [0x1a9c50](functions/0x1a9c50.c) \`IService::IService\` — 构造 IService 对象。
- [0x1aa220](functions/0x1aa220.c) \`std::allocator_traits<std::allocator<mmi::audio::AudioEffectRpcRequestHandler>>::construct<mmi::audio::AudioEffectRpcRequestHandler,mmi::audio::AudioEffectService*>\` — allocator_traits：在指定位置构造对象。

## 调用线索

- [0x1a8db8](functions/0x1a8db8.c) → \`entry\`
- [0x1a9640](functions/0x1a9640.c) → \`const\`
- [0x1a9760](functions/0x1a9760.c) → \`std::optional<bool>::optional\`
- [0x1aa230](functions/0x1aa230.c) → \`mmi::cp::ICPPropertyListener::~ICPPropertyListener\`
- [0x1aa740](functions/0x1aa740.c) → \`std::allocator<mmi::utils::CFFuture<bool>>::allocator\`
- [0x1aa7a0](functions/0x1aa7a0.c) → \`const\`
- [0x1aa860](functions/0x1aa860.c) → \`std::allocator<mmi::audio::Mp3Player>::allocator\`
- [0x1aa8e0](functions/0x1aa8e0.c) → \`const\`
- [0x1ab2d0](functions/0x1ab2d0.c) → \`const\`
- [0x1abf20](functions/0x1abf20.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x1ac4e0](functions/0x1ac4e0.c) → \`const\`
- [0x1acbd0](functions/0x1acbd0.c) → \`const\`
- [0x1acdf0](functions/0x1acdf0.c) → \`std::__enable_shared_from_this_base\`
- [0x1acea0](functions/0x1acea0.c) → \`std::__enable_shared_from_this_base\`
- [0x1acff0](functions/0x1acff0.c) → \`const\`
- [0x1ad0c0](functions/0x1ad0c0.c) → \`std::__enable_shared_from_this_base\`
- [0x1ad3b0](functions/0x1ad3b0.c) → \`const\`
- [0x1ad3e0](functions/0x1ad3e0.c) → \`mmi::audio::EffectStrategy::EffectStrategy\`
- [0x1ad640](functions/0x1ad640.c) → \`__gnu_cxx::new_allocator<mmi::audio::EffectStrategy>::new_allocator\`
- [0x1ad6e0](functions/0x1ad6e0.c) → \`const\`

## 待复核

- 未确认功能：1372 个；正文截断：193 个；控制流预警：1390 个。
- [0x1a8dd0](functions/0x1a8dd0.c) — 未确认
- [0x1a8df0](functions/0x1a8df0.c) — 未确认、调用约定未知
- [0x1a8e80](functions/0x1a8e80.c) — 调用约定未知
- [0x1a8f10](functions/0x1a8f10.c) — 未确认
- [0x1a8f50](functions/0x1a8f50.c) — 调用约定未知
- [0x1a8f70](functions/0x1a8f70.c) — 调用约定未知
- [0x1a8fb0](functions/0x1a8fb0.c) — 未确认、调用约定未知
- [0x1a90c0](functions/0x1a90c0.c) — 未确认、调用约定未知
- [0x1a9130](functions/0x1a9130.c) — 未确认
- [0x1a9160](functions/0x1a9160.c) — 未确认
- [0x1a9180](functions/0x1a9180.c) — 未确认
- [0x1a91b0](functions/0x1a91b0.c) — 未确认、调用约定未知
- [0x1a91d0](functions/0x1a91d0.c) — 调用约定未知
- [0x1a9200](functions/0x1a9200.c) — 调用约定未知
- [0x1a9230](functions/0x1a9230.c) — 未确认、调用约定未知
