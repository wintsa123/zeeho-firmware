<!-- index_readmes.py -->

# libawmjpeg.so · AArch64 · 7b8b8fe77da5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 76 · 未确认 70 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 32

- 分类：共享库
- 目录：\`7b8b8fe77da5ef8a__libawmjpeg.so/functions/\`，共 113 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7b8b8fe77da5ef8a__libawmjpeg.so\`

## 建议阅读顺序

> 本目录共 113 个函数，建议先读下列入口。

- [0x101198](functions/0x101198.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1011e0](functions/0x1011e0.c) \`JpegDecoderMain\` — 调用 JpegDecoderMain 并返回其结果。
- [0x101200](functions/0x101200.c) \`JpegGetDri\` — 调用 JpegGetDri 并返回其结果。
- [0x101240](functions/0x101240.c) \`JpegNextMarker\` — 调用 JpegNextMarker 并返回其结果。
- [0x101270](functions/0x101270.c) \`JpegGetDqt\` — 调用 JpegGetDqt 并返回其结果。
- [0x101280](functions/0x101280.c) \`JpegGetSos\` — 调用 JpegGetSos 并返回其结果。
- [0x1012d0](functions/0x1012d0.c) \`JpegReadMarkers\` — 调用 JpegReadMarkers 并返回其结果。
- [0x101310](functions/0x101310.c) \`MjpegSetDispParams\` — 将调用转交给 MjpegSetDispParams。

## 调用线索

- [0x101198](functions/0x101198.c) → \`call_weak_fn\`
- [0x101490](functions/0x101490.c) → \`deregister_tm_clones\`
- [0x10166c](functions/0x10166c.c) → \`MjpegDecoderInit\`、\`MjpegDecoderReset\`、\`MjpegDecoderSetSbm\`、\`MjpegDecoderGetFbmNum\`、\`MjpegDecoderGetFbm\`、\`MjpegDecoderDecode\`
- [0x101740](functions/0x101740.c) → \`CreateMjpegDecoder\`
- [0x101810](functions/0x101810.c) → \`Destroy\`、\`CdcVeGetGroupRegAddr\`
- [0x101a70](functions/0x101a70.c) → \`CdcVeReset\`
- [0x101ae0](functions/0x101ae0.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`、\`Destroy\`
- [0x101ba4](functions/0x101ba4.c) → \`Destroy\`
- [0x101cac](functions/0x101cac.c) → \`CdcVeStopProcInfo\`
- [0x101e28](functions/0x101e28.c) → \`CdcVeSetProcInfo\`
- [0x10205c](functions/0x10205c.c) → \`Destroy\`、\`SbmRequestStream\`、\`CdcVeReset\`、\`JpegDecoderMain\`、\`SbmReturnStream\`、\`SbmFlushStream\`
- [0x102a88](functions/0x102a88.c) → \`GetByte\`
- [0x102b30](functions/0x102b30.c) → \`JpegFirstMarker\`、\`GetByte\`
- [0x102b94](functions/0x102b94.c) → \`JpegNextMarker\`、\`GetByte\`
- [0x102c50](functions/0x102c50.c) → \`MjpegComputeOffset\`
- [0x103068](functions/0x103068.c) → \`JpegMallocFrmBuffer\`、\`CdcVeGetIcVeVersion\`、\`MjpegComputeOffset\`
- [0x103914](functions/0x103914.c) → \`JpegGetSof\`、\`GetByte\`
- [0x103af0](functions/0x103af0.c) → \`JpegGetDqt\`、\`GetByte\`
- [0x103c34](functions/0x103c34.c) → \`JpegGetDht\`、\`GetByte\`
- [0x103f1c](functions/0x103f1c.c) → \`JpegGetSos\`、\`GetByte\`

## 待复核

- 未确认功能：70 个；正文截断：19 个；控制流预警：32 个。
- [0x1011b0](functions/0x1011b0.c) — 未确认
- [0x1011d0](functions/0x1011d0.c) — 调用约定未知
- [0x101230](functions/0x101230.c) — 调用约定未知
- [0x101250](functions/0x101250.c) — 未确认
- [0x1012a0](functions/0x1012a0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101410](functions/0x101410.c) — 移除不可达块
- [0x101428](functions/0x101428.c) — 移除不可达块
- [0x101458](functions/0x101458.c) — 移除不可达块
- [0x101490](functions/0x101490.c) — 未确认
- [0x1014d8](functions/0x1014d8.c) — 移除不可达块
- [0x1014dc](functions/0x1014dc.c) — 未确认
- [0x101508](functions/0x101508.c) — 未确认
- [0x101538](functions/0x101538.c) — 未确认
- [0x101578](functions/0x101578.c) — 未确认
