<!-- index_readmes.py -->

# libawvp8.so · AArch64 · 203d3106ce13

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 114 · 未确认 89 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 33

- 分类：共享库
- 目录：\`203d3106ce13c1dc__libawvp8.so/functions/\`，共 147 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/203d3106ce13c1dc__libawvp8.so\`

## 建议阅读顺序

> 本目录共 147 个函数，建议先读下列入口。

- [0x102320](functions/0x102320.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102370](functions/0x102370.c) \`vp8_dc_uv_quant\` — 调用 vp8_dc_uv_quant 并返回其结果。
- [0x102390](functions/0x102390.c) \`vp8_initilize_coef_info\` — 将调用转交给 vp8_initilize_coef_info。
- [0x1023a0](functions/0x1023a0.c) \`vp8_init_decode\` — 调用 vp8_init_decode 并返回其结果。
- [0x1023b0](functions/0x1023b0.c) \`vp8_process_refLfDelta_info\` — 将调用转交给 vp8_process_refLfDelta_info。
- [0x1023c0](functions/0x1023c0.c) \`vp8_configure_deblock_register\` — 将调用转交给 vp8_configure_deblock_register。
- [0x1023e0](functions/0x1023e0.c) \`vp8_kfread_modes\` — 将调用转交给 vp8_kfread_modes。
- [0x1023f0](functions/0x1023f0.c) \`vp8_configure_bitStream_register\` — 将调用转交给 vp8_configure_bitStream_register。

## 调用线索

- [0x102320](functions/0x102320.c) → \`call_weak_fn\`
- [0x102710](functions/0x102710.c) → \`deregister_tm_clones\`
- [0x10285c](functions/0x10285c.c) → \`Vp8DecoderInit\`、\`Vp8DecoderReset\`、\`Vp8DecoderSetSbm\`、\`Vp8DecoderGetFbmNum\`、\`Vp8DecoderGetFbm\`、\`Vp8DecoderDecode\`
- [0x102930](functions/0x102930.c) → \`CreateVp8Decoder\`
- [0x102a00](functions/0x102a00.c) → \`Destroy\`、\`vp8_init_decode\`、\`CdcVeGetIcVeVersion\`
- [0x102c18](functions/0x102c18.c) → \`vp8_flush_pictures\`、\`CdcVeReset\`、\`vp8_dec_set_vbv_buf\`
- [0x102cd0](functions/0x102cd0.c) → \`SbmBufferAddress\`、\`SbmBufferSize\`
- [0x102f84](functions/0x102f84.c) → \`vp8_parse_data_info\`、\`vp8_vbv_update_read_pointer\`、\`vp8_setup_version\`、\`vp8_parse_keyFrame_info\`、\`vp8_get_empty_frm_buf\`、\`CdcVeReset\`
- [0x103678](functions/0x103678.c) → \`CdcMemPfree\`
- [0x10389c](functions/0x10389c.c) → \`vp8_init_dec_frm\`、\`vp8_initilize_coef_info\`
- [0x1038f8](functions/0x1038f8.c) → \`vp8_kfread_modes\`、\`vp8_read_bits\`、\`CdcMemFlushCache\`、\`vp8_configure_picInfo_register\`
- [0x1039d8](functions/0x1039d8.c) → \`vp8_read_bits\`
- [0x103aec](functions/0x103aec.c) → \`vp8_decode_mode_mvs\`、\`vp8_read_bits\`、\`vp8_read_mvcontexts\`、\`CdcMemFlushCache\`、\`vp8_configure_picInfo_register\`
- [0x103e1c](functions/0x103e1c.c) → \`vp8_process_frame_info\`
- [0x104234](functions/0x104234.c) → \`vp8_vbv_update_read_pointer\`
- [0x1043cc](functions/0x1043cc.c) → \`vp8_put_out_frame\`
- [0x104630](functions/0x104630.c) → \`vp8_parse_data_info\`、\`vp8_vbv_update_read_pointer\`、\`SbmFlushStream\`、\`SbmRequestStream\`、\`vp8_flush_pictures\`、\`CdcMemFlushCache\`
- [0x1048f0](functions/0x1048f0.c) → \`vp8_get_empty_frm_buf\`
- [0x104a08](functions/0x104a08.c) → \`Vp8CheckReturnBuffer\`
- [0x104abc](functions/0x104abc.c) → \`vp8_flush_pictures\`、\`Vp8CheckReturnBuffer\`

## 待复核

- 未确认功能：89 个；正文截断：17 个；控制流预警：33 个。
- [0x102340](functions/0x102340.c) — 未确认
- [0x102360](functions/0x102360.c) — 调用约定未知
- [0x102480](functions/0x102480.c) — 调用约定未知
- [0x102620](functions/0x102620.c) — 调用约定未知
- [0x102690](functions/0x102690.c) — 移除不可达块
- [0x1026a8](functions/0x1026a8.c) — 移除不可达块
- [0x1026d8](functions/0x1026d8.c) — 移除不可达块
- [0x102710](functions/0x102710.c) — 未确认
- [0x102758](functions/0x102758.c) — 移除不可达块
- [0x10275c](functions/0x10275c.c) — 未确认
- [0x102798](functions/0x102798.c) — 未确认
- [0x1027c4](functions/0x1027c4.c) — 未确认
- [0x1027ec](functions/0x1027ec.c) — 未确认
- [0x102814](functions/0x102814.c) — 未确认
- [0x102838](functions/0x102838.c) — 未确认
