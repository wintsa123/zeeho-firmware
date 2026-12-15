<!-- index_readmes.py -->

# libcfhttp.so.1.0.0 · AArch64 · ef06f1cb6060

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1648 · 未确认 359 · 截断正文 74 · 无正文 1 · 外部符号 143 · 控制流预警 382

- 分类：共享库
- 目录：\`ef06f1cb60609abc__libcfhttp.so.1.0.0/functions/\`，共 1792 个伪代码文件
- 职责：HTTP 客户端封装
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ef06f1cb60609abc__libcfhttp.so.1.0.0\`

## 建议阅读顺序

> ef06f1cb60609abc__libcfhttp.so.1.0.0 的角色：HTTP 客户端封装；本目录共 1792 个函数，建议先读下列入口。

- [0x128300](functions/0x128300.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x129830](functions/0x129830.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x135370](functions/0x135370.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x127920](functions/0x127920.c) \`std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFDefaultTaskRunner,std::allocator<mmi::utils::CFDefaultTaskRunner>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr\` — 构造 __allocated_ptr 对象。
- [0x127950](functions/0x127950.c) \`mmi::utils::HttpResponseBinary::HttpResponseBinary\` — 构造 HttpResponseBinary 对象。
- [0x127960](functions/0x127960.c) \`std::thread::_State::_State\` — 构造 _State 对象。
- [0x127970](functions/0x127970.c) \`std::allocator<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>>::allocator\` — 构造 allocator 对象。
- [0x127980](functions/0x127980.c) \`std::mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>::_M_gen_rand\` — 将调用转交给 _M_gen_rand。

## 调用线索

- [0x1278e8](functions/0x1278e8.c) → \`entry\`
- [0x128720](functions/0x128720.c) → \`mmi::utils::HttpResponseBinary::HttpResponseBinary\`
- [0x128a10](functions/0x128a10.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x128a20](functions/0x128a20.c) → \`std::__cxx11::string::string\`
- [0x128af0](functions/0x128af0.c) → \`std::__cxx11::string::string\`
- [0x128ce0](functions/0x128ce0.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::~allocator\`
- [0x128ec0](functions/0x128ec0.c) → \`std::optional<mmi::utils::HttpResponseBinary>::optional\`
- [0x128ee0](functions/0x128ee0.c) → \`std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr\`
- [0x128f20](functions/0x128f20.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x129300](functions/0x129300.c) → \`std::allocator<unsigned_char>::allocator\`
- [0x129320](functions/0x129320.c) → \`std::__cxx11::string::append\`
- [0x129490](functions/0x129490.c) → \`mmi::utils::CFTaskRunner::~CFTaskRunner\`
- [0x1295a0](functions/0x1295a0.c) → \`std::_Optional_base<mmi::utils::HttpResponseBinary>::_Optional_base\`
- [0x129740](functions/0x129740.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x129810](functions/0x129810.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x1298b0](functions/0x1298b0.c) → \`std::allocator<mmi::utils::CFDefaultTaskRunner>::allocator\`
- [0x1299a0](functions/0x1299a0.c) → \`__gnu_cxx::new_allocator<unsigned_char>::new_allocator\`
- [0x129ae0](functions/0x129ae0.c) → \`std::__cxx11::to_string\`
- [0x12a1b0](functions/0x12a1b0.c) → \`std::__cxx11::to_string\`
- [0x12a290](functions/0x12a290.c) → \`mmi::utils::HttpResponseBinary::HttpResponseBinary\`

## 待复核

- 未确认功能：359 个；正文截断：74 个；控制流预警：382 个。
- [0x127900](functions/0x127900.c) — 未确认
- [0x127930](functions/0x127930.c) — 未确认、调用约定未知
- [0x127940](functions/0x127940.c) — 未确认、调用约定未知
- [0x1279b0](functions/0x1279b0.c) — 未确认、调用约定未知
- [0x127a00](functions/0x127a00.c) — 调用约定未知
- [0x127a10](functions/0x127a10.c) — 未确认、调用约定未知
- [0x127a20](functions/0x127a20.c) — 调用约定未知
- [0x127a40](functions/0x127a40.c) — 未确认、调用约定未知
- [0x127a50](functions/0x127a50.c) — 未确认、调用约定未知
- [0x127a60](functions/0x127a60.c) — 调用约定未知
- [0x127a70](functions/0x127a70.c) — 调用约定未知
- [0x127a90](functions/0x127a90.c) — 未确认、调用约定未知
- [0x127ae0](functions/0x127ae0.c) — 未确认
- [0x127b10](functions/0x127b10.c) — 未确认
- [0x127b40](functions/0x127b40.c) — 调用约定未知
