<!-- index_readmes.py -->

# libaw_wvdec.so · AArch64 · c3280cac6612

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 90 · 未确认 54 · 截断正文 12 · 无正文 1 · 外部符号 21 · 控制流预警 23

- 分类：共享库
- 目录：\`c3280cac6612ab0b__libaw_wvdec.so/functions/\`，共 112 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c3280cac6612ab0b__libaw_wvdec.so\`

## 建议阅读顺序

> 本目录共 112 个函数，建议先读下列入口。

- [0x101430](functions/0x101430.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101530](functions/0x101530.c) \`unpack_init\` — 将调用转交给 unpack_init，不传入参数。
- [0x101650](functions/0x101650.c) \`bs_open_read\` — 将调用转交给 bs_open_read，不传入参数。
- [0x101480](functions/0x101480.c) \`WavpackGetNumSamples\` — 将调用转交给 WavpackGetNumSamples，不传入参数。
- [0x101490](functions/0x101490.c) \`read_metadata_buff\` — 读取 metadata_buff。
- [0x1014b0](functions/0x1014b0.c) \`read_config_info\` — 读取 config_info。
- [0x1014c0](functions/0x1014c0.c) \`get_words\` — 将调用转交给 get_words，不传入参数。
- [0x1014d0](functions/0x1014d0.c) \`read_decorr_samples\` — 读取 decorr_samples。

## 调用线索

- [0x101430](functions/0x101430.c) → \`entry\`
- [0x1017d0](functions/0x1017d0.c) → \`WVDecInit\`、\`WVframeDec\`、\`WVDecExit\`
- [0x101950](functions/0x101950.c) → \`_init\`
- [0x1019b0](functions/0x1019b0.c) → \`WavpackOpenFileInput\`、\`WavpackGetReducedChannels\`、\`WavpackGetNumSamples\`、\`WavpackGetBytesPerSample\`、\`WavpackGetSampleRate\`、\`WavpackUnpackSamples\`
- [0x101db0](functions/0x101db0.c) → \`bs_open_read\`
- [0x101e00](functions/0x101e00.c) → \`little_endian_to_native\`
- [0x101f68](functions/0x101f68.c) → \`read_float_info\`
- [0x101fb0](functions/0x101fb0.c) → \`float_values\`
- [0x102058](functions/0x102058.c) → \`read_metadata_buff\`
- [0x1021a0](functions/0x1021a0.c) → \`process_metadata\`、\`read_decorr_terms\`、\`read_decorr_weights\`、\`read_decorr_samples\`、\`read_entropy_vars\`、\`read_hybrid_profile\`
- [0x102a20](functions/0x102a20.c) → \`unpack_init\`、\`read_metadata_buff\`、\`process_metadata\`
- [0x102b94](functions/0x102b94.c) → \`bs_open_read\`
- [0x102b98](functions/0x102b98.c) → \`init_wv_bitstream\`、\`bs_open_read\`
- [0x102c00](functions/0x102c00.c) → \`read_decorr_terms\`
- [0x102cd0](functions/0x102cd0.c) → \`read_decorr_weights\`、\`restore_weight\`
- [0x102de4](functions/0x102de4.c) → \`exp2s\`
- [0x102de8](functions/0x102de8.c) → \`read_decorr_samples\`、\`exp2s\`
- [0x103058](functions/0x103058.c) → \`read_int32_info\`
- [0x1030a0](functions/0x1030a0.c) → \`read_channel_info\`
- [0x103110](functions/0x103110.c) → \`read_config_info\`

## 待复核

- 未确认功能：54 个；正文截断：12 个；控制流预警：23 个。
- [0x101450](functions/0x101450.c) — 未确认
- [0x101470](functions/0x101470.c) — 调用约定未知
- [0x101520](functions/0x101520.c) — 调用约定未知
- [0x101550](functions/0x101550.c) — 调用约定未知
- [0x1015a0](functions/0x1015a0.c) — 调用约定未知
- [0x1015d0](functions/0x1015d0.c) — 调用约定未知
- [0x101610](functions/0x101610.c) — 调用约定未知
- [0x101680](functions/0x101680.c) — 调用约定未知
- [0x1016c0](functions/0x1016c0.c) — 移除不可达块
- [0x1016d8](functions/0x1016d8.c) — 移除不可达块
- [0x101710](functions/0x101710.c) — 移除不可达块
- [0x10174c](functions/0x10174c.c) — 未确认
- [0x101750](functions/0x101750.c) — 未确认
- [0x101798](functions/0x101798.c) — 未确认
- [0x1017d0](functions/0x1017d0.c) — 未确认
