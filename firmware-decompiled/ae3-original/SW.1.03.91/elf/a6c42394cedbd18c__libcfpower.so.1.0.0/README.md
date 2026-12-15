<!-- index_readmes.py -->

# libcfpower.so.1.0.0 · AArch64 · a6c42394cedb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3112 · 未确认 483 · 截断正文 53 · 无正文 1 · 外部符号 101 · 控制流预警 564

- 分类：共享库
- 目录：\`a6c42394cedbd18c__libcfpower.so.1.0.0/functions/\`，共 3214 个伪代码文件
- 职责：电源与休眠管理
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a6c42394cedbd18c__libcfpower.so.1.0.0\`

## 建议阅读顺序

> a6c42394cedbd18c__libcfpower.so.1.0.0 的角色：电源与休眠管理；本目录共 3214 个函数，建议先读下列入口。

- [0x14e670](functions/0x14e670.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x14fd20](functions/0x14fd20.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x16447c](functions/0x16447c.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x14c6f0](functions/0x14c6f0.c) \`std::forward<std::weak_ptr<mmi::power::IPowerObserver>>\` — 按模板参数保留实参的值类别并转发。
- [0x14c700](functions/0x14c700.c) \`std::allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>>::~allocator\` — 析构 allocator 对象。
- [0x14c720](functions/0x14c720.c) \`std::__detail::_Hash_code_base<int,std::pair<int_const,std::shared_ptr<void>>,std::__detail::_Select1st,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>::_M_hash_code\` — 将调用转交给 _M_hash_code。
- [0x14c730](functions/0x14c730.c) \`std::_Optional_base<mmi::power::vehicle_power_state_t>::_M_reset\` — 将调用转交给 _M_reset。
- [0x14c740](functions/0x14c740.c) \`__gnu_cxx::new_allocator<unsigned_int>::max_size\` — new_allocator：返回可容纳的最大元素数。

## 调用线索

- [0x14c6b8](functions/0x14c6b8.c) → \`entry\`
- [0x14db90](functions/0x14db90.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x14dc90](functions/0x14dc90.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x14de50](functions/0x14de50.c) → \`std::__cxx11::string::_M_data\`
- [0x14df60](functions/0x14df60.c) → \`__gnu_cxx::new_allocator<mmi::power::PowerRpcListener>::new_allocator\`
- [0x14e4a0](functions/0x14e4a0.c) → \`std::allocator<mmi::power::PowerManager>::allocator\`
- [0x14e7d0](functions/0x14e7d0.c) → \`std::weak_ptr<mmi::power::IPowerObserver>::weak_ptr\`
- [0x14ece0](functions/0x14ece0.c) → \`std::allocator<mmi::power::PowerRpcListener>::~allocator\`
- [0x14ee10](functions/0x14ee10.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x14f0f0](functions/0x14f0f0.c) → \`std::_Optional_base<mmi::power::vehicle_power_state_t>::_Optional_base\`
- [0x14f550](functions/0x14f550.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x14f760](functions/0x14f760.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x14f820](functions/0x14f820.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x14f9f0](functions/0x14f9f0.c) → \`std::_Optional_base<mmi::power::sys_power_state_t>::_Optional_base\`
- [0x150490](functions/0x150490.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x150570](functions/0x150570.c) → \`std::optional<mmi::power::vehicle_power_state_t>::optional\`
- [0x1506f0](functions/0x1506f0.c) → \`std::allocator<mmi::power::PowerRpcListener>::allocator\`
- [0x150930](functions/0x150930.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::allocator\`
- [0x150960](functions/0x150960.c) → \`std::_Any_data::_M_access\`
- [0x150b80](functions/0x150b80.c) → \`std::allocator<unsigned_char>::allocator\`

## 待复核

- 未确认功能：483 个；正文截断：53 个；控制流预警：564 个。
- [0x14c6d0](functions/0x14c6d0.c) — 未确认
- [0x14c6f0](functions/0x14c6f0.c) — 调用约定未知
- [0x14c710](functions/0x14c710.c) — 未确认、调用约定未知
- [0x14c820](functions/0x14c820.c) — 未确认、调用约定未知
- [0x14c830](functions/0x14c830.c) — 调用约定未知
- [0x14c880](functions/0x14c880.c) — 未确认
- [0x14c8e0](functions/0x14c8e0.c) — 未确认、调用约定未知
- [0x14c920](functions/0x14c920.c) — 调用约定未知
- [0x14c9e0](functions/0x14c9e0.c) — 未确认、调用约定未知
- [0x14ca00](functions/0x14ca00.c) — 未确认、调用约定未知
- [0x14ca60](functions/0x14ca60.c) — 未确认
- [0x14ca70](functions/0x14ca70.c) — 未确认、调用约定未知
- [0x14caa0](functions/0x14caa0.c) — 未确认
- [0x14cad0](functions/0x14cad0.c) — 调用约定未知
- [0x14cb20](functions/0x14cb20.c) — 调用约定未知
