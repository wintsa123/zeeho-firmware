<!-- index_readmes.py -->

# libcfaddmhttp.so.1.0.0 · AArch64 · f76cde373269

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1124 · 未确认 287 · 截断正文 75 · 无正文 1 · 外部符号 146 · 控制流预警 327

- 分类：共享库
- 目录：\`f76cde373269ccdf__libcfaddmhttp.so.1.0.0/functions/\`，共 1271 个伪代码文件
- 职责：ADDM HTTP 服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f76cde373269ccdf__libcfaddmhttp.so.1.0.0\`

## 建议阅读顺序

> f76cde373269ccdf__libcfaddmhttp.so.1.0.0 的角色：ADDM HTTP 服务；本目录共 1271 个函数，建议先读下列入口。

- [0x11d0d0](functions/0x11d0d0.c) \`std::__cxx11::string::_M_create\` — 将调用转交给 _M_create。
- [0x11d570](functions/0x11d570.c) \`mmi::upgrade::ADDMHttp::createUploadUrl\` — ADDMHttp：创建 UploadUrl。
- [0x11ef00](functions/0x11ef00.c) \`mmi::upgrade::ADDMHttp::createUpgradeUrl\` — ADDMHttp：创建 UpgradeUrl。
- [0x11f268](functions/0x11f268.c) \`mmi::upgrade::ADDMHttp::createUploadUrl\` — ADDMHttp：创建 UploadUrl。
- [0x120140](functions/0x120140.c) \`mmi::upgrade::ADDMHttp::createUpgradeUrl\` — ADDMHttp：创建 UpgradeUrl。
- [0x11c910](functions/0x11c910.c) \`std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=\` — vector：执行赋值操作。
- [0x11c920](functions/0x11c920.c) \`std::unique_lock<std::mutex>::unlock\` — 将调用转交给 unlock。
- [0x11c930](functions/0x11c930.c) \`std::__uniq_ptr_impl<Json::CharReader,std::default_delete<Json::CharReader>>::_M_deleter\` — 将调用转交给 _M_deleter。

## 调用线索

- [0x11c8c0](functions/0x11c8c0.c) → \`entry\`
- [0x11cd60](functions/0x11cd60.c) → \`const\`
- [0x11cf10](functions/0x11cf10.c) → \`const\`
- [0x11d0a0](functions/0x11d0a0.c) → \`const\`
- [0x11d0b0](functions/0x11d0b0.c) → \`mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::wait\`
- [0x11d560](functions/0x11d560.c) → \`const\`
- [0x11d6e0](functions/0x11d6e0.c) → \`std::__cxx11::string::string\`
- [0x11d790](functions/0x11d790.c) → \`std::__cxx11::string::string\`
- [0x11d9b0](functions/0x11d9b0.c) → \`const\`
- [0x11d9f0](functions/0x11d9f0.c) → \`const\`
- [0x11da90](functions/0x11da90.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x11dbc0](functions/0x11dbc0.c) → \`std::__detail::_Prime_rehash_policy::_M_reset\`
- [0x11dd00](functions/0x11dd00.c) → \`const\`
- [0x11de90](functions/0x11de90.c) → \`std::__cxx11::to_string\`
- [0x11df20](functions/0x11df20.c) → \`const\`
- [0x11e050](functions/0x11e050.c) → \`std::__cxx11::string::_S_copy_chars\`
- [0x11e110](functions/0x11e110.c) → \`std::__detail::_Hash_node_base::_Hash_node_base\`
- [0x11e160](functions/0x11e160.c) → \`std::__cxx11::string::string\`
- [0x11e2a0](functions/0x11e2a0.c) → \`std::__cxx11::to_string\`
- [0x11e2e0](functions/0x11e2e0.c) → \`const\`

## 待复核

- 未确认功能：287 个；正文截断：75 个；控制流预警：327 个。
- [0x11c8e0](functions/0x11c8e0.c) — 未确认
- [0x11c900](functions/0x11c900.c) — 未确认、调用约定未知
- [0x11c940](functions/0x11c940.c) — 调用约定未知
- [0x11c970](functions/0x11c970.c) — 未确认
- [0x11c9d0](functions/0x11c9d0.c) — 调用约定未知
- [0x11c9f0](functions/0x11c9f0.c) — 调用约定未知
- [0x11ca00](functions/0x11ca00.c) — 调用约定未知
- [0x11ca10](functions/0x11ca10.c) — 未确认、调用约定未知
- [0x11ca30](functions/0x11ca30.c) — 调用约定未知
- [0x11ca40](functions/0x11ca40.c) — 未确认、调用约定未知
- [0x11ca60](functions/0x11ca60.c) — 未确认
- [0x11ca90](functions/0x11ca90.c) — 未确认、调用约定未知
- [0x11caa0](functions/0x11caa0.c) — 调用约定未知
- [0x11cac0](functions/0x11cac0.c) — 未确认
- [0x11caf0](functions/0x11caf0.c) — 未确认、调用约定未知
