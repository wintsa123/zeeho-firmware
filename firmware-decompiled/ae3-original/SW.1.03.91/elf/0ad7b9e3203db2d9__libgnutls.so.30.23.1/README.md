<!-- index_readmes.py -->

# libgnutls.so.30.23.1 · AArch64 · 0ad7b9e3203d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2881 · 未确认 2398 · 截断正文 352 · 无正文 4 · 外部符号 671 · 控制流预警 553

- 分类：共享库
- 目录：\`0ad7b9e3203db2d9__libgnutls.so.30.23.1/functions/\`，共 3556 个伪代码文件
- 职责：GnuTLS 加密库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0ad7b9e3203db2d9__libgnutls.so.30.23.1\`

## 建议阅读顺序

> 0ad7b9e3203db2d9__libgnutls.so.30.23.1 的角色：GnuTLS 加密库；本目录共 3556 个函数，建议先读下列入口。

- [0x12e550](functions/0x12e550.c) \`gnutls_cipher_init\` — 将调用转交给 gnutls_cipher_init，不传入参数。
- [0x12e570](functions/0x12e570.c) \`gnutls_pkcs12_deinit\` — 将调用转交给 gnutls_pkcs12_deinit，不传入参数。
- [0x12e5c0](functions/0x12e5c0.c) \`gnutls_cipher_deinit\` — 将调用转交给 gnutls_cipher_deinit，不传入参数。
- [0x12e5f0](functions/0x12e5f0.c) \`gnutls_aead_cipher_deinit\` — 将调用转交给 gnutls_aead_cipher_deinit，不传入参数。
- [0x12e730](functions/0x12e730.c) \`gnutls_dh_params_deinit\` — 将调用转交给 gnutls_dh_params_deinit，不传入参数。
- [0x12e7a0](functions/0x12e7a0.c) \`gnutls_pubkey_deinit\` — 将调用转交给 gnutls_pubkey_deinit，不传入参数。
- [0x12e7b0](functions/0x12e7b0.c) \`gnutls_pkcs7_signature_info_deinit\` — 将调用转交给 gnutls_pkcs7_signature_info_deinit，不传入参数。
- [0x12e880](functions/0x12e880.c) \`gnutls_pubkey_init\` — 将调用转交给 gnutls_pubkey_init，不传入参数。

## 调用线索

- [0x131900](functions/0x131900.c) → \`gnutls_kx_get\`、\`_gnutls_log\`
- [0x1319f0](functions/0x1319f0.c) → \`_gnutls_version_to_entry\`、\`_gnutls_log\`
- [0x131b98](functions/0x131b98.c) → \`_gnutls_log\`
- [0x131d64](functions/0x131d64.c) → \`_gnutls_global_init_skip\`
- [0x131da4](functions/0x131da4.c) → \`_gnutls_global_init_skip\`、\`gnutls_strerror\`
- [0x131eec](functions/0x131eec.c) → \`gnutls_record_can_use_length_hiding\`、\`_gnutls_log\`
- [0x131f94](functions/0x131f94.c) → \`gnutls_range_split\`、\`_gnutls_log\`、\`gnutls_dtls_get_data_mtu\`
- [0x1322a0](functions/0x1322a0.c) → \`gnutls_record_can_use_length_hiding\`、\`_gnutls_log\`、\`gnutls_range_split\`
- [0x132558](functions/0x132558.c) → \`_gnutls_log\`
- [0x1325e0](functions/0x1325e0.c) → \`_gnutls_log\`
- [0x132670](functions/0x132670.c) → \`gnutls_transport_set_ptr\`
- [0x1326d4](functions/0x1326d4.c) → \`_gnutls_log\`、\`gnutls_dtls_get_data_mtu\`、\`gnutls_dtls_get_mtu\`、\`gnutls_error_is_fatal\`
- [0x132d74](functions/0x132d74.c) → \`gnutls_error_is_fatal\`、\`_gnutls_log\`、\`gnutls_alert_get_name\`
- [0x134664](functions/0x134664.c) → \`gnutls_handshake\`、\`_gnutls_log\`、\`gnutls_reauth\`
- [0x13499c](functions/0x13499c.c) → \`_gnutls_log\`
- [0x134b3c](functions/0x134b3c.c) → \`gnutls_alert_send\`、\`_gnutls_log\`
- [0x134c98](functions/0x134c98.c) → \`_gnutls_log\`
- [0x134d8c](functions/0x134d8c.c) → \`_gnutls_log\`
- [0x134ecc](functions/0x134ecc.c) → \`gnutls_record_send2\`、\`_gnutls_log\`、\`gnutls_record_get_max_size\`、\`gnutls_record_overhead_size\`、\`gnutls_dtls_get_data_mtu\`、\`gnutls_buffer_append_data\`
- [0x13522c](functions/0x13522c.c) → \`gnutls_record_send\`、\`gnutls_record_send2\`

## 待复核

- 未确认功能：2398 个；正文截断：352 个；控制流预警：553 个。
- [0x12e4d0](functions/0x12e4d0.c) — 未确认
- [0x12e510](functions/0x12e510.c) — 调用约定未知
- [0x12e560](functions/0x12e560.c) — 调用约定未知
- [0x12e610](functions/0x12e610.c) — 调用约定未知
- [0x12e640](functions/0x12e640.c) — 调用约定未知
- [0x12e890](functions/0x12e890.c) — 调用约定未知
- [0x12e9a0](functions/0x12e9a0.c) — 调用约定未知
- [0x12eb40](functions/0x12eb40.c) — 调用约定未知
- [0x12eb50](functions/0x12eb50.c) — 调用约定未知
- [0x12eb80](functions/0x12eb80.c) — 调用约定未知
- [0x12eba0](functions/0x12eba0.c) — 调用约定未知
- [0x12ec40](functions/0x12ec40.c) — 调用约定未知
- [0x12ec80](functions/0x12ec80.c) — 调用约定未知
- [0x12ed60](functions/0x12ed60.c) — 调用约定未知
- [0x12eeb0](functions/0x12eeb0.c) — 调用约定未知
