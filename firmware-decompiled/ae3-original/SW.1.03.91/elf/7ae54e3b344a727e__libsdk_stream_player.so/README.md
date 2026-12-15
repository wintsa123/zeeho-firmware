<!-- index_readmes.py -->

# libsdk_stream_player.so · AArch64 · 7ae54e3b344a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 235 · 未确认 111 · 截断正文 72 · 无正文 1 · 外部符号 142 · 控制流预警 143

- 分类：共享库
- 目录：\`7ae54e3b344a727e__libsdk_stream_player.so/functions/\`，共 378 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7ae54e3b344a727e__libsdk_stream_player.so\`

## 建议阅读顺序

> 本目录共 378 个函数，建议先读下列入口。

- [0x106930](functions/0x106930.c) \`awstreamplayer::AWStreamPlayerImpl::startDecodeThread\` — AWStreamPlayerImpl：启动 DecodeThread。
- [0x106b80](functions/0x106b80.c) \`std::_Deque_base<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>::_M_create_nodes\` — 将调用转交给 _M_create_nodes。
- [0x107100](functions/0x107100.c) \`awstreamplayer::AWStreamPlayerImpl::stopThread\` — AWStreamPlayerImpl：停止 Thread。
- [0x107150](functions/0x107150.c) \`awstreamplayer::AWStreamPlayerImpl::stopDecodeThread\` — AWStreamPlayerImpl：停止 DecodeThread。
- [0x1074b0](functions/0x1074b0.c) \`awstreamplayer::AWStreamPlayer::create\` — 调用 operator_new 分配对象存储空间。
- [0x10800c](functions/0x10800c.c) \`awstreamplayer::AWStreamPlayerImpl::startThread\` — AWStreamPlayerImpl：启动 Thread。
- [0x1080b0](functions/0x1080b0.c) \`awstreamplayer::AWStreamPlayerImpl::stopThread\` — AWStreamPlayerImpl：停止 Thread。
- [0x108874](functions/0x108874.c) \`awstreamplayer::AWStreamPlayerImpl::sendFrameToThread\` — AWStreamPlayerImpl：发送 FrameToThread。

## 调用线索

- [0x106878](functions/0x106878.c) → \`entry\`
- [0x107090](functions/0x107090.c) → \`awstreamplayer::AWStreamPlayer::~AWStreamPlayer\`
- [0x107544](functions/0x107544.c) → \`awstreamplayer::AWStreamPlayerImpl::AWStreamPlayerImpl\`
- [0x107830](functions/0x107830.c) → \`awstreamplayer::AWStreamPlayerImpl::~AWStreamPlayerImpl\`
- [0x1078cc](functions/0x1078cc.c) → \`awstreamplayer::AWStreamPlayerImpl::~AWStreamPlayerImpl\`
- [0x1079d4](functions/0x1079d4.c) → \`awstreamplayer::AWStreamPlayerImpl::initial\`
- [0x107ebc](functions/0x107ebc.c) → \`awstreamplayer::AWStreamPlayerImpl::finish\`
- [0x107f90](functions/0x107f90.c) → \`awstreamplayer::AWStreamPlayerImpl::setDecodeState\`
- [0x107fd0](functions/0x107fd0.c) → \`awstreamplayer::AWStreamPlayerImpl::getDecodeState\`
- [0x1080b0](functions/0x1080b0.c) → \`awstreamplayer::AWStreamPlayerImpl::stopThread\`
- [0x108120](functions/0x108120.c) → \`awstreamplayer::AWStreamPlayerImpl::pushVideoQueData\`
- [0x1082e0](functions/0x1082e0.c) → \`awstreamplayer::AWStreamPlayerImpl::getVideoQueDataWait\`
- [0x1084e0](functions/0x1084e0.c) → \`awstreamplayer::AWStreamPlayerImpl::exitVideoQueData\`
- [0x10851c](functions/0x10851c.c) → \`awstreamplayer::AWStreamPlayerImpl::freeVideoQueData\`
- [0x108610](functions/0x108610.c) → \`awstreamplayer::AWStreamPlayerImpl::freeDecodeBuf\`
- [0x108654](functions/0x108654.c) → \`awstreamplayer::AWStreamPlayerImpl::getDecodeBufLen\`
- [0x10866c](functions/0x10866c.c) → \`awstreamplayer::AWStreamPlayerImpl::reMallocDecodeBuf\`
- [0x108710](functions/0x108710.c) → \`awstreamplayer::AWStreamPlayerImpl::doDataVDecode\`
- [0x108960](functions/0x108960.c) → \`awstreamplayer::AWStreamPlayerImpl::startDecodeThread\`
- [0x1089e0](functions/0x1089e0.c) → \`awstreamplayer::AWStreamPlayerImpl::stopDecodeThread\`

## 待复核

- 未确认功能：111 个；正文截断：72 个；控制流预警：143 个。
- [0x106890](functions/0x106890.c) — 未确认
- [0x1068b0](functions/0x1068b0.c) — 调用约定未知
- [0x106900](functions/0x106900.c) — 调用约定未知
- [0x106940](functions/0x106940.c) — 调用约定未知
- [0x106950](functions/0x106950.c) — 调用约定未知
- [0x106990](functions/0x106990.c) — 调用约定未知
- [0x1069e0](functions/0x1069e0.c) — 未确认、调用约定未知
- [0x1069f0](functions/0x1069f0.c) — 调用约定未知
- [0x106a10](functions/0x106a10.c) — 调用约定未知
- [0x106a20](functions/0x106a20.c) — 未确认、调用约定未知
- [0x106a50](functions/0x106a50.c) — 未确认
- [0x106a90](functions/0x106a90.c) — 调用约定未知
- [0x106ad0](functions/0x106ad0.c) — 未确认、调用约定未知
- [0x106af0](functions/0x106af0.c) — 调用约定未知
- [0x106b00](functions/0x106b00.c) — 调用约定未知
