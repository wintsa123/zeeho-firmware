<!-- index_readmes.py -->

# libaw_wavdec.so · AArch64 · b5634b878c9f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 209 · 未确认 147 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 23

- 分类：共享库
- 目录：\`b5634b878c9fcdf9__libaw_wavdec.so/functions/\`，共 229 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b5634b878c9fcdf9__libaw_wavdec.so\`

## 建议阅读顺序

> 本目录共 229 个函数，建议先读下列入口。

- [0x102800](functions/0x102800.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1028b0](functions/0x1028b0.c) \`pcm_dvd_decode_init\` — 将调用转交给 pcm_dvd_decode_init，不传入参数。
- [0x102990](functions/0x102990.c) \`pcm_dvd_decode_uninit\` — 将调用转交给 pcm_dvd_decode_uninit，不传入参数。
- [0x102840](functions/0x102840.c) \`gsm610Reset\` — 将调用转交给 gsm610Reset，不传入参数。
- [0x102850](functions/0x102850.c) \`pcm_dvd_decode_frame\` — 将调用转交给 pcm_dvd_decode_frame，不传入参数。
- [0x102870](functions/0x102870.c) \`AudioWAVaw_freep\` — 将调用转交给 AudioWAVaw_freep，不传入参数。
- [0x102880](functions/0x102880.c) \`acmdDriverConfigure\` — 将调用转交给 acmdDriverConfigure，不传入参数。
- [0x102890](functions/0x102890.c) \`acmdStreamOpen\` — 将调用转交给 acmdStreamOpen，不传入参数。

## 调用线索

- [0x102800](functions/0x102800.c) → \`entry\`
- [0x102d60](functions/0x102d60.c) → \`WAVDecInit\`、\`WAVframeDec\`、\`WAVDecExit\`
- [0x102df8](functions/0x102df8.c) → \`AudioWAVCodecContextInit\`
- [0x102eb0](functions/0x102eb0.c) → \`pcm_dvd_decode_uninit\`、\`AudioWAVCodecContextFree\`
- [0x102f44](functions/0x102f44.c) → \`gsm610Init\`、\`pcm_dvd_decode_init\`、\`AudioWAVfuntionblock\`、\`gsm610decodeframe\`、\`AudioWAVadpcm_decoder\`、\`AudioWAVfuntionpcm\`
- [0x102f48](functions/0x102f48.c) → \`gsm610Init\`、\`pcm_dvd_decode_init\`、\`AudioWAVfuntionblock\`、\`gsm610decodeframe\`、\`AudioWAVadpcm_decoder\`、\`AudioWAVfuntionpcm\`
- [0x105378](functions/0x105378.c) → \`AudioWAVadpcm_decoder\`
- [0x105680](functions/0x105680.c) → \`AudioWAVpredictor_zero\`
- [0x1056d0](functions/0x1056d0.c) → \`AudioWAVpredictor_pole\`
- [0x105710](functions/0x105710.c) → \`AudioWAVstep_size\`
- [0x105770](functions/0x105770.c) → \`AudioWAVquantize\`
- [0x105840](functions/0x105840.c) → \`AudioWAVreconstruct\`
- [0x105890](functions/0x105890.c) → \`AudioWAVupdate\`
- [0x105db4](functions/0x105db4.c) → \`AudioWAVlinear2alaw\`、\`AudioWAValaw2linear\`、\`AudioWAVquantize\`
- [0x105db8](functions/0x105db8.c) → \`AudioWAVtandem_adjust_alaw\`、\`AudioWAVlinear2alaw\`、\`AudioWAValaw2linear\`、\`AudioWAVquantize\`
- [0x105f10](functions/0x105f10.c) → \`AudioWAVtandem_adjust_ulaw\`、\`AudioWAVlinear2ulaw\`、\`AudioWAVulaw2linear\`、\`AudioWAVquantize\`
- [0x106040](functions/0x106040.c) → \`AudioWAVlinear2alaw\`
- [0x1060d8](functions/0x1060d8.c) → \`AudioWAValaw2linear\`
- [0x106130](functions/0x106130.c) → \`AudioWAVlinear2ulaw\`
- [0x1061a0](functions/0x1061a0.c) → \`AudioWAVulaw2linear\`

## 待复核

- 未确认功能：147 个；正文截断：11 个；控制流预警：23 个。
- [0x102820](functions/0x102820.c) — 未确认
- [0x102860](functions/0x102860.c) — 调用约定未知
- [0x102950](functions/0x102950.c) — 调用约定未知
- [0x1029a0](functions/0x1029a0.c) — 调用约定未知
- [0x1029d0](functions/0x1029d0.c) — 调用约定未知
- [0x102ab0](functions/0x102ab0.c) — 调用约定未知
- [0x102c00](functions/0x102c00.c) — 调用约定未知
- [0x102c50](functions/0x102c50.c) — 移除不可达块
- [0x102c68](functions/0x102c68.c) — 移除不可达块
- [0x102ca0](functions/0x102ca0.c) — 移除不可达块
- [0x102cdc](functions/0x102cdc.c) — 未确认
- [0x102ce0](functions/0x102ce0.c) — 未确认
- [0x102d28](functions/0x102d28.c) — 未确认
- [0x102d60](functions/0x102d60.c) — 未确认
- [0x102df8](functions/0x102df8.c) — 未确认
