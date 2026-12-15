<!-- index_readmes.py -->

# libmali.so.0.20.0 · AArch64 · 503e00680a42

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 24413 · 未确认 22124 · 截断正文 283 · 无正文 75 · 外部符号 537 · 控制流预警 4892

- 分类：共享库
- 目录：\`503e00680a423092__libmali.so.0.20.0/functions/\`，共 25025 个伪代码文件
- 职责：Mali GPU 用户态驱动
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/503e00680a423092__libmali.so.0.20.0\`

## 建议阅读顺序

> 503e00680a423092__libmali.so.0.20.0 的角色：Mali GPU 用户态驱动；本目录共 25025 个函数，建议先读下列入口。

- [0x1078684](functions/0x1078684.c) \`std::filebuf::open\` — 将调用转交给 open。
- [0x107a6d4](functions/0x107a6d4.c) \`std::wfilebuf::open\` — 将调用转交给 open。
- [0x107f4e4](functions/0x107f4e4.c) \`std::__basic_file<char>::is_open\` — __basic_file：判断是否为 open。
- [0x54e7e8](functions/0x54e7e8.c) \`std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy\` — _Sp_counted_base：销毁受管理的对象或存储。
- [0x54ec68](functions/0x54ec68.c) \`std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release\` — _Sp_counted_base：释放一次共享引用。
- [0x54ed20](functions/0x54ed20.c) \`std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy\` — _Sp_counted_base：递增共享引用计数。
- [0x6b3430](functions/0x6b3430.c) \`std::vector<bool,std::allocator<bool>>::vector\` — 构造 vector 对象。
- [0x6b64e4](functions/0x6b64e4.c) \`std::unordered_set<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::~unordered_set\` — 析构 unordered_set 对象。

## 调用线索

- [0x10007b4](functions/0x10007b4.c) → \`std::string::swap\`、\`std::string::_Rep::_M_destroy\`
- [0x1000b80](functions/0x1000b80.c) → \`std::string::swap\`、\`std::string::_Rep::_M_destroy\`
- [0x1001790](functions/0x1001790.c) → \`std::string::string\`、\`std::__throw_bad_alloc\`
- [0x1001a7c](functions/0x1001a7c.c) → \`std::__throw_logic_error\`、\`std::string::_Rep::_S_create\`、\`std::string::swap\`、\`std::string::_Rep::_M_destroy\`
- [0x1002174](functions/0x1002174.c) → \`std::string::_Rep::_M_destroy\`
- [0x1004394](functions/0x1004394.c) → \`std::string::_Rep::_S_create\`、\`std::string::_Rep::_M_destroy\`、\`std::string::string\`
- [0x1005d80](functions/0x1005d80.c) → \`std::string::string\`、\`std::string::_M_leak_hard\`
- [0x1006dac](functions/0x1006dac.c) → \`__cxa_guard_acquire\`、\`__cxa_guard_release\`
- [0x10076e0](functions/0x10076e0.c) → \`std::string::_Rep::_M_destroy\`
- [0x1007728](functions/0x1007728.c) → \`std::string::assign\`、\`std::string::_Rep::_M_destroy\`、\`std::string::reserve\`、\`std::string::append\`、\`std::string::swap\`、\`std::string::string\`
- [0x1007d68](functions/0x1007d68.c) → \`std::string::_Rep::_M_destroy\`
- [0x1007de4](functions/0x1007de4.c) → \`std::string::_Rep::_M_destroy\`
- [0x1007e90](functions/0x1007e90.c) → \`std::string::_Rep::_M_destroy\`
- [0x1007f44](functions/0x1007f44.c) → \`std::string::string\`、\`std::string::swap\`、\`std::string::_Rep::_M_destroy\`、\`std::string::assign\`
- [0x100807c](functions/0x100807c.c) → \`std::string::string\`、\`std::string::assign\`、\`std::string::_Rep::_M_destroy\`
- [0x1008220](functions/0x1008220.c) → \`std::string::_Rep::_S_create\`
- [0x10083a4](functions/0x10083a4.c) → \`std::string::compare\`、\`std::system_category\`
- [0x10085b8](functions/0x10085b8.c) → \`std::string::replace\`
- [0x1008b90](functions/0x1008b90.c) → \`std::string::_Rep::_S_create\`、\`std::__throw_logic_error\`
- [0x1009404](functions/0x1009404.c) → \`std::string::string\`、\`std::string::_Rep::_M_destroy\`

## 待复核

- 未确认功能：22124 个；正文截断：283 个；控制流预警：4892 个。
- [0x10007b4](functions/0x10007b4.c) — 未确认、移除不可达块
- [0x1000b80](functions/0x1000b80.c) — 未确认、移除不可达块/类型传播不收敛
- [0x1001790](functions/0x1001790.c) — 未确认、子程序不返回
- [0x1001a7c](functions/0x1001a7c.c) — 未确认、移除不可达块/子程序不返回
- [0x1002174](functions/0x1002174.c) — 未确认、移除不可达块
- [0x1002488](functions/0x1002488.c) — 未确认
- [0x1002560](functions/0x1002560.c) — 未确认
- [0x1002658](functions/0x1002658.c) — 未确认
- [0x1002790](functions/0x1002790.c) — 未确认
- [0x100289c](functions/0x100289c.c) — 未确认
- [0x1002a08](functions/0x1002a08.c) — 未确认
- [0x1002ae4](functions/0x1002ae4.c) — 未确认
- [0x1002c44](functions/0x1002c44.c) — 未确认
- [0x1003050](functions/0x1003050.c) — 未确认
- [0x10032c4](functions/0x10032c4.c) — 未确认
