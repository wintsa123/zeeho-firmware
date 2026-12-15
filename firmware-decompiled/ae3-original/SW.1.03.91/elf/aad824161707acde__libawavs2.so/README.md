<!-- index_readmes.py -->

# libawavs2.so · AArch64 · aad824161707

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 146 · 未确认 112 · 截断正文 21 · 无正文 1 · 外部符号 40 · 控制流预警 57

- 分类：共享库
- 目录：\`aad824161707acde__libawavs2.so/functions/\`，共 187 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/aad824161707acde__libawavs2.so\`

## 建议阅读顺序

> 本目录共 187 个函数，建议先读下列入口。

- [0x101dd0](functions/0x101dd0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101e10](functions/0x101e10.c) \`Avs2GetPictureType\` — 将调用转交给 Avs2GetPictureType。
- [0x101e30](functions/0x101e30.c) \`Avs2GetUv\` — 调用 Avs2GetUv 并返回其结果。
- [0x101e50](functions/0x101e50.c) \`Avs2ReadBits\` — 调用 Avs2ReadBits 并返回其结果。
- [0x101e60](functions/0x101e60.c) \`Avs2SetFrameSecReg\` — 将调用转交给 Avs2SetFrameSecReg。
- [0x101e70](functions/0x101e70.c) \`Avs2SetDramReg\` — 将调用转交给 Avs2SetDramReg。
- [0x101e80](functions/0x101e80.c) \`Avs2UpdateWqmToEntryPointBuf\` — 将调用转交给 Avs2UpdateWqmToEntryPointBuf。
- [0x101e90](functions/0x101e90.c) \`Avs2FreeMemory\` — 调用 Avs2FreeMemory 并返回其结果。

## 调用线索

- [0x101dd0](functions/0x101dd0.c) → \`call_weak_fn\`
- [0x1022d0](functions/0x1022d0.c) → \`deregister_tm_clones\`
- [0x1023f4](functions/0x1023f4.c) → \`Avs2DecoderInit\`、\`Avs2DecoderRest\`、\`Avs2DecoderSetSbm\`、\`Avs2DecoderGetFbmNum\`、\`Avs2DecoderGetFbm\`、\`Avs2DecoderDecode\`
- [0x1024e0](functions/0x1024e0.c) → \`CreateAvs2Decoder\`
- [0x1025b0](functions/0x1025b0.c) → \`Avs2InitDecoderParams\`、\`Avs2FreeMemory\`
- [0x1026a8](functions/0x1026a8.c) → \`Avs2FreeMemory\`、\`CdcMemPfree\`
- [0x102954](functions/0x102954.c) → \`Avs2FreeMemory\`
- [0x1029c4](functions/0x1029c4.c) → \`Avs2ResetDpb\`、\`Avs2ResetFrmBuf\`、\`Avs2ResetMvBuf\`
- [0x102a68](functions/0x102a68.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`、\`CdcMemGetPhysicAddress\`
- [0x102ca0](functions/0x102ca0.c) → \`CdcVeReset\`、\`Avs2RequestOneFrameStream\`、\`Avs2DecodeStream\`、\`Avs2UpdataDispList\`、\`Avs2RemoveUnrefedFrame\`
- [0x102e98](functions/0x102e98.c) → \`CdcMemGetPhysicAddress\`
- [0x103200](functions/0x103200.c) → \`Avs2InitDecoderParams\`、\`CdcVeGetGroupRegAddr\`、\`CdcVeGetIcVeVersion\`、\`ALFParamInit\`
- [0x103818](functions/0x103818.c) → \`Avs2FlushDelayedPictures\`
- [0x103ac0](functions/0x103ac0.c) → \`Avs2RequestOneFrameStream\`、\`SbmFlushStream\`、\`SbmRequestStream\`、\`SbmReturnStream\`、\`Avs2FlushDelayedPictures\`、\`SbmStreamDataSize\`
- [0x103c70](functions/0x103c70.c) → \`Avs2DecodeProcessData\`、\`Avs2BsInit\`
- [0x103ee4](functions/0x103ee4.c) → \`Avs2MallocFbmBuffer\`、\`ControlEnableAfbc\`、\`CdcVeSetEnableAfbcFlag\`、\`Avs2ComputeOffset\`、\`CdcMemPalloc\`、\`CdcMemGetPhysicAddress\`
- [0x1049cc](functions/0x1049cc.c) → \`Avs2DecodeStream\`、\`Avs2DecodeProcessData\`、\`Avs2GetUv\`、\`Avs2ParseSequenceInf\`、\`Avs2MallocFbmBuffer\`、\`Avs2ParsePictureHeaderInf\`
- [0x104e0c](functions/0x104e0c.c) → \`Avs2ResetDpb\`
- [0x104ea0](functions/0x104ea0.c) → \`Avs2ResetFrmBuf\`
- [0x104f94](functions/0x104f94.c) → \`Avs2ResetMvBuf\`

## 待复核

- 未确认功能：112 个；正文截断：21 个；控制流预警：57 个。
- [0x101df0](functions/0x101df0.c) — 未确认
- [0x101e20](functions/0x101e20.c) — 调用约定未知
- [0x101f20](functions/0x101f20.c) — 调用约定未知
- [0x101f90](functions/0x101f90.c) — 调用约定未知
- [0x102080](functions/0x102080.c) — 调用约定未知/子程序不返回
- [0x102100](functions/0x102100.c) — 调用约定未知
- [0x1021f0](functions/0x1021f0.c) — 调用约定未知
- [0x102250](functions/0x102250.c) — 移除不可达块
- [0x102268](functions/0x102268.c) — 移除不可达块
- [0x102298](functions/0x102298.c) — 移除不可达块
- [0x1022d0](functions/0x1022d0.c) — 未确认
- [0x102318](functions/0x102318.c) — 移除不可达块
- [0x10231c](functions/0x10231c.c) — 未确认
- [0x102358](functions/0x102358.c) — 未确认
- [0x102380](functions/0x102380.c) — 未确认
