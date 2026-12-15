<!-- index_readmes.py -->

# libaw_atrcdec.so · AArch64 · 81aec720fe31

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 395 · 未确认 341 · 截断正文 12 · 无正文 1 · 外部符号 21 · 控制流预警 22

- 分类：共享库
- 目录：\`81aec720fe3135e6__libaw_atrcdec.so/functions/\`，共 417 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/81aec720fe3135e6__libaw_atrcdec.so\`

## 建议阅读顺序

> 本目录共 417 个函数，建议先读下列入口。

- [0x103188](functions/0x103188.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103280](functions/0x103280.c) \`oma_rmvb_init\` — 将调用转交给 oma_rmvb_init，不传入参数。
- [0x1032e0](functions/0x1032e0.c) \`AudioATRCff_fft_init\` — 将调用转交给 AudioATRCff_fft_init，不传入参数。
- [0x1033d0](functions/0x1033d0.c) \`AudioATRCatrac3_decode_init\` — 将调用转交给 AudioATRCatrac3_decode_init，不传入参数。
- [0x103570](functions/0x103570.c) \`AudioATRCff_mdct_init\` — 将调用转交给 AudioATRCff_mdct_init，不传入参数。
- [0x1031d0](functions/0x1031d0.c) \`AudioATRComa_read_packet\` — 将调用转交给 AudioATRComa_read_packet，不传入参数。
- [0x1031e0](functions/0x1031e0.c) \`AudioATRCav_freep\` — 将调用转交给 AudioATRCav_freep，不传入参数。
- [0x1031f0](functions/0x1031f0.c) \`AudioATRCav_get_packet\` — 将调用转交给 AudioATRCav_get_packet，不传入参数。

## 调用线索

- [0x103188](functions/0x103188.c) → \`entry\`
- [0x103690](functions/0x103690.c) → \`ATRACDecInit\`、\`ATRACframeDec\`、\`ATRACDecExit\`
- [0x1037c8](functions/0x1037c8.c) → \`AudioATRCatrac3_decode_close\`、\`AudioATRCAVCodecContextFree\`、\`AudioATRComa_free_header\`
- [0x103844](functions/0x103844.c) → \`oma_rmvb_init\`、\`AudioATRComa_read_header\`、\`AudioATRCAVCodecContextInit\`、\`AudioATRCatrac3_decode_init\`、\`AudioATRCfuntion\`、\`AudioATRComa_read_packet\`
- [0x103848](functions/0x103848.c) → \`oma_rmvb_init\`、\`AudioATRComa_read_header\`、\`AudioATRCAVCodecContextInit\`、\`AudioATRCatrac3_decode_init\`、\`AudioATRCfuntion\`、\`AudioATRComa_read_packet\`
- [0x103c08](functions/0x103c08.c) → \`AudioATRCget_vlc2\`、\`AudioATRCget_sbits\`、\`AudioATRCget_bits\`
- [0x103f68](functions/0x103f68.c) → \`AudioATRCMULT32\`
- [0x103f78](functions/0x103f78.c) → \`AudioATRCget_bits\`、\`AudioATRCget_bits1\`、\`AudioATRCMULT32\`
- [0x10415c](functions/0x10415c.c) → \`AudioATRCget_bits\`、\`AudioATRCget_bits1\`、\`AudioATRCMULT32\`
- [0x104160](functions/0x104160.c) → \`AudioATRCget_bits\`、\`AudioATRCget_bits1\`、\`AudioATRCMULT32\`
- [0x104a24](functions/0x104a24.c) → \`AudioATRCav_mallocz\`、\`AudioATRCav_free\`
- [0x104a28](functions/0x104a28.c) → \`AudioATRCAVCodecContextInit\`、\`AudioATRCav_mallocz\`、\`AudioATRCav_free\`
- [0x104a8c](functions/0x104a8c.c) → \`AudioATRCfree_vlc\`
- [0x104a90](functions/0x104a90.c) → \`AudioATRCspectral_coeff_tabfree\`、\`AudioATRCfree_vlc\`
- [0x104acc](functions/0x104acc.c) → \`AudioATRCav_free\`、\`AudioATRCff_fft_end\`、\`AudioATRCspectral_coeff_tabfree\`
- [0x104ad0](functions/0x104ad0.c) → \`AudioATRCAVCodecContextFree\`、\`AudioATRCav_free\`、\`AudioATRCff_fft_end\`、\`AudioATRCspectral_coeff_tabfree\`
- [0x104b28](functions/0x104b28.c) → \`AudioATRCatrac3_decode_close\`、\`AudioATRCav_free\`
- [0x104b64](functions/0x104b64.c) → \`AudioATRCbswap_32\`、\`AudioATRCinit_get_bits\`、\`AudioATRCget_bits1\`、\`AudioATRCget_bits\`、\`AudioATRCav_clip_int16\`
- [0x104b68](functions/0x104b68.c) → \`AudioATRCatrac3_decode_frame\`、\`AudioATRCbswap_32\`、\`AudioATRCinit_get_bits\`、\`AudioATRCget_bits1\`、\`AudioATRCget_bits\`、\`AudioATRCav_clip_int16\`
- [0x105330](functions/0x105330.c) → \`AudioATRCatrac3_decode_init\`、\`AudioATRCav_mallocz\`、\`AudioATRCinit_vlc_sparse\`、\`AudioATRCff_mdct_init\`、\`AudioATRCav_free\`

## 待复核

- 未确认功能：341 个；正文截断：12 个；控制流预警：22 个。
- [0x1031a0](functions/0x1031a0.c) — 未确认
- [0x1031c0](functions/0x1031c0.c) — 调用约定未知
- [0x103270](functions/0x103270.c) — 调用约定未知
- [0x1032d0](functions/0x1032d0.c) — 调用约定未知
- [0x103300](functions/0x103300.c) — 调用约定未知
- [0x1033c0](functions/0x1033c0.c) — 调用约定未知
- [0x103420](functions/0x103420.c) — 调用约定未知
- [0x103520](functions/0x103520.c) — 调用约定未知
- [0x103580](functions/0x103580.c) — 移除不可达块
- [0x103598](functions/0x103598.c) — 移除不可达块
- [0x1035d0](functions/0x1035d0.c) — 移除不可达块
- [0x10360c](functions/0x10360c.c) — 未确认
- [0x103610](functions/0x103610.c) — 未确认
- [0x103658](functions/0x103658.c) — 未确认
- [0x103690](functions/0x103690.c) — 未确认
