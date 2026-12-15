<!-- index_readmes.py -->

# libcfdatalink.so.1.0.0 · AArch64 · ed83589584ec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 110 · 未确认 68 · 截断正文 42 · 无正文 1 · 外部符号 81 · 控制流预警 106

- 分类：共享库
- 目录：\`ed83589584ec1117__libcfdatalink.so.1.0.0/functions/\`，共 192 个伪代码文件
- 职责：数据链路层
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ed83589584ec1117__libcfdatalink.so.1.0.0\`

## 建议阅读顺序

> ed83589584ec1117__libcfdatalink.so.1.0.0 的角色：数据链路层；本目录共 192 个函数，建议先读下列入口。

- [0x1067b0](functions/0x1067b0.c) \`std::unique_lock<std::mutex>::unlock\` — 将调用转交给 unlock。
- [0x1067d0](functions/0x1067d0.c) \`mmi::datalink::DataLinkManager::~DataLinkManager\` — 析构 DataLinkManager 对象。
- [0x1067f0](functions/0x1067f0.c) \`std::_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_rehash\` — 将调用转交给 _M_rehash。
- [0x106810](functions/0x106810.c) \`mmi::mcp::crc16\` — 将调用转交给 crc16。
- [0x1068a0](functions/0x1068a0.c) \`std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>\` — vector：在末尾就地构造元素。
- [0x1068b0](functions/0x1068b0.c) \`std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release\` — _Sp_counted_base：释放一次弱引用。
- [0x106910](functions/0x106910.c) \`std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_realloc_insert<unsigned_char_const&>\` — vector：重新分配存储空间并插入元素。
- [0x106930](functions/0x106930.c) \`std::vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>::_M_erase\` — 将调用转交给 _M_erase，不传入参数。

## 调用线索

- [0x106b80](functions/0x106b80.c) → \`std::weak_ptr<mmi::datalink::IDataLinkManager>::~weak_ptr\`
- [0x107020](functions/0x107020.c) → \`mmi::utils::CFDefaultTaskRunner::~CFDefaultTaskRunner\`
- [0x1079b0](functions/0x1079b0.c) → \`mmi::datalink::DataLinkManager::~DataLinkManager\`
- [0x107d90](functions/0x107d90.c) → \`mmi::datalink::DataLinkManager::~DataLinkManager\`
- [0x108198](functions/0x108198.c) → \`mmi::datalink::DataLinkManager::initRpcClient\`
- [0x109d20](functions/0x109d20.c) → \`std::__cxx11::string::_M_mutate\`
- [0x109eb8](functions/0x109eb8.c) → \`std::__cxx11::string::_M_replace\`
- [0x10a180](functions/0x10a180.c) → \`mmi::datalink::DataLinkManager::DataLinkManager\`、\`std::__cxx11::string::_M_replace\`
- [0x10a720](functions/0x10a720.c) → \`mmi::datalink::DataLinkManager::onRpcNotify\`、\`std::__cxx11::string::_M_replace\`
- [0x10b1d0](functions/0x10b1d0.c) → \`std::unique_lock<std::mutex>::unlock\`
- [0x10da50](functions/0x10da50.c) → \`mmi::mcp::crc16\`

## 待复核

- 未确认功能：68 个；正文截断：42 个；控制流预警：106 个。
- [0x106790](functions/0x106790.c) — 未确认
- [0x1067c0](functions/0x1067c0.c) — 调用约定未知
- [0x1067e0](functions/0x1067e0.c) — 调用约定未知
- [0x106800](functions/0x106800.c) — 调用约定未知/子程序不返回
- [0x106820](functions/0x106820.c) — 调用约定未知
- [0x106830](functions/0x106830.c) — 调用约定未知
- [0x106850](functions/0x106850.c) — 调用约定未知
- [0x106860](functions/0x106860.c) — 调用约定未知
- [0x106880](functions/0x106880.c) — 调用约定未知
- [0x106890](functions/0x106890.c) — 未确认
- [0x1068c0](functions/0x1068c0.c) — 调用约定未知/子程序不返回
- [0x1068d0](functions/0x1068d0.c) — 调用约定未知
- [0x1068e0](functions/0x1068e0.c) — 调用约定未知
- [0x106920](functions/0x106920.c) — 调用约定未知/子程序不返回
- [0x106950](functions/0x106950.c) — 调用约定未知
