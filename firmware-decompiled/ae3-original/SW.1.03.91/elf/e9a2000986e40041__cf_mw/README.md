<!-- index_readmes.py -->

# cf_mw · AArch64 · e9a2000986e4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1232 · 未确认 399 · 截断正文 69 · 无正文 87 · 外部符号 138 · 控制流预警 157

- 分类：用户态程序
- 目录：\`e9a2000986e40041__cf_mw/functions/\`，共 1457 个伪代码文件
- 职责：中间件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e9a2000986e40041__cf_mw\`

## 建议阅读顺序

> e9a2000986e40041__cf_mw 的角色：中间件；本目录共 1457 个函数，建议先读下列入口。

- [0x42c644](functions/0x42c644.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x42c6e8](functions/0x42c6e8.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x42c710](functions/0x42c710.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x42c79c](functions/0x42c79c.c) \`std::hash<unsigned_int>::operator()\` — hash：执行函数调用运算。
- [0x42c7b4](functions/0x42c7b4.c) \`std::__detail::_Hash_node_base::_Hash_node_base\` — 构造 _Hash_node_base 对象。
- [0x42c7d0](functions/0x42c7d0.c) \`std::__detail::_Mod_range_hashing::operator()\` — _Mod_range_hashing：执行函数调用运算。
- [0x42c800](functions/0x42c800.c) \`std::__detail::_Prime_rehash_policy::_Prime_rehash_policy\` — 构造 _Prime_rehash_policy 对象。
- [0x42c874](functions/0x42c874.c) \`std::__detail::_Prime_rehash_policy::_M_state\` — 读取并返回 this 偏移 8 处的字段。

## 调用线索

- [0x419550](functions/0x419550.c) → \`main\`
- [0x4197d8](functions/0x4197d8.c) → \`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::Message>::shared_ptr\`、\`std::shared_ptr<mmi::utils::Message>::~shared_ptr\`
- [0x4198f4](functions/0x4198f4.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`signalHandler\`、\`std::make_shared<mmi::utils::Looper>\`、\`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::shared_ptr\`
- [0x41a400](functions/0x41a400.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`mmi::notification::NotificationInfoConfig::NotificationInfoConfig\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`、\`std::shared_ptr<mmi::utils::Looper>::~shared_ptr\`、\`std::shared_ptr<mmi::utils::Handler>::~shared_ptr\`
- [0x42c644](functions/0x42c644.c) → \`const\`
- [0x42c6e8](functions/0x42c6e8.c) → \`const\`
- [0x42c710](functions/0x42c710.c) → \`const\`
- [0x42c74c](functions/0x42c74c.c) → \`const\`
- [0x42c79c](functions/0x42c79c.c) → \`const\`
- [0x42c7d0](functions/0x42c7d0.c) → \`const\`
- [0x42c82c](functions/0x42c82c.c) → \`const\`
- [0x42c874](functions/0x42c874.c) → \`const\`
- [0x42c8b0](functions/0x42c8b0.c) → \`const\`、\`std::__cxx11::string::string\`
- [0x42c950](functions/0x42c950.c) → \`std::__cxx11::string::~string\`
- [0x42c980](functions/0x42c980.c) → \`const\`、\`mmi::notification::NotificationInfoConfig::~NotificationInfoConfig\`
- [0x42c9a4](functions/0x42c9a4.c) → \`const\`
- [0x42ca28](functions/0x42ca28.c) → \`const\`
- [0x42ca4c](functions/0x42ca4c.c) → \`const\`
- [0x42cad4](functions/0x42cad4.c) → \`const\`
- [0x42cb5c](functions/0x42cb5c.c) → \`const\`

## 待复核

- 未确认功能：399 个；正文截断：69 个；控制流预警：157 个。
- [0x4190e0](functions/0x4190e0.c) — 未确认
- [0x419110](functions/0x419110.c) — 调用约定未知
- [0x419120](functions/0x419120.c) — 调用约定未知
- [0x419140](functions/0x419140.c) — 调用约定未知
- [0x419160](functions/0x419160.c) — 调用约定未知
- [0x419180](functions/0x419180.c) — 未确认、调用约定未知
- [0x4191b0](functions/0x4191b0.c) — 未确认、调用约定未知
- [0x4191c0](functions/0x4191c0.c) — 调用约定未知
- [0x419200](functions/0x419200.c) — 调用约定未知
- [0x419280](functions/0x419280.c) — 调用约定未知
- [0x419290](functions/0x419290.c) — 调用约定未知
- [0x4192b0](functions/0x4192b0.c) — 未确认、调用约定未知
- [0x4192f0](functions/0x4192f0.c) — 调用约定未知
- [0x419310](functions/0x419310.c) — 调用约定未知/子程序不返回
- [0x419320](functions/0x419320.c) — 子程序不返回
