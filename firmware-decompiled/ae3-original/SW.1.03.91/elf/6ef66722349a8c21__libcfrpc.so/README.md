<!-- index_readmes.py -->

# libcfrpc.so · AArch64 · 6ef66722349a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8402 · 未确认 1995 · 截断正文 169 · 无正文 16 · 外部符号 332 · 控制流预警 1259

- 分类：共享库
- 目录：\`6ef66722349a8c21__libcfrpc.so/functions/\`，共 8750 个伪代码文件
- 职责：车机内部 RPC 框架（asio，支持本地 socket 与 TCP）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6ef66722349a8c21__libcfrpc.so\`

## 建议阅读顺序

> 6ef66722349a8c21__libcfrpc.so 的角色：车机内部 RPC 框架（asio，支持本地 socket 与 TCP）；本目录共 8750 个函数，建议先读下列入口。

- [0x1e1820](functions/0x1e1820.c) \`asio::detail::eventfd_select_interrupter::open_descriptors\` — eventfd_select_interrupter：打开 descriptors。
- [0x1e1bf0](functions/0x1e1bf0.c) \`asio::local::detail::endpoint::init\` — 将调用转交给 init。
- [0x1e1ee0](functions/0x1e1ee0.c) \`asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open\` — 将调用转交给 is_open。
- [0x1e2920](functions/0x1e2920.c) \`std::__cxx11::_List_base<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::_M_init\` — 将调用转交给 _M_init。
- [0x1e2eb0](functions/0x1e2eb0.c) \`asio::detail::epoll_reactor::do_timerfd_create\` — 将调用转交给 do_timerfd_create，不传入参数。
- [0x1e3fc0](functions/0x1e3fc0.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x1e41f0](functions/0x1e41f0.c) \`asio::detail::posix_tss_ptr_create\` — 将调用转交给 posix_tss_ptr_create。
- [0x1e4a10](functions/0x1e4a10.c) \`asio::detail::reactive_socket_service_base::do_open\` — 将调用转交给 do_open。

## 调用线索

- [0x1e0d58](functions/0x1e0d58.c) → \`entry\`
- [0x1e18f0](functions/0x1e18f0.c) → \`std::out_of_range::out_of_range\`
- [0x1e2950](functions/0x1e2950.c) → \`std::allocator<std::__cxx11::string>::allocator\`
- [0x1e3250](functions/0x1e3250.c) → \`std::allocator<mmi::utils::AsioRpcClient>::allocator\`
- [0x1e3380](functions/0x1e3380.c) → \`std::__exception_ptr::exception_ptr::exception_ptr\`
- [0x1e34f0](functions/0x1e34f0.c) → \`std::__exception_ptr::exception_ptr::exception_ptr\`
- [0x1e3590](functions/0x1e3590.c) → \`asio::any_io_executor::any_io_executor\`
- [0x1e43f0](functions/0x1e43f0.c) → \`std::__enable_shared_from_this_base\`
- [0x1e4480](functions/0x1e4480.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x1e4a60](functions/0x1e4a60.c) → \`std::allocator<mmi::utils::FrameParser>::~allocator\`
- [0x1e53a0](functions/0x1e53a0.c) → \`std::__enable_shared_from_this_base\`
- [0x1e5470](functions/0x1e5470.c) → \`std::__enable_shared_from_this_base\`
- [0x1e56a0](functions/0x1e56a0.c) → \`std::allocator<mmi::utils::AsioClientHandler>::allocator\`
- [0x1e5a30](functions/0x1e5a30.c) → \`std::allocator<mmi::utils::AsioClientHandler>::allocator\`
- [0x1e6240](functions/0x1e6240.c) → \`std::allocator<mmi::utils::Looper>::~allocator\`
- [0x1e6300](functions/0x1e6300.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x1e6330](functions/0x1e6330.c) → \`std::__cxx11::string::string\`
- [0x1e64b0](functions/0x1e64b0.c) → \`std::shared_ptr<mmi::utils::FrameParser>::shared_ptr\`
- [0x1e6540](functions/0x1e6540.c) → \`asio::error::make_error_code\`
- [0x1e6780](functions/0x1e6780.c) → \`std::__cxx11::string::string\`

## 待复核

- 未确认功能：1995 个；正文截断：169 个；控制流预警：1259 个。
- [0x1e0d70](functions/0x1e0d70.c) — 未确认
- [0x1e0d90](functions/0x1e0d90.c) — 未确认、调用约定未知
- [0x1e0de0](functions/0x1e0de0.c) — 未确认、调用约定未知
- [0x1e0df0](functions/0x1e0df0.c) — 未确认
- [0x1e0e50](functions/0x1e0e50.c) — 未确认、调用约定未知
- [0x1e0eb0](functions/0x1e0eb0.c) — 未确认
- [0x1e0ec0](functions/0x1e0ec0.c) — 调用约定未知
- [0x1e0ee0](functions/0x1e0ee0.c) — 未确认
- [0x1e0ef0](functions/0x1e0ef0.c) — 未确认
- [0x1e0f20](functions/0x1e0f20.c) — 调用约定未知
- [0x1e0f60](functions/0x1e0f60.c) — 未确认
- [0x1e0f80](functions/0x1e0f80.c) — 未确认、调用约定未知
- [0x1e0fa0](functions/0x1e0fa0.c) — 未确认
- [0x1e0fc0](functions/0x1e0fc0.c) — 未确认、调用约定未知
- [0x1e1020](functions/0x1e1020.c) — 调用约定未知
