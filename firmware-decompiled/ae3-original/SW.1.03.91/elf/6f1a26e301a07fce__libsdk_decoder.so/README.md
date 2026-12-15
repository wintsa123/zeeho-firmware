<!-- index_readmes.py -->

# libsdk_decoder.so · AArch64 · 6f1a26e301a0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 40 · 未确认 45 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 49

- 分类：共享库
- 目录：\`6f1a26e301a07fce__libsdk_decoder.so/functions/\`，共 107 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6f1a26e301a07fce__libsdk_decoder.so\`

## 建议阅读顺序

> 本目录共 107 个函数，建议先读下列入口。

- [0x101f80](functions/0x101f80.c) \`awvideodecoder::AWVideoDecoderImpl::init\` — 将调用转交给 init。
- [0x10221c](functions/0x10221c.c) \`awvideodecoder::AWVideoDecoder::create\` — 调用 operator_new 分配对象存储空间。
- [0x102274](functions/0x102274.c) \`awvideodecoder::AWVideoDecoder::create\` — 调用 operator_new 分配对象存储空间。
- [0x101ea0](functions/0x101ea0.c) \`awvideodecoder::AWVideoDecoderImpl::readInputBuf\` — AWVideoDecoderImpl：读取 InputBuf。
- [0x101ee0](functions/0x101ee0.c) \`awvideodecoder::AWVideoDecoder::AWVideoDecoder\` — 构造 AWVideoDecoder 对象。
- [0x101f40](functions/0x101f40.c) \`awvideodecoder::AWVideoDecoderImpl::writeOutputBuf\` — AWVideoDecoderImpl：写入 OutputBuf。
- [0x101f70](functions/0x101f70.c) \`awvideodecoder::AWVideoDecoderImpl::finish\` — 将调用转交给 finish。
- [0x101fa0](functions/0x101fa0.c) \`awvideodecoder::AWVideoDecoder::~AWVideoDecoder\` — 析构 AWVideoDecoder 对象。

## 调用线索

- [0x101e60](functions/0x101e60.c) → \`entry\`
- [0x101fe0](functions/0x101fe0.c) → \`awvideodecoder::AWVideoDecoder::~AWVideoDecoder\`
- [0x102060](functions/0x102060.c) → \`awvideodecoder::AWVideoDecoderImpl::AWVideoDecoderImpl\`
- [0x102274](functions/0x102274.c) → \`awvideodecoder::AWVideoDecoder::create\`
- [0x102300](functions/0x102300.c) → \`awvideodecoder::AWVideoDecoderImpl::getFrameBitSize\`
- [0x1023fc](functions/0x1023fc.c) → \`awvideodecoder::AWVideoDecoderImpl::AWVideoDecoderImpl\`
- [0x102438](functions/0x102438.c) → \`awvideodecoder::AWVideoDecoderImpl::init\`
- [0x1026c0](functions/0x1026c0.c) → \`awvideodecoder::AWVideoDecoderImpl::AWVideoDecoderImpl\`
- [0x10272c](functions/0x10272c.c) → \`awvideodecoder::AWVideoDecoderImpl::~AWVideoDecoderImpl\`
- [0x102768](functions/0x102768.c) → \`awvideodecoder::AWVideoDecoderImpl::~AWVideoDecoderImpl\`
- [0x102790](functions/0x102790.c) → \`awvideodecoder::AWVideoDecoderImpl::finish\`
- [0x1027fc](functions/0x1027fc.c) → \`awvideodecoder::AWVideoDecoderImpl::writeOutputBuf\`
- [0x1028d0](functions/0x1028d0.c) → \`awvideodecoder::AWVideoDecoderImpl::readInputBuf\`
- [0x103614](functions/0x103614.c) → \`awvideodecoder::AWVideoDecoderImpl::decode\`
- [0x103eac](functions/0x103eac.c) → \`awvideodecoder::AWVideoDecoder::~AWVideoDecoder\`
- [0x103ed4](functions/0x103ed4.c) → \`awvideodecoder::AWVideoDecoder::~AWVideoDecoder\`
- [0x103efc](functions/0x103efc.c) → \`awvideodecoder::AWVideoDecoder::AWVideoDecoder\`

## 待复核

- 未确认功能：45 个；正文截断：34 个；控制流预警：49 个。
- [0x101e80](functions/0x101e80.c) — 未确认
- [0x101eb0](functions/0x101eb0.c) — 调用约定未知
- [0x101ec0](functions/0x101ec0.c) — 调用约定未知
- [0x101f20](functions/0x101f20.c) — 调用约定未知
- [0x101f50](functions/0x101f50.c) — 调用约定未知
- [0x102020](functions/0x102020.c) — 未确认、调用约定未知
- [0x102040](functions/0x102040.c) — 未确认、调用约定未知
- [0x102080](functions/0x102080.c) — 调用约定未知
- [0x102090](functions/0x102090.c) — 调用约定未知
- [0x1020d0](functions/0x1020d0.c) — 调用约定未知
- [0x1020e0](functions/0x1020e0.c) — 子程序不返回
- [0x102140](functions/0x102140.c) — 调用约定未知
- [0x102150](functions/0x102150.c) — 移除不可达块
- [0x102168](functions/0x102168.c) — 移除不可达块
- [0x102198](functions/0x102198.c) — 移除不可达块
