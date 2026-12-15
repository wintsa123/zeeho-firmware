<!-- index_readmes.py -->

# libate.so.1.0.0 · AArch64 · 4c6909d54892

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3936 · 未确认 611 · 截断正文 82 · 无正文 1 · 外部符号 160 · 控制流预警 757

- 分类：共享库
- 目录：\`4c6909d5489294d5__libate.so.1.0.0/functions/\`，共 4097 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4c6909d5489294d5__libate.so.1.0.0\`

## 建议阅读顺序

> 本目录共 4097 个函数，建议先读下列入口。

- [0x15cfb0](functions/0x15cfb0.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::ate::AteInputEventListener,std::allocator<mmi::ate::AteInputEventListener>,mmi::ate::AteManagerService*>\` — 构造 __shared_count 对象。
- [0x15d200](functions/0x15d200.c) \`__gnu_cxx::new_allocator<mmi::ate::AteCPListener>::construct<mmi::ate::AteCPListener,mmi::ate::AteManagerService*>\` — new_allocator：在指定位置构造对象。
- [0x15d780](functions/0x15d780.c) \`mmi::ate::AteManagerService::~AteManagerService\` — 析构 AteManagerService 对象。
- [0x15e160](functions/0x15e160.c) \`std::allocator_traits<std::allocator<mmi::ate::AteHandler>>::construct<mmi::ate::AteHandler,mmi::ate::AteManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x15e250](functions/0x15e250.c) \`std::make_shared<mmi::ate::BtMacListener,mmi::ate::AteManagerService*&>\` — 创建对象并返回管理该对象的共享指针。
- [0x15e400](functions/0x15e400.c) \`std::__shared_ptr<mmi::ate::BtMacListener,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::ate::BtMacListener>,mmi::ate::AteManagerService*>\` — 构造 __shared_ptr 对象。
- [0x15e540](functions/0x15e540.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::ate::BtMacListener,std::allocator<mmi::ate::BtMacListener>,mmi::ate::AteManagerService*>\` — 构造 __shared_count 对象。
- [0x15ea40](functions/0x15ea40.c) \`std::shared_ptr<mmi::ate::BtMacListener>::shared_ptr<std::allocator<mmi::ate::BtMacListener>,mmi::ate::AteManagerService*>\` — 构造 shared_ptr 对象。

## 调用线索

- [0x15ccd0](functions/0x15ccd0.c) → \`entry\`
- [0x15d900](functions/0x15d900.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x15e360](functions/0x15e360.c) → \`std::allocator<mmi::ate::AteCPListener>::allocator\`
- [0x15e5f0](functions/0x15e5f0.c) → \`__gnu_cxx::new_allocator<mmi::ate::AteRpcRequestHandler>::new_allocator\`
- [0x15e600](functions/0x15e600.c) → \`std::allocator<mmi::ate::AteRpcClientListener>::allocator\`
- [0x15e610](functions/0x15e610.c) → \`mmi::ate::AteHandler::onMessageReceived\`
- [0x15e830](functions/0x15e830.c) → \`__gnu_cxx::new_allocator<mmi::ate::AteListenHandler>::new_allocator\`
- [0x15e880](functions/0x15e880.c) → \`mmi::utils::CFSharedState<bool>::wait\`
- [0x15ea80](functions/0x15ea80.c) → \`std::__cxx11::string::_M_data\`
- [0x15fcf0](functions/0x15fcf0.c) → \`std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr\`
- [0x160230](functions/0x160230.c) → \`std::allocator<mmi::ate::AteInputEventListener>::allocator\`
- [0x160450](functions/0x160450.c) → \`std::allocator<mmi::ate::AteHandler>::allocator\`
- [0x160610](functions/0x160610.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x160710](functions/0x160710.c) → \`mmi::ate::AteHandler::onMessageReceived\`
- [0x1607d0](functions/0x1607d0.c) → \`std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr\`
- [0x160a70](functions/0x160a70.c) → \`__gnu_cxx::new_allocator<mmi::ate::AteCPListener>::new_allocator\`
- [0x161370](functions/0x161370.c) → \`std::__enable_shared_from_this_base\`
- [0x161490](functions/0x161490.c) → \`std::allocator<mmi::ate::AteRpcClientListener>::allocator\`
- [0x1614c0](functions/0x1614c0.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x161500](functions/0x161500.c) → \`std::shared_ptr<mmi::input::IInputEventListener>::shared_ptr\`

## 待复核

- 未确认功能：611 个；正文截断：82 个；控制流预警：757 个。
- [0x15ccf0](functions/0x15ccf0.c) — 未确认
- [0x15cdb0](functions/0x15cdb0.c) — 未确认、调用约定未知
- [0x15cdc0](functions/0x15cdc0.c) — 调用约定未知
- [0x15ce10](functions/0x15ce10.c) — 调用约定未知
- [0x15ce30](functions/0x15ce30.c) — 未确认、调用约定未知
- [0x15ce50](functions/0x15ce50.c) — 调用约定未知
- [0x15ce70](functions/0x15ce70.c) — 调用约定未知
- [0x15ce90](functions/0x15ce90.c) — 调用约定未知
- [0x15cf70](functions/0x15cf70.c) — 调用约定未知
- [0x15cf90](functions/0x15cf90.c) — 调用约定未知
- [0x15d010](functions/0x15d010.c) — 调用约定未知
- [0x15d050](functions/0x15d050.c) — 未确认、调用约定未知
- [0x15d090](functions/0x15d090.c) — 未确认、调用约定未知
- [0x15d0c0](functions/0x15d0c0.c) — 调用约定未知
- [0x15d110](functions/0x15d110.c) — 调用约定未知
