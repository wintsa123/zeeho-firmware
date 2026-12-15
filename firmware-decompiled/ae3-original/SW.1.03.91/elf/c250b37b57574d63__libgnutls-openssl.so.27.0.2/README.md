<!-- index_readmes.py -->

# libgnutls-openssl.so.27.0.2 · AArch64 · c250b37b5757

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 130 · 未确认 138 · 截断正文 63 · 无正文 3 · 外部符号 124 · 控制流预警 98

- 分类：共享库
- 目录：\`c250b37b57574d63__libgnutls-openssl.so.27.0.2/functions/\`，共 257 个伪代码文件
- 职责：GnuTLS 加密库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c250b37b57574d63__libgnutls-openssl.so.27.0.2\`

## 建议阅读顺序

> c250b37b57574d63__libgnutls-openssl.so.27.0.2 的角色：GnuTLS 加密库；本目录共 257 个函数，建议先读下列入口。

- [0x102e40](functions/0x102e40.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102fe0](functions/0x102fe0.c) \`gnutls_x509_extract_certificate_issuer_dn\` — 将调用转交给 gnutls_x509_extract_certificate_issuer_dn，不传入参数。
- [0x103070](functions/0x103070.c) \`_gnutls_fread_file\` — 将调用转交给 _gnutls_fread_file，不传入参数。
- [0x1030e0](functions/0x1030e0.c) \`c_tolower\` — 将调用转交给 c_tolower，不传入参数。
- [0x103100](functions/0x103100.c) \`vasnprintf\` — 将调用转交给 vasnprintf，不传入参数。
- [0x103120](functions/0x103120.c) \`gnutls_x509_extract_certificate_dn\` — 将调用转交给 gnutls_x509_extract_certificate_dn，不传入参数。
- [0x103130](functions/0x103130.c) \`printf_fetchargs\` — 将调用转交给 printf_fetchargs，不传入参数。
- [0x103270](functions/0x103270.c) \`printf_parse\` — 将调用转交给 printf_parse，不传入参数。

## 调用线索

- [0x102e40](functions/0x102e40.c) → \`entry\`
- [0x103ca8](functions/0x103ca8.c) → \`gnutls_x509_extract_certificate_dn\`
- [0x103cf4](functions/0x103cf4.c) → \`gnutls_x509_extract_certificate_issuer_dn\`
- [0x103f80](functions/0x103f80.c) → \`gnutls_x509_extract_certificate_dn\`
- [0x1040f4](functions/0x1040f4.c) → \`gnutls_x509_extract_certificate_issuer_dn\`
- [0x1043fc](functions/0x1043fc.c) → \`c_tolower\`
- [0x104424](functions/0x104424.c) → \`c_tolower\`
- [0x10449c](functions/0x10449c.c) → \`c_tolower\`
- [0x104554](functions/0x104554.c) → \`_gnutls_fread_file\`
- [0x1046ac](functions/0x1046ac.c) → \`_gnutls_fread_file\`
- [0x1047b0](functions/0x1047b0.c) → \`xsum4\`
- [0x1047e8](functions/0x1047e8.c) → \`vasnprintf\`
- [0x1048f8](functions/0x1048f8.c) → \`printf_fetchargs\`
- [0x104bc0](functions/0x104bc0.c) → \`printf_parse\`
- [0x105630](functions/0x105630.c) → \`vasnprintf\`、\`printf_parse\`、\`printf_fetchargs\`、\`xsum4\`

## 待复核

- 未确认功能：138 个；正文截断：63 个；控制流预警：98 个。
- [0x102e60](functions/0x102e60.c) — 未确认
- [0x102e80](functions/0x102e80.c) — 调用约定未知
- [0x102ea0](functions/0x102ea0.c) — 调用约定未知
- [0x102f20](functions/0x102f20.c) — 调用约定未知
- [0x102f30](functions/0x102f30.c) — 调用约定未知
- [0x102f60](functions/0x102f60.c) — 调用约定未知
- [0x102f70](functions/0x102f70.c) — 调用约定未知
- [0x102fd0](functions/0x102fd0.c) — 调用约定未知
- [0x102ff0](functions/0x102ff0.c) — 调用约定未知
- [0x103010](functions/0x103010.c) — 调用约定未知
- [0x103050](functions/0x103050.c) — 调用约定未知/子程序不返回
- [0x103080](functions/0x103080.c) — 调用约定未知
- [0x1030a0](functions/0x1030a0.c) — 调用约定未知
- [0x1030d0](functions/0x1030d0.c) — 调用约定未知
- [0x103110](functions/0x103110.c) — 调用约定未知
