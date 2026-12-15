<!-- index_readmes.py -->

# libawavs.so · AArch64 · 0486fa361f7a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 129 · 未确认 99 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 71

- 分类：共享库
- 目录：\`0486fa361f7a3975__libawavs.so/functions/\`，共 166 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0486fa361f7a3975__libawavs.so\`

## 建议阅读顺序

> 本目录共 166 个函数，建议先读下列入口。

- [0x1022d0](functions/0x1022d0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102320](functions/0x102320.c) \`AvsRequestBitstreamData\` — 调用 AvsRequestBitstreamData 并返回其结果。
- [0x102340](functions/0x102340.c) \`AvsConfigureFrameInfoRegister\` — 调用 AvsConfigureFrameInfoRegister 并返回其结果。
- [0x102350](functions/0x102350.c) \`AvsInitDecode\` — 将调用转交给 AvsInitDecode。
- [0x102360](functions/0x102360.c) \`AvsCheckErrorCase\` — 将调用转交给 AvsCheckErrorCase，不传入参数。
- [0x102370](functions/0x102370.c) \`AvsProcessErrorFrame\` — 调用 AvsProcessErrorFrame 并返回其结果。
- [0x102380](functions/0x102380.c) \`AvsConfigureConstRegister\` — 将调用转交给 AvsConfigureConstRegister。
- [0x102390](functions/0x102390.c) \`AvsRequestFrameMemory\` — 调用 AvsRequestFrameMemory 并返回其结果。

## 调用线索

- [0x1022d0](functions/0x1022d0.c) → \`call_weak_fn\`
- [0x102760](functions/0x102760.c) → \`deregister_tm_clones\`
- [0x102980](functions/0x102980.c) → \`AvsDecoderInit\`、\`AvsDecoderReset\`、\`AvsDecoderSetSbm\`、\`AvsDecoderGetFbmNum\`、\`AvsDecoderGetFbm\`、\`AvsDecoderDecode\`
- [0x102a98](functions/0x102a98.c) → \`CreateAvsDecoder\`
- [0x102b68](functions/0x102b68.c) → \`Destroy\`、\`CdcMemPalloc\`、\`AvsInitDecode\`、\`CdcVeReset\`、\`AvsProcessExtraData\`、\`CdcMemPfree\`
- [0x103134](functions/0x103134.c) → \`AvsDecoderReset\`、\`AvsFlushPictures\`、\`AvsDecodeSetSbmBuf\`、\`CdcVeReset\`、\`AvsResetDecodeParams\`
- [0x1031e4](functions/0x1031e4.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x103510](functions/0x103510.c) → \`SbmStreamFrameNum\`、\`AvsParsePictureHeader\`、\`AvsCheckVeIdle\`、\`CdcVeReset\`、\`AvsConfigureConstRegister\`、\`AvsGetEmptyFrameBuf\`
- [0x104604](functions/0x104604.c) → \`CdcMemPfree\`
- [0x104800](functions/0x104800.c) → \`CdcMemPalloc\`
- [0x104838](functions/0x104838.c) → \`CdcMemPfree\`
- [0x104874](functions/0x104874.c) → \`CdcMemFlushCache\`
- [0x1048d0](functions/0x1048d0.c) → \`CdcMemCopy\`
- [0x1049b8](functions/0x1049b8.c) → \`SbmFlushStream\`
- [0x1049e4](functions/0x1049e4.c) → \`AvsInitDecode\`、\`CdcVeGetIcVeVersion\`、\`CdcVeGetGroupRegAddr\`
- [0x104d44](functions/0x104d44.c) → \`AvsProcessExtraData\`、\`CdcMemFlushCache\`、\`AvsConfigureDecodeExtraDataBuffer\`、\`AvsHwGetBits\`
- [0x104f58](functions/0x104f58.c) → \`AvsFlushPictures\`
- [0x105538](functions/0x105538.c) → \`AvsForceReturnDelyedFbm\`
- [0x105724](functions/0x105724.c) → \`AvsDecodeSetSbmBuf\`、\`SbmFlushStream\`
- [0x10586c](functions/0x10586c.c) → \`AvsSbmUpdateReadPointer\`

## 待复核

- 未确认功能：99 个；正文截断：19 个；控制流预警：71 个。
- [0x1022f0](functions/0x1022f0.c) — 未确认
- [0x102310](functions/0x102310.c) — 调用约定未知
- [0x102360](functions/0x102360.c) — 调用约定未知
- [0x102440](functions/0x102440.c) — 调用约定未知
- [0x102450](functions/0x102450.c) — 调用约定未知
- [0x102560](functions/0x102560.c) — 调用约定未知
- [0x102570](functions/0x102570.c) — 调用约定未知
- [0x102630](functions/0x102630.c) — 调用约定未知
- [0x102680](functions/0x102680.c) — 调用约定未知
- [0x1026e0](functions/0x1026e0.c) — 移除不可达块
- [0x1026f8](functions/0x1026f8.c) — 移除不可达块
- [0x102728](functions/0x102728.c) — 移除不可达块
- [0x102760](functions/0x102760.c) — 未确认
- [0x1027a8](functions/0x1027a8.c) — 移除不可达块
- [0x1027ac](functions/0x1027ac.c) — 未确认
