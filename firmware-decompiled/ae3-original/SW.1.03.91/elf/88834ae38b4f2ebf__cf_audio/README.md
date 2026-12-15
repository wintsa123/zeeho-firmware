<!-- index_readmes.py -->

# cf_audio · AArch64 · 88834ae38b4f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 374 · 未确认 138 · 截断正文 42 · 无正文 18 · 外部符号 84 · 控制流预警 94

- 分类：用户态程序
- 目录：\`88834ae38b4f2ebf__cf_audio/functions/\`，共 476 个伪代码文件
- 职责：音频服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/88834ae38b4f2ebf__cf_audio\`

## 建议阅读顺序

> 88834ae38b4f2ebf__cf_audio 的角色：音频服务；本目录共 476 个函数，建议先读下列入口。

- [0x40a18c](functions/0x40a18c.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x40a230](functions/0x40a230.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x40a258](functions/0x40a258.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x40a2e4](functions/0x40a2e4.c) \`std::__shared_ptr<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr\` — 析构 __shared_ptr 对象。
- [0x40a308](functions/0x40a308.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count\` — 构造 __shared_count 对象。
- [0x40a324](functions/0x40a324.c) \`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\` — 析构 shared_ptr 对象。
- [0x40a344](functions/0x40a344.c) \`std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr\` — 析构 __shared_ptr 对象。
- [0x40a368](functions/0x40a368.c) \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\` — 构造 shared_ptr 对象。

## 调用线索

- [0x409b18](functions/0x409b18.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::Message>::shared_ptr\`、\`std::shared_ptr<mmi::utils::Message>::~shared_ptr\`
- [0x409c0c](functions/0x409c0c.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::make_shared<mmi::utils::Looper>\`、\`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::~shared_ptr\`
- [0x40a0d8](functions/0x40a0d8.c) → \`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::~shared_ptr\`
- [0x40a460](functions/0x40a460.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`
- [0x40a82c](functions/0x40a82c.c) → \`std::allocator<mmi::utils::Message>::allocator\`、\`std::forward<int>\`、\`std::allocator<mmi::utils::Message>::~allocator\`
- [0x40acfc](functions/0x40acfc.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::new_allocator\`
- [0x40ad1c](functions/0x40ad1c.c) → \`__gnu_cxx::new_allocator<mmi::utils::Message>::~new_allocator\`
- [0x40ad3c](functions/0x40ad3c.c) → \`std::forward<int>\`
- [0x40aed0](functions/0x40aed0.c) → \`__gnu_cxx::new_allocator<mmi::utils::Looper>::new_allocator\`
- [0x40aef0](functions/0x40aef0.c) → \`__gnu_cxx::new_allocator<mmi::utils::Looper>::~new_allocator\`
- [0x40b154](functions/0x40b154.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x40b168](functions/0x40b168.c) → \`std::__cxx11::string::_M_data\`
- [0x40b280](functions/0x40b280.c) → \`std::forward<int>\`
- [0x40b5f4](functions/0x40b5f4.c) → \`std::__cxx11::string::_M_local_data\`
- [0x40b614](functions/0x40b614.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x40b69c](functions/0x40b69c.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x40b834](functions/0x40b834.c) → \`std::forward<int>\`
- [0x40bdb4](functions/0x40bdb4.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x40be28](functions/0x40be28.c) → \`std::allocator<mmi::utils::Message>::allocator\`、\`std::forward<int>\`、\`std::allocator<mmi::utils::Message>::~allocator\`
- [0x40c484](functions/0x40c484.c) → \`std::__enable_shared_from_this_base\`

## 待复核

- 未确认功能：138 个；正文截断：42 个；控制流预警：94 个。
- [0x4095d0](functions/0x4095d0.c) — 未确认
- [0x409600](functions/0x409600.c) — 调用约定未知
- [0x409610](functions/0x409610.c) — 调用约定未知
- [0x409620](functions/0x409620.c) — 调用约定未知
- [0x409630](functions/0x409630.c) — 未确认、调用约定未知
- [0x409660](functions/0x409660.c) — 未确认、调用约定未知
- [0x409670](functions/0x409670.c) — 调用约定未知
- [0x4096b0](functions/0x4096b0.c) — 调用约定未知
- [0x4096c0](functions/0x4096c0.c) — 未确认、调用约定未知
- [0x409700](functions/0x409700.c) — 调用约定未知
- [0x409720](functions/0x409720.c) — 调用约定未知/子程序不返回
- [0x409730](functions/0x409730.c) — 子程序不返回
- [0x409740](functions/0x409740.c) — 调用约定未知
- [0x409750](functions/0x409750.c) — 未确认
- [0x409770](functions/0x409770.c) — 调用约定未知
