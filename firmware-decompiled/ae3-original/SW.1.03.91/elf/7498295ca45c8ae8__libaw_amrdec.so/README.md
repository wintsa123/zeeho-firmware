<!-- index_readmes.py -->

# libaw_amrdec.so · AArch64 · 7498295ca45c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 203 · 未确认 131 · 截断正文 13 · 无正文 1 · 外部符号 23 · 控制流预警 30

- 分类：共享库
- 目录：\`7498295ca45c8ae8__libaw_amrdec.so/functions/\`，共 227 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7498295ca45c8ae8__libaw_amrdec.so\`

## 建议阅读顺序

> 本目录共 227 个函数，建议先读下列入口。

- [0x1032c8](functions/0x1032c8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103330](functions/0x103330.c) \`AudioAMRAMRDec_main\` — 将调用转交给 AudioAMRAMRDec_main，不传入参数。
- [0x1033c0](functions/0x1033c0.c) \`AudioAMRD_DTX_init\` — 将调用转交给 AudioAMRD_DTX_init，不传入参数。
- [0x1033e0](functions/0x1033e0.c) \`AudioAMRD_MAIN_init\` — 将调用转交给 AudioAMRD_MAIN_init，不传入参数。
- [0x103420](functions/0x103420.c) \`AudioAMRD_IF_init\` — 将调用转交给 AudioAMRD_IF_init，不传入参数。
- [0x103440](functions/0x103440.c) \`AudioAMRAMRWBDec_main\` — 将调用转交给 AudioAMRAMRWBDec_main，不传入参数。
- [0x103500](functions/0x103500.c) \`AudioAMRSpeech_Decode_Frame_init\` — 将调用转交给 AudioAMRSpeech_Decode_Frame_init，不传入参数。
- [0x103620](functions/0x103620.c) \`AudioAMRD_GAIN_init\` — 将调用转交给 AudioAMRD_GAIN_init，不传入参数。

## 调用线索

- [0x1032c8](functions/0x1032c8.c) → \`entry\`
- [0x103920](functions/0x103920.c) → \`AMRDecInit\`、\`AMRframeDec\`、\`AMRDecExit\`
- [0x103a60](functions/0x103a60.c) → \`AudioAMRDecoder_Interface_exit\`、\`AudioAMRD_IF_exit\`
- [0x103ae8](functions/0x103ae8.c) → \`AudioAMRFfread\`
- [0x103b20](functions/0x103b20.c) → \`AudioAMRFfshowByte\`
- [0x103b40](functions/0x103b40.c) → \`AudioAMRAMRWBCopyright\`
- [0x103b98](functions/0x103b98.c) → \`AudioAMRAMRCopyright\`
- [0x103c2c](functions/0x103c2c.c) → \`AudioAMRFfshowByte\`、\`AudioAMRFfread\`、\`AudioAMRAMRCopyright\`、\`AudioAMRDecoder_Interface_init\`、\`AudioAMRAMRWBCopyright\`、\`AudioAMRD_IF_init\`
- [0x103c30](functions/0x103c30.c) → \`AudioAMRFfshowByte\`、\`AudioAMRFfread\`、\`AudioAMRAMRCopyright\`、\`AudioAMRDecoder_Interface_init\`、\`AudioAMRAMRWBCopyright\`、\`AudioAMRD_IF_init\`
- [0x103f28](functions/0x103f28.c) → \`AudioAMRfuntion\`
- [0x1040d0](functions/0x1040d0.c) → \`AudioAMRAMRDec_main\`、\`AudioAMRFfshowByte\`、\`AudioAMRFfread\`、\`AudioAMRDecoder_Interface_Decode\`
- [0x1041a8](functions/0x1041a8.c) → \`AudioAMRDecoderMMS\`
- [0x104630](functions/0x104630.c) → \`AudioAMRDecoder_Interface_reset\`
- [0x104640](functions/0x104640.c) → \`AudioAMRDecoder_Interface_init\`、\`AudioAMRSpeech_Decode_Frame_init\`、\`AudioAMRDecoder_Interface_reset\`
- [0x1046b0](functions/0x1046b0.c) → \`AudioAMRDecoder_Interface_exit\`、\`AudioAMRSpeech_Decode_Frame_exit\`
- [0x1046e4](functions/0x1046e4.c) → \`AudioAMRDecoderMMS\`、\`AudioAMRSpeech_Decode_Frame\`、\`AudioAMRSpeech_Decode_Frame_reset\`
- [0x1046e8](functions/0x1046e8.c) → \`AudioAMRDecoder_Interface_Decode\`、\`AudioAMRDecoderMMS\`、\`AudioAMRSpeech_Decode_Frame\`、\`AudioAMRSpeech_Decode_Frame_reset\`
- [0x106f18](functions/0x106f18.c) → \`AudioAMRSpeech_Decode_Frame\`
- [0x10a280](functions/0x10a280.c) → \`AudioAMRSpeech_Decode_Frame_exit\`
- [0x10a350](functions/0x10a350.c) → \`AudioAMRSpeech_Decode_Frame_reset\`

## 待复核

- 未确认功能：131 个；正文截断：13 个；控制流预警：30 个。
- [0x1032e0](functions/0x1032e0.c) — 未确认
- [0x103310](functions/0x103310.c) — 调用约定未知
- [0x103490](functions/0x103490.c) — 调用约定未知
- [0x1034c0](functions/0x1034c0.c) — 调用约定未知
- [0x1034f0](functions/0x1034f0.c) — 调用约定未知
- [0x103530](functions/0x103530.c) — 调用约定未知
- [0x103610](functions/0x103610.c) — 调用约定未知
- [0x103660](functions/0x103660.c) — 调用约定未知
- [0x1037b0](functions/0x1037b0.c) — 调用约定未知
- [0x103810](functions/0x103810.c) — 移除不可达块
- [0x103828](functions/0x103828.c) — 移除不可达块
- [0x103860](functions/0x103860.c) — 移除不可达块
- [0x10389c](functions/0x10389c.c) — 未确认
- [0x1038a0](functions/0x1038a0.c) — 未确认
- [0x1038e8](functions/0x1038e8.c) — 未确认
