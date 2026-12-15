<!-- index_readmes.py -->

# libvdecoder.so · AArch64 · e5817447d3a0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 280 · 未确认 270 · 截断正文 57 · 无正文 1 · 外部符号 112 · 控制流预警 224

- 分类：共享库
- 目录：\`e5817447d3a08bac__libvdecoder.so/functions/\`，共 393 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e5817447d3a08bac__libvdecoder.so\`

## 建议阅读顺序

> 本目录共 393 个函数，建议先读下列入口。

- [0x103418](functions/0x103418.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x103460](functions/0x103460.c) \`GetSbmInterface\` — 调用 GetSbmInterface 并返回其结果。
- [0x103470](functions/0x103470.c) \`RotatePicture270Degree\` — 调用 RotatePicture270Degree 并返回其结果。
- [0x103490](functions/0x103490.c) \`FIFODequeue\` — 调用 FIFODequeue 并返回其结果。
- [0x1034b0](functions/0x1034b0.c) \`FIFOEnqueueToHead\` — 将调用转交给 FIFOEnqueueToHead。
- [0x103510](functions/0x103510.c) \`returnStream\` — 调用 returnStream 并返回其结果。
- [0x103540](functions/0x103540.c) \`GetSbmInterfaceFrame\` — 调用 GetSbmInterfaceFrame 并返回其结果。
- [0x103550](functions/0x103550.c) \`FbmNextPictureInfo\` — 调用 FbmNextPictureInfo 并返回其结果。

## 调用线索

- [0x103418](functions/0x103418.c) → \`call_weak_fn\`
- [0x103ad0](functions/0x103ad0.c) → \`deregister_tm_clones\`
- [0x103c84](functions/0x103c84.c) → \`FbmDebugPrintStatus\`
- [0x103e98](functions/0x103e98.c) → \`FbmCreateBuffer\`、\`FbmCreate\`、\`FbmAllocatePictureBuffer\`、\`FbmFreePictureBuffer\`、\`FbmEnqueue\`
- [0x104ae0](functions/0x104ae0.c) → \`FbmCreateBuffer\`
- [0x104cd8](functions/0x104cd8.c) → \`FbmFreePictureBuffer\`、\`CdcVeFreeIommuAddr\`
- [0x104e84](functions/0x104e84.c) → \`FbmDequeue\`、\`CdcMemFlushCache\`
- [0x1051c0](functions/0x1051c0.c) → \`FbmEnqueue\`
- [0x10580c](functions/0x10580c.c) → \`FbmEnqueue\`
- [0x105c24](functions/0x105c24.c) → \`FbmRequestPicture\`、\`FbmDebugPrintStatus\`、\`FbmDequeue\`
- [0x105f44](functions/0x105f44.c) → \`FbmReturnPicture\`、\`FbmEnqueue\`
- [0x10661c](functions/0x10661c.c) → \`FbmNextPictureInfo\`
- [0x1066d0](functions/0x1066d0.c) → \`FbmFlush\`、\`FbmDequeue\`、\`FbmEnqueue\`
- [0x106a18](functions/0x106a18.c) → \`FbmTotalBufferNum\`
- [0x106aec](functions/0x106aec.c) → \`FbmEmptyBufferNum\`
- [0x106d68](functions/0x106d68.c) → \`FbmValidPictureNum\`
- [0x106e94](functions/0x106e94.c) → \`FbmAllocatePictureBuffer\`、\`CdcMemPalloc\`、\`CdcMemFlushCache\`、\`CdcMemGetFd\`、\`CdcMemPfree\`、\`CdcMemGetPhysicAddress\`
- [0x107bbc](functions/0x107bbc.c) → \`FbmFreePictureBuffer\`、\`CdcMemPfree\`
- [0x107d34](functions/0x107d34.c) → \`FbmUpdateProcInfo\`、\`CdcVeProcInfoUpdate\`
- [0x108114](functions/0x108114.c) → \`FbmGetVideoBufferInfo\`

## 待复核

- 未确认功能：270 个；正文截断：57 个；控制流预警：224 个。
- [0x103430](functions/0x103430.c) — 未确认
- [0x103450](functions/0x103450.c) — 调用约定未知
- [0x1034e0](functions/0x1034e0.c) — 调用约定未知
- [0x103520](functions/0x103520.c) — 调用约定未知
- [0x103560](functions/0x103560.c) — 调用约定未知
- [0x1035b0](functions/0x1035b0.c) — 调用约定未知
- [0x1035c0](functions/0x1035c0.c) — 调用约定未知
- [0x1035d0](functions/0x1035d0.c) — 调用约定未知
- [0x103670](functions/0x103670.c) — 调用约定未知
- [0x103680](functions/0x103680.c) — 调用约定未知
- [0x1036d0](functions/0x1036d0.c) — 调用约定未知
- [0x1036e0](functions/0x1036e0.c) — 调用约定未知
- [0x103700](functions/0x103700.c) — 调用约定未知
- [0x103710](functions/0x103710.c) — 调用约定未知
- [0x103730](functions/0x103730.c) — 调用约定未知
