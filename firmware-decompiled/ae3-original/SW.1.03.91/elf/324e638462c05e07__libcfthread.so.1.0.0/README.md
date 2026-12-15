<!-- index_readmes.py -->

# libcfthread.so.1.0.0 · AArch64 · 324e638462c0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 652 · 未确认 149 · 截断正文 34 · 无正文 1 · 外部符号 65 · 控制流预警 167

- 分类：共享库
- 目录：\`324e638462c05e07__libcfthread.so.1.0.0/functions/\`，共 718 个伪代码文件
- 职责：线程与任务调度封装
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/324e638462c05e07__libcfthread.so.1.0.0\`

## 建议阅读顺序

> 324e638462c05e07__libcfthread.so.1.0.0 的角色：线程与任务调度封装；本目录共 718 个函数，建议先读下列入口。

- [0x10ce60](functions/0x10ce60.c) \`std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFThreadPool,std::allocator<mmi::utils::CFThreadPool>,(__gnu_cxx::_Lock_policy)2>>::~allocator\` — 析构 allocator 对象。
- [0x10cef0](functions/0x10cef0.c) \`std::allocator<mmi::utils::CFThreadPool>::allocator\` — 构造 allocator 对象。
- [0x10cf80](functions/0x10cf80.c) \`__gnu_cxx::__aligned_buffer<mmi::utils::CFThreadPool>::_M_addr\` — __aligned_buffer：取得内部存储地址。
- [0x10cfc0](functions/0x10cfc0.c) \`std::_Sp_ebo_helper<0,std::allocator<mmi::utils::CFThreadPool>,true>::~_Sp_ebo_helper\` — 析构 _Sp_ebo_helper 对象。
- [0x10d000](functions/0x10d000.c) \`std::_Sp_ebo_helper<0,std::allocator<mmi::utils::CFThreadPool>,true>::_Sp_ebo_helper\` — 构造 _Sp_ebo_helper 对象。
- [0x10d080](functions/0x10d080.c) \`std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFThreadPool,std::allocator<mmi::utils::CFThreadPool>,(__gnu_cxx::_Lock_policy)2>>>::get\` — 返回 __allocated_ptr 持有的指针。
- [0x10d0d0](functions/0x10d0d0.c) \`std::__shared_ptr<mmi::utils::CFTaskRunner,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<mmi::utils::CFThreadPool,void>\` — 构造 __shared_ptr 对象。
- [0x10d0f0](functions/0x10d0f0.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::utils::CFThreadPool,std::allocator<mmi::utils::CFThreadPool>,int>\` — 构造 __shared_count 对象。

## 调用线索

- [0x10cde0](functions/0x10cde0.c) → \`entry\`
- [0x10d800](functions/0x10d800.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x10daf0](functions/0x10daf0.c) → \`std::allocator<mmi::utils::CFThreadPool>::~allocator\`
- [0x10db70](functions/0x10db70.c) → \`std::allocator<mmi::utils::CFThreadPool>::allocator\`
- [0x10df00](functions/0x10df00.c) → \`std::allocator<mmi::utils::CFThreadPool>::allocator\`
- [0x10e020](functions/0x10e020.c) → \`__gnu_cxx::new_allocator<mmi::utils::CFThreadPool>::new_allocator\`
- [0x10e3e4](functions/0x10e3e4.c) → \`mmi::utils::CFThreadPool::workerLoop\`
- [0x10e408](functions/0x10e408.c) → \`mmi::utils::CFThreadPool::CFThreadPool\`、\`std::mutex::mutex\`、\`std::atomic<bool>::atomic\`、\`std::atomic<bool>::store\`
- [0x10e558](functions/0x10e558.c) → \`mmi::utils::CFThreadPool::~CFThreadPool\`
- [0x10e5b8](functions/0x10e5b8.c) → \`mmi::utils::CFThreadPool::~CFThreadPool\`
- [0x10e5e0](functions/0x10e5e0.c) → \`std::lock_guard<std::mutex>::lock_guard\`、\`std::atomic<bool>::load\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x10e6c4](functions/0x10e6c4.c) → \`mmi::utils::CFThreadPool::shutdown\`、\`std::atomic<bool>::compare_exchange_strong\`、\`std::thread::joinable\`、\`std::lock_guard<std::mutex>::lock_guard\`、\`std::lock_guard<std::mutex>::~lock_guard\`
- [0x10e7d8](functions/0x10e7d8.c) → \`std::atomic<bool>::load\`
- [0x10e844](functions/0x10e844.c) → \`mmi::utils::CFThreadPool::workerLoop\`、\`std::atomic<bool>::load\`、\`std::unique_lock<std::mutex>::unique_lock\`、\`std::unique_lock<std::mutex>::~unique_lock\`
- [0x10ede0](functions/0x10ede0.c) → \`std::thread::id::id\`
- [0x10f044](functions/0x10f044.c) → \`std::thread::_State::_State\`
- [0x10f300](functions/0x10f300.c) → \`std::__deque_buf_size\`
- [0x10f350](functions/0x10f350.c) → \`std::__cmpexch_failure_order2\`
- [0x10f38c](functions/0x10f38c.c) → \`std::__cmpexch_failure_order\`
- [0x10f3cc](functions/0x10f3cc.c) → \`std::thread::id::id\`

## 待复核

- 未确认功能：149 个；正文截断：34 个；控制流预警：167 个。
- [0x10ce00](functions/0x10ce00.c) — 未确认
- [0x10ce20](functions/0x10ce20.c) — 调用约定未知
- [0x10ce50](functions/0x10ce50.c) — 未确认
- [0x10ce70](functions/0x10ce70.c) — 调用约定未知
- [0x10cee0](functions/0x10cee0.c) — 调用约定未知
- [0x10cf40](functions/0x10cf40.c) — 调用约定未知
- [0x10cf70](functions/0x10cf70.c) — 调用约定未知
- [0x10cfa0](functions/0x10cfa0.c) — 未确认、调用约定未知
- [0x10d030](functions/0x10d030.c) — 调用约定未知/子程序不返回
- [0x10d090](functions/0x10d090.c) — 调用约定未知
- [0x10d0a0](functions/0x10d0a0.c) — 调用约定未知
- [0x10d0b0](functions/0x10d0b0.c) — 调用约定未知
- [0x10d0e0](functions/0x10d0e0.c) — 调用约定未知
- [0x10d100](functions/0x10d100.c) — 调用约定未知
- [0x10d130](functions/0x10d130.c) — 调用约定未知
