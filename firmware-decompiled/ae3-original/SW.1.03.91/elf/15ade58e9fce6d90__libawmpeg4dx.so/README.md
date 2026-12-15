<!-- index_readmes.py -->

# libawmpeg4dx.so · AArch64 · 15ade58e9fce

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 155 · 未确认 131 · 截断正文 39 · 无正文 1 · 外部符号 76 · 控制流预警 76

- 分类：共享库
- 目录：\`15ade58e9fce6d90__libawmpeg4dx.so/functions/\`，共 232 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/15ade58e9fce6d90__libawmpeg4dx.so\`

## 建议阅读顺序

> 本目录共 232 个函数，建议先读下列入口。

- [0x104668](functions/0x104668.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1046c0](functions/0x1046c0.c) \`Mp4InitMSMPEGV1V2Table\` — 将调用转交给 Mp4InitMSMPEGV1V2Table。
- [0x1046d0](functions/0x1046d0.c) \`Mp4DecodeFrame311\` — 调用 Mp4DecodeFrame311 并返回其结果。
- [0x104710](functions/0x104710.c) \`Mp4Divx311SetPicSize\` — 将调用转交给 Mp4Divx311SetPicSize。
- [0x104730](functions/0x104730.c) \`Mp4Divx311MallocDecodeBuffer\` — 调用 Mp4Divx311MallocDecodeBuffer 并返回其结果。
- [0x104750](functions/0x104750.c) \`Mp4GetVopHdr311\` — 调用 Mp4GetVopHdr311 并返回其结果。
- [0x104790](functions/0x104790.c) \`detecFrameSuffix\` — 将调用转交给 detecFrameSuffix。
- [0x1047b0](functions/0x1047b0.c) \`wmvPredictAC\` — 将调用转交给 wmvPredictAC。

## 调用线索

- [0x104668](functions/0x104668.c) → \`call_weak_fn\`
- [0x104c30](functions/0x104c30.c) → \`deregister_tm_clones\`
- [0x104de8](functions/0x104de8.c) → \`Mp4Divx311DecoderInit\`、\`Mp4Divx311DecoderReset\`、\`Mp4Divx311DecoderSetSbm\`、\`Mp4Divx311DecoderGetFbmNum\`、\`Mp4Divx311DecoderGetFbm\`、\`Mp4Divx311DecoderDecode\`
- [0x104ebc](functions/0x104ebc.c) → \`CreateMpeg4Divx311Decoder\`
- [0x105028](functions/0x105028.c) → \`Mp4Divx311MallocDecodeBuffer\`、\`CdcMemPalloc\`、\`CdcVeGetIcVeVersion\`
- [0x105ce4](functions/0x105ce4.c) → \`Mp4Divx311MallocBuffer\`、\`Mp4Divx311MallocDecodeBuffer\`、\`CdcVeGetIcVeVersion\`
- [0x1065c0](functions/0x1065c0.c) → \`Mp4Divx311InitDecodeParams\`、\`CdcVeGetIcVeVersion\`、\`Mp4InitMSMPEGV1V2Table\`
- [0x106828](functions/0x106828.c) → \`Destroy\`、\`CdcVeGetGroupRegAddr\`、\`Mp4Divx311MallocBuffer\`、\`Mp4Divx311InitDecodeParams\`、\`mp4Divx311ParseInitInfo\`、\`Mp4Divx311SetBuffer\`
- [0x106c14](functions/0x106c14.c) → \`SbmFlushStream\`、\`CdcMemPfree\`
- [0x107040](functions/0x107040.c) → \`SbmFlushStream\`、\`mp4Divx311FlushPictures\`、\`Mp4Divx311SetBuffer\`、\`Mp4Divx311SetPicSize\`
- [0x1070e0](functions/0x1070e0.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x107190](functions/0x107190.c) → \`mp4Divx311InitReg\`、\`CdcVeReset\`、\`Mp4Divx311SetBuffer\`、\`Mp4Divx311SetPicSize\`
- [0x107754](functions/0x107754.c) → \`mp4Divx311InitReg\`、\`Mp4DecodeFrame311\`、\`mp4Divx311FlushPictures\`
- [0x10784c](functions/0x10784c.c) → \`SbmFlushStream\`
- [0x107878](functions/0x107878.c) → \`Mp4GetVopHdr311\`、\`Mp4VldIntraDct10Chrom\`、\`Mp4VldIntraDct0Chrom\`、\`Mp4VldIntraDct11Chrom\`、\`Mp4VldIntraDct10Lum\`、\`Mp4VldIntraDct0Lum\`
- [0x1082d0](functions/0x1082d0.c) → \`alloc_table\`
- [0x1088ec](functions/0x1088ec.c) → \`build_table\`
- [0x1094cc](functions/0x1094cc.c) → \`find_pmv_311\`、\`is_edge\`
- [0x109928](functions/0x109928.c) → \`find_pmv_311\`
- [0x109b64](functions/0x109b64.c) → \`find_pmv_311\`、\`get_vlc2\`

## 待复核

- 未确认功能：131 个；正文截断：39 个；控制流预警：76 个。
- [0x104680](functions/0x104680.c) — 未确认
- [0x1046a0](functions/0x1046a0.c) — 调用约定未知
- [0x104800](functions/0x104800.c) — 调用约定未知
- [0x104910](functions/0x104910.c) — 调用约定未知/子程序不返回
- [0x1049f0](functions/0x1049f0.c) — 调用约定未知
- [0x104b30](functions/0x104b30.c) — 调用约定未知
- [0x104bb0](functions/0x104bb0.c) — 移除不可达块
- [0x104bc8](functions/0x104bc8.c) — 移除不可达块
- [0x104bf8](functions/0x104bf8.c) — 移除不可达块
- [0x104c30](functions/0x104c30.c) — 未确认
- [0x104c78](functions/0x104c78.c) — 移除不可达块
- [0x104c7c](functions/0x104c7c.c) — 未确认
- [0x104cb4](functions/0x104cb4.c) — 未确认
- [0x104cf0](functions/0x104cf0.c) — 未确认
- [0x104d1c](functions/0x104d1c.c) — 未确认
