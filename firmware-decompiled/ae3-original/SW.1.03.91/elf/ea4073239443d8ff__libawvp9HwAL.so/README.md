<!-- index_readmes.py -->

# libawvp9HwAL.so · AArch64 · ea4073239443

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 297 · 未确认 193 · 截断正文 23 · 无正文 1 · 外部符号 44 · 控制流预警 93

- 分类：共享库
- 目录：\`ea4073239443d8ff__libawvp9HwAL.so/functions/\`，共 342 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ea4073239443d8ff__libawvp9HwAL.so\`

## 建议阅读顺序

> 本目录共 342 个函数，建议先读下列入口。

- [0x1048f8](functions/0x1048f8.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x104f70](functions/0x104f70.c) \`vp9_tile_init\` — 将调用转交给 vp9_tile_init。
- [0x104950](functions/0x104950.c) \`Vp9DecodeFrameTag\` — 调用 Vp9DecodeFrameTag 并返回其结果。
- [0x104960](functions/0x104960.c) \`vp9_get_qindex\` — 调用 vp9_get_qindex 并返回其结果。
- [0x104970](functions/0x104970.c) \`get_segdata\` — 读取 segdata。
- [0x104980](functions/0x104980.c) \`VP9SetTopReg\` — 将调用转交给 VP9SetTopReg。
- [0x104990](functions/0x104990.c) \`vp9_tx_counts_to_branch_counts_8x8\` — 将调用转交给 vp9_tx_counts_to_branch_counts_8x8。
- [0x1049a0](functions/0x1049a0.c) \`VP9Align\` — 调用 VP9Align 并返回其结果。

## 调用线索

- [0x1048f8](functions/0x1048f8.c) → \`call_weak_fn\`
- [0x105240](functions/0x105240.c) → \`deregister_tm_clones\`
- [0x105358](functions/0x105358.c) → \`Vp9HwDecoderInit\`、\`Vp9HwDecoderReset\`、\`Vp9HwDecoderSetSbm\`、\`Vp9HwDecoderGetFbmNum\`、\`Vp9HwDecoderGetFbm\`、\`Vp9HwDecoderDecode\`
- [0x10541c](functions/0x10541c.c) → \`CreateVp9HwDecoder\`
- [0x1054ec](functions/0x1054ec.c) → \`Destroy\`、\`Vp9HwInitDecode\`、\`CdcVeGetGroupRegAddr\`
- [0x1056f4](functions/0x1056f4.c) → \`SbmFlushStream\`、\`Vp9HwFlushPictures\`、\`Vp9HwDecodeSetSbmBuf\`、\`Vp9HwResetDecodeParams\`
- [0x105810](functions/0x105810.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x105a78](functions/0x105a78.c) → \`Vp9ReleaseDecodeBuffer\`
- [0x105b6c](functions/0x105b6c.c) → \`Vp9RequestBitstreamData\`、\`Vp9ProcessDataLength\`、\`Vp9ProcessHeaders\`、\`VP9FraBuf2MapBuf\`、\`Vp9MetadataConfig\`、\`Vp9TileInit\`
- [0x1064b0](functions/0x1064b0.c) → \`SbmFlushStream\`
- [0x1064dc](functions/0x1064dc.c) → \`VP9Align\`
- [0x106528](functions/0x106528.c) → \`Vp9HwInitDecode\`
- [0x106618](functions/0x106618.c) → \`Vp9ReleaseDecodeBuffer\`、\`DWLFreeLinear\`、\`CdcMemPfree\`、\`CdcMemSet\`
- [0x10681c](functions/0x10681c.c) → \`Vp9RequestBitstreamData\`、\`SbmRequestStream\`、\`SbmFlushStream\`
- [0x10691c](functions/0x10691c.c) → \`Vp9ProcessDataLength\`
- [0x106bf4](functions/0x106bf4.c) → \`Vp9AllocateSegmentMap\`、\`DWLMallocLinear\`、\`CdcMemSet\`、\`CdcMemFlushCache\`、\`Vp9FreeSegmentMap\`
- [0x106e4c](functions/0x106e4c.c) → \`Vp9AllocateProbCoutSeg\`、\`VP9Align\`、\`DWLMallocLinear\`、\`CdcMemSet\`、\`CdcMemFlushCache\`、\`Vp9AsicReleaseMem\`
- [0x1070d0](functions/0x1070d0.c) → \`Vp9AsicAllocateMem\`、\`Vp9AllocateProbCoutSeg\`、\`Vp9AllocateSegmentMap\`
- [0x1071e0](functions/0x1071e0.c) → \`Vp9HwFlushPictures\`
- [0x107244](functions/0x107244.c) → \`Vp9HwDecodeSetSbmBuf\`

## 待复核

- 未确认功能：193 个；正文截断：23 个；控制流预警：93 个。
- [0x104910](functions/0x104910.c) — 未确认
- [0x104930](functions/0x104930.c) — 调用约定未知
- [0x104b20](functions/0x104b20.c) — 调用约定未知
- [0x104b30](functions/0x104b30.c) — 调用约定未知
- [0x104b60](functions/0x104b60.c) — 调用约定未知
- [0x104bf0](functions/0x104bf0.c) — 调用约定未知
- [0x104d30](functions/0x104d30.c) — 调用约定未知/子程序不返回
- [0x104e10](functions/0x104e10.c) — 调用约定未知
- [0x104ec0](functions/0x104ec0.c) — 调用约定未知
- [0x104ef0](functions/0x104ef0.c) — 调用约定未知
- [0x105000](functions/0x105000.c) — 调用约定未知
- [0x1050d0](functions/0x1050d0.c) — 调用约定未知
- [0x1051c0](functions/0x1051c0.c) — 移除不可达块
- [0x1051d8](functions/0x1051d8.c) — 移除不可达块
- [0x105208](functions/0x105208.c) — 移除不可达块
