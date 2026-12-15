<!-- index_readmes.py -->

# cf_monitor · AArch64 · d737bdd0a364

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1314 · 未确认 598 · 截断正文 116 · 无正文 9 · 外部符号 232 · 控制流预警 347

- 分类：用户态程序
- 目录：\`d737bdd0a364aeb6__cf_monitor/functions/\`，共 1555 个伪代码文件
- 职责：监控与看门狗
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d737bdd0a364aeb6__cf_monitor\`

## 建议阅读顺序

> d737bdd0a364aeb6__cf_monitor 的角色：监控与看门狗；本目录共 1555 个函数，建议先读下列入口。

- [0x420978](functions/0x420978.c) \`mmi::utils::BaseService::onRpcRequest\` — 直接返回，伪代码中未见其他操作。
- [0x4209a0](functions/0x4209a0.c) \`mmi::utils::BaseService::onListenerUpdate\` — 直接返回，伪代码中未见其他操作。
- [0x4209bc](functions/0x4209bc.c) \`mmi::utils::BaseService::onKeyEvent\` — 直接返回，伪代码中未见其他操作。
- [0x4209d8](functions/0x4209d8.c) \`mmi::utils::BaseService::onSystemPowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x4209f0](functions/0x4209f0.c) \`mmi::utils::BaseService::onVehiclePowerStatus\` — 直接返回，伪代码中未见其他操作。
- [0x42fbdc](functions/0x42fbdc.c) \`std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage\` — _Vector_base：创建内部存储。
- [0x41adb8](functions/0x41adb8.c) \`std::char_traits<char>::assign\` — 将 *param_2 写入 *param_1。
- [0x41ae40](functions/0x41ae40.c) \`std::char_traits<char>::length\` — char_traits：取得内容长度。

## 调用线索

- [0x41a834](functions/0x41a834.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`、\`std::__cxx11::string::c_str\`、\`std::atomic<bool>::load\`
- [0x41acdc](functions/0x41acdc.c) → \`std::__cxx11::string::string\`、\`std::__cxx11::string::~string\`
- [0x41adb8](functions/0x41adb8.c) → \`const\`
- [0x41ade0](functions/0x41ade0.c) → \`const\`
- [0x41ae40](functions/0x41ae40.c) → \`const\`
- [0x41ae7c](functions/0x41ae7c.c) → \`const\`
- [0x41aebc](functions/0x41aebc.c) → \`const\`
- [0x41af54](functions/0x41af54.c) → \`const\`
- [0x41afa4](functions/0x41afa4.c) → \`const\`
- [0x41afbc](functions/0x41afbc.c) → \`const\`
- [0x41afec](functions/0x41afec.c) → \`const\`
- [0x41b024](functions/0x41b024.c) → \`const\`
- [0x41b054](functions/0x41b054.c) → \`const\`
- [0x41b108](functions/0x41b108.c) → \`const\`
- [0x41b160](functions/0x41b160.c) → \`const\`
- [0x41b190](functions/0x41b190.c) → \`const\`
- [0x41b1f4](functions/0x41b1f4.c) → \`const\`
- [0x41b25c](functions/0x41b25c.c) → \`const\`
- [0x41b274](functions/0x41b274.c) → \`const\`
- [0x41b29c](functions/0x41b29c.c) → \`const\`

## 待复核

- 未确认功能：598 个；正文截断：116 个；控制流预警：347 个。
- [0x419fb0](functions/0x419fb0.c) — 未确认
- [0x419fd0](functions/0x419fd0.c) — 调用约定未知
- [0x419fe0](functions/0x419fe0.c) — 未确认、调用约定未知
- [0x41a000](functions/0x41a000.c) — 调用约定未知
- [0x41a010](functions/0x41a010.c) — 调用约定未知
- [0x41a020](functions/0x41a020.c) — 未确认
- [0x41a030](functions/0x41a030.c) — 调用约定未知
- [0x41a040](functions/0x41a040.c) — 调用约定未知
- [0x41a050](functions/0x41a050.c) — 调用约定未知
- [0x41a070](functions/0x41a070.c) — 调用约定未知
- [0x41a080](functions/0x41a080.c) — 未确认
- [0x41a090](functions/0x41a090.c) — 调用约定未知
- [0x41a0a0](functions/0x41a0a0.c) — 未确认、调用约定未知
- [0x41a0b0](functions/0x41a0b0.c) — 调用约定未知
- [0x41a0c0](functions/0x41a0c0.c) — 调用约定未知
