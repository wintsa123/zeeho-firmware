<!-- index_readmes.py -->

# libaw_siprdec.so · AArch64 · cc2165f3cbc5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 339 · 未确认 223 · 截断正文 14 · 无正文 7 · 外部符号 25 · 控制流预警 37

- 分类：共享库
- 目录：\`cc2165f3cbc5afd7__libaw_siprdec.so/functions/\`，共 371 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cc2165f3cbc5afd7__libaw_siprdec.so\`

## 建议阅读顺序

> 本目录共 371 个函数，建议先读下列入口。

- [0x103db8](functions/0x103db8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103e20](functions/0x103e20.c) \`AudioSIPRra_decode_create2\` — 将调用转交给 AudioSIPRra_decode_create2，不传入参数。
- [0x1040b0](functions/0x1040b0.c) \`AudioSIPRra_decode_init\` — 将调用转交给 AudioSIPRra_decode_init，不传入参数。
- [0x1041c0](functions/0x1041c0.c) \`sipro_decode_init\` — 将调用转交给 sipro_decode_init，不传入参数。
- [0x1042f0](functions/0x1042f0.c) \`AudioSIPRra_decode_create\` — 将调用转交给 AudioSIPRra_decode_create，不传入参数。
- [0x103e00](functions/0x103e00.c) \`extract_l\` — 将调用转交给 extract_l，不传入参数。
- [0x103e10](functions/0x103e10.c) \`extract_h\` — 将调用转交给 extract_h，不传入参数。
- [0x103e30](functions/0x103e30.c) \`Mpy_32_16\` — 将调用转交给 Mpy_32_16，不传入参数。

## 调用线索

- [0x103db8](functions/0x103db8.c) → \`entry\`
- [0x1046a0](functions/0x1046a0.c) → \`SIPRDecInit\`、\`SIPRframeDec\`、\`SIPRDecExit\`
- [0x1047d8](functions/0x1047d8.c) → \`AudioSIPRra_decode_destroy\`
- [0x104830](functions/0x104830.c) → \`AudioSIPRra_decode_create\`、\`AudioSIPRrm2wav_error\`、\`AudioSIPRra_decode_init\`、\`AudioSIPRra_decode_getmaxsize\`、\`AudioSIPRra_decode_getchannels\`、\`AudioSIPRra_decode_getrate\`
- [0x104bf0](functions/0x104bf0.c) → \`funtion\`
- [0x104c88](functions/0x104c88.c) → \`AudioSIPRrm_cleanup_rule_map\`
- [0x104ce0](functions/0x104ce0.c) → \`AudioSIPRrm_unpack_rule_map\`、\`AudioSIPRrm_cleanup_rule_map\`、\`AudioSIPRrm_unpack16\`
- [0x104e00](functions/0x104e00.c) → \`AudioSIPRrm_unpack32\`、\`AudioSIPRrm_unpack_rule_map\`、\`AudioSIPRrm_unpack16\`
- [0x104ee0](functions/0x104ee0.c) → \`AudioSIPRrm_cleanup_rule_map\`
- [0x105010](functions/0x105010.c) → \`AudioSIPRrm_stream_is_realaudio_mimetype\`
- [0x105080](functions/0x105080.c) → \`AudioSIPRrm_stream_is_realaudio_mimetype\`
- [0x105098](functions/0x105098.c) → \`AudioSIPRrm_stream_is_realvideo_mimetype\`
- [0x105108](functions/0x105108.c) → \`AudioSIPRrm_stream_is_realvideo_mimetype\`
- [0x105120](functions/0x105120.c) → \`AudioSIPRrm_stream_is_realevent_mimetype\`
- [0x105200](functions/0x105200.c) → \`AudioSIPRrm_stream_is_realevent_mimetype\`
- [0x105218](functions/0x105218.c) → \`AudioSIPRrm_stream_is_realaudio_mimetype\`、\`AudioSIPRrm_stream_is_realvideo_mimetype\`、\`AudioSIPRrm_stream_is_realevent_mimetype\`
- [0x105628](functions/0x105628.c) → \`AudioSIPRrm_unpack32\`
- [0x105670](functions/0x105670.c) → \`AudioSIPRrm_unpack16\`
- [0x105700](functions/0x105700.c) → \`AudioSIPRrm_unpack8\`
- [0x105910](functions/0x105910.c) → \`AudioSIPRrm_unpack32\`、\`AudioSIPRrm_unpack16\`

## 待复核

- 未确认功能：223 个；正文截断：14 个；控制流预警：37 个。
- [0x103dd0](functions/0x103dd0.c) — 未确认
- [0x103df0](functions/0x103df0.c) — 调用约定未知
- [0x103e50](functions/0x103e50.c) — 调用约定未知
- [0x104030](functions/0x104030.c) — 调用约定未知
- [0x104080](functions/0x104080.c) — 调用约定未知
- [0x1040e0](functions/0x1040e0.c) — 调用约定未知
- [0x104190](functions/0x104190.c) — 调用约定未知
- [0x104220](functions/0x104220.c) — 调用约定未知
- [0x1042a0](functions/0x1042a0.c) — 调用约定未知
- [0x1043a0](functions/0x1043a0.c) — 调用约定未知
- [0x1044e0](functions/0x1044e0.c) — 调用约定未知
- [0x104590](functions/0x104590.c) — 移除不可达块
- [0x1045a8](functions/0x1045a8.c) — 移除不可达块
- [0x1045e0](functions/0x1045e0.c) — 移除不可达块
- [0x10461c](functions/0x10461c.c) — 未确认
