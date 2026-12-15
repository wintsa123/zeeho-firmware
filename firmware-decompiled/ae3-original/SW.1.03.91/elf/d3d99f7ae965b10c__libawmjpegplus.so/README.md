<!-- index_readmes.py -->

# libawmjpegplus.so · AArch64 · d3d99f7ae965

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 92 · 未确认 82 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 33

- 分类：共享库
- 目录：\`d3d99f7ae965b10c__libawmjpegplus.so/functions/\`，共 125 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d3d99f7ae965b10c__libawmjpegplus.so\`

## 建议阅读顺序

> 本目录共 125 个函数，建议先读下列入口。

- [0x101190](functions/0x101190.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1011e0](functions/0x1011e0.c) \`InitJpegHwPlus\` — 调用 InitJpegHwPlus 并返回其结果。
- [0x101200](functions/0x101200.c) \`JpegDecoderMainPlus\` — 调用 JpegDecoderMainPlus 并返回其结果。
- [0x101210](functions/0x101210.c) \`JpegGetDriPlus\` — 调用 JpegGetDriPlus 并返回其结果。
- [0x101220](functions/0x101220.c) \`JpegReadMarkersPlus\` — 调用 JpegReadMarkersPlus 并返回其结果。
- [0x101230](functions/0x101230.c) \`MjpegSetSecDispParamsPlus\` — 将调用转交给 MjpegSetSecDispParamsPlus。
- [0x101270](functions/0x101270.c) \`JpegAlign\` — 调用 JpegAlign 并返回其结果。
- [0x101280](functions/0x101280.c) \`SetJpegFormatPlus\` — 调用 SetJpegFormatPlus 并返回其结果。

## 调用线索

- [0x101190](functions/0x101190.c) → \`call_weak_fn\`
- [0x101470](functions/0x101470.c) → \`deregister_tm_clones\`
- [0x101744](functions/0x101744.c) → \`MjpegDecoderInit\`、\`MjpegDecoderResetPlus\`、\`MjpegDecoderSetSbm\`、\`MjpegDecoderGetFbmNum\`、\`MjpegDecoderGetFbm\`、\`MjpegDecoderDecode\`
- [0x101828](functions/0x101828.c) → \`CreateMjpegPlusDecoder\`
- [0x1018f8](functions/0x1018f8.c) → \`CdcMemGetPhysicAddress\`
- [0x101b30](functions/0x101b30.c) → \`Destroy\`、\`CdcVeGetGroupRegAddr\`、\`CdcVeGetIcVeVersion\`
- [0x1020f0](functions/0x1020f0.c) → \`CdcVeReset\`
- [0x102160](functions/0x102160.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`、\`Destroy\`
- [0x102224](functions/0x102224.c) → \`Destroy\`
- [0x10231c](functions/0x10231c.c) → \`CdcVeStopProcInfo\`、\`CdcMemPfree\`
- [0x1024b8](functions/0x1024b8.c) → \`CdcMemPalloc\`、\`CdcMemPfree\`
- [0x1026a8](functions/0x1026a8.c) → \`CdcVeSetProcInfo\`
- [0x102908](functions/0x102908.c) → \`ProcessSkiaConfig\`、\`Destroy\`、\`SbmRequestStream\`、\`CdcMemPalloc\`、\`CdcMemFlushCache\`、\`CdcVeReset\`
- [0x10329c](functions/0x10329c.c) → \`CdcMemFlushCache\`
- [0x103390](functions/0x103390.c) → \`GetBytePlus\`
- [0x103438](functions/0x103438.c) → \`JpegFirstMarkerPlus\`、\`GetBytePlus\`
- [0x1034a0](functions/0x1034a0.c) → \`JpegNextMarkerPlus\`、\`GetBytePlus\`
- [0x103568](functions/0x103568.c) → \`JpegUpdatePicInfo\`
- [0x103b8c](functions/0x103b8c.c) → \`JpegMallocFrmBufferPlus\`
- [0x104724](functions/0x104724.c) → \`JpegGetSofPlus\`、\`GetBytePlus\`

## 待复核

- 未确认功能：82 个；正文截断：17 个；控制流预警：33 个。
- [0x1011b0](functions/0x1011b0.c) — 未确认
- [0x1011d0](functions/0x1011d0.c) — 调用约定未知
- [0x101260](functions/0x101260.c) — 调用约定未知
- [0x1012b0](functions/0x1012b0.c) — 调用约定未知
- [0x1013d0](functions/0x1013d0.c) — 调用约定未知
- [0x1013f0](functions/0x1013f0.c) — 移除不可达块
- [0x101408](functions/0x101408.c) — 移除不可达块
- [0x101438](functions/0x101438.c) — 移除不可达块
- [0x101470](functions/0x101470.c) — 未确认
- [0x1014b8](functions/0x1014b8.c) — 移除不可达块
- [0x1014bc](functions/0x1014bc.c) — 未确认
- [0x1014f4](functions/0x1014f4.c) — 未确认
- [0x101530](functions/0x101530.c) — 未确认
- [0x101564](functions/0x101564.c) — 未确认
- [0x10158c](functions/0x10158c.c) — 未确认
