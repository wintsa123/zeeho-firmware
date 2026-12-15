<!-- index_readmes.py -->

# libaw_opusdec.so · AArch64 · 966f47f7f3aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 420 · 未确认 262 · 截断正文 13 · 无正文 1 · 外部符号 23 · 控制流预警 31

- 分类：共享库
- 目录：\`966f47f7f3aa9e90__libaw_opusdec.so/functions/\`，共 444 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/966f47f7f3aa9e90__libaw_opusdec.so\`

## 建议阅读顺序

> 本目录共 444 个函数，建议先读下列入口。

- [0x105b50](functions/0x105b50.c) \`_init\` — 调用 entry 并返回其结果。
- [0x105c30](functions/0x105c30.c) \`opus_repacketizer_init\` — 将调用转交给 opus_repacketizer_init，不传入参数。
- [0x105e80](functions/0x105e80.c) \`opus_custom_mode_create\` — 将调用转交给 opus_custom_mode_create，不传入参数。
- [0x105ec0](functions/0x105ec0.c) \`opus_decoder_init\` — 将调用转交给 opus_decoder_init，不传入参数。
- [0x106090](functions/0x106090.c) \`opus_multistream_decoder_create\` — 将调用转交给 opus_multistream_decoder_create，不传入参数。
- [0x106160](functions/0x106160.c) \`opus_multistream_decoder_init\` — 将调用转交给 opus_multistream_decoder_init，不传入参数。
- [0x106300](functions/0x106300.c) \`celt_decoder_init\` — 将调用转交给 celt_decoder_init，不传入参数。
- [0x106400](functions/0x106400.c) \`ec_dec_init\` — 将调用转交给 ec_dec_init，不传入参数。

## 调用线索

- [0x105b50](functions/0x105b50.c) → \`entry\`
- [0x106600](functions/0x106600.c) → \`OPUSDecInit\`、\`OPUSframeDec\`、\`OPUSDecExit\`
- [0x106af8](functions/0x106af8.c) → \`ff_opus_error_to_averror\`
- [0x106b20](functions/0x106b20.c) → \`opus_multistream_decoder_ctl\`
- [0x106b54](functions/0x106b54.c) → \`opus_multistream_decoder_destroy\`
- [0x106b58](functions/0x106b58.c) → \`opus_multistream_decoder_destroy\`
- [0x106b78](functions/0x106b78.c) → \`opus_multistream_decode\`、\`opus_multistream_decode_float\`、\`ff_opus_error_to_averror\`
- [0x106c00](functions/0x106c00.c) → \`opus_multistream_decoder_create\`、\`opus_strerror\`、\`ff_opus_error_to_averror\`、\`opus_multistream_decoder_ctl\`
- [0x107048](functions/0x107048.c) → \`celt_sqrt\`
- [0x107148](functions/0x107148.c) → \`ec_tell_frac\`、\`stereo_itheta\`、\`ec_dec_bit_logp\`、\`ec_enc_bit_logp\`、\`ec_decode\`、\`ec_dec_update\`
- [0x107914](functions/0x107914.c) → \`ec_enc_bits\`、\`ec_dec_bits\`
- [0x107918](functions/0x107918.c) → \`ec_enc_bits\`、\`ec_dec_bits\`
- [0x107ab8](functions/0x107ab8.c) → \`celt_lcg_rand\`
- [0x107ad0](functions/0x107ad0.c) → \`celt_lcg_rand\`、\`renormalise_vector\`、\`alg_unquant\`、\`alg_quant\`
- [0x108054](functions/0x108054.c) → \`celt_sqrt\`
- [0x108058](functions/0x108058.c) → \`celt_sqrt\`
- [0x108210](functions/0x108210.c) → \`celt_rcp\`
- [0x108388](functions/0x108388.c) → \`denormalise_bands\`
- [0x108598](functions/0x108598.c) → \`anti_collapse\`、\`celt_rsqrt_norm\`、\`celt_lcg_rand\`、\`renormalise_vector\`
- [0x108cc8](functions/0x108cc8.c) → \`haar1\`

## 待复核

- 未确认功能：262 个；正文截断：13 个；控制流预警：31 个。
- [0x105b70](functions/0x105b70.c) — 未确认
- [0x105b90](functions/0x105b90.c) — 调用约定未知
- [0x105bb0](functions/0x105bb0.c) — 调用约定未知
- [0x105e00](functions/0x105e00.c) — 调用约定未知
- [0x105e60](functions/0x105e60.c) — 调用约定未知
- [0x105eb0](functions/0x105eb0.c) — 调用约定未知
- [0x105f40](functions/0x105f40.c) — 调用约定未知
- [0x1061a0](functions/0x1061a0.c) — 调用约定未知
- [0x1061d0](functions/0x1061d0.c) — 调用约定未知
- [0x106450](functions/0x106450.c) — 调用约定未知
- [0x1064f0](functions/0x1064f0.c) — 移除不可达块
- [0x106508](functions/0x106508.c) — 移除不可达块
- [0x106540](functions/0x106540.c) — 移除不可达块
- [0x10657c](functions/0x10657c.c) — 未确认
- [0x106580](functions/0x106580.c) — 未确认
