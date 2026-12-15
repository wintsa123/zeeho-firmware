<!-- index_readmes.py -->

# libaencoder.so · AArch64 · e0e4b1234bc1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 259 · 未确认 160 · 截断正文 23 · 无正文 4 · 外部符号 44 · 控制流预警 59

- 分类：共享库
- 目录：\`e0e4b1234bc1c3e6__libaencoder.so/functions/\`，共 307 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e0e4b1234bc1c3e6__libaencoder.so\`

## 建议阅读顺序

> 本目录共 307 个函数，建议先读下列入口。

- [0x1045d8](functions/0x1045d8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x104b90](functions/0x104b90.c) \`AudioMP3ENChuffman_init\` — 将调用转交给 AudioMP3ENChuffman_init，不传入参数。
- [0x104640](functions/0x104640.c) \`AudioAACENCNoiselessBitCount\` — 将调用转交给 AudioAACENCNoiselessBitCount，不传入参数。
- [0x104660](functions/0x104660.c) \`FREADPCM\` — 将调用转交给 FREADPCM，不传入参数。
- [0x104670](functions/0x104670.c) \`AudioAACENCWriteScalefactors\` — 将调用转交给 AudioAACENCWriteScalefactors，不传入参数。
- [0x104680](functions/0x104680.c) \`ResvFrameBegin\` — 将调用转交给 ResvFrameBegin，不传入参数。
- [0x104690](functions/0x104690.c) \`AudioAACENCSortBookNumbers\` — 将调用转交给 AudioAACENCSortBookNumbers，不传入参数。
- [0x1046a0](functions/0x1046a0.c) \`AudioAACENCEncExit\` — 将调用转交给 AudioAACENCEncExit，不传入参数。

## 调用线索

- [0x1045d8](functions/0x1045d8.c) → \`entry\`
- [0x104e20](functions/0x104e20.c) → \`AudioAACENCfaacEncClose\`
- [0x104e80](functions/0x104e80.c) → \`AudioAACENCfaacEncOpen\`、\`AudioAACENCfaacEncGetCurrentConfiguration\`、\`AudioAACENCfaacEncSetConfiguration\`、\`AudioAACENCGetSRIndex\`、\`GetPcmDataSize\`、\`ReadPcmDataForEnc\`
- [0x105120](functions/0x105120.c) → \`AudioAACENCEncInit\`、\`AACEncInit\`、\`AACframeEnc\`、\`AACEncExit\`
- [0x105160](functions/0x105160.c) → \`AudioAACENCEncExit\`
- [0x105180](functions/0x105180.c) → \`AudioAACENClog2x\`
- [0x105270](functions/0x105270.c) → \`AudioAACENCAACQuantizeEnd\`、\`AudioAACENCFreeMemory\`
- [0x1052e0](functions/0x1052e0.c) → \`AudioAACENCAACQuantizeInit\`、\`AudioAACENCAllocMemory\`、\`AudioAACENCAACQuantizeEnd\`
- [0x105398](functions/0x105398.c) → \`AudioAACENCAACQuantize\`、\`AudioAACENClog2x\`、\`AudioAACENCBitSearch\`、\`AudioAACENCOutputBits\`
- [0x106858](functions/0x106858.c) → \`AudioAACENCSortForGrouping\`
- [0x106b58](functions/0x106b58.c) → \`AudioAACENCCalcAvgEnrg\`
- [0x106bb8](functions/0x106bb8.c) → \`PredInit\`
- [0x106bf0](functions/0x106bf0.c) → \`CopyPredInfo\`
- [0x106d88](functions/0x106d88.c) → \`PredCalcPrediction\`、\`CopyPredInfo\`
- [0x107b60](functions/0x107b60.c) → \`AudioAACENCSortBookNumbers\`、\`AudioAACENCWriteScalefactors\`
- [0x107de0](functions/0x107de0.c) → \`AudioAACENCOpenBitStream\`
- [0x107e28](functions/0x107e28.c) → \`AudioAACENCCloseBitStream\`
- [0x107e40](functions/0x107e40.c) → \`PutBit\`
- [0x107f10](functions/0x107f10.c) → \`PutBit\`
- [0x1083f4](functions/0x1083f4.c) → \`AudioAACENCSortBookNumbers\`、\`AudioAACENCWriteScalefactors\`、\`PutBit\`

## 待复核

- 未确认功能：160 个；正文截断：23 个；控制流预警：59 个。
- [0x1045f0](functions/0x1045f0.c) — 未确认
- [0x104610](functions/0x104610.c) — 调用约定未知
- [0x104620](functions/0x104620.c) — 调用约定未知
- [0x104630](functions/0x104630.c) — 调用约定未知
- [0x104650](functions/0x104650.c) — 调用约定未知/子程序不返回
- [0x104740](functions/0x104740.c) — 调用约定未知
- [0x1047a0](functions/0x1047a0.c) — 调用约定未知
- [0x1047d0](functions/0x1047d0.c) — 调用约定未知
- [0x104880](functions/0x104880.c) — 调用约定未知
- [0x104900](functions/0x104900.c) — 调用约定未知
- [0x104960](functions/0x104960.c) — 调用约定未知
- [0x104a00](functions/0x104a00.c) — 调用约定未知
- [0x104a60](functions/0x104a60.c) — 调用约定未知
- [0x104b10](functions/0x104b10.c) — 调用约定未知
- [0x104b50](functions/0x104b50.c) — 调用约定未知
