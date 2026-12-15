<!-- index_readmes.py -->

# libsdk_encoder.so · AArch64 · 03789674658f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 71 · 未确认 47 · 截断正文 36 · 无正文 1 · 外部符号 70 · 控制流预警 52

- 分类：共享库
- 目录：\`03789674658f7153__libsdk_encoder.so/functions/\`，共 142 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/03789674658f7153__libsdk_encoder.so\`

## 建议阅读顺序

> 本目录共 142 个函数，建议先读下列入口。

- [0x102990](functions/0x102990.c) \`awvideoencoder::AWVideoEncoderImpl::init\` — 将调用转交给 init。
- [0x102cac](functions/0x102cac.c) \`awvideoencoder::AWVideoEncoder::create\` — 调用 operator_new 分配对象存储空间。
- [0x102d04](functions/0x102d04.c) \`awvideoencoder::AWVideoEncoder::create\` — 调用 operator_new 分配对象存储空间。
- [0x102850](functions/0x102850.c) \`awvideoencoder::AWVideoEncoder::AWVideoEncoder\` — 构造 AWVideoEncoder 对象。
- [0x102860](functions/0x102860.c) \`awvideoencoder::AWVideoEncoderImpl::~AWVideoEncoderImpl\` — 析构 AWVideoEncoderImpl 对象。
- [0x102880](functions/0x102880.c) \`awvideoencoder::AWVideoEncoderImpl::finish\` — 将调用转交给 finish。
- [0x1028a0](functions/0x1028a0.c) \`awvideoencoder::AWVideoEncoderImpl::readInputBuf\` — AWVideoEncoderImpl：读取 InputBuf。
- [0x1028e0](functions/0x1028e0.c) \`awvideoencoder::AWVideoEncoderImpl::writeOutputBuf\` — AWVideoEncoderImpl：写入 OutputBuf。

## 调用线索

- [0x102808](functions/0x102808.c) → \`entry\`
- [0x102a30](functions/0x102a30.c) → \`awvideoencoder::AWVideoEncoder::~AWVideoEncoder\`
- [0x102b30](functions/0x102b30.c) → \`awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl\`
- [0x102d04](functions/0x102d04.c) → \`awvideoencoder::AWVideoEncoder::create\`
- [0x102d90](functions/0x102d90.c) → \`awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl\`
- [0x102e38](functions/0x102e38.c) → \`awvideoencoder::AWVideoEncoderImpl::AWVideoEncoderImpl\`
- [0x102f10](functions/0x102f10.c) → \`awvideoencoder::AWVideoEncoderImpl::~AWVideoEncoderImpl\`
- [0x102f4c](functions/0x102f4c.c) → \`awvideoencoder::AWVideoEncoderImpl::~AWVideoEncoderImpl\`
- [0x102f74](functions/0x102f74.c) → \`awvideoencoder::AWVideoEncoderImpl::init\`
- [0x1033e8](functions/0x1033e8.c) → \`awvideoencoder::AWVideoEncoderImpl::finish\`
- [0x103470](functions/0x103470.c) → \`awvideoencoder::AWVideoEncoderImpl::writeOutputBuf\`
- [0x10352c](functions/0x10352c.c) → \`awvideoencoder::AWVideoEncoderImpl::readInputBuf\`
- [0x10372c](functions/0x10372c.c) → \`awvideoencoder::AWVideoEncoderImpl::initJpegExif\`
- [0x10398c](functions/0x10398c.c) → \`awvideoencoder::AWVideoEncoderImpl::initH265Gop\`
- [0x103ea4](functions/0x103ea4.c) → \`awvideoencoder::AWVideoEncoderImpl::initSuperFrameCfg\`
- [0x103ee4](functions/0x103ee4.c) → \`awvideoencoder::AWVideoEncoderImpl::initSvcSkip\`
- [0x103f68](functions/0x103f68.c) → \`awvideoencoder::AWVideoEncoderImpl::initAspectRatio\`
- [0x103fa4](functions/0x103fa4.c) → \`awvideoencoder::AWVideoEncoderImpl::initVideoSignal\`
- [0x103fdc](functions/0x103fdc.c) → \`awvideoencoder::AWVideoEncoderImpl::initIntraRefresh\`
- [0x10400c](functions/0x10400c.c) → \`awvideoencoder::AWVideoEncoderImpl::initRoi\`

## 待复核

- 未确认功能：47 个；正文截断：36 个；控制流预警：52 个。
- [0x102820](functions/0x102820.c) — 未确认
- [0x102840](functions/0x102840.c) — 调用约定未知
- [0x102870](functions/0x102870.c) — 调用约定未知
- [0x102890](functions/0x102890.c) — 调用约定未知
- [0x102910](functions/0x102910.c) — 调用约定未知
- [0x102920](functions/0x102920.c) — 调用约定未知
- [0x102960](functions/0x102960.c) — 调用约定未知
- [0x1029d0](functions/0x1029d0.c) — 未确认、调用约定未知
- [0x102a00](functions/0x102a00.c) — 未确认、调用约定未知
- [0x102a60](functions/0x102a60.c) — 调用约定未知
- [0x102b00](functions/0x102b00.c) — 调用约定未知
- [0x102b40](functions/0x102b40.c) — 子程序不返回
- [0x102bc0](functions/0x102bc0.c) — 调用约定未知
- [0x102be0](functions/0x102be0.c) — 移除不可达块
- [0x102bf8](functions/0x102bf8.c) — 移除不可达块
