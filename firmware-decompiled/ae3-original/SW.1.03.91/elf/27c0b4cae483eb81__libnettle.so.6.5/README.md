<!-- index_readmes.py -->

# libnettle.so.6.5 · AArch64 · 27c0b4cae483

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 543 · 未确认 305 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 126

- 分类：共享库
- 目录：\`27c0b4cae483eb81__libnettle.so.6.5/functions/\`，共 566 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/27c0b4cae483eb81__libnettle.so.6.5\`

## 建议阅读顺序

> 本目录共 566 个函数，建议先读下列入口。

- [0x108c60](functions/0x108c60.c) \`nettle_sha384_init\` — 将调用转交给 nettle_sha384_init，不传入参数。
- [0x108d50](functions/0x108d50.c) \`nettle_sha256_init\` — 将调用转交给 nettle_sha256_init，不传入参数。
- [0x108d90](functions/0x108d90.c) \`nettle_sha224_init\` — 将调用转交给 nettle_sha224_init，不传入参数。
- [0x108da0](functions/0x108da0.c) \`nettle_sha512_init\` — 将调用转交给 nettle_sha512_init，不传入参数。
- [0x108df0](functions/0x108df0.c) \`nettle_sha3_224_init\` — 将调用转交给 nettle_sha3_224_init，不传入参数。
- [0x108f30](functions/0x108f30.c) \`nettle_sha3_512_init\` — 将调用转交给 nettle_sha3_512_init，不传入参数。
- [0x108f90](functions/0x108f90.c) \`nettle_openssl_des_ncbc_encrypt\` — 将调用转交给 nettle_openssl_des_ncbc_encrypt，不传入参数。
- [0x108fe0](functions/0x108fe0.c) \`nettle_md2_init\` — 将调用转交给 nettle_md2_init，不传入参数。

## 调用线索

- [0x108ba0](functions/0x108ba0.c) → \`entry\`
- [0x1095dc](functions/0x1095dc.c) → \`_nettle_aes_decrypt\`
- [0x1098bc](functions/0x1098bc.c) → \`_nettle_aes_decrypt\`
- [0x10990c](functions/0x10990c.c) → \`_nettle_aes_decrypt\`
- [0x109960](functions/0x109960.c) → \`_nettle_aes_decrypt\`
- [0x1099b4](functions/0x1099b4.c) → \`_nettle_aes_decrypt\`
- [0x109a08](functions/0x109a08.c) → \`_nettle_aes_encrypt\`
- [0x109ce8](functions/0x109ce8.c) → \`_nettle_aes_encrypt\`
- [0x109d38](functions/0x109d38.c) → \`nettle_aes128_encrypt\`、\`_nettle_aes_encrypt\`
- [0x109d8c](functions/0x109d8c.c) → \`_nettle_aes_encrypt\`
- [0x109de0](functions/0x109de0.c) → \`nettle_aes256_encrypt\`、\`_nettle_aes_encrypt\`
- [0x109e34](functions/0x109e34.c) → \`_nettle_aes_invert\`
- [0x109f20](functions/0x109f20.c) → \`_nettle_aes_set_key\`
- [0x10a070](functions/0x10a070.c) → \`nettle_aes_set_encrypt_key\`、\`_nettle_aes_set_key\`
- [0x10a10c](functions/0x10a10c.c) → \`nettle_aes_invert_key\`、\`_nettle_aes_invert\`
- [0x10a144](functions/0x10a144.c) → \`nettle_aes_set_encrypt_key\`、\`nettle_aes_invert_key\`
- [0x10a16c](functions/0x10a16c.c) → \`nettle_aes128_set_encrypt_key\`、\`_nettle_aes_set_key\`
- [0x10a180](functions/0x10a180.c) → \`nettle_aes128_invert_key\`、\`_nettle_aes_invert\`
- [0x10a190](functions/0x10a190.c) → \`nettle_aes128_set_encrypt_key\`、\`nettle_aes128_invert_key\`
- [0x10a1b8](functions/0x10a1b8.c) → \`nettle_aes192_set_encrypt_key\`、\`_nettle_aes_set_key\`

## 待复核

- 未确认功能：305 个；正文截断：12 个；控制流预警：126 个。
- [0x108bc0](functions/0x108bc0.c) — 未确认
- [0x108be0](functions/0x108be0.c) — 调用约定未知
- [0x108c30](functions/0x108c30.c) — 调用约定未知
- [0x108f20](functions/0x108f20.c) — 调用约定未知
- [0x108fd0](functions/0x108fd0.c) — 调用约定未知
- [0x1090a0](functions/0x1090a0.c) — 调用约定未知/子程序不返回
- [0x109140](functions/0x109140.c) — 调用约定未知
- [0x109180](functions/0x109180.c) — 调用约定未知
- [0x109470](functions/0x109470.c) — 调用约定未知/子程序不返回
- [0x109510](functions/0x109510.c) — 移除不可达块
- [0x109528](functions/0x109528.c) — 移除不可达块
- [0x109558](functions/0x109558.c) — 移除不可达块
- [0x109590](functions/0x109590.c) — 未确认
- [0x1095d8](functions/0x1095d8.c) — 移除不可达块
- [0x1095dc](functions/0x1095dc.c) — 未确认、子程序不返回
