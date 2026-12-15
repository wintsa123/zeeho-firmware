<!-- index_readmes.py -->

# cf_upgrade · AArch64 · 87b72d320bbb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 280 · 未确认 115 · 截断正文 43 · 无正文 6 · 外部符号 86 · 控制流预警 90

- 分类：用户态程序
- 目录：\`87b72d320bbbc481__cf_upgrade/functions/\`，共 372 个伪代码文件
- 职责：升级服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/87b72d320bbbc481__cf_upgrade\`

## 建议阅读顺序

> 87b72d320bbbc481__cf_upgrade 的角色：升级服务；本目录共 372 个函数，建议先读下列入口。

- [0x40daa0](functions/0x40daa0.c) \`std::__shared_ptr<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr\` — 析构 __shared_ptr 对象。
- [0x40dac4](functions/0x40dac4.c) \`std::shared_ptr<mmi::upgrade::UpgradeService>::~shared_ptr\` — 析构 shared_ptr 对象。
- [0x40df44](functions/0x40df44.c) \`std::__shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>::operator->\` — __shared_ptr_access：提供指针式成员访问。
- [0x40e520](functions/0x40e520.c) \`std::__shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get\` — __shared_ptr_access：访问内部保存的值。
- [0x40eb68](functions/0x40eb68.c) \`std::__shared_ptr<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2>::get\` — 返回 __shared_ptr 持有的指针。
- [0x40d040](functions/0x40d040.c) \`std::type_info::operator==\` — type_info：比较两个值是否相等。
- [0x40d0e4](functions/0x40d0e4.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x40d10c](functions/0x40d10c.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。

## 调用线索

- [0x40ae48](functions/0x40ae48.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::__cxx11::string::empty\`、\`std::shared_ptr<mmi::upgrade::UpgradeService>::~shared_ptr\`
- [0x40c81c](functions/0x40c81c.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x40d040](functions/0x40d040.c) → \`const\`
- [0x40d0e4](functions/0x40d0e4.c) → \`const\`
- [0x40d10c](functions/0x40d10c.c) → \`const\`
- [0x40d148](functions/0x40d148.c) → \`const\`
- [0x40d1fc](functions/0x40d1fc.c) → \`const\`
- [0x40d220](functions/0x40d220.c) → \`const\`
- [0x40d2a8](functions/0x40d2a8.c) → \`const\`
- [0x40d330](functions/0x40d330.c) → \`const\`
- [0x40d3b8](functions/0x40d3b8.c) → \`const\`
- [0x40d440](functions/0x40d440.c) → \`const\`
- [0x40d4c8](functions/0x40d4c8.c) → \`const\`
- [0x40d550](functions/0x40d550.c) → \`const\`
- [0x40d5d8](functions/0x40d5d8.c) → \`const\`
- [0x40d660](functions/0x40d660.c) → \`const\`
- [0x40d6e8](functions/0x40d6e8.c) → \`const\`
- [0x40d770](functions/0x40d770.c) → \`const\`
- [0x40d7f8](functions/0x40d7f8.c) → \`const\`
- [0x40d880](functions/0x40d880.c) → \`const\`

## 待复核

- 未确认功能：115 个；正文截断：43 个；控制流预警：90 个。
- [0x40a8f0](functions/0x40a8f0.c) — 未确认
- [0x40a920](functions/0x40a920.c) — 调用约定未知
- [0x40a930](functions/0x40a930.c) — 调用约定未知
- [0x40a950](functions/0x40a950.c) — 调用约定未知
- [0x40a960](functions/0x40a960.c) — 未确认、调用约定未知
- [0x40a970](functions/0x40a970.c) — 未确认、调用约定未知
- [0x40a980](functions/0x40a980.c) — 调用约定未知
- [0x40a990](functions/0x40a990.c) — 调用约定未知
- [0x40a9d0](functions/0x40a9d0.c) — 调用约定未知
- [0x40a9e0](functions/0x40a9e0.c) — 调用约定未知
- [0x40a9f0](functions/0x40a9f0.c) — 未确认、调用约定未知
- [0x40aa20](functions/0x40aa20.c) — 调用约定未知
- [0x40aa30](functions/0x40aa30.c) — 调用约定未知
- [0x40aa40](functions/0x40aa40.c) — 调用约定未知/子程序不返回
- [0x40aa50](functions/0x40aa50.c) — 子程序不返回
