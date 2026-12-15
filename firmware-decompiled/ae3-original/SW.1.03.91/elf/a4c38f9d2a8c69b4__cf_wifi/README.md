<!-- index_readmes.py -->

# cf_wifi · AArch64 · a4c38f9d2a8c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 73 · 未确认 48 · 截断正文 26 · 无正文 1 · 外部符号 52 · 控制流预警 54

- 分类：用户态程序
- 目录：\`a4c38f9d2a8c69b4__cf_wifi/functions/\`，共 126 个伪代码文件
- 职责：WiFi 服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a4c38f9d2a8c69b4__cf_wifi\`

## 建议阅读顺序

> a4c38f9d2a8c69b4__cf_wifi 的角色：WiFi 服务；本目录共 126 个函数，建议先读下列入口。

- [0x4033a8](functions/0x4033a8.c) \`std::__shared_ptr<mmi::wifi::WiFiManagerService,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr\` — 析构 __shared_ptr 对象。
- [0x4033cc](functions/0x4033cc.c) \`std::shared_ptr<mmi::wifi::WiFiManagerService>::~shared_ptr\` — 析构 shared_ptr 对象。
- [0x403260](functions/0x403260.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x403288](functions/0x403288.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。
- [0x403314](functions/0x403314.c) \`std::operator&\` — 返回表达式 param_1 & param_2 的值。
- [0x403334](functions/0x403334.c) \`std::atomic<bool>::operator=\` — atomic：执行赋值操作。
- [0x40335c](functions/0x40335c.c) \`std::atomic::operator.cast.to.bool\` — atomic：将对象转换为布尔值。
- [0x4033ec](functions/0x4033ec.c) \`__gnu_cxx::char_traits<char>::length\` — char_traits：取得内容长度。

## 调用线索

- [0x402f48](functions/0x402f48.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::shared_ptr<mmi::wifi::WiFiManagerService>::~shared_ptr\`
- [0x40389c](functions/0x40389c.c) → \`std::__cxx11::string::_M_get_allocator\`
- [0x4038b0](functions/0x4038b0.c) → \`std::__cxx11::string::_M_data\`
- [0x40397c](functions/0x40397c.c) → \`std::__cxx11::string::_M_local_data\`
- [0x40399c](functions/0x40399c.c) → \`__gnu_cxx::new_allocator<char>::deallocate\`
- [0x403a24](functions/0x403a24.c) → \`__gnu_cxx::__is_null_pointer<char_const>\`
- [0x403d44](functions/0x403d44.c) → \`__gnu_cxx::new_allocator<char>::max_size\`
- [0x403d7c](functions/0x403d7c.c) → \`__gnu_cxx::new_allocator<char>::allocate\`
- [0x403e18](functions/0x403e18.c) → \`_init\`

## 待复核

- 未确认功能：48 个；正文截断：26 个；控制流预警：54 个。
- [0x402b60](functions/0x402b60.c) — 未确认
- [0x402b90](functions/0x402b90.c) — 调用约定未知
- [0x402ba0](functions/0x402ba0.c) — 调用约定未知
- [0x402bb0](functions/0x402bb0.c) — 未确认、调用约定未知
- [0x402bc0](functions/0x402bc0.c) — 调用约定未知
- [0x402bf0](functions/0x402bf0.c) — 调用约定未知
- [0x402c00](functions/0x402c00.c) — 未确认、调用约定未知
- [0x402c30](functions/0x402c30.c) — 调用约定未知
- [0x402c40](functions/0x402c40.c) — 调用约定未知/子程序不返回
- [0x402c50](functions/0x402c50.c) — 子程序不返回
- [0x402c60](functions/0x402c60.c) — 未确认
- [0x402c80](functions/0x402c80.c) — 调用约定未知
- [0x402ca0](functions/0x402ca0.c) — 未确认
- [0x402cb0](functions/0x402cb0.c) — 调用约定未知
- [0x402cc0](functions/0x402cc0.c) — 调用约定未知
