<!-- index_readmes.py -->

# cf_log · AArch64 · dabb06d4a6ee

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 139 · 未确认 82 · 截断正文 34 · 无正文 7 · 外部符号 68 · 控制流预警 68

- 分类：用户态程序
- 目录：\`dabb06d4a6eef141__cf_log/functions/\`，共 214 个伪代码文件
- 职责：日志服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/dabb06d4a6eef141__cf_log\`

## 建议阅读顺序

> dabb06d4a6eef141__cf_log 的角色：日志服务；本目录共 214 个函数，建议先读下列入口。

- [0x4047c4](functions/0x4047c4.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x404868](functions/0x404868.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x404890](functions/0x404890.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x40491c](functions/0x40491c.c) \`std::operator&\` — 返回表达式 param_1 & param_2 的值。
- [0x40493c](functions/0x40493c.c) \`std::chrono::duration<long,std::ratio<1l,1000000000l>>::count\` — 返回表达式 *(undefined8 *)this 的值。
- [0x404954](functions/0x404954.c) \`std::chrono::duration<long,std::ratio<1l,1000000000l>>::duration<long,void>\` — 构造 duration 对象。
- [0x40497c](functions/0x40497c.c) \`std::chrono::duration_values<long>::zero\` — 直接返回常量 0。
- [0x4049c8](functions/0x4049c8.c) \`__gnu_cxx::char_traits<char>::length\` — char_traits：取得内容长度。

## 调用线索

- [0x40439c](functions/0x40439c.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x404c3c](functions/0x404c3c.c) → \`std::chrono::operator<\`
- [0x405248](functions/0x405248.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x40525c](functions/0x40525c.c) → \`std::__cxx11::string::_M_data\`
- [0x4053d8](functions/0x4053d8.c) → \`std::__cxx11::string::_M_local_data\`
- [0x4053f8](functions/0x4053f8.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x405480](functions/0x405480.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x4058b8](functions/0x4058b8.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x405a70](functions/0x405a70.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x406208](functions/0x406208.c) → \`_init\`

## 待复核

- 未确认功能：82 个；正文截断：34 个；控制流预警：68 个。
- [0x403ee0](functions/0x403ee0.c) — 未确认
- [0x403f10](functions/0x403f10.c) — 调用约定未知
- [0x403f20](functions/0x403f20.c) — 调用约定未知
- [0x403f30](functions/0x403f30.c) — 未确认、调用约定未知
- [0x403f40](functions/0x403f40.c) — 未确认、调用约定未知
- [0x403f50](functions/0x403f50.c) — 调用约定未知
- [0x403f60](functions/0x403f60.c) — 调用约定未知
- [0x403f70](functions/0x403f70.c) — 调用约定未知
- [0x403fa0](functions/0x403fa0.c) — 调用约定未知
- [0x403fb0](functions/0x403fb0.c) — 调用约定未知
- [0x403fc0](functions/0x403fc0.c) — 未确认、调用约定未知
- [0x403ff0](functions/0x403ff0.c) — 调用约定未知
- [0x404000](functions/0x404000.c) — 调用约定未知/子程序不返回
- [0x404010](functions/0x404010.c) — 子程序不返回
- [0x404020](functions/0x404020.c) — 未确认
