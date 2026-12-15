<!-- index_readmes.py -->

# libawmpeg4normal.so · AArch64 · b2ada0e7c81e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 120 · 未确认 120 · 截断正文 46 · 无正文 1 · 外部符号 90 · 控制流预警 75

- 分类：共享库
- 目录：\`b2ada0e7c81e44cf__libawmpeg4normal.so/functions/\`，共 211 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b2ada0e7c81e44cf__libawmpeg4normal.so\`

## 建议阅读顺序

> 本目录共 211 个函数，建议先读下列入口。

- [0x102e88](functions/0x102e88.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102ed0](functions/0x102ed0.c) \`Mp4GetGobHdr\` — 调用 Mp4GetGobHdr 并返回其结果。
- [0x102f00](functions/0x102f00.c) \`calc_affine_transforms_2point\` — 将调用转交给 calc_affine_transforms_2point。
- [0x102f40](functions/0x102f40.c) \`Mp4SetVbvInfo\` — 将调用转交给 Mp4SetVbvInfo。
- [0x102f60](functions/0x102f60.c) \`getcomplexityestimationhdr\` — 将调用转交给 getcomplexityestimationhdr。
- [0x102f80](functions/0x102f80.c) \`Mp4MallocBuffer\` — 调用 Mp4MallocBuffer 并返回其结果。
- [0x102f90](functions/0x102f90.c) \`Mp4GetGopHdr\` — 调用 Mp4GetGopHdr 并返回其结果。
- [0x102fa0](functions/0x102fa0.c) \`Mp4MallocDecodeBuffer\` — 调用 Mp4MallocDecodeBuffer 并返回其结果。

## 调用线索

- [0x102e88](functions/0x102e88.c) → \`call_weak_fn\`
- [0x103480](functions/0x103480.c) → \`deregister_tm_clones\`
- [0x103638](functions/0x103638.c) → \`Mp4NormalDecoderInit\`、\`Mp4NormalDecoderReset\`、\`Mp4NormalDecoderSetSbm\`、\`Mp4NormalDecoderGetFbmNum\`、\`Mp4NormalDecoderGetFbm\`、\`Mp4NormalDecoderDecode\`
- [0x10370c](functions/0x10370c.c) → \`CreateMpeg4NormalDecoder\`
- [0x103810](functions/0x103810.c) → \`Mp4InitMallocBuffer\`
- [0x1039bc](functions/0x1039bc.c) → \`Mp4MallocDecodeBuffer\`、\`CdcMemPalloc\`
- [0x10446c](functions/0x10446c.c) → \`Mp4MallocBuffer\`、\`Mp4MallocDecodeBuffer\`、\`CdcVeGetIcVeVersion\`
- [0x104d64](functions/0x104d64.c) → \`Mp4InitDecodeParams\`
- [0x104ecc](functions/0x104ecc.c) → \`Destroy\`、\`CdcVeGetGroupRegAddr\`、\`Mp4InitMallocBuffer\`、\`Mp4InitDecodeParams\`、\`mp4NormalParseInitInfo\`、\`Mp4MallocBuffer\`
- [0x105418](functions/0x105418.c) → \`SbmFlushStream\`、\`CdcMemPfree\`
- [0x1057c4](functions/0x1057c4.c) → \`mp4NormalFlushPictures\`、\`Mp4SetBuffer\`、\`Mp4SetPicSize\`、\`SbmFlushStream\`
- [0x105868](functions/0x105868.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x105918](functions/0x105918.c) → \`mp4NormalInitReg\`、\`CdcVeReset\`、\`Mp4SetBuffer\`、\`Mp4SetPicSize\`
- [0x1059c0](functions/0x1059c0.c) → \`Mp4GetVosHdr\`、\`Mp4GetVsoHdr\`、\`Mp4GetUsrHdr\`、\`Mp4GetVolHdr\`、\`Mp4UpdateFramerate\`
- [0x106014](functions/0x106014.c) → \`mp4NormalInitReg\`、\`Mp4DecodeFrameNormal\`、\`mp4NormalFlushPictures\`
- [0x10611c](functions/0x10611c.c) → \`Mp4GetResyncMarker\`
- [0x1061b4](functions/0x1061b4.c) → \`Mp4GetUsrHdr\`
- [0x106360](functions/0x106360.c) → \`Mp4GetVosHdr\`、\`Mp4GetUsrHdr\`
- [0x106420](functions/0x106420.c) → \`video_signal_type\`
- [0x1064ac](functions/0x1064ac.c) → \`Mp4GetVsoHdr\`、\`video_signal_type\`

## 待复核

- 未确认功能：120 个；正文截断：46 个；控制流预警：75 个。
- [0x102ea0](functions/0x102ea0.c) — 未确认
- [0x102ec0](functions/0x102ec0.c) — 调用约定未知
- [0x1030a0](functions/0x1030a0.c) — 调用约定未知
- [0x1033c0](functions/0x1033c0.c) — 调用约定未知
- [0x103400](functions/0x103400.c) — 移除不可达块
- [0x103418](functions/0x103418.c) — 移除不可达块
- [0x103448](functions/0x103448.c) — 移除不可达块
- [0x103480](functions/0x103480.c) — 未确认
- [0x1034c8](functions/0x1034c8.c) — 移除不可达块
- [0x1034cc](functions/0x1034cc.c) — 未确认
- [0x103504](functions/0x103504.c) — 未确认
- [0x103540](functions/0x103540.c) — 未确认
- [0x10356c](functions/0x10356c.c) — 未确认
- [0x103594](functions/0x103594.c) — 未确认
- [0x1035c4](functions/0x1035c4.c) — 未确认
