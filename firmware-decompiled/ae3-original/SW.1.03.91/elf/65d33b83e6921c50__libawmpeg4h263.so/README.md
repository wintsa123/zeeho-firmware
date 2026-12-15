<!-- index_readmes.py -->

# libawmpeg4h263.so · AArch64 · 65d33b83e692

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 126 · 未确认 123 · 截断正文 48 · 无正文 1 · 外部符号 94 · 控制流预警 76

- 分类：共享库
- 目录：\`65d33b83e6921c50__libawmpeg4h263.so/functions/\`，共 221 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/65d33b83e6921c50__libawmpeg4h263.so\`

## 建议阅读顺序

> 本目录共 221 个函数，建议先读下列入口。

- [0x103350](functions/0x103350.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x103390](functions/0x103390.c) \`Mp4H263GetGobHdr_3gp\` — 调用 Mp4H263GetGobHdr_3gp 并返回其结果。
- [0x1033f0](functions/0x1033f0.c) \`Mp4H263MallocDecodeBuffer\` — 调用 Mp4H263MallocDecodeBuffer 并返回其结果。
- [0x103400](functions/0x103400.c) \`getDCsizeLum\` — 读取 DCsizeLum。
- [0x103420](functions/0x103420.c) \`Mp4DecodeFrameH263\` — 调用 Mp4DecodeFrameH263 并返回其结果。
- [0x103430](functions/0x103430.c) \`getDCdiff\` — 读取 DCdiff。
- [0x103450](functions/0x103450.c) \`h263_find_pmv\` — 调用 h263_find_pmv 并返回其结果。
- [0x103470](functions/0x103470.c) \`mp4H263SetIvopMbinfo\` — 将调用转交给 mp4H263SetIvopMbinfo。

## 调用线索

- [0x103350](functions/0x103350.c) → \`call_weak_fn\`
- [0x103980](functions/0x103980.c) → \`deregister_tm_clones\`
- [0x103b38](functions/0x103b38.c) → \`Mp4H263DecoderInit\`、\`Mp4H263DecoderReset\`、\`Mp4H263DecoderSetSbm\`、\`Mp4H263DecoderGetFbmNum\`、\`Mp4H263DecoderGetFbm\`、\`Mp4H263DecoderDecode\`
- [0x103c0c](functions/0x103c0c.c) → \`CreateMpeg4H263Decoder\`
- [0x103d44](functions/0x103d44.c) → \`Mp4H263MallocDecodeBuffer\`、\`CdcMemPalloc\`
- [0x10484c](functions/0x10484c.c) → \`Mp4H263MallocBuffer\`、\`Mp4H263MallocDecodeBuffer\`、\`CdcVeGetIcVeVersion\`
- [0x10512c](functions/0x10512c.c) → \`Mp4H263InitDecodeParams\`
- [0x105190](functions/0x105190.c) → \`Destroy\`、\`CdcVeGetGroupRegAddr\`、\`Mp4H263MallocBuffer\`、\`Mp4H263InitDecodeParams\`、\`mp4H263ParseInitInfo\`、\`Mp4H263SetBuffer\`
- [0x1055e4](functions/0x1055e4.c) → \`SbmFlushStream\`、\`CdcMemPfree\`
- [0x1059c0](functions/0x1059c0.c) → \`mp4H263FlushPictures\`、\`Destroy\`、\`Mp4H263SetBuffer\`、\`Mp4H263SetPicSize\`、\`SbmFlushStream\`
- [0x105a74](functions/0x105a74.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x105b24](functions/0x105b24.c) → \`mp4H263InitReg\`、\`CdcVeReset\`、\`Mp4H263SetBuffer\`、\`Mp4H263SetPicSize\`
- [0x105f90](functions/0x105f90.c) → \`mp4H263InitReg\`、\`Mp4DecodeFrameH263\`、\`mp4H263FlushPictures\`
- [0x106088](functions/0x106088.c) → \`SbmFlushStream\`
- [0x1060b4](functions/0x1060b4.c) → \`Mp4H263GetGobHdr_3gp\`、\`Mp4H263SetPicSize\`、\`Mp4MacroblockH263Bvop\`、\`Mp4H263SetPacketInfo\`、\`Mp4H263SetVbvInfo\`、\`CdcVeWaitInterrupt\`
- [0x106488](functions/0x106488.c) → \`init_platform_vld\`、\`Mp4VldRxg2IntraDct\`、\`Mp4VldIntraAicDct\`、\`Mp4VldInterDct\`、\`Mp4VldInterMqDct\`
- [0x10652c](functions/0x10652c.c) → \`mp4_set_stream_rxg2\`、\`Mp4GetRmPicHdr\`、\`Mp4H263GetGopHdr\`、\`init_platform_vld\`
- [0x106ba0](functions/0x106ba0.c) → \`mp4_decode_stream_rxg2\`、\`Mp4H263SetVopInfo\`、\`Mp4H263GetGobHdr\`
- [0x106ea8](functions/0x106ea8.c) → \`mp4_set_stream_h263\`、\`Mp4GetH263PicHdr\`、\`init_platform_vld\`
- [0x10724c](functions/0x10724c.c) → \`mp4_decode_stream_h263\`、\`Mp4H263SetVopInfo\`、\`Mp4H263GetGobHdr_3gp\`

## 待复核

- 未确认功能：123 个；正文截断：48 个；控制流预警：76 个。
- [0x103370](functions/0x103370.c) — 未确认
- [0x1033a0](functions/0x1033a0.c) — 调用约定未知
- [0x103580](functions/0x103580.c) — 调用约定未知
- [0x103810](functions/0x103810.c) — 调用约定未知
- [0x1038c0](functions/0x1038c0.c) — 调用约定未知
- [0x103900](functions/0x103900.c) — 移除不可达块
- [0x103918](functions/0x103918.c) — 移除不可达块
- [0x103948](functions/0x103948.c) — 移除不可达块
- [0x103980](functions/0x103980.c) — 未确认
- [0x1039c8](functions/0x1039c8.c) — 移除不可达块
- [0x1039cc](functions/0x1039cc.c) — 未确认
- [0x103a04](functions/0x103a04.c) — 未确认
- [0x103a40](functions/0x103a40.c) — 未确认
- [0x103a6c](functions/0x103a6c.c) — 未确认
- [0x103a94](functions/0x103a94.c) — 未确认
