<!-- index_readmes.py -->

# libcfcp.so.1.0.0 · AArch64 · 0688fbd2d2af

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8352 · 未确认 1405 · 截断正文 122 · 无正文 1 · 外部符号 240 · 控制流预警 1529

- 分类：共享库
- 目录：\`0688fbd2d2afd222__libcfcp.so.1.0.0/functions/\`，共 8593 个伪代码文件
- 职责：CFCP 私有高速链路协议栈（SoC 与协处理器之间）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0688fbd2d2afd222__libcfcp.so.1.0.0\`

## 建议阅读顺序

> 0688fbd2d2afd222__libcfcp.so.1.0.0 的角色：CFCP 私有高速链路协议栈（SoC 与协处理器之间）；本目录共 8593 个函数，建议先读下列入口。

- [0x1d86d0](functions/0x1d86d0.c) \`__gnu_cxx::new_allocator<mmi::cp::CpChannelMessageHandler>::construct<mmi::cp::CpChannelMessageHandler,mmi::cp::CpManagerService*>\` — new_allocator：在指定位置构造对象。
- [0x1d8a60](functions/0x1d8a60.c) \`mmi::cp::CpManagerService::onRpcRequest\` — CpManagerService：处理 RpcRequest 事件。
- [0x1d8c80](functions/0x1d8c80.c) \`IService::IService\` — 构造 IService 对象。
- [0x1d9b90](functions/0x1d9b90.c) \`mmi::cp::CpManagerService::sendHeartbeat\` — CpManagerService：发送 Heartbeat。
- [0x1dae60](functions/0x1dae60.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x1db140](functions/0x1db140.c) \`std::make_unique<mmi::cp::CpRpcRequestHandler,mmi::cp::CpManagerService*>\` — 创建对象并返回管理该对象的独占指针。
- [0x1db320](functions/0x1db320.c) \`std::_Sp_counted_ptr_inplace<mmi::cp::CpLoopHandler,std::allocator<mmi::cp::CpLoopHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<mmi::cp::CpManagerService*>\` — 构造 _Sp_counted_ptr_inplace 对象。
- [0x1db550](functions/0x1db550.c) \`std::make_shared<mmi::cp::CpChannelMessageHandler,mmi::cp::CpManagerService*>\` — 创建对象并返回管理该对象的共享指针。

## 调用线索

- [0x1d7b68](functions/0x1d7b68.c) → \`entry\`
- [0x1d9810](functions/0x1d9810.c) → \`std::allocator<std::__cxx11::string>::allocator\`
- [0x1d9c80](functions/0x1d9c80.c) → \`std::allocator<mmi::cp::CpRpcClientEventListener>::allocator\`
- [0x1da5e0](functions/0x1da5e0.c) → \`std::allocator<mmi::cp::CpManager>::allocator\`
- [0x1da8c0](functions/0x1da8c0.c) → \`std::allocator<mmi::cp::CpRpcClientEventListener>::~allocator\`
- [0x1db430](functions/0x1db430.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x1db440](functions/0x1db440.c) → \`std::chrono::operator<\`
- [0x1dbe60](functions/0x1dbe60.c) → \`const\`
- [0x1dbf70](functions/0x1dbf70.c) → \`std::allocator<mmi::cp::ChannelReadHandler>::allocator\`
- [0x1dc4f0](functions/0x1dc4f0.c) → \`std::__enable_shared_from_this_base\`
- [0x1dc590](functions/0x1dc590.c) → \`std::__enable_shared_from_this_base\`
- [0x1dc760](functions/0x1dc760.c) → \`const\`
- [0x1dc7e0](functions/0x1dc7e0.c) → \`std::allocator<mmi::cp::CpLooperHandler>::~allocator\`
- [0x1dcca0](functions/0x1dcca0.c) → \`std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::shared_ptr\`
- [0x1dcdf0](functions/0x1dcdf0.c) → \`std::allocator<mmi::cp::ChannelReadHandler>::allocator\`
- [0x1dd1b0](functions/0x1dd1b0.c) → \`std::allocator<mmi::cp::CpManagerListenHandler>::allocator\`
- [0x1dd330](functions/0x1dd330.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x1dd360](functions/0x1dd360.c) → \`mmi::cp::AbsCpChannelHandler::~AbsCpChannelHandler\`
- [0x1dd3b0](functions/0x1dd3b0.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x1dd3e0](functions/0x1dd3e0.c) → \`std::__cxx11::string::string\`

## 待复核

- 未确认功能：1405 个；正文截断：122 个；控制流预警：1529 个。
- [0x1d7b80](functions/0x1d7b80.c) — 未确认
- [0x1d7bb0](functions/0x1d7bb0.c) — 未确认、调用约定未知
- [0x1d7be0](functions/0x1d7be0.c) — 未确认、调用约定未知
- [0x1d7c10](functions/0x1d7c10.c) — 未确认、调用约定未知
- [0x1d7c30](functions/0x1d7c30.c) — 未确认、调用约定未知
- [0x1d7c50](functions/0x1d7c50.c) — 未确认、调用约定未知
- [0x1d7d30](functions/0x1d7d30.c) — 调用约定未知
- [0x1d7d90](functions/0x1d7d90.c) — 调用约定未知
- [0x1d7dd0](functions/0x1d7dd0.c) — 未确认
- [0x1d7de0](functions/0x1d7de0.c) — 调用约定未知
- [0x1d7e20](functions/0x1d7e20.c) — 未确认、调用约定未知
- [0x1d7e60](functions/0x1d7e60.c) — 调用约定未知
- [0x1d7e70](functions/0x1d7e70.c) — 未确认
- [0x1d7ea0](functions/0x1d7ea0.c) — 调用约定未知
- [0x1d7f20](functions/0x1d7f20.c) — 未确认、调用约定未知
