<!-- index_readmes.py -->

# libcdx_playback.so · AArch64 · 19f6e8666875

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 600 · 未确认 434 · 截断正文 77 · 无正文 1 · 外部符号 152 · 控制流预警 267

- 分类：共享库
- 目录：\`19f6e8666875e6d4__libcdx_playback.so/functions/\`，共 753 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/19f6e8666875e6d4__libcdx_playback.so\`

## 建议阅读顺序

> 本目录共 753 个函数，建议先读下列入口。

- [0x106f08](functions/0x106f08.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1072f0](functions/0x1072f0.c) \`VideoDecCompReopenVideoEngine\` — 调用 VideoDecCompReopenVideoEngine 并返回其结果。
- [0x106f50](functions/0x106f50.c) \`VideoDecCompReturnRelasePicture\` — 调用 VideoDecCompReturnRelasePicture 并返回其结果。
- [0x106f60](functions/0x106f60.c) \`VideoDecCompCreate\` — 调用 VideoDecCompCreate 并返回其结果。
- [0x106f70](functions/0x106f70.c) \`SubtitleDecComptStreamIndexValid\` — 调用 SubtitleDecComptStreamIndexValid 并返回其结果。
- [0x106f80](functions/0x106f80.c) \`BaseCompDestroy\` — 将调用转交给 BaseCompDestroy。
- [0x106f90](functions/0x106f90.c) \`SubtitleDecCompPause\` — 调用 SubtitleDecCompPause 并返回其结果。
- [0x106fa0](functions/0x106fa0.c) \`AudioDecCompSetAudioStreamInfo\` — 调用 AudioDecCompSetAudioStreamInfo 并返回其结果。

## 调用线索

- [0x106f08](functions/0x106f08.c) → \`call_weak_fn\`
- [0x107f80](functions/0x107f80.c) → \`deregister_tm_clones\`
- [0x107fcc](functions/0x107fcc.c) → \`AudioDecCompCreate\`、\`BaseCompInit\`、\`AudioDecodeThread\`、\`BaseCompDestroy\`
- [0x1085dc](functions/0x1085dc.c) → \`AudioDecCompDestroy\`、\`BaseCompQuit\`、\`WakeUpThread\`、\`BaseCompDestroy\`、\`StreamManagerDestroy\`
- [0x1088a4](functions/0x1088a4.c) → \`AudioDecCompStart\`、\`BaseCompStart\`、\`WakeUpThread\`
- [0x1088d8](functions/0x1088d8.c) → \`AudioDecCompStop\`、\`BaseCompStop\`、\`WakeUpThread\`
- [0x10890c](functions/0x10890c.c) → \`AudioDecCompPause\`、\`BaseCompPause\`、\`WakeUpThread\`
- [0x108940](functions/0x108940.c) → \`AudioDecCompGetStatus\`
- [0x108958](functions/0x108958.c) → \`AudioDecCompReset\`、\`BaseCompReset\`、\`WakeUpThread\`
- [0x108994](functions/0x108994.c) → \`AudioDecCompSetEOS\`、\`BaseCompSetEos\`、\`WakeUpThread\`
- [0x1089c8](functions/0x1089c8.c) → \`AudioDecCompSetCallback\`
- [0x1089fc](functions/0x1089fc.c) → \`AudioDecCompSetAudioStreamInfo\`、\`StreamManagerDestroy\`、\`StreamManagerCreate\`
- [0x109280](functions/0x109280.c) → \`AudioDecCompAddAudioStream\`、\`AudioDecCompSetAudioStreamInfo\`、\`StreamManagerCreate\`
- [0x109660](functions/0x109660.c) → \`AudioDecCompGetAudioStreamCnt\`
- [0x109678](functions/0x109678.c) → \`AudioDecCompCurrentStreamIndex\`
- [0x109690](functions/0x109690.c) → \`AudioDecCompGetAudioSampleRate\`
- [0x109ab8](functions/0x109ab8.c) → \`AudioDecCompSetTimer\`
- [0x109adc](functions/0x109adc.c) → \`AudioDecComptStreamIndexValid\`
- [0x109bc4](functions/0x109bc4.c) → \`AudioDecCompRequestStreamBuffer\`、\`StreamManagerBufferSize\`、\`StreamManagerRequestBuffer\`、\`StreamManagerRequestStream\`、\`StreamManagerFlushStream\`
- [0x109efc](functions/0x109efc.c) → \`AudioDecCompSubmitStreamData\`、\`StreamManagerAddStream\`

## 待复核

- 未确认功能：434 个；正文截断：77 个；控制流预警：267 个。
- [0x106f20](functions/0x106f20.c) — 未确认
- [0x106f40](functions/0x106f40.c) — 未确认
- [0x106f60](functions/0x106f60.c) — 调用约定未知
- [0x107040](functions/0x107040.c) — 调用约定未知
- [0x107060](functions/0x107060.c) — 调用约定未知
- [0x107210](functions/0x107210.c) — 调用约定未知/子程序不返回
- [0x107270](functions/0x107270.c) — 调用约定未知
- [0x107330](functions/0x107330.c) — 调用约定未知
- [0x107420](functions/0x107420.c) — 调用约定未知
- [0x107430](functions/0x107430.c) — 未确认
- [0x1074e0](functions/0x1074e0.c) — 调用约定未知
- [0x1074f0](functions/0x1074f0.c) — 调用约定未知/子程序不返回
- [0x107510](functions/0x107510.c) — 调用约定未知
- [0x107600](functions/0x107600.c) — 调用约定未知
- [0x107610](functions/0x107610.c) — 调用约定未知
