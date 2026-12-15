<!-- index_readmes.py -->

# cf_bootanim · AArch64 · 3682c8392510

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 73 · 未确认 52 · 截断正文 29 · 无正文 1 · 外部符号 58 · 控制流预警 59

- 分类：用户态程序
- 目录：\`3682c839251096a6__cf_bootanim/functions/\`，共 132 个伪代码文件
- 职责：开机动画服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3682c839251096a6__cf_bootanim\`

## 建议阅读顺序

> 3682c839251096a6__cf_bootanim 的角色：开机动画服务；本目录共 132 个函数，建议先读下列入口。

- [0x4036c4](functions/0x4036c4.c) \`std::__shared_ptr<mmi::boot_animation::BootAnimationService,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr\` — 析构 __shared_ptr 对象。
- [0x4036e8](functions/0x4036e8.c) \`std::shared_ptr<mmi::boot_animation::BootAnimationService>::~shared_ptr\` — 析构 shared_ptr 对象。
- [0x40357c](functions/0x40357c.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x4035a4](functions/0x4035a4.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x403630](functions/0x403630.c) \`std::operator&\` — 返回表达式 param_1 & param_2 的值。
- [0x403650](functions/0x403650.c) \`std::atomic<bool>::operator=\` — atomic：执行赋值操作。
- [0x403678](functions/0x403678.c) \`std::atomic::operator.cast.to.bool\` — atomic：将对象转换为布尔值。
- [0x403708](functions/0x403708.c) \`__gnu_cxx::char_traits<char>::length\` — char_traits：取得内容长度。

## 调用线索

- [0x40328c](functions/0x40328c.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::shared_ptr<mmi::boot_animation::BootAnimationService>::~shared_ptr\`
- [0x403bb8](functions/0x403bb8.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x403bcc](functions/0x403bcc.c) → \`std::__cxx11::string::_M_data\`
- [0x403c98](functions/0x403c98.c) → \`std::__cxx11::string::_M_local_data\`
- [0x403cb8](functions/0x403cb8.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x403d40](functions/0x403d40.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x404060](functions/0x404060.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x404098](functions/0x404098.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x404138](functions/0x404138.c) → \`_init\`

## 待复核

- 未确认功能：52 个；正文截断：29 个；控制流预警：59 个。
- [0x402e50](functions/0x402e50.c) — 未确认
- [0x402e80](functions/0x402e80.c) — 调用约定未知
- [0x402e90](functions/0x402e90.c) — 调用约定未知
- [0x402ea0](functions/0x402ea0.c) — 调用约定未知
- [0x402eb0](functions/0x402eb0.c) — 未确认、调用约定未知
- [0x402ec0](functions/0x402ec0.c) — 调用约定未知
- [0x402f00](functions/0x402f00.c) — 调用约定未知
- [0x402f10](functions/0x402f10.c) — 未确认、调用约定未知
- [0x402f20](functions/0x402f20.c) — 调用约定未知
- [0x402f40](functions/0x402f40.c) — 调用约定未知
- [0x402f50](functions/0x402f50.c) — 调用约定未知/子程序不返回
- [0x402f60](functions/0x402f60.c) — 子程序不返回
- [0x402f70](functions/0x402f70.c) — 未确认
- [0x402f90](functions/0x402f90.c) — 调用约定未知
- [0x402fb0](functions/0x402fb0.c) — 未确认
