<!-- index_readmes.py -->

# libssl.so.1.1 · AArch64 · 086d666d4bc7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1130 · 未确认 1370 · 截断正文 445 · 无正文 1 · 外部符号 883 · 控制流预警 759

- 分类：共享库
- 目录：\`086d666d4bc78bd5__libssl.so.1.1/functions/\`，共 2014 个伪代码文件
- 职责：OpenSSL TLS 库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/086d666d4bc78bd5__libssl.so.1.1\`

## 建议阅读顺序

> 086d666d4bc78bd5__libssl.so.1.1 的角色：OpenSSL TLS 库；本目录共 2014 个函数，建议先读下列入口。

- [0x1433e8](functions/0x1433e8.c) \`SSL_in_init\` — 读取并返回 param_1 偏移 100 处的字段。
- [0x11c6a8](functions/0x11c6a8.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x11e240](functions/0x11e240.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x11e308](functions/0x11e308.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x11ec0c](functions/0x11ec0c.c) \`BIO_f_ssl\` — 返回表达式 (BIO_METHOD *)&DAT_001713c0 的值。
- [0x1202f0](functions/0x1202f0.c) \`SSL_CTX_set_tlsext_use_srtp\` — 调用 FUN_00120184 并返回其结果。
- [0x120300](functions/0x120300.c) \`SSL_set_tlsext_use_srtp\` — 调用 FUN_00120184 并返回其结果。
- [0x120340](functions/0x120340.c) \`TLS_method\` — 返回表达式 &DAT_00176918 的值。

## 调用线索

- [0x11c6a8](functions/0x11c6a8.c) → \`entry\`
- [0x11e38c](functions/0x11e38c.c) → \`SSL_shutdown\`、\`SSL_free\`
- [0x11e4a4](functions/0x11e4a4.c) → \`SSL_shutdown\`、\`SSL_set_connect_state\`、\`SSL_set_accept_state\`、\`SSL_clear\`、\`SSL_set_bio\`、\`SSL_pending\`
- [0x11e900](functions/0x11e900.c) → \`SSL_get_error\`、\`SSL_renegotiate\`
- [0x11ea90](functions/0x11ea90.c) → \`SSL_get_error\`、\`SSL_renegotiate\`
- [0x11ec18](functions/0x11ec18.c) → \`BIO_f_ssl\`、\`SSL_new\`、\`SSL_set_accept_state\`、\`SSL_set_connect_state\`
- [0x11ec98](functions/0x11ec98.c) → \`BIO_new_ssl\`
- [0x11ecf8](functions/0x11ecf8.c) → \`BIO_new_ssl_connect\`
- [0x11ed64](functions/0x11ed64.c) → \`SSL_copy_session_id\`
- [0x11ede4](functions/0x11ede4.c) → \`SSL_shutdown\`
- [0x11f138](functions/0x11f138.c) → \`SSL_get_options\`
- [0x11f214](functions/0x11f214.c) → \`SSL_get_rbio\`
- [0x11f3f4](functions/0x11f3f4.c) → \`SSL_get_rbio\`
- [0x11f454](functions/0x11f454.c) → \`SSL_get_options\`、\`SSL_get_wbio\`
- [0x11f628](functions/0x11f628.c) → \`SSL_set_accept_state\`、\`SSL_clear\`、\`SSL_get_rbio\`、\`SSL_get_wbio\`、\`SSL_set_options\`
- [0x11fe08](functions/0x11fe08.c) → \`SSL_get_wbio\`
- [0x11fe34](functions/0x11fe34.c) → \`SSL_get_wbio\`、\`SSL_get_options\`
- [0x11ff10](functions/0x11ff10.c) → \`SSL_get_current_cipher\`
- [0x11ffd0](functions/0x11ffd0.c) → \`SSL_in_init\`
- [0x1215f4](functions/0x1215f4.c) → \`SSL_in_init\`、\`SSL_is_init_finished\`、\`SSL_CTX_remove_session\`、\`SSL_get_rbio\`

## 待复核

- 未确认功能：1370 个；正文截断：445 个；控制流预警：759 个。
- [0x11c6c0](functions/0x11c6c0.c) — 未确认
- [0x11c6e0](functions/0x11c6e0.c) — 调用约定未知
- [0x11c700](functions/0x11c700.c) — 调用约定未知
- [0x11c710](functions/0x11c710.c) — 调用约定未知
- [0x11c740](functions/0x11c740.c) — 调用约定未知
- [0x11c750](functions/0x11c750.c) — 调用约定未知
- [0x11c760](functions/0x11c760.c) — 调用约定未知
- [0x11c770](functions/0x11c770.c) — 调用约定未知
- [0x11c780](functions/0x11c780.c) — 调用约定未知
- [0x11c790](functions/0x11c790.c) — 调用约定未知
- [0x11c7a0](functions/0x11c7a0.c) — 调用约定未知
- [0x11c7b0](functions/0x11c7b0.c) — 调用约定未知
- [0x11c7d0](functions/0x11c7d0.c) — 调用约定未知
- [0x11c7e0](functions/0x11c7e0.c) — 调用约定未知
- [0x11c7f0](functions/0x11c7f0.c) — 调用约定未知
