<!-- index_readmes.py -->

# libcfcommon.so.1.0.0 · AArch64 · bc1ea0837dba

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 313 · 未确认 141 · 截断正文 63 · 无正文 1 · 外部符号 124 · 控制流预警 165

- 分类：共享库
- 目录：\`bc1ea0837dbac987__libcfcommon.so.1.0.0/functions/\`，共 438 个伪代码文件
- 职责：公共基础工具
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bc1ea0837dbac987__libcfcommon.so.1.0.0\`

## 建议阅读顺序

> bc1ea0837dbac987__libcfcommon.so.1.0.0 的角色：公共基础工具；本目录共 438 个函数，建议先读下列入口。

- [0x106e80](functions/0x106e80.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x106780](functions/0x106780.c) \`std::chrono::duration<long,std::ratio<1l,1000000000l>>::count\` — 将调用转交给 count。
- [0x106790](functions/0x106790.c) \`std::move<std::__cxx11::string&>\` — 将实参转换为右值引用以支持移动操作。
- [0x1067a0](functions/0x1067a0.c) \`std::char_traits<char>::compare\` — 将调用转交给 compare。
- [0x1067b0](functions/0x1067b0.c) \`std::__cxx11::string::_M_capacity\` — 将调用转交给 _M_capacity。
- [0x1067c0](functions/0x1067c0.c) \`__gnu_cxx::new_allocator<char>::deallocate\` — new_allocator：释放已分配的存储空间。
- [0x1067e0](functions/0x1067e0.c) \`std::__cxx11::string::_M_replace\` — 将调用转交给 _M_replace。
- [0x106800](functions/0x106800.c) \`std::__cxx11::string::append\` — string：在末尾追加内容。

## 调用线索

- [0x106740](functions/0x106740.c) → \`entry\`
- [0x106830](functions/0x106830.c) → \`std::__cxx11::string::append\`
- [0x1069d0](functions/0x1069d0.c) → \`std::__cxx11::string::string\`
- [0x106d70](functions/0x106d70.c) → \`std::__cxx11::string::_Alloc_hider::_Alloc_hider\`
- [0x106de0](functions/0x106de0.c) → \`std::__cxx11::string::_M_data\`
- [0x106ea0](functions/0x106ea0.c) → \`std::__cxx11::string::find\`
- [0x107170](functions/0x107170.c) → \`std::__cxx11::string::assign\`
- [0x1072f0](functions/0x1072f0.c) → \`std::__cxx11::string::_M_local_data\`
- [0x107300](functions/0x107300.c) → \`std::__cxx11::string::string\`
- [0x107330](functions/0x107330.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x1073c0](functions/0x1073c0.c) → \`std::__cxx11::string::append\`
- [0x1073e0](functions/0x1073e0.c) → \`std::__cxx11::string::string\`
- [0x1076f8](functions/0x1076f8.c) → \`_mmi_vlog\`
- [0x1078e8](functions/0x1078e8.c) → \`_mmi_vlog\`
- [0x107b8c](functions/0x107b8c.c) → \`_mmi_vlog\`
- [0x107dec](functions/0x107dec.c) → \`_mmi_vlog\`
- [0x108620](functions/0x108620.c) → \`executeShellCommand\`、\`std::__cxx11::string::clear\`、\`std::__cxx11::string::empty\`、\`std::__cxx11::string::c_str\`、\`_mmi_vlog\`、\`std::__cxx11::string::back\`
- [0x108b0c](functions/0x108b0c.c) → \`saveMmiVersiontoStorage\`、\`std::__cxx11::string::~string\`、\`std::__cxx11::string::string\`、\`executeShellCommand\`、\`std::__cxx11::string::c_str\`、\`_mmi_vlog\`
- [0x108d98](functions/0x108d98.c) → \`std::__cxx11::string::string\`、\`executeShellCommand\`、\`std::__cxx11::string::find\`、\`std::__cxx11::string::c_str\`、\`_mmi_vlog\`、\`saveMmiVersiontoStorage\`
- [0x108f48](functions/0x108f48.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`

## 待复核

- 未确认功能：141 个；正文截断：63 个；控制流预警：165 个。
- [0x106760](functions/0x106760.c) — 未确认
- [0x106790](functions/0x106790.c) — 调用约定未知
- [0x1067f0](functions/0x1067f0.c) — 调用约定未知
- [0x106840](functions/0x106840.c) — 未确认
- [0x106850](functions/0x106850.c) — 调用约定未知
- [0x106860](functions/0x106860.c) — 调用约定未知
- [0x106880](functions/0x106880.c) — 调用约定未知
- [0x1068c0](functions/0x1068c0.c) — 调用约定未知
- [0x1068d0](functions/0x1068d0.c) — 未确认
- [0x106910](functions/0x106910.c) — 调用约定未知
- [0x106930](functions/0x106930.c) — 调用约定未知
- [0x106970](functions/0x106970.c) — 调用约定未知
- [0x1069b0](functions/0x1069b0.c) — 未确认、调用约定未知
- [0x1069c0](functions/0x1069c0.c) — 未确认、调用约定未知
- [0x1069e0](functions/0x1069e0.c) — 调用约定未知
