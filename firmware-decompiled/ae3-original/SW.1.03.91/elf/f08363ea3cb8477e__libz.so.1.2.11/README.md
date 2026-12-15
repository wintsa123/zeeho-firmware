<!-- index_readmes.py -->

# libz.so.1.2.11 · AArch64 · f08363ea3cb8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 167 · 未确认 136 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 38

- 分类：共享库
- 目录：\`f08363ea3cb8477e__libz.so.1.2.11/functions/\`，共 204 个伪代码文件
- 职责：zlib 压缩库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f08363ea3cb8477e__libz.so.1.2.11\`

## 建议阅读顺序

> f08363ea3cb8477e__libz.so.1.2.11 的角色：zlib 压缩库；本目录共 204 个函数，建议先读下列入口。

- [0x10b074](functions/0x10b074.c) \`gzopen64\` — 将调用转交给 FUN_0010adac。
- [0x10b080](functions/0x10b080.c) \`gzopen\` — 将调用转交给 FUN_0010adac。
- [0x101ff0](functions/0x101ff0.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x102040](functions/0x102040.c) \`crc32_z\` — 将调用转交给 crc32_z，不传入参数。
- [0x102050](functions/0x102050.c) \`gzvprintf\` — 将调用转交给 gzvprintf，不传入参数。
- [0x102060](functions/0x102060.c) \`gzseek64\` — 将调用转交给 gzseek64，不传入参数。
- [0x102080](functions/0x102080.c) \`inflate\` — 将调用转交给 inflate，不传入参数。
- [0x102090](functions/0x102090.c) \`gzclose_r\` — 将调用转交给 gzclose_r，不传入参数。

## 调用线索

- [0x101ff0](functions/0x101ff0.c) → \`entry\`
- [0x102468](functions/0x102468.c) → \`adler32_z\`
- [0x10275c](functions/0x10275c.c) → \`adler32\`、\`adler32_z\`
- [0x102898](functions/0x102898.c) → \`crc32_z\`
- [0x102ba0](functions/0x102ba0.c) → \`crc32\`、\`crc32_z\`
- [0x102e54](functions/0x102e54.c) → \`adler32\`、\`crc32\`
- [0x103110](functions/0x103110.c) → \`thunk_FUN_00109f44\`
- [0x103f30](functions/0x103f30.c) → \`adler32\`
- [0x10416c](functions/0x10416c.c) → \`deflateResetKeep\`、\`crc32\`、\`adler32\`
- [0x10422c](functions/0x10422c.c) → \`deflateReset\`、\`deflateResetKeep\`
- [0x104360](functions/0x104360.c) → \`thunk_FUN_00109f44\`
- [0x10457c](functions/0x10457c.c) → \`deflate\`、\`adler32\`、\`crc32\`
- [0x105448](functions/0x105448.c) → \`deflateParams\`、\`deflate\`
- [0x1055a8](functions/0x1055a8.c) → \`deflateEnd\`
- [0x105654](functions/0x105654.c) → \`deflateInit2_\`、\`deflateReset\`、\`deflateEnd\`
- [0x1058d4](functions/0x1058d4.c) → \`deflateInit_\`、\`deflateInit2_\`
- [0x1058f0](functions/0x1058f0.c) → \`deflateEnd\`
- [0x106ecc](functions/0x106ecc.c) → \`inflateResetKeep\`
- [0x106f44](functions/0x106f44.c) → \`inflateReset\`、\`inflateResetKeep\`
- [0x106f7c](functions/0x106f7c.c) → \`inflateReset2\`、\`inflateReset\`

## 待复核

- 未确认功能：136 个；正文截断：19 个；控制流预警：38 个。
- [0x102010](functions/0x102010.c) — 未确认
- [0x102030](functions/0x102030.c) — 调用约定未知
- [0x102070](functions/0x102070.c) — 调用约定未知
- [0x1020e0](functions/0x1020e0.c) — 调用约定未知
- [0x1020f0](functions/0x1020f0.c) — 调用约定未知
- [0x102100](functions/0x102100.c) — 调用约定未知
- [0x102130](functions/0x102130.c) — 调用约定未知
- [0x102140](functions/0x102140.c) — 调用约定未知
- [0x102190](functions/0x102190.c) — 调用约定未知
- [0x1021a0](functions/0x1021a0.c) — 调用约定未知
- [0x1021c0](functions/0x1021c0.c) — 调用约定未知
- [0x102200](functions/0x102200.c) — 调用约定未知
- [0x102270](functions/0x102270.c) — 调用约定未知
- [0x102280](functions/0x102280.c) — 调用约定未知
- [0x1022b0](functions/0x1022b0.c) — 调用约定未知
