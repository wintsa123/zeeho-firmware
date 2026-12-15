<!-- index_readmes.py -->

# libawmpeg4vp6.so · AArch64 · 692a618cb55d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 99 · 未确认 88 · 截断正文 27 · 无正文 1 · 外部符号 52 · 控制流预警 53

- 分类：共享库
- 目录：\`692a618cb55d1c43__libawmpeg4vp6.so/functions/\`，共 152 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/692a618cb55d1c43__libawmpeg4vp6.so\`

## 建议阅读顺序

> 本目录共 152 个函数，建议先读下列入口。

- [0x102190](functions/0x102190.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1024b0](functions/0x1024b0.c) \`vp6_default_models_init\` — 将调用转交给 vp6_default_models_init。
- [0x102550](functions/0x102550.c) \`vp6_create_ac_model_buf\` — 将调用转交给 vp6_create_ac_model_buf。
- [0x1021f0](functions/0x1021f0.c) \`vp6_init_coeff_scale_factors\` — 将调用转交给 vp6_init_coeff_scale_factors。
- [0x102220](functions/0x102220.c) \`vp6_check_bitsfunc_free\` — 调用 vp6_check_bitsfunc_free 并返回其结果。
- [0x102230](functions/0x102230.c) \`get_tree_codes\` — 将调用转交给 get_tree_codes。
- [0x102250](functions/0x102250.c) \`Mp4Vp6SetVbvBuffer\` — 将调用转交给 Mp4Vp6SetVbvBuffer。
- [0x102260](functions/0x102260.c) \`vp6_ac_get_bits\` — 调用 vp6_ac_get_bits 并返回其结果。

## 调用线索

- [0x102190](functions/0x102190.c) → \`call_weak_fn\`
- [0x1025e0](functions/0x1025e0.c) → \`deregister_tm_clones\`
- [0x102798](functions/0x102798.c) → \`Mp4Vp6DecoderInit\`、\`Mp4Vp6DecoderReset\`、\`Mp4Vp6DecoderSetSbm\`、\`Mp4Vp6DecoderGetFbmNum\`、\`Mp4Vp6DecoderGetFbm\`、\`Mp4Vp6DecoderDecode\`
- [0x10286c](functions/0x10286c.c) → \`CreateMpeg4Vp6Decoder\`
- [0x10293c](functions/0x10293c.c) → \`Mp4Vp6MallocDecodeBuffer\`、\`CdcMemPalloc\`
- [0x1035a4](functions/0x1035a4.c) → \`Mp4Vp6MallocBuffer\`、\`Mp4Vp6MallocDecodeBuffer\`、\`CdcVeGetIcVeVersion\`
- [0x103e90](functions/0x103e90.c) → \`Mp4Vp6InitDecodeParams\`
- [0x103f10](functions/0x103f10.c) → \`Destroy\`、\`CdcVeGetGroupRegAddr\`、\`Mp4Vp6MallocBuffer\`、\`Mp4Vp6InitDecodeParams\`、\`Mp4Vp6SetBuffer\`、\`Mp4Vp6SetPicSize\`
- [0x1041e0](functions/0x1041e0.c) → \`SbmFlushStream\`、\`CdcMemPfree\`
- [0x1045bc](functions/0x1045bc.c) → \`mp4Vp6FlushPictures\`、\`Mp4Vp6SetBuffer\`、\`Mp4Vp6SetPicSize\`、\`SbmFlushStream\`
- [0x104660](functions/0x104660.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x104710](functions/0x104710.c) → \`mp4Vp6InitReg\`、\`CdcVeReset\`、\`Mp4Vp6SetBuffer\`、\`Mp4Vp6SetPicSize\`
- [0x104a24](functions/0x104a24.c) → \`mp4Vp6InitReg\`、\`Mp4DecodeFrameVp6\`、\`mp4Vp6FlushPictures\`
- [0x104b44](functions/0x104b44.c) → \`SbmFlushStream\`
- [0x104b70](functions/0x104b70.c) → \`qsort_vp6\`、\`swap\`、\`shortsort\`
- [0x104fb4](functions/0x104fb4.c) → \`swap\`
- [0x1050e8](functions/0x1050e8.c) → \`vp6_parse_check_header_for_img_resizing\`、\`CdcMemGetPhysicAddress\`、\`Mp4Vp6SetVbvBuffer\`、\`vp6_ac_get_bits\`、\`vp6_ac_get_bit\`
- [0x105a90](functions/0x105a90.c) → \`vp6_init_coeff_scale_factors\`
- [0x105b64](functions/0x105b64.c) → \`vp6_init_coeff_order_table\`
- [0x105c14](functions/0x105c14.c) → \`vp6_default_models_init\`、\`vp6_init_coeff_order_table\`

## 待复核

- 未确认功能：88 个；正文截断：27 个；控制流预警：53 个。
- [0x1021b0](functions/0x1021b0.c) — 未确认
- [0x1021d0](functions/0x1021d0.c) — 调用约定未知
- [0x1022b0](functions/0x1022b0.c) — 调用约定未知
- [0x102410](functions/0x102410.c) — 调用约定未知
- [0x102500](functions/0x102500.c) — 调用约定未知
- [0x102560](functions/0x102560.c) — 移除不可达块
- [0x102578](functions/0x102578.c) — 移除不可达块
- [0x1025a8](functions/0x1025a8.c) — 移除不可达块
- [0x1025e0](functions/0x1025e0.c) — 未确认
- [0x102628](functions/0x102628.c) — 移除不可达块
- [0x10262c](functions/0x10262c.c) — 未确认
- [0x102664](functions/0x102664.c) — 未确认
- [0x1026a0](functions/0x1026a0.c) — 未确认
- [0x1026cc](functions/0x1026cc.c) — 未确认
- [0x1026f4](functions/0x1026f4.c) — 未确认
