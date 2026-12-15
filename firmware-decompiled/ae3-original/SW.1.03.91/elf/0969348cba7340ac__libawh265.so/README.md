<!-- index_readmes.py -->

# libawh265.so · AArch64 · 0969348cba73

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 243 · 未确认 204 · 截断正文 26 · 无正文 1 · 外部符号 50 · 控制流预警 113

- 分类：共享库
- 目录：\`0969348cba7340ac__libawh265.so/functions/\`，共 294 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0969348cba7340ac__libawh265.so\`

## 建议阅读顺序

> 本目录共 294 个函数，建议先读下列入口。

- [0x102e68](functions/0x102e68.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102ec0](functions/0x102ec0.c) \`HevcParserInitGetBits\` — 调用 HevcParserInitGetBits 并返回其结果。
- [0x102ed0](functions/0x102ed0.c) \`HevcShowShortRefPicSetInfoDebug\` — 将调用转交给 HevcShowShortRefPicSetInfoDebug。
- [0x102ee0](functions/0x102ee0.c) \`HevcAdapterFreeNormal\` — 将调用转交给 HevcAdapterFreeNormal。
- [0x102ef0](functions/0x102ef0.c) \`HevcShowSliceRplInfoDebug\` — 将调用转交给 HevcShowSliceRplInfoDebug。
- [0x102f00](functions/0x102f00.c) \`HevcDecDestroy\` — 将调用转交给 HevcDecDestroy。
- [0x102f30](functions/0x102f30.c) \`HevcSetNewRef\` — 调用 HevcSetNewRef 并返回其结果。
- [0x102f40](functions/0x102f40.c) \`HevcDecDecodeOneFrame\` — 调用 HevcDecDecodeOneFrame 并返回其结果。

## 调用线索

- [0x102e68](functions/0x102e68.c) → \`call_weak_fn\`
- [0x1033a0](functions/0x1033a0.c) → \`deregister_tm_clones\`
- [0x103460](functions/0x103460.c) → \`HevcFreeNormal\`
- [0x1034a4](functions/0x1034a4.c) → \`HevcMallocNormal\`
- [0x1034d8](functions/0x1034d8.c) → \`HevcCallocNormal\`
- [0x103514](functions/0x103514.c) → \`HevcAdapterFreeNormal\`、\`CdcMemPfree\`
- [0x103574](functions/0x103574.c) → \`HevcAdapterPallocNormal\`、\`CdcMemPalloc\`
- [0x103858](functions/0x103858.c) → \`CdcVeGetGroupRegAddr\`、\`HevcAdapterPallocNormal\`、\`CdcMemGetPhysicAddress\`、\`HevcAdapterFreeNormal\`
- [0x103b64](functions/0x103b64.c) → \`HevcDecInitContext\`、\`HevcCallocNormal\`、\`HevcSliceHeaderDefaultValue\`、\`HevcInitRegisterSettingInfo\`、\`CdcVeGetIcVeVersion\`
- [0x103eb0](functions/0x103eb0.c) → \`HevcDecReturnAllSbmStreams\`、\`SbmFlushStream\`
- [0x104070](functions/0x104070.c) → \`HevcDecReturnAllSbmStreamsUnflush\`、\`SbmReturnStream\`
- [0x104260](functions/0x104260.c) → \`SbmRequestStream\`、\`SbmFlushStream\`、\`SbmReturnStream\`、\`HevcCallocNormal\`、\`HevcFreeNormal\`
- [0x1046cc](functions/0x1046cc.c) → \`SbmRequestStream\`、\`HevcCaculateFrameDuration\`、\`SbmFlushStream\`、\`HevcDecReturnAllSbmStreams\`
- [0x104d18](functions/0x104d18.c) → \`ReadSbmByteIdx\`、\`SbmPtrPlusOne\`
- [0x10526c](functions/0x10526c.c) → \`SbmFlushStream\`
- [0x105684](functions/0x105684.c) → \`ReadSbmByteIdx\`、\`SbmPtrPlusOne\`
- [0x105980](functions/0x105980.c) → \`HevcSetPicBufferInfoToVbvParams\`
- [0x105a20](functions/0x105a20.c) → \`HevcDecRequestOneFrameStreamNew\`、\`SbmRequestStream\`、\`SbmFlushStream\`、\`HevcDecoderAddPtsToList\`、\`HevcSetPicBufferInfoToVbvParams\`
- [0x105b74](functions/0x105b74.c) → \`HevcDecRequestOneFrameStream2\`、\`DecoderReturnOneSbmStream\`、\`DecoderRequestOneSbmStream2\`、\`DecoderSearchStreamDataStartCode2\`、\`HevcDecReturnAllSbmStreams\`、\`SbmPtrPlusOne\`
- [0x106dd8](functions/0x106dd8.c) → \`HevcConstuctFrameRps\`、\`HevcSetNewRef\`、\`HevcOutputFrame\`、\`HevcResetClearRefs\`、\`HevcClearPocList\`

## 待复核

- 未确认功能：204 个；正文截断：26 个；控制流预警：113 个。
- [0x102e80](functions/0x102e80.c) — 未确认
- [0x102ea0](functions/0x102ea0.c) — 调用约定未知
- [0x102f20](functions/0x102f20.c) — 调用约定未知
- [0x102fb0](functions/0x102fb0.c) — 调用约定未知
- [0x102fd0](functions/0x102fd0.c) — 调用约定未知
- [0x102ff0](functions/0x102ff0.c) — 调用约定未知
- [0x103060](functions/0x103060.c) — 调用约定未知
- [0x103160](functions/0x103160.c) — 调用约定未知
- [0x1031f0](functions/0x1031f0.c) — 调用约定未知
- [0x103290](functions/0x103290.c) — 调用约定未知
- [0x1032f0](functions/0x1032f0.c) — 调用约定未知
- [0x103320](functions/0x103320.c) — 移除不可达块
- [0x103338](functions/0x103338.c) — 移除不可达块
- [0x103368](functions/0x103368.c) — 移除不可达块
- [0x1033a0](functions/0x1033a0.c) — 未确认
