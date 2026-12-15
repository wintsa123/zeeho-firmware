<!-- index_readmes.py -->

# libgmp.so.10.3.2 · AArch64 · b4384bc1e481

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 970 · 未确认 651 · 截断正文 38 · 无正文 1 · 外部符号 72 · 控制流预警 99

- 分类：共享库
- 目录：\`b4384bc1e481722e__libgmp.so.10.3.2/functions/\`，共 1043 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b4384bc1e481722e__libgmp.so.10.3.2\`

## 建议阅读顺序

> 本目录共 1043 个函数，建议先读下列入口。

- [0x10a9c0](functions/0x10a9c0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x10b340](functions/0x10b340.c) \`__gmpn_hgcd_matrix_init\` — 将调用转交给 __gmpn_hgcd_matrix_init，不传入参数。
- [0x10b830](functions/0x10b830.c) \`__gmpq_init\` — 将调用转交给 __gmpq_init，不传入参数。
- [0x10b8c0](functions/0x10b8c0.c) \`__gmpf_init\` — 将调用转交给 __gmpf_init，不传入参数。
- [0x10bca0](functions/0x10bca0.c) \`__gmpz_init\` — 将调用转交给 __gmpz_init，不传入参数。
- [0x10aa10](functions/0x10aa10.c) \`__gmpz_tdiv_r_2exp\` — 将调用转交给 __gmpz_tdiv_r_2exp，不传入参数。
- [0x10aa20](functions/0x10aa20.c) \`__gmp_tmp_reentrant_free\` — 将调用转交给 __gmp_tmp_reentrant_free，不传入参数。
- [0x10aa30](functions/0x10aa30.c) \`__gmpn_tdiv_qr\` — 将调用转交给 __gmpn_tdiv_qr，不传入参数。

## 调用线索

- [0x10a9c0](functions/0x10a9c0.c) → \`entry\`
- [0x10bfec](functions/0x10bfec.c) → \`__gmp_assert_header\`
- [0x10c058](functions/0x10c058.c) → \`__gmp_assert_fail\`、\`__gmp_assert_header\`
- [0x10c08c](functions/0x10c08c.c) → \`__gmpn_bdiv_dbm1c\`
- [0x10c0ac](functions/0x10c0ac.c) → \`__gmpn_divrem_1\`
- [0x10c0c0](functions/0x10c0c0.c) → \`__gmpz_jacobi\`
- [0x10c0c4](functions/0x10c0c4.c) → \`__gmp_exception\`
- [0x10c104](functions/0x10c104.c) → \`__gmp_sqrt_of_negative\`、\`__gmp_exception\`
- [0x10c114](functions/0x10c114.c) → \`__gmp_divide_by_zero\`、\`__gmp_exception\`
- [0x10c124](functions/0x10c124.c) → \`__gmp_extract_double\`
- [0x10c1a8](functions/0x10c1a8.c) → \`__gmp_invalid_operation\`
- [0x10c294](functions/0x10c294.c) → \`__gmp_default_allocate\`、\`__gmp_default_reallocate\`、\`__gmp_default_free\`
- [0x10c2e0](functions/0x10c2e0.c) → \`__gmp_nextprime\`
- [0x10c4f0](functions/0x10c4f0.c) → \`__gmp_init_primesieve\`
- [0x10c66c](functions/0x10c66c.c) → \`__gmp_primesieve\`、\`__gmpn_popcount\`
- [0x10c8a0](functions/0x10c8a0.c) → \`__gmp_tmp_reentrant_alloc\`
- [0x10c8e4](functions/0x10c8e4.c) → \`__gmp_tmp_reentrant_free\`
- [0x10c91c](functions/0x10c91c.c) → \`__gmpf_init\`
- [0x10c968](functions/0x10c968.c) → \`__gmpf_init2\`
- [0x10c9bc](functions/0x10c9bc.c) → \`__gmpf_init\`

## 待复核

- 未确认功能：651 个；正文截断：38 个；控制流预警：99 个。
- [0x10a9e0](functions/0x10a9e0.c) — 未确认
- [0x10aa00](functions/0x10aa00.c) — 调用约定未知
- [0x10aa90](functions/0x10aa90.c) — 调用约定未知
- [0x10aab0](functions/0x10aab0.c) — 调用约定未知
- [0x10aaf0](functions/0x10aaf0.c) — 调用约定未知
- [0x10ad40](functions/0x10ad40.c) — 调用约定未知
- [0x10ae20](functions/0x10ae20.c) — 调用约定未知
- [0x10af40](functions/0x10af40.c) — 调用约定未知
- [0x10af50](functions/0x10af50.c) — 调用约定未知
- [0x10b0e0](functions/0x10b0e0.c) — 调用约定未知
- [0x10b110](functions/0x10b110.c) — 调用约定未知
- [0x10b1b0](functions/0x10b1b0.c) — 调用约定未知
- [0x10b2e0](functions/0x10b2e0.c) — 调用约定未知
- [0x10b3f0](functions/0x10b3f0.c) — 调用约定未知/子程序不返回
- [0x10b480](functions/0x10b480.c) — 调用约定未知
