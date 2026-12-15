<!-- index_readmes.py -->

# libcfnet.so.1.0.0 · AArch64 · d3d3cc1001ee

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3771 · 未确认 630 · 截断正文 136 · 无正文 1 · 外部符号 269 · 控制流预警 804

- 分类：共享库
- 目录：\`d3d3cc1001eeb664__libcfnet.so.1.0.0/functions/\`，共 4041 个伪代码文件
- 职责：网络管理；含 mmi::net::NetManagerService 的 P2P 升级监听
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d3cc1001eeb664__libcfnet.so.1.0.0\`

## 建议阅读顺序

> d3d3cc1001eeb664__libcfnet.so.1.0.0 的角色：网络管理；含 mmi::net::NetManagerService 的 P2P 升级监听；本目录共 4041 个函数，建议先读下列入口。

- [0x15ccb0](functions/0x15ccb0.c) \`std::shared_ptr<mmi::net::NetLooperHandler>::shared_ptr<std::allocator<mmi::net::NetLooperHandler>,mmi::net::NetManagerService*>\` — 构造 shared_ptr 对象。
- [0x15d7a0](functions/0x15d7a0.c) \`std::enable_shared_from_this<mmi::net::NetManagerService>::enable_shared_from_this\` — 构造 enable_shared_from_this 对象。
- [0x15de10](functions/0x15de10.c) \`std::weak_ptr<mmi::net::NetManagerService>::weak_ptr\` — 构造 weak_ptr 对象。
- [0x15e090](functions/0x15e090.c) \`std::allocator_traits<std::allocator<mmi::net::NetRpcRequestHandler>>::construct<mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x15e160](functions/0x15e160.c) \`std::__weak_ptr<mmi::net::NetManagerService,(__gnu_cxx::_Lock_policy)2>::__weak_ptr\` — 构造 __weak_ptr 对象。
- [0x15e4c0](functions/0x15e4c0.c) \`mmi::net::NetManagerService::~NetManagerService\` — 析构 NetManagerService 对象。
- [0x15e5f0](functions/0x15e5f0.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x15e640](functions/0x15e640.c) \`std::shared_ptr<mmi::net::NetRpcRequestHandler>::shared_ptr<std::allocator<mmi::net::NetRpcRequestHandler>,mmi::net::NetManagerService*>\` — 构造 shared_ptr 对象。

## 调用线索

- [0x15b9d8](functions/0x15b9d8.c) → \`entry\`
- [0x15c860](functions/0x15c860.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x15cb50](functions/0x15cb50.c) → \`std::_Optional_base<bool>::_Optional_base\`
- [0x15d670](functions/0x15d670.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x15d7e0](functions/0x15d7e0.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x15d9c0](functions/0x15d9c0.c) → \`std::__cxx11::string::_M_data\`
- [0x15da70](functions/0x15da70.c) → \`const\`
- [0x15daf0](functions/0x15daf0.c) → \`std::__cxx11::string::string\`
- [0x15dcf0](functions/0x15dcf0.c) → \`std::allocator<mmi::utils::CFSharedState<bool>>::~allocator\`
- [0x15ddd0](functions/0x15ddd0.c) → \`const\`
- [0x15ddf0](functions/0x15ddf0.c) → \`std::allocator<mmi::utils::CFPromise<bool>>::allocator\`
- [0x15dea0](functions/0x15dea0.c) → \`const\`
- [0x15df50](functions/0x15df50.c) → \`const\`
- [0x15e0e0](functions/0x15e0e0.c) → \`std::allocator<mmi::utils::CFPromise<bool>>::allocator\`
- [0x15e280](functions/0x15e280.c) → \`std::allocator<mmi::net::NetRpcRequestHandler>::~allocator\`
- [0x15e3a0](functions/0x15e3a0.c) → \`const\`
- [0x15e460](functions/0x15e460.c) → \`std::optional<bool>::optional\`
- [0x15ea10](functions/0x15ea10.c) → \`__gnu_cxx::new_allocator<mmi::net::NetManager>::new_allocator\`
- [0x15eb00](functions/0x15eb00.c) → \`std::__enable_shared_from_this_base\`
- [0x15ed50](functions/0x15ed50.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`

## 待复核

- 未确认功能：630 个；正文截断：136 个；控制流预警：804 个。
- [0x15b9f0](functions/0x15b9f0.c) — 未确认
- [0x15ba90](functions/0x15ba90.c) — 调用约定未知
- [0x15bae0](functions/0x15bae0.c) — 调用约定未知
- [0x15bb00](functions/0x15bb00.c) — 调用约定未知
- [0x15bb30](functions/0x15bb30.c) — 调用约定未知
- [0x15bb40](functions/0x15bb40.c) — 调用约定未知
- [0x15bb50](functions/0x15bb50.c) — 调用约定未知
- [0x15bb60](functions/0x15bb60.c) — 调用约定未知
- [0x15bb80](functions/0x15bb80.c) — 未确认、调用约定未知
- [0x15bbc0](functions/0x15bbc0.c) — 调用约定未知
- [0x15bc20](functions/0x15bc20.c) — 调用约定未知
- [0x15bc50](functions/0x15bc50.c) — 未确认
- [0x15bc60](functions/0x15bc60.c) — 调用约定未知
- [0x15bc80](functions/0x15bc80.c) — 调用约定未知
- [0x15bcc0](functions/0x15bcc0.c) — 调用约定未知
