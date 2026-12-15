<!-- index_readmes.py -->

# libcfmonitormanager.so.1.0.0 · AArch64 · 364e6e097bec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 528 · 未确认 137 · 截断正文 47 · 无正文 1 · 外部符号 90 · 控制流预警 167

- 分类：共享库
- 目录：\`364e6e097bec58f4__libcfmonitormanager.so.1.0.0/functions/\`，共 619 个伪代码文件
- 职责：进程/服务监控
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/364e6e097bec58f4__libcfmonitormanager.so.1.0.0\`

## 建议阅读顺序

> 364e6e097bec58f4__libcfmonitormanager.so.1.0.0 的角色：进程/服务监控；本目录共 619 个函数，建议先读下列入口。

- [0x10c180](functions/0x10c180.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x10c8d0](functions/0x10c8d0.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x1100b4](functions/0x1100b4.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x10bf10](functions/0x10bf10.c) \`mmi::cfmonitor::MonitorManagerImpl::MonitorManagerImpl\` — 构造 MonitorManagerImpl 对象。
- [0x10bf20](functions/0x10bf20.c) \`std::unique_ptr<mmi::cfmonitor::MonitorManagerImpl,std::default_delete<mmi::cfmonitor::MonitorManagerImpl>>::get\` — 返回 unique_ptr 持有的指针。
- [0x10bf40](functions/0x10bf40.c) \`std::__cxx11::string::_M_dispose\` — string：释放受管理的资源。
- [0x10bf60](functions/0x10bf60.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_impl::_Vector_impl\` — 构造 _Vector_impl 对象。
- [0x10bf70](functions/0x10bf70.c) \`std::_Head_base<0ul,SocketClient*,false>::_M_head\` — _Head_base：访问内部首部成员。

## 调用线索

- [0x10bed0](functions/0x10bed0.c) → \`entry\`
- [0x10c060](functions/0x10c060.c) → \`mmi::cfmonitor::MonitorManagerImpl::reportException\`
- [0x10c9a0](functions/0x10c9a0.c) → \`__gnu_cxx::new_allocator<unsigned_char>::new_allocator\`
- [0x10cac0](functions/0x10cac0.c) → \`std::allocator<mmi::cfmonitor::MonitorManager>::~allocator\`
- [0x10cc50](functions/0x10cc50.c) → \`std::allocator<mmi::cfmonitor::MonitorManager>::allocator\`
- [0x10cd50](functions/0x10cd50.c) → \`std::allocator<mmi::cfmonitor::MonitorManager>::allocator\`
- [0x10cd70](functions/0x10cd70.c) → \`__gnu_cxx::new_allocator<mmi::cfmonitor::MonitorManager>::new_allocator\`
- [0x10ceb0](functions/0x10ceb0.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x10cec0](functions/0x10cec0.c) → \`std::__cxx11::string::_M_local_data\`
- [0x10cef0](functions/0x10cef0.c) → \`std::__cxx11::string::string\`
- [0x10cf70](functions/0x10cf70.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x10d030](functions/0x10d030.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x10d120](functions/0x10d120.c) → \`std::allocator<unsigned_char>::~allocator\`
- [0x10d130](functions/0x10d130.c) → \`std::__cxx11::string::_M_data\`
- [0x10d22c](functions/0x10d22c.c) → \`SocketClient::SocketClient\`、\`const\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::__cxx11::string::c_str\`
- [0x10d3a8](functions/0x10d3a8.c) → \`SocketClient::~SocketClient\`
- [0x10d3dc](functions/0x10d3dc.c) → \`const\`、\`std::__cxx11::string::c_str\`、\`std::__cxx11::string::length\`
- [0x10d468](functions/0x10d468.c) → \`SocketClient::send_data\`、\`const\`
- [0x10d524](functions/0x10d524.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x10d72c](functions/0x10d72c.c) → \`std::char_traits<char>::assign\`、\`const\`

## 待复核

- 未确认功能：137 个；正文截断：47 个；控制流预警：167 个。
- [0x10bef0](functions/0x10bef0.c) — 未确认
- [0x10bf30](functions/0x10bf30.c) — 调用约定未知
- [0x10bf50](functions/0x10bf50.c) — 调用约定未知
- [0x10bfb0](functions/0x10bfb0.c) — 未确认、调用约定未知
- [0x10bfc0](functions/0x10bfc0.c) — 调用约定未知
- [0x10bfd0](functions/0x10bfd0.c) — 未确认
- [0x10bff0](functions/0x10bff0.c) — 未确认
- [0x10c000](functions/0x10c000.c) — 调用约定未知
- [0x10c010](functions/0x10c010.c) — 调用约定未知
- [0x10c020](functions/0x10c020.c) — 调用约定未知
- [0x10c040](functions/0x10c040.c) — 未确认、调用约定未知
- [0x10c080](functions/0x10c080.c) — 未确认、调用约定未知
- [0x10c0c0](functions/0x10c0c0.c) — 调用约定未知
- [0x10c0d0](functions/0x10c0d0.c) — 调用约定未知
- [0x10c110](functions/0x10c110.c) — 未确认、调用约定未知
