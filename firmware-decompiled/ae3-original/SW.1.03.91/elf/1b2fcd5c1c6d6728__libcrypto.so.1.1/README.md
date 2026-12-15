<!-- index_readmes.py -->

# libcrypto.so.1.1 · AArch64 · 1b2fcd5c1c6d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 5841 · 未确认 4481 · 截断正文 135 · 无正文 10 · 外部符号 270 · 控制流预警 787

- 分类：共享库
- 目录：\`1b2fcd5c1c6d6728__libcrypto.so.1.1/functions/\`，共 6121 个伪代码文件
- 职责：OpenSSL 加密库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1b2fcd5c1c6d6728__libcrypto.so.1.1\`

## 建议阅读顺序

> 1b2fcd5c1c6d6728__libcrypto.so.1.1 的角色：OpenSSL 加密库；本目录共 6121 个函数，建议先读下列入口。

- [0x1914ac](functions/0x1914ac.c) \`BIO_sock_init\` — 直接返回常量 1。
- [0x193da4](functions/0x193da4.c) \`BIO_set_init\` — 将 param_2 写入 param_1 偏移 0x20 处的字段。
- [0x193dac](functions/0x193dac.c) \`BIO_get_init\` — 读取并返回 param_1 偏移 0x20 处的字段。
- [0x194abc](functions/0x194abc.c) \`BIO_meth_get_create\` — 读取并返回 param_1 偏移 0x48 处的字段。
- [0x1c8674](functions/0x1c8674.c) \`DH_meth_get_init\` — 读取并返回 param_1 偏移 0x20 处的字段。
- [0x1cbf08](functions/0x1cbf08.c) \`DSA_meth_get_init\` — 读取并返回 param_1 偏移 0x30 处的字段。
- [0x217330](functions/0x217330.c) \`EVP_CIPHER_meth_get_init\` — 读取并返回 param_1 偏移 0x18 处的字段。
- [0x2220ac](functions/0x2220ac.c) \`EVP_MD_meth_get_init\` — 读取并返回 param_1 偏移 0x18 处的字段。

## 调用线索

- [0x1773ac](functions/0x1773ac.c) → \`CRYPTO_cbc128_decrypt\`、\`CRYPTO_cbc128_encrypt\`
- [0x1773c8](functions/0x1773c8.c) → \`CRYPTO_cfb128_encrypt\`
- [0x1773d4](functions/0x1773d4.c) → \`CRYPTO_cfb128_1_encrypt\`
- [0x1773e0](functions/0x1773e0.c) → \`CRYPTO_cfb128_8_encrypt\`
- [0x17780c](functions/0x17780c.c) → \`AES_set_encrypt_key\`
- [0x1781dc](functions/0x1781dc.c) → \`AES_encrypt\`、\`AES_decrypt\`
- [0x1781ec](functions/0x1781ec.c) → \`OPENSSL_die\`、\`AES_encrypt\`、\`AES_decrypt\`
- [0x1784d0](functions/0x1784d0.c) → \`OPENSSL_die\`、\`AES_encrypt\`、\`AES_decrypt\`
- [0x1787d8](functions/0x1787d8.c) → \`CRYPTO_ofb128_encrypt\`
- [0x1787e4](functions/0x1787e4.c) → \`CRYPTO_128_wrap\`
- [0x178804](functions/0x178804.c) → \`CRYPTO_128_unwrap\`
- [0x17b258](functions/0x17b258.c) → \`CRYPTO_realloc\`、\`ERR_put_error\`
- [0x17b384](functions/0x17b384.c) → \`ASN1_BIT_STRING_new\`、\`CRYPTO_malloc\`、\`CRYPTO_free\`、\`ERR_put_error\`、\`ASN1_BIT_STRING_free\`
- [0x17b4f8](functions/0x17b4f8.c) → \`CRYPTO_clear_realloc\`、\`ERR_put_error\`
- [0x17b6d8](functions/0x17b6d8.c) → \`BUF_MEM_new\`、\`ERR_put_error\`、\`ERR_clear_error\`、\`BUF_MEM_grow_clean\`、\`BIO_read\`、\`ASN1_get_object\`
- [0x17b9a4](functions/0x17b9a4.c) → \`BUF_MEM_free\`
- [0x17ba0c](functions/0x17ba0c.c) → \`BIO_s_file\`、\`BIO_new\`、\`ERR_put_error\`、\`BIO_ctrl\`、\`ASN1_d2i_bio\`、\`BIO_free\`
- [0x17baac](functions/0x17baac.c) → \`ASN1_item_d2i\`、\`BUF_MEM_free\`
- [0x17bb18](functions/0x17bb18.c) → \`BIO_s_file\`、\`BIO_new\`、\`ERR_put_error\`、\`BIO_ctrl\`、\`ASN1_item_d2i_bio\`、\`BIO_free\`
- [0x17bba8](functions/0x17bba8.c) → \`CRYPTO_malloc\`、\`ERR_put_error\`、\`EVP_Digest\`、\`CRYPTO_free\`

## 待复核

- 未确认功能：4481 个；正文截断：135 个；控制流预警：787 个。
- [0x176520](functions/0x176520.c) — 未确认
- [0x176540](functions/0x176540.c) — 调用约定未知
- [0x176550](functions/0x176550.c) — 调用约定未知
- [0x176560](functions/0x176560.c) — 调用约定未知
- [0x176570](functions/0x176570.c) — 调用约定未知
- [0x176590](functions/0x176590.c) — 调用约定未知
- [0x1765a0](functions/0x1765a0.c) — 调用约定未知
- [0x1765b0](functions/0x1765b0.c) — 调用约定未知
- [0x1765c0](functions/0x1765c0.c) — 调用约定未知
- [0x1765d0](functions/0x1765d0.c) — 调用约定未知
- [0x1765e0](functions/0x1765e0.c) — 调用约定未知
- [0x1765f0](functions/0x1765f0.c) — 调用约定未知
- [0x176600](functions/0x176600.c) — 调用约定未知
- [0x176620](functions/0x176620.c) — 调用约定未知
- [0x176630](functions/0x176630.c) — 调用约定未知
