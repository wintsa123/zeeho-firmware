<!-- index_readmes.py -->

# libaw_alacdec.so · AArch64 · e001fce0be34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 103 · 未确认 68 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 20

- 分类：共享库
- 目录：\`e001fce0be3491d7__libaw_alacdec.so/functions/\`，共 123 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e001fce0be3491d7__libaw_alacdec.so\`

## 建议阅读顺序

> 本目录共 123 个函数，建议先读下列入口。

- [0x1017e8](functions/0x1017e8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101830](functions/0x101830.c) \`VInit\` — 将调用转交给 VInit，不传入参数。
- [0x101840](functions/0x101840.c) \`AudioALACBitBufferReset\` — 将调用转交给 AudioALACBitBufferReset，不传入参数。
- [0x101850](functions/0x101850.c) \`AudioALACfunction\` — 将调用转交给 AudioALACfunction，不传入参数。
- [0x101860](functions/0x101860.c) \`AudioALACBitBufferInit\` — 将调用转交给 AudioALACBitBufferInit，不传入参数。
- [0x101880](functions/0x101880.c) \`AudioALACDecode\` — 将调用转交给 AudioALACDecode，不传入参数。
- [0x101890](functions/0x101890.c) \`AudioALACcopyPredictorTo32Shift\` — 将调用转交给 AudioALACcopyPredictorTo32Shift，不传入参数。
- [0x1018a0](functions/0x1018a0.c) \`AudioALACBitBufferRead\` — 将调用转交给 AudioALACBitBufferRead，不传入参数。

## 调用线索

- [0x1017e8](functions/0x1017e8.c) → \`entry\`
- [0x101b60](functions/0x101b60.c) → \`ALACDecInit\`、\`ALACframeDec\`、\`ALACDecExit\`
- [0x101cb0](functions/0x101cb0.c) → \`AudioALACFpointer\`
- [0x101d34](functions/0x101d34.c) → \`VInit\`、\`AudioALACBitBufferInit\`、\`AudioALACfunction\`、\`AudioALACDecode\`、\`AudioALACBitBufferReset\`
- [0x101d38](functions/0x101d38.c) → \`VInit\`、\`AudioALACBitBufferInit\`、\`AudioALACfunction\`、\`AudioALACDecode\`、\`AudioALACBitBufferReset\`
- [0x1022a8](functions/0x1022a8.c) → \`AudioALACset_ag_params\`
- [0x1022d8](functions/0x1022d8.c) → \`AudioALACset_ag_params\`
- [0x1022f4](functions/0x1022f4.c) → \`AudioALACBitBufferAdvance\`
- [0x1022f8](functions/0x1022f8.c) → \`AudioALACdyn_decomp\`、\`AudioALACBitBufferAdvance\`
- [0x1026bc](functions/0x1026bc.c) → \`AudioALACSwap32NtoB\`、\`AudioALACSwap32BtoN\`、\`AudioALACBitBufferAdvance\`
- [0x1026c0](functions/0x1026c0.c) → \`AudioALACSwap32NtoB\`、\`AudioALACSwap32BtoN\`、\`AudioALACBitBufferAdvance\`
- [0x102ba8](functions/0x102ba8.c) → \`AudioALACBitBufferInit\`
- [0x102bc0](functions/0x102bc0.c) → \`AudioALACBitBufferRead\`
- [0x102c18](functions/0x102c18.c) → \`AudioALACBitBufferReadSmall\`
- [0x102c60](functions/0x102c60.c) → \`AudioALACBitBufferReadOne\`
- [0x102cf0](functions/0x102cf0.c) → \`AudioALACBitBufferReadSmall\`
- [0x102d48](functions/0x102d48.c) → \`AudioALACBitBufferAdvance\`
- [0x102de8](functions/0x102de8.c) → \`AudioALACBitBufferWrite\`
- [0x102e80](functions/0x102e80.c) → \`AudioALACBitBufferByteAlign\`、\`AudioALACBitBufferAdvance\`、\`AudioALACBitBufferWrite\`
- [0x102eb0](functions/0x102eb0.c) → \`AudioALACBitBufferReset\`

## 待复核

- 未确认功能：68 个；正文截断：11 个；控制流预警：20 个。
- [0x101800](functions/0x101800.c) — 未确认
- [0x101820](functions/0x101820.c) — 调用约定未知
- [0x1018f0](functions/0x1018f0.c) — 调用约定未知
- [0x101920](functions/0x101920.c) — 调用约定未知
- [0x101940](functions/0x101940.c) — 调用约定未知
- [0x1019a0](functions/0x1019a0.c) — 调用约定未知
- [0x101a30](functions/0x101a30.c) — 调用约定未知
- [0x101a50](functions/0x101a50.c) — 移除不可达块
- [0x101a68](functions/0x101a68.c) — 移除不可达块
- [0x101aa0](functions/0x101aa0.c) — 移除不可达块
- [0x101adc](functions/0x101adc.c) — 未确认
- [0x101ae0](functions/0x101ae0.c) — 未确认
- [0x101b28](functions/0x101b28.c) — 未确认
- [0x101b60](functions/0x101b60.c) — 未确认
- [0x101bc8](functions/0x101bc8.c) — 未确认
