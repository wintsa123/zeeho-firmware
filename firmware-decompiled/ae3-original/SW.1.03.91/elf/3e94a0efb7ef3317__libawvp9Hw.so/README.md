<!-- index_readmes.py -->

# libawvp9Hw.so · AArch64 · 3e94a0efb7ef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 319 · 未确认 204 · 截断正文 21 · 无正文 1 · 外部符号 40 · 控制流预警 75

- 分类：共享库
- 目录：\`3e94a0efb7ef3317__libawvp9Hw.so/functions/\`，共 360 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3e94a0efb7ef3317__libawvp9Hw.so\`

## 建议阅读顺序

> 本目录共 360 个函数，建议先读下列入口。

- [0x103da0](functions/0x103da0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x103e00](functions/0x103e00.c) \`Vp9DecodeFrameTag\` — 调用 Vp9DecodeFrameTag 并返回其结果。
- [0x103e10](functions/0x103e10.c) \`ExistingRefRegister\` — 将调用转交给 ExistingRefRegister。
- [0x103e20](functions/0x103e20.c) \`FifoPush\` — 调用 FifoPush 并返回其结果。
- [0x103e30](functions/0x103e30.c) \`vp9_tx_counts_to_branch_counts_8x8\` — 将调用转交给 vp9_tx_counts_to_branch_counts_8x8。
- [0x103e40](functions/0x103e40.c) \`Vp9BufferQueueRelease\` — 将调用转交给 Vp9BufferQueueRelease。
- [0x103e50](functions/0x103e50.c) \`Vp9AdaptModeContext\` — 将调用转交给 Vp9AdaptModeContext。
- [0x103e60](functions/0x103e60.c) \`DWLRelease\` — 调用 DWLRelease 并返回其结果。

## 调用线索

- [0x103da0](functions/0x103da0.c) → \`call_weak_fn\`
- [0x104750](functions/0x104750.c) → \`deregister_tm_clones\`
- [0x104978](functions/0x104978.c) → \`Vp9HwDecoderInit\`、\`Vp9HwDecoderReset\`、\`Vp9HwDecoderSetSbm\`、\`Vp9HwDecoderGetFbmNum\`、\`Vp9HwDecoderGetFbm\`、\`Vp9HwDecoderDecode\`
- [0x104a4c](functions/0x104a4c.c) → \`CreateVp9HwDecoder\`
- [0x104b1c](functions/0x104b1c.c) → \`Destroy\`、\`CdcVeGetGroupRegAddr\`、\`Vp9MallocDecodeBuffer\`、\`CdcMemPalloc\`、\`CdcMemGetPhysicAddress\`、\`Vp9HwInitDecode\`
- [0x104e94](functions/0x104e94.c) → \`SbmFlushStream\`、\`Vp9HwFlushPictures\`、\`Vp9HwDecodeSetSbmBuf\`、\`Vp9HwResetDecodeParams\`
- [0x104f6c](functions/0x104f6c.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x105180](functions/0x105180.c) → \`CdcMemPfree\`、\`Vp9ReleaseDecodeBuffer\`
- [0x105294](functions/0x105294.c) → \`Vp9RequestBitstreamData\`、\`CdcMemPfree\`、\`CdcMemPalloc\`、\`CdcMemGetPhysicAddress\`、\`CdcMemCopy\`、\`CdcMemFlushCache\`
- [0x105bf8](functions/0x105bf8.c) → \`SbmFlushStream\`
- [0x105c24](functions/0x105c24.c) → \`Vp9HwInitDecode\`
- [0x105ca4](functions/0x105ca4.c) → \`Vp9HwFlushPictures\`
- [0x105d08](functions/0x105d08.c) → \`Vp9HwDecodeSetSbmBuf\`
- [0x105d74](functions/0x105d74.c) → \`Vp9HwResetDecodeParams\`
- [0x105d98](functions/0x105d98.c) → \`Vp9RequestBitstreamData\`、\`SbmRequestStream\`、\`Vp9HwFlushPictures\`、\`SbmFlushStream\`、\`SbmReturnStream\`
- [0x105f20](functions/0x105f20.c) → \`Vp9DecodeFrameTag\`、\`SwGetBits\`、\`SetupFrameSizeWithRefs\`、\`CheckSyncCode\`、\`SetupFrameSize\`、\`ExistingRefRegister\`
- [0x106df8](functions/0x106df8.c) → \`Vp9DecodeHeaders\`、\`Vp9DecodeFrameTag\`、\`Vp9BufferQueueGetRef\`、\`Vp9BufferQueueAddRef\`、\`Vp9PicToOutput\`、\`Vp9DecodeFrameHeader\`
- [0x107444](functions/0x107444.c) → \`Vp9MallocDecodeBuffer\`、\`DWLInit\`、\`Vp9AsicInit\`、\`Vp9AsicAllocateMem\`、\`FifoInit\`、\`DWLfree\`
- [0x1076d8](functions/0x1076d8.c) → \`Vp9ReleaseDecodeBuffer\`、\`Vp9DecRelease\`
- [0x107714](functions/0x107714.c) → \`VP9CongigureDisplayParameters\`

## 待复核

- 未确认功能：204 个；正文截断：21 个；控制流预警：75 个。
- [0x103dc0](functions/0x103dc0.c) — 未确认
- [0x103de0](functions/0x103de0.c) — 调用约定未知
- [0x104000](functions/0x104000.c) — 调用约定未知
- [0x104070](functions/0x104070.c) — 调用约定未知
- [0x104110](functions/0x104110.c) — 调用约定未知
- [0x104170](functions/0x104170.c) — 调用约定未知
- [0x1041e0](functions/0x1041e0.c) — 调用约定未知/子程序不返回
- [0x1042c0](functions/0x1042c0.c) — 调用约定未知
- [0x1043e0](functions/0x1043e0.c) — 调用约定未知
- [0x1045b0](functions/0x1045b0.c) — 调用约定未知
- [0x1046d0](functions/0x1046d0.c) — 移除不可达块
- [0x1046e8](functions/0x1046e8.c) — 移除不可达块
- [0x104718](functions/0x104718.c) — 移除不可达块
- [0x104750](functions/0x104750.c) — 未确认
- [0x104798](functions/0x104798.c) — 移除不可达块
