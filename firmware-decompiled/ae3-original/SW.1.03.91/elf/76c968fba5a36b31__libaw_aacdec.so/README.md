<!-- index_readmes.py -->

# libaw_aacdec.so · AArch64 · 76c968fba5a3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 213 · 未确认 132 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 20

- 分类：共享库
- 目录：\`76c968fba5a36b31__libaw_aacdec.so/functions/\`，共 233 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/76c968fba5a36b31__libaw_aacdec.so\`

## 建议阅读顺序

> 本目录共 233 个函数，建议先读下列入口。

- [0x102c60](functions/0x102c60.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103100](functions/0x103100.c) \`latm_init\` — 将调用转交给 latm_init，不传入参数。
- [0x10b6b8](functions/0x10b6b8.c) \`latm_init\` — 分配清零的内存（calloc）。
- [0x102ca0](functions/0x102ca0.c) \`AACFreeDecoder\` — 将调用转交给 AACFreeDecoder，不传入参数。
- [0x102cc0](functions/0x102cc0.c) \`aw_reeSBR\` — 将调用转交给 aw_reeSBR，不传入参数。
- [0x102cd0](functions/0x102cd0.c) \`UnpackLATMHeader\` — 将调用转交给 UnpackLATMHeader，不传入参数。
- [0x102ce0](functions/0x102ce0.c) \`aacframe_latm\` — 将调用转交给 aacframe_latm，不传入参数。
- [0x102cf0](functions/0x102cf0.c) \`CalcBitsUsed\` — 将调用转交给 CalcBitsUsed，不传入参数。

## 调用线索

- [0x102c60](functions/0x102c60.c) → \`entry\`
- [0x103330](functions/0x103330.c) → \`AACDecInit\`、\`AACframeDec\`、\`AACDecExit\`、\`AudioAACAudioDecIoCtrl\`
- [0x1035a0](functions/0x1035a0.c) → \`AACFreeDecoder\`
- [0x1035f8](functions/0x1035f8.c) → \`AACFindSyncWord_before\`
- [0x103648](functions/0x103648.c) → \`AACFindSyncWord_before_LATM\`
- [0x103698](functions/0x103698.c) → \`GetBeforeFrame\`、\`AACFindSyncWord_before_LATM\`、\`AACFindSyncWord_before\`
- [0x1039b0](functions/0x1039b0.c) → \`GetNextFrame\`、\`AACFindSyncWord\`、\`AACFindSyncWord_LATM\`
- [0x103d44](functions/0x103d44.c) → \`AACInitDecoder\`、\`feedBitstream\`、\`setAtBitstream\`、\`ga_config_get_data\`、\`AACSetRawBlockParams\`、\`AudioAACfuntion\`
- [0x103d48](functions/0x103d48.c) → \`AACInitDecoder\`、\`feedBitstream\`、\`setAtBitstream\`、\`ga_config_get_data\`、\`AACSetRawBlockParams\`、\`AudioAACfuntion\`
- [0x105418](functions/0x105418.c) → \`AudioAACfuntion\`、\`GetBeforeFrame\`、\`GetNextFrame\`
- [0x105680](functions/0x105680.c) → \`SetBitstreamPointer\`、\`GetBits\`
- [0x105818](functions/0x105818.c) → \`AACResetDecoder\`、\`aw_esetSBR\`
- [0x105878](functions/0x105878.c) → \`AACFreeDecoder\`、\`latm_exit\`、\`aw_reeBuffers\`、\`aw_reeSBR\`
- [0x1058d4](functions/0x1058d4.c) → \`aw_llocateBuffers\`、\`latm_init\`、\`aw_nitSBR\`、\`AACFreeDecoder\`
- [0x1058d8](functions/0x1058d8.c) → \`AACInitDecoder\`、\`aw_llocateBuffers\`、\`latm_init\`、\`aw_nitSBR\`、\`AACFreeDecoder\`
- [0x105958](functions/0x105958.c) → \`AACFindSyncWord\`
- [0x1059a8](functions/0x1059a8.c) → \`AACFindSyncWord_LATM\`
- [0x1059f8](functions/0x1059f8.c) → \`AACGetLastFrameInfo\`
- [0x105a88](functions/0x105a88.c) → \`AACSetRawBlockParams\`、\`aw_etRawBlockParams\`
- [0x105ac8](functions/0x105ac8.c) → \`aw_lushCodec\`、\`aw_lushCodecSBR\`

## 待复核

- 未确认功能：132 个；正文截断：11 个；控制流预警：20 个。
- [0x102c80](functions/0x102c80.c) — 未确认
- [0x102cb0](functions/0x102cb0.c) — 调用约定未知
- [0x102dd0](functions/0x102dd0.c) — 调用约定未知
- [0x102e90](functions/0x102e90.c) — 调用约定未知
- [0x102ed0](functions/0x102ed0.c) — 调用约定未知
- [0x103040](functions/0x103040.c) — 调用约定未知
- [0x1031b0](functions/0x1031b0.c) — 调用约定未知
- [0x103220](functions/0x103220.c) — 移除不可达块
- [0x103238](functions/0x103238.c) — 移除不可达块
- [0x103270](functions/0x103270.c) — 移除不可达块
- [0x1032ac](functions/0x1032ac.c) — 未确认
- [0x1032b0](functions/0x1032b0.c) — 未确认
- [0x1032f8](functions/0x1032f8.c) — 未确认
- [0x103330](functions/0x103330.c) — 未确认
- [0x1033d0](functions/0x1033d0.c) — 未确认
