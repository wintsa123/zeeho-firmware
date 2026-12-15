<!-- index_readmes.py -->

# libcftheme.so.1.0.0 · AArch64 · 31d0304fec00

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3057 · 未确认 577 · 截断正文 131 · 无正文 1 · 外部符号 259 · 控制流预警 729

- 分类：共享库
- 目录：\`31d0304fec00c4f8__libcftheme.so.1.0.0/functions/\`，共 3317 个伪代码文件
- 职责：主题与皮肤资源
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/31d0304fec00c4f8__libcftheme.so.1.0.0\`

## 建议阅读顺序

> 31d0304fec00c4f8__libcftheme.so.1.0.0 的角色：主题与皮肤资源；本目录共 3317 个函数，建议先读下列入口。

- [0x149db0](functions/0x149db0.c) \`std::weak_ptr<mmi::theme::ThemeManagerService>::~weak_ptr\` — 析构 weak_ptr 对象。
- [0x149e60](functions/0x149e60.c) \`std::tuple<mmi::utils::CFThreadPool*,std::default_delete<mmi::utils::CFThreadPool>>::tuple<mmi::utils::CFThreadPool*,std::default_delete<mmi::utils::CFThreadPool>,true>\` — 构造 tuple 对象。
- [0x149ff0](functions/0x149ff0.c) \`std::_Tuple_impl<1ul,std::default_delete<mmi::utils::CFThreadPool>>::_M_head\` — _Tuple_impl：访问内部首部成员。
- [0x14a070](functions/0x14a070.c) \`std::make_unique<mmi::utils::CFThreadPool,int>\` — 创建对象并返回管理该对象的独占指针。
- [0x14a2d0](functions/0x14a2d0.c) \`std::get<0ul,mmi::utils::CFThreadPool*,std::default_delete<mmi::utils::CFThreadPool>>\` — 访问元组或类似对象中的指定元素。
- [0x14a300](functions/0x14a300.c) \`std::allocator_traits<std::allocator<mmi::theme::OtaObserver>>::construct<mmi::theme::OtaObserver,mmi::theme::ThemeManagerService*>\` — allocator_traits：在指定位置构造对象。
- [0x14a3b0](functions/0x14a3b0.c) \`std::make_shared<mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService*>\` — 创建对象并返回管理该对象的共享指针。
- [0x14a450](functions/0x14a450.c) \`mmi::theme::ThemeManagerService::deleteDirectoryNFTW\` — ThemeManagerService：删除 DirectoryNFTW。

## 调用线索

- [0x149c98](functions/0x149c98.c) → \`entry\`
- [0x14a7a0](functions/0x14a7a0.c) → \`std::allocator<mmi::utils::Message>::allocator\`
- [0x14a850](functions/0x14a850.c) → \`std::shared_ptr<DownloadProgessObserver>::shared_ptr\`
- [0x14b1c0](functions/0x14b1c0.c) → \`std::allocator<mmi::theme::OtaObserver>::allocator\`
- [0x14b460](functions/0x14b460.c) → \`std::__cxx11::string::_M_data\`
- [0x14b4d0](functions/0x14b4d0.c) → \`const\`
- [0x14b520](functions/0x14b520.c) → \`std::allocator<mmi::theme::OtaObserver>::~allocator\`
- [0x14b580](functions/0x14b580.c) → \`std::__cxx11::string::string\`
- [0x14b790](functions/0x14b790.c) → \`const\`
- [0x14b850](functions/0x14b850.c) → \`const\`
- [0x14b950](functions/0x14b950.c) → \`const\`
- [0x14bad0](functions/0x14bad0.c) → \`__gnu_cxx::new_allocator<mmi::theme::FileInfo>::new_allocator\`
- [0x14bca0](functions/0x14bca0.c) → \`std::allocator<DownloadTask>::~allocator\`
- [0x14bd00](functions/0x14bd00.c) → \`const\`
- [0x14bd10](functions/0x14bd10.c) → \`std::allocator<mmi::theme::FileInfo>::allocator\`
- [0x14bf00](functions/0x14bf00.c) → \`std::weak_ptr<mmi::theme::IThemeObserver>::weak_ptr\`
- [0x14bfa0](functions/0x14bfa0.c) → \`std::shared_ptr<DownloadTask>::shared_ptr\`
- [0x14bfd0](functions/0x14bfd0.c) → \`std::allocator<mmi::theme::ThemeRpcClientListener>::allocator\`
- [0x14c6c0](functions/0x14c6c0.c) → \`const\`
- [0x14cc60](functions/0x14cc60.c) → \`std::__cxx11::string::append\`

## 待复核

- 未确认功能：577 个；正文截断：131 个；控制流预警：729 个。
- [0x149cb0](functions/0x149cb0.c) — 未确认
- [0x149dd0](functions/0x149dd0.c) — 调用约定未知
- [0x149e00](functions/0x149e00.c) — 调用约定未知
- [0x149e20](functions/0x149e20.c) — 调用约定未知
- [0x149e30](functions/0x149e30.c) — 调用约定未知
- [0x149ee0](functions/0x149ee0.c) — 未确认
- [0x149f00](functions/0x149f00.c) — 调用约定未知
- [0x149f30](functions/0x149f30.c) — 调用约定未知
- [0x149fb0](functions/0x149fb0.c) — 未确认、调用约定未知
- [0x149fc0](functions/0x149fc0.c) — 调用约定未知
- [0x149fe0](functions/0x149fe0.c) — 未确认
- [0x14a020](functions/0x14a020.c) — 未确认
- [0x14a070](functions/0x14a070.c) — 调用约定未知
- [0x14a080](functions/0x14a080.c) — 调用约定未知
- [0x14a090](functions/0x14a090.c) — 调用约定未知
