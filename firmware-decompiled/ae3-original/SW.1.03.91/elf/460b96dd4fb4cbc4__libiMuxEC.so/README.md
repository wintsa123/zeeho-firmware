<!-- index_readmes.py -->

# libiMuxEC.so · AArch64 · 460b96dd4fb4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8848 · 未确认 5052 · 截断正文 263 · 无正文 2 · 外部符号 524 · 控制流预警 1662

- 分类：共享库
- 目录：\`460b96dd4fb4cbc4__libiMuxEC.so/functions/\`，共 9374 个伪代码文件
- 职责：iMux 多路复用互联传输层
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/460b96dd4fb4cbc4__libiMuxEC.so\`

## 建议阅读顺序

> 460b96dd4fb4cbc4__libiMuxEC.so 的角色：iMux 多路复用互联传输层；本目录共 9374 个函数，建议先读下列入口。

- [0x18e770](functions/0x18e770.c) \`nlohmann::detail::out_of_range::create\` — 将调用转交给 create。
- [0x190260](functions/0x190260.c) \`nlohmann::detail::parse_error::create\` — 将调用转交给 create。
- [0x1924f0](functions/0x1924f0.c) \`CarbitECSDK::imuxUsbDevice::mux_init\` — 将调用转交给 mux_init。
- [0x193340](functions/0x193340.c) \`CarbitECSDK::Muxer::start\` — 将调用转交给 start，不传入参数。
- [0x193440](functions/0x193440.c) \`nlohmann::detail::type_error::create\` — 将调用转交给 create。
- [0x197c60](functions/0x197c60.c) \`nlohmann::detail::invalid_iterator::create\` — 将调用转交给 create。
- [0x1abec0](functions/0x1abec0.c) \`CarbitECSDK::Muxer::createInstance\` — Muxer：创建 Instance。
- [0x18e610](functions/0x18e610.c) \`Json::Value::CZString::~CZString\` — 析构 CZString 对象。

## 调用线索

- [0x18f780](functions/0x18f780.c) → \`Json::Value::Value\`
- [0x18fe40](functions/0x18fe40.c) → \`Json::Value::Value\`
- [0x192010](functions/0x192010.c) → \`Json::Value::Value\`
- [0x1920b0](functions/0x1920b0.c) → \`Json::Value::Value\`
- [0x192440](functions/0x192440.c) → \`Json::Value::Value\`
- [0x193350](functions/0x193350.c) → \`Json::Reader::parse\`
- [0x193d70](functions/0x193d70.c) → \`Json::Value::Value\`
- [0x193fd0](functions/0x193fd0.c) → \`Json::Value::removeMember\`
- [0x1944a0](functions/0x1944a0.c) → \`Json::Value::Value\`
- [0x1945e0](functions/0x1945e0.c) → \`Json::Value::Value\`
- [0x1949b0](functions/0x1949b0.c) → \`Json::Reader::decodeNumber\`
- [0x194b20](functions/0x194b20.c) → \`Json::OurReader::decodeNumber\`
- [0x195300](functions/0x195300.c) → \`Json::Value::isMember\`
- [0x195540](functions/0x195540.c) → \`Json::PathArgument::PathArgument\`
- [0x1956e0](functions/0x1956e0.c) → \`Json::Value::setComment\`
- [0x195f20](functions/0x195f20.c) → \`Json::Exception::~Exception\`
- [0x196460](functions/0x196460.c) → \`Json::Value::Value\`
- [0x196920](functions/0x196920.c) → \`Json::ValueIterator::ValueIterator\`
- [0x196af0](functions/0x196af0.c) → \`Json::StreamWriter::~StreamWriter\`
- [0x196cc0](functions/0x196cc0.c) → \`Json::StreamWriter::Factory::~Factory\`

## 待复核

- 未确认功能：5052 个；正文截断：263 个；控制流预警：1662 个。
- [0x18e540](functions/0x18e540.c) — 未确认
- [0x18e5c0](functions/0x18e5c0.c) — 调用约定未知
- [0x18e6f0](functions/0x18e6f0.c) — 调用约定未知
- [0x18e710](functions/0x18e710.c) — 调用约定未知
- [0x18e720](functions/0x18e720.c) — 调用约定未知
- [0x18e790](functions/0x18e790.c) — 调用约定未知
- [0x18e7a0](functions/0x18e7a0.c) — 调用约定未知
- [0x18e8a0](functions/0x18e8a0.c) — 调用约定未知
- [0x18e8b0](functions/0x18e8b0.c) — 调用约定未知
- [0x18e8f0](functions/0x18e8f0.c) — 调用约定未知
- [0x18e910](functions/0x18e910.c) — 调用约定未知
- [0x18e960](functions/0x18e960.c) — 调用约定未知
- [0x18e980](functions/0x18e980.c) — 调用约定未知
- [0x18e9f0](functions/0x18e9f0.c) — 调用约定未知
- [0x18ebf0](functions/0x18ebf0.c) — 调用约定未知
