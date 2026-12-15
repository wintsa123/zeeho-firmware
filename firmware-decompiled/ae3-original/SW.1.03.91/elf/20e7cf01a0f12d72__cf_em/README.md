<!-- index_readmes.py -->

# cf_em · AArch64 · 20e7cf01a0f1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 120 · 未确认 158 · 截断正文 95 · 无正文 1 · 外部符号 190 · 控制流预警 198

- 分类：用户态程序
- 目录：\`20e7cf01a0f12d72__cf_em/functions/\`，共 311 个伪代码文件
- 职责：事件管理器服务端（解析 /app/etc/cfem/system/*.service）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/20e7cf01a0f12d72__cf_em\`

## 建议阅读顺序

> 20e7cf01a0f12d72__cf_em 的角色：事件管理器服务端（解析 /app/etc/cfem/system/*.service）；本目录共 311 个函数，建议先读下列入口。

- [0x405244](functions/0x405244.c) \`std::__shared_ptr<mmi::cfmonitor::MonitorManager,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr\` — 析构 __shared_ptr 对象。
- [0x405268](functions/0x405268.c) \`std::shared_ptr<mmi::cfmonitor::MonitorManager>::~shared_ptr\` — 析构 shared_ptr 对象。
- [0x405288](functions/0x405288.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count\` — 构造 __shared_count 对象。
- [0x4052a4](functions/0x4052a4.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count\` — 析构 __shared_count 对象。
- [0x405314](functions/0x405314.c) \`std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release\` — _Sp_counted_base：释放一次共享引用。
- [0x4054b0](functions/0x4054b0.c) \`std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap\` — __shared_count：交换内部状态。
- [0x408024](functions/0x408024.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x40804c](functions/0x40804c.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。

## 调用线索

- [0x404e10](functions/0x404e10.c) → \`std::shared_ptr<mmi::cfmonitor::MonitorManager>::~shared_ptr\`
- [0x4051d4](functions/0x4051d4.c) → \`std::shared_ptr<mmi::cfmonitor::MonitorManager>::~shared_ptr\`
- [0x406e88](functions/0x406e88.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x40849c](functions/0x40849c.c) → \`std::__cxx11::string::_M_local_data\`
- [0x4084bc](functions/0x4084bc.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x408558](functions/0x408558.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x4087c8](functions/0x4087c8.c) → \`std::__cxx11::string::_M_data\`
- [0x4088d8](functions/0x4088d8.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x408984](functions/0x408984.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x4089a0](functions/0x4089a0.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x4093d0](functions/0x4093d0.c) → \`_init\`

## 待复核

- 未确认功能：158 个；正文截断：95 个；控制流预警：198 个。
- [0x403ac0](functions/0x403ac0.c) — 未确认
- [0x403ae0](functions/0x403ae0.c) — 调用约定未知
- [0x403af0](functions/0x403af0.c) — 调用约定未知
- [0x403b00](functions/0x403b00.c) — 调用约定未知
- [0x403b10](functions/0x403b10.c) — 调用约定未知
- [0x403b20](functions/0x403b20.c) — 未确认
- [0x403b30](functions/0x403b30.c) — 调用约定未知
- [0x403b40](functions/0x403b40.c) — 调用约定未知
- [0x403b50](functions/0x403b50.c) — 调用约定未知
- [0x403b60](functions/0x403b60.c) — 调用约定未知
- [0x403b70](functions/0x403b70.c) — 调用约定未知
- [0x403b80](functions/0x403b80.c) — 调用约定未知
- [0x403b90](functions/0x403b90.c) — 调用约定未知
- [0x403ba0](functions/0x403ba0.c) — 调用约定未知
- [0x403bd0](functions/0x403bd0.c) — 调用约定未知
