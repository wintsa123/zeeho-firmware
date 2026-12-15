<!-- index_readmes.py -->

# libaw_flacdec.so · AArch64 · fdf45692fd28

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 148 · 未确认 106 · 截断正文 15 · 无正文 1 · 外部符号 27 · 控制流预警 28

- 分类：共享库
- 目录：\`fdf45692fd287e66__libaw_flacdec.so/functions/\`，共 176 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fdf45692fd287e66__libaw_flacdec.so\`

## 建议阅读顺序

> 本目录共 176 个函数，建议先读下列入口。

- [0x103e20](functions/0x103e20.c) \`_init\` — 调用 entry 并返回其结果。
- [0x104190](functions/0x104190.c) \`AudioFLAC_bitreader_init\` — 将调用转交给 AudioFLAC_bitreader_init，不传入参数。
- [0x103e70](functions/0x103e70.c) \`AudioFLACfuntion\` — 将调用转交给 AudioFLACfuntion，不传入参数。
- [0x103e80](functions/0x103e80.c) \`AudioFLAC_bitreader_skip_byte_block_aligned_no_crc\` — 将调用转交给 AudioFLAC_bitreader_skip_byte_block_aligned_no_crc，不传入参数。
- [0x103e90](functions/0x103e90.c) \`AudioFLAC_stream_decoder_delete\` — 将调用转交给 AudioFLAC_stream_decoder_delete，不传入参数。
- [0x103ea0](functions/0x103ea0.c) \`AudioFLAC_stream_decoder_reset\` — 将调用转交给 AudioFLAC_stream_decoder_reset，不传入参数。
- [0x103ed0](functions/0x103ed0.c) \`AudioFLAC_stream_decoder_set_md5_checking\` — 将调用转交给 AudioFLAC_stream_decoder_set_md5_checking，不传入参数。
- [0x103ef0](functions/0x103ef0.c) \`AudioFLAC_bitreader_free\` — 将调用转交给 AudioFLAC_bitreader_free，不传入参数。

## 调用线索

- [0x103e20](functions/0x103e20.c) → \`entry\`
- [0x1042d0](functions/0x1042d0.c) → \`FLACDecInit\`、\`FLACframeDec\`、\`FLACDecExit\`
- [0x104e2c](functions/0x104e2c.c) → \`AudioFLAC_stream_decoder_new\`、\`AudioFLAC_stream_decoder_set_md5_checking\`、\`AudioFLAC_stream_decoder_init_FILE\`
- [0x104e30](functions/0x104e30.c) → \`AudioFLAC_stream_decoder_new\`、\`AudioFLAC_stream_decoder_set_md5_checking\`、\`AudioFLAC_stream_decoder_init_FILE\`
- [0x104f30](functions/0x104f30.c) → \`AudioFLAC_stream_decoder_delete\`
- [0x104f88](functions/0x104f88.c) → \`AudioFLAC_stream_decoder_process_until_end_of_metadata\`、\`raw_parse\`、\`AudioFLACfuntion\`、\`AudioFLAC_stream_decoder_process_oneframe_stream\`
- [0x105260](functions/0x105260.c) → \`AudioFLACfindsync\`、\`AudioFLACframe_sync_\`、\`AudioFLAC_bitreader_reset_read_crc16\`、\`AudioFLACread_frame_header_\`
- [0x105310](functions/0x105310.c) → \`AudioFLACfuntion\`、\`AudioFLACfindsync\`、\`AudioFLAC_stream_decoder_get_total_samples\`、\`AudioFLAC_stream_decoder_flush\`
- [0x1054e8](functions/0x1054e8.c) → \`AudioFLAC_bitreader_read_raw_uint32\`、\`AudioFLAC_bitreader_read_raw_int32\`
- [0x105908](functions/0x105908.c) → \`AudioFLAC_bitreader_read_raw_uint32\`、\`AudioFLAC_bitreader_skip_byte_block_aligned_no_crc\`
- [0x105b40](functions/0x105b40.c) → \`AudioFLAC_bitreader_read_raw_uint32\`、\`AudioFLAC_bitreader_read_raw_uint64\`、\`AudioFLAC_bitreader_read_byte_block_aligned_no_crc\`、\`AudioFLAC_bitreader_skip_byte_block_aligned_no_crc\`
- [0x105d54](functions/0x105d54.c) → \`AudioFLAC_bitreader_read_raw_uint32\`、\`AudioFLAC_bitreader_skip_byte_block_aligned_no_crc\`
- [0x105d58](functions/0x105d58.c) → \`AudioFLAC_bitreader_read_raw_uint32\`、\`AudioFLAC_bitreader_skip_byte_block_aligned_no_crc\`
- [0x105e8c](functions/0x105e8c.c) → \`AudioFLAC_bitreader_new\`、\`AudioFLAC_format_entropy_coding_method_partitioned_rice_contents_init\`、\`AudioFLAC_bitreader_delete\`
- [0x105e90](functions/0x105e90.c) → \`AudioFLAC_stream_decoder_new\`、\`AudioFLAC_bitreader_new\`、\`AudioFLAC_format_entropy_coding_method_partitioned_rice_contents_init\`、\`AudioFLAC_bitreader_delete\`
- [0x105ff8](functions/0x105ff8.c) → \`AudioFLAC_stream_decoder_finish\`、\`AudioFLAC_bitreader_free\`
- [0x106100](functions/0x106100.c) → \`AudioFLAC_stream_decoder_delete\`、\`AudioFLAC_stream_decoder_finish\`、\`AudioFLAC_bitreader_delete\`、\`AudioFLAC_format_entropy_coding_method_partitioned_rice_contents_clear\`
- [0x106180](functions/0x106180.c) → \`AudioFLAC_stream_decoder_set_md5_checking\`
- [0x1061b8](functions/0x1061b8.c) → \`AudioFLAC_stream_decoder_get_total_samples\`
- [0x106224](functions/0x106224.c) → \`AudioFLAC_bitreader_clear\`

## 待复核

- 未确认功能：106 个；正文截断：15 个；控制流预警：28 个。
- [0x103e40](functions/0x103e40.c) — 未确认
- [0x103e60](functions/0x103e60.c) — 调用约定未知
- [0x103eb0](functions/0x103eb0.c) — 未确认
- [0x103ee0](functions/0x103ee0.c) — 调用约定未知
- [0x103f20](functions/0x103f20.c) — 调用约定未知
- [0x103f40](functions/0x103f40.c) — 调用约定未知
- [0x103fa0](functions/0x103fa0.c) — 调用约定未知
- [0x103fc0](functions/0x103fc0.c) — 未确认
- [0x103fd0](functions/0x103fd0.c) — 调用约定未知
- [0x1040a0](functions/0x1040a0.c) — 未确认
- [0x1040d0](functions/0x1040d0.c) — 调用约定未知
- [0x104110](functions/0x104110.c) — 调用约定未知
- [0x104140](functions/0x104140.c) — 未确认
- [0x104170](functions/0x104170.c) — 调用约定未知
- [0x1041b0](functions/0x1041b0.c) — 调用约定未知
