<!-- index_readmes.py -->

# cf_net · AArch64 · 8f12e46dd4a9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 192 · 未确认 86 · 截断正文 40 · 无正文 1 · 外部符号 80 · 控制流预警 82

- 分类：用户态程序
- 目录：\`8f12e46dd4a9a598__cf_net/functions/\`，共 273 个伪代码文件
- 职责：网络服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8f12e46dd4a9a598__cf_net\`

## 建议阅读顺序

> 8f12e46dd4a9a598__cf_net 的角色：网络服务；本目录共 273 个函数，建议先读下列入口。

- [0x409dc8](functions/0x409dc8.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x409df0](functions/0x409df0.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x409e7c](functions/0x409e7c.c) \`std::_Rb_tree_header::_Rb_tree_header\` — 构造 _Rb_tree_header 对象。
- [0x409ee0](functions/0x409ee0.c) \`std::pair<UpgradeFailedCode_const,std::__cxx11::string>::~pair\` — 析构 pair 对象。
- [0x409f04](functions/0x409f04.c) \`std::pair<UpgradeFailedCode_const,std::__cxx11::string>::pair<UpgradeFailedCode,char_const(&)[22],true>\` — 构造 pair 对象。
- [0x409f8c](functions/0x409f8c.c) \`std::pair<UpgradeFailedCode_const,std::__cxx11::string>::pair<UpgradeFailedCode,char_const(&)[21],true>\` — 构造 pair 对象。
- [0x40a014](functions/0x40a014.c) \`std::pair<UpgradeFailedCode_const,std::__cxx11::string>::pair<UpgradeFailedCode,char_const(&)[24],true>\` — 构造 pair 对象。
- [0x40a09c](functions/0x40a09c.c) \`std::pair<UpgradeFailedCode_const,std::__cxx11::string>::pair<UpgradeFailedCode,char_const(&)[16],true>\` — 构造 pair 对象。

## 调用线索

- [0x409658](functions/0x409658.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x409dc8](functions/0x409dc8.c) → \`const\`
- [0x409df0](functions/0x409df0.c) → \`const\`
- [0x409e2c](functions/0x409e2c.c) → \`const\`
- [0x409ee0](functions/0x409ee0.c) → \`const\`
- [0x409f04](functions/0x409f04.c) → \`const\`
- [0x409f8c](functions/0x409f8c.c) → \`const\`
- [0x40a014](functions/0x40a014.c) → \`const\`
- [0x40a09c](functions/0x40a09c.c) → \`const\`
- [0x40a124](functions/0x40a124.c) → \`const\`
- [0x40a1ac](functions/0x40a1ac.c) → \`const\`
- [0x40a234](functions/0x40a234.c) → \`const\`
- [0x40a2bc](functions/0x40a2bc.c) → \`const\`
- [0x40a344](functions/0x40a344.c) → \`const\`
- [0x40a3cc](functions/0x40a3cc.c) → \`const\`
- [0x40a454](functions/0x40a454.c) → \`const\`
- [0x40a4dc](functions/0x40a4dc.c) → \`const\`
- [0x40a564](functions/0x40a564.c) → \`const\`
- [0x40a5ec](functions/0x40a5ec.c) → \`const\`
- [0x40a674](functions/0x40a674.c) → \`const\`

## 待复核

- 未确认功能：86 个；正文截断：40 个；控制流预警：82 个。
- [0x409140](functions/0x409140.c) — 未确认
- [0x409160](functions/0x409160.c) — 调用约定未知
- [0x409170](functions/0x409170.c) — 调用约定未知
- [0x409190](functions/0x409190.c) — 调用约定未知
- [0x4091a0](functions/0x4091a0.c) — 未确认、调用约定未知
- [0x4091b0](functions/0x4091b0.c) — 调用约定未知
- [0x4091c0](functions/0x4091c0.c) — 调用约定未知
- [0x409210](functions/0x409210.c) — 调用约定未知
- [0x409220](functions/0x409220.c) — 未确认
- [0x409230](functions/0x409230.c) — 调用约定未知
- [0x409240](functions/0x409240.c) — 未确认、调用约定未知
- [0x409260](functions/0x409260.c) — 调用约定未知
- [0x409280](functions/0x409280.c) — 调用约定未知
- [0x409290](functions/0x409290.c) — 调用约定未知/子程序不返回
- [0x4092a0](functions/0x4092a0.c) — 子程序不返回
