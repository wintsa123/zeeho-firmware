<!-- index_readmes.py -->

# libmpg123.so.0.44.8 · AArch64 · e442eebf3364

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 371 · 未确认 370 · 截断正文 48 · 无正文 2 · 外部符号 95 · 控制流预警 134

- 分类：共享库
- 目录：\`e442eebf33647b01__libmpg123.so.0.44.8/functions/\`，共 468 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e442eebf33647b01__libmpg123.so.0.44.8\`

## 建议阅读顺序

> 本目录共 468 个函数，建议先读下列入口。

- [0x104898](functions/0x104898.c) \`_DT_INIT\` — 将调用转交给 FUN_00105068，不传入参数。
- [0x1048e0](functions/0x1048e0.c) \`mpg123_init_string\` — 将调用转交给 mpg123_init_string，不传入参数。
- [0x104910](functions/0x104910.c) \`mpg123_add_substring\` — 将调用转交给 mpg123_add_substring，不传入参数。
- [0x104950](functions/0x104950.c) \`mpg123_feed\` — 将调用转交给 mpg123_feed，不传入参数。
- [0x104960](functions/0x104960.c) \`mpg123_reset_eq\` — 将调用转交给 mpg123_reset_eq，不传入参数。
- [0x104980](functions/0x104980.c) \`mpg123_getpar\` — 将调用转交给 mpg123_getpar，不传入参数。
- [0x1049a0](functions/0x1049a0.c) \`mpg123_parnew\` — 将调用转交给 mpg123_parnew，不传入参数。
- [0x1049b0](functions/0x1049b0.c) \`mpg123_fmt_all\` — 将调用转交给 mpg123_fmt_all，不传入参数。

## 调用线索

- [0x104e58](functions/0x104e58.c) → \`mpg123_init_string\`
- [0x104f74](functions/0x104f74.c) → \`mpg123_free_string\`、\`mpg123_resize_string\`
- [0x106bc8](functions/0x106bc8.c) → \`mpg123_tpf\`
- [0x106c1c](functions/0x106c1c.c) → \`mpg123_tpf\`
- [0x106dc8](functions/0x106dc8.c) → \`mpg123_tpf\`
- [0x106f9c](functions/0x106f9c.c) → \`mpg123_fmt_all\`
- [0x107038](functions/0x107038.c) → \`mpg123_reset_eq\`
- [0x107924](functions/0x107924.c) → \`mpg123_reset_eq\`、\`mpg123_fmt_all\`
- [0x107e98](functions/0x107e98.c) → \`mpg123_volume\`
- [0x107ec4](functions/0x107ec4.c) → \`mpg123_volume\`
- [0x108378](functions/0x108378.c) → \`mpg123_encsize\`
- [0x1083c4](functions/0x1083c4.c) → \`mpg123_encsize\`
- [0x108790](functions/0x108790.c) → \`mpg123_fmt_none\`
- [0x1087ec](functions/0x1087ec.c) → \`mpg123_fmt_none\`
- [0x108824](functions/0x108824.c) → \`mpg123_fmt_all\`
- [0x1088f0](functions/0x1088f0.c) → \`mpg123_fmt_all\`
- [0x108928](functions/0x108928.c) → \`mpg123_fmt\`
- [0x108a7c](functions/0x108a7c.c) → \`mpg123_fmt\`
- [0x108ab4](functions/0x108ab4.c) → \`mpg123_fmt_support\`
- [0x108b40](functions/0x108b40.c) → \`mpg123_fmt_support\`

## 待复核

- 未确认功能：370 个；正文截断：48 个；控制流预警：134 个。
- [0x1048b0](functions/0x1048b0.c) — 未确认
- [0x1048d0](functions/0x1048d0.c) — 调用约定未知
- [0x1048f0](functions/0x1048f0.c) — 调用约定未知
- [0x104900](functions/0x104900.c) — 调用约定未知
- [0x104920](functions/0x104920.c) — 调用约定未知
- [0x104930](functions/0x104930.c) — 调用约定未知
- [0x104990](functions/0x104990.c) — 调用约定未知
- [0x104a00](functions/0x104a00.c) — 调用约定未知
- [0x104a10](functions/0x104a10.c) — 调用约定未知
- [0x104a50](functions/0x104a50.c) — 调用约定未知
- [0x104a60](functions/0x104a60.c) — 调用约定未知
- [0x104aa0](functions/0x104aa0.c) — 调用约定未知
- [0x104ab0](functions/0x104ab0.c) — 调用约定未知
- [0x104ad0](functions/0x104ad0.c) — 调用约定未知
- [0x104ae0](functions/0x104ae0.c) — 调用约定未知
