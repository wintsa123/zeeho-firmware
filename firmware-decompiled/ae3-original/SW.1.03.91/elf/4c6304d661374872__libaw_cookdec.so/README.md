<!-- index_readmes.py -->

# libaw_cookdec.so · AArch64 · 4c6304d66137

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 162 · 未确认 128 · 截断正文 14 · 无正文 1 · 外部符号 25 · 控制流预警 35

- 分类：共享库
- 目录：\`4c6304d661374872__libaw_cookdec.so/functions/\`，共 188 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4c6304d661374872__libaw_cookdec.so\`

## 建议阅读顺序

> 本目录共 188 个函数，建议先读下列入口。

- [0x102b70](functions/0x102b70.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102bf0](functions/0x102bf0.c) \`AudioCOOKra_decode_create2\` — 将调用转交给 AudioCOOKra_decode_create2，不传入参数。
- [0x102c20](functions/0x102c20.c) \`AudioCOOKra_decode_init\` — 将调用转交给 AudioCOOKra_decode_init，不传入参数。
- [0x102d40](functions/0x102d40.c) \`AudioCOOKra_decode_create\` — 将调用转交给 AudioCOOKra_decode_create，不传入参数。
- [0x102e10](functions/0x102e10.c) \`ra8lbr_decode_init\` — 将调用转交给 ra8lbr_decode_init，不传入参数。
- [0x102bc0](functions/0x102bc0.c) \`Gecko2Decode\` — 将调用转交给 Gecko2Decode，不传入参数。
- [0x102be0](functions/0x102be0.c) \`cook_CategorizeAndExpand\` — 将调用转交给 cook_CategorizeAndExpand，不传入参数。
- [0x102c00](functions/0x102c00.c) \`cook_CopyGainInfo\` — 将调用转交给 cook_CopyGainInfo，不传入参数。

## 调用线索

- [0x102b70](functions/0x102b70.c) → \`entry\`
- [0x102fd0](functions/0x102fd0.c) → \`COOKDecInit\`、\`COOKframeDec\`、\`COOKDecExit\`
- [0x103108](functions/0x103108.c) → \`AudioCOOKra_decode_destroy\`
- [0x103160](functions/0x103160.c) → \`AudioCOOKra_decode_create\`、\`AudioCOOKrm2wav_error\`、\`AudioCOOKra_decode_init\`、\`AudioCOOKra_decode_getmaxsize\`、\`AudioCOOKra_decode_getchannels\`、\`AudioCOOKra_decode_getrate\`
- [0x1037f8](functions/0x1037f8.c) → \`AudioCOOKrm_cleanup_rule_map\`
- [0x103850](functions/0x103850.c) → \`AudioCOOKrm_unpack_rule_map\`、\`AudioCOOKrm_cleanup_rule_map\`、\`AudioCOOKrm_unpack16\`
- [0x103970](functions/0x103970.c) → \`AudioCOOKrm_unpack32\`、\`AudioCOOKrm_unpack_rule_map\`、\`AudioCOOKrm_unpack16\`
- [0x103a50](functions/0x103a50.c) → \`AudioCOOKrm_cleanup_rule_map\`
- [0x103b80](functions/0x103b80.c) → \`AudioCOOKrm_stream_is_realaudio_mimetype\`
- [0x103bf0](functions/0x103bf0.c) → \`AudioCOOKrm_stream_is_realaudio_mimetype\`
- [0x103c08](functions/0x103c08.c) → \`AudioCOOKrm_stream_is_realvideo_mimetype\`
- [0x103c78](functions/0x103c78.c) → \`AudioCOOKrm_stream_is_realvideo_mimetype\`
- [0x103c90](functions/0x103c90.c) → \`AudioCOOKrm_stream_is_realevent_mimetype\`
- [0x103d70](functions/0x103d70.c) → \`AudioCOOKrm_stream_is_realevent_mimetype\`
- [0x103d88](functions/0x103d88.c) → \`AudioCOOKrm_stream_is_realaudio_mimetype\`、\`AudioCOOKrm_stream_is_realvideo_mimetype\`、\`AudioCOOKrm_stream_is_realevent_mimetype\`
- [0x104198](functions/0x104198.c) → \`AudioCOOKrm_unpack32\`
- [0x1041e0](functions/0x1041e0.c) → \`AudioCOOKrm_unpack16\`
- [0x104270](functions/0x104270.c) → \`AudioCOOKrm_unpack8\`
- [0x104480](functions/0x104480.c) → \`AudioCOOKrm_unpack32\`、\`AudioCOOKrm_unpack16\`
- [0x1045c8](functions/0x1045c8.c) → \`AudioCOOKrm_unpack8\`、\`AudioCOOKrm_unpack32\`

## 待复核

- 未确认功能：128 个；正文截断：14 个；控制流预警：35 个。
- [0x102b90](functions/0x102b90.c) — 未确认
- [0x102bb0](functions/0x102bb0.c) — 调用约定未知
- [0x102bd0](functions/0x102bd0.c) — 调用约定未知
- [0x102c50](functions/0x102c50.c) — 调用约定未知
- [0x102c70](functions/0x102c70.c) — 调用约定未知
- [0x102ca0](functions/0x102ca0.c) — 调用约定未知
- [0x102d60](functions/0x102d60.c) — 调用约定未知
- [0x102d70](functions/0x102d70.c) — 调用约定未知
- [0x102de0](functions/0x102de0.c) — 调用约定未知
- [0x102e90](functions/0x102e90.c) — 调用约定未知
- [0x102ec0](functions/0x102ec0.c) — 移除不可达块
- [0x102ed8](functions/0x102ed8.c) — 移除不可达块
- [0x102f10](functions/0x102f10.c) — 移除不可达块
- [0x102f4c](functions/0x102f4c.c) — 未确认
- [0x102f50](functions/0x102f50.c) — 未确认
