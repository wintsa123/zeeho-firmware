<!-- index_readmes.py -->

# cf_cp · AArch64 · 6e43208bf87d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 373 · 未确认 137 · 截断正文 44 · 无正文 13 · 外部符号 88 · 控制流预警 102

- 分类：用户态程序
- 目录：\`6e43208bf87d7fa0__cf_cp/functions/\`，共 474 个伪代码文件
- 职责：CarPlay/互联通路
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6e43208bf87d7fa0__cf_cp\`

## 建议阅读顺序

> 6e43208bf87d7fa0__cf_cp 的角色：CarPlay/互联通路；本目录共 474 个函数，建议先读下列入口。

- [0x40a93c](functions/0x40a93c.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x40a9e0](functions/0x40a9e0.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x40aa08](functions/0x40aa08.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x40aa94](functions/0x40aa94.c) \`std::operator&\` — 返回表达式 param_1 & param_2 的值。
- [0x40aab4](functions/0x40aab4.c) \`std::atomic<bool>::operator=\` — atomic：执行赋值操作。
- [0x40aadc](functions/0x40aadc.c) \`std::__shared_ptr<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr\` — 析构 __shared_ptr 对象。
- [0x40ab00](functions/0x40ab00.c) \`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\` — 析构 shared_ptr 对象。
- [0x40ab20](functions/0x40ab20.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count\` — 构造 __shared_count 对象。

## 调用线索

- [0x40a328](functions/0x40a328.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::~shared_ptr\`、\`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::shared_ptr<mmi::utils::Message>::shared_ptr\`、\`std::shared_ptr<mmi::utils::Message>::~shared_ptr\`
- [0x40a4ec](functions/0x40a4ec.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::allocator<cfcp_adv_channel_t>::allocator\`、\`std::allocator<cfcp_adv_channel_t>::~allocator\`、\`std::make_shared<mmi::utils::Looper>\`、\`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\`
- [0x40a888](functions/0x40a888.c) → \`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::~shared_ptr\`
- [0x40aba0](functions/0x40aba0.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`
- [0x40ac7c](functions/0x40ac7c.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`
- [0x40ad14](functions/0x40ad14.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x40b0b8](functions/0x40b0b8.c) → \`std::allocator<mmi::utils::Message>::allocator\`、\`std::forward<int>\`、\`std::allocator<mmi::utils::Message>::~allocator\`
- [0x40b230](functions/0x40b230.c) → \`__gnu_cxx::new_allocator<cfcp_adv_channel_t>::new_allocator\`
- [0x40b250](functions/0x40b250.c) → \`__gnu_cxx::new_allocator<cfcp_adv_channel_t>::~new_allocator\`
- [0x40b66c](functions/0x40b66c.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x40b68c](functions/0x40b68c.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::~new_allocator\`
- [0x40b6ac](functions/0x40b6ac.c) → \`std::forward<int>\`
- [0x40ba30](functions/0x40ba30.c) → \`__gnu_cxx::new_allocator<mmi::utils::Looper>::new_allocator\`
- [0x40ba50](functions/0x40ba50.c) → \`__gnu_cxx::new_allocator<mmi::utils::Looper>::~new_allocator\`
- [0x40bcb4](functions/0x40bcb4.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x40bcc8](functions/0x40bcc8.c) → \`std::__cxx11::string::_M_data\`
- [0x40bde0](functions/0x40bde0.c) → \`std::forward<int>\`
- [0x40c260](functions/0x40c260.c) → \`std::__cxx11::string::_M_local_data\`
- [0x40c280](functions/0x40c280.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x40c308](functions/0x40c308.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`

## 待复核

- 未确认功能：137 个；正文截断：44 个；控制流预警：102 个。
- [0x409dc0](functions/0x409dc0.c) — 未确认
- [0x409de0](functions/0x409de0.c) — 调用约定未知
- [0x409e00](functions/0x409e00.c) — 未确认
- [0x409e20](functions/0x409e20.c) — 调用约定未知
- [0x409e60](functions/0x409e60.c) — 调用约定未知
- [0x409e70](functions/0x409e70.c) — 调用约定未知
- [0x409e80](functions/0x409e80.c) — 未确认
- [0x409e90](functions/0x409e90.c) — 调用约定未知
- [0x409ea0](functions/0x409ea0.c) — 调用约定未知
- [0x409eb0](functions/0x409eb0.c) — 调用约定未知
- [0x409ed0](functions/0x409ed0.c) — 调用约定未知
- [0x409f10](functions/0x409f10.c) — 调用约定未知
- [0x409f20](functions/0x409f20.c) — 未确认、调用约定未知
- [0x409f30](functions/0x409f30.c) — 未确认、调用约定未知
- [0x409f40](functions/0x409f40.c) — 未确认、调用约定未知
