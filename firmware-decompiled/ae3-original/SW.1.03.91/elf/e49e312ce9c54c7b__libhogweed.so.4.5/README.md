<!-- index_readmes.py -->

# libhogweed.so.4.5 · AArch64 · e49e312ce9c5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 404 · 未确认 352 · 截断正文 98 · 无正文 1 · 外部符号 194 · 控制流预警 172

- 分类：共享库
- 目录：\`e49e312ce9c54c7b__libhogweed.so.4.5/functions/\`，共 599 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e49e312ce9c54c7b__libhogweed.so.4.5\`

## 建议阅读顺序

> 本目录共 599 个函数，建议先读下列入口。

- [0x107a40](functions/0x107a40.c) \`nettle_pgp_sub_packet_start\` — 将调用转交给 nettle_pgp_sub_packet_start，不传入参数。
- [0x107a50](functions/0x107a50.c) \`nettle_dsa_openssl_private_key_from_der_iterator\` — 将调用转交给 nettle_dsa_openssl_private_key_from_der_iterator，不传入参数。
- [0x107b30](functions/0x107b30.c) \`nettle_dsa_params_init\` — 将调用转交给 nettle_dsa_params_init，不传入参数。
- [0x10e088](functions/0x10e088.c) \`nettle_dsa_private_key_init\` — 将调用转交给 __gmpz_init，不传入参数。
- [0x107560](functions/0x107560.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x1075b0](functions/0x1075b0.c) \`nettle_sexp_iterator_assoc\` — 将调用转交给 nettle_sexp_iterator_assoc，不传入参数。
- [0x1075d0](functions/0x1075d0.c) \`nettle_pgp_put_rsa_sha1_signature\` — 将调用转交给 nettle_pgp_put_rsa_sha1_signature，不传入参数。
- [0x1075e0](functions/0x1075e0.c) \`nettle_pkcs1_rsa_md5_encode_digest\` — 将调用转交给 nettle_pkcs1_rsa_md5_encode_digest，不传入参数。

## 调用线索

- [0x107560](functions/0x107560.c) → \`entry\`
- [0x108628](functions/0x108628.c) → \`nettle_sexp_iterator_first\`
- [0x10864c](functions/0x10864c.c) → \`nettle_sexp_iterator_enter_list\`
- [0x1086a4](functions/0x1086a4.c) → \`nettle_sexp_iterator_exit_list\`、\`nettle_sexp_iterator_next\`
- [0x108700](functions/0x108700.c) → \`nettle_sexp_iterator_next\`、\`nettle_sexp_iterator_enter_list\`、\`nettle_sexp_iterator_exit_list\`
- [0x108760](functions/0x108760.c) → \`nettle_sexp_iterator_next\`
- [0x1087b0](functions/0x1087b0.c) → \`nettle_sexp_iterator_next\`
- [0x108858](functions/0x108858.c) → \`nettle_sexp_iterator_check_type\`、\`nettle_sexp_iterator_enter_list\`、\`nettle_sexp_iterator_next\`
- [0x1088d0](functions/0x1088d0.c) → \`nettle_sexp_iterator_check_types\`、\`nettle_sexp_iterator_enter_list\`、\`nettle_sexp_iterator_next\`
- [0x10896c](functions/0x10896c.c) → \`nettle_sexp_iterator_assoc\`、\`nettle_sexp_iterator_enter_list\`、\`nettle_sexp_iterator_next\`、\`nettle_sexp_iterator_exit_list\`
- [0x108c28](functions/0x108c28.c) → \`nettle_sexp_vformat\`、\`nettle_mpz_sizeinbase_256_s\`、\`nettle_mpz_get_str_256\`
- [0x10948c](functions/0x10948c.c) → \`nettle_sexp_format\`、\`nettle_sexp_vformat\`
- [0x109500](functions/0x109500.c) → \`nettle_sexp_iterator_first\`
- [0x109690](functions/0x109690.c) → \`nettle_sexp_transport_vformat\`、\`nettle_sexp_vformat\`
- [0x1097a8](functions/0x1097a8.c) → \`nettle_sexp_transport_vformat\`
- [0x1098d0](functions/0x1098d0.c) → \`nettle_mpz_sizeinbase_256_s\`
- [0x109940](functions/0x109940.c) → \`nettle_mpz_sizeinbase_256_u\`
- [0x109960](functions/0x109960.c) → \`nettle_mpz_get_str_256\`、\`nettle_mpz_sizeinbase_256_u\`
- [0x109a68](functions/0x109a68.c) → \`nettle_mpz_set_str_256_u\`
- [0x109acc](functions/0x109acc.c) → \`nettle_mpz_set_str_256_s\`

## 待复核

- 未确认功能：352 个；正文截断：98 个；控制流预警：172 个。
- [0x107580](functions/0x107580.c) — 未确认
- [0x1075a0](functions/0x1075a0.c) — 调用约定未知
- [0x1075c0](functions/0x1075c0.c) — 调用约定未知
- [0x107610](functions/0x107610.c) — 调用约定未知
- [0x1079a0](functions/0x1079a0.c) — 调用约定未知
- [0x107a90](functions/0x107a90.c) — 调用约定未知
- [0x107c70](functions/0x107c70.c) — 调用约定未知/子程序不返回
- [0x107d10](functions/0x107d10.c) — 调用约定未知
- [0x108280](functions/0x108280.c) — 调用约定未知
- [0x1082a0](functions/0x1082a0.c) — 调用约定未知/子程序不返回
- [0x1083a0](functions/0x1083a0.c) — 移除不可达块
- [0x1083b8](functions/0x1083b8.c) — 移除不可达块
- [0x1083e8](functions/0x1083e8.c) — 移除不可达块
- [0x108420](functions/0x108420.c) — 未确认
- [0x108468](functions/0x108468.c) — 移除不可达块
