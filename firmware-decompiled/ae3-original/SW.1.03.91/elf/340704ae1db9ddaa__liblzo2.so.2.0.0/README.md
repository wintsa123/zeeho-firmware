<!-- index_readmes.py -->

# liblzo2.so.2.0.0 · AArch64 · 340704ae1db9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 184 · 未确认 130 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 23

- 分类：共享库
- 目录：\`340704ae1db9ddaa__liblzo2.so.2.0.0/functions/\`，共 199 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/340704ae1db9ddaa__liblzo2.so.2.0.0\`

## 建议阅读顺序

> 本目录共 199 个函数，建议先读下列入口。

- [0x102388](functions/0x102388.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1023e0](functions/0x1023e0.c) \`_lzo1c_store_run\` — 将调用转交给 _lzo1c_store_run，不传入参数。
- [0x1023f0](functions/0x1023f0.c) \`__lzo_ptr_linear\` — 将调用转交给 __lzo_ptr_linear，不传入参数。
- [0x102410](functions/0x102410.c) \`lzo1x_999_compress_level\` — 将调用转交给 lzo1x_999_compress_level，不传入参数。
- [0x102420](functions/0x102420.c) \`lzo1y_999_compress_internal\` — 将调用转交给 lzo1y_999_compress_internal，不传入参数。
- [0x102440](functions/0x102440.c) \`lzo1x_999_compress_internal\` — 将调用转交给 lzo1x_999_compress_internal，不传入参数。
- [0x102460](functions/0x102460.c) \`lzo1f_999_compress_callback\` — 将调用转交给 lzo1f_999_compress_callback，不传入参数。
- [0x102470](functions/0x102470.c) \`lzo1z_999_compress_level\` — 将调用转交给 lzo1z_999_compress_level，不传入参数。

## 调用线索

- [0x102388](functions/0x102388.c) → \`entry\`
- [0x102ba8](functions/0x102ba8.c) → \`_lzo1b_store_run\`
- [0x103750](functions/0x103750.c) → \`_lzo1b_store_run\`
- [0x103c04](functions/0x103c04.c) → \`_lzo1b_store_run\`
- [0x103fc0](functions/0x103fc0.c) → \`_lzo1b_do_compress\`
- [0x103fcc](functions/0x103fcc.c) → \`_lzo1b_store_run\`
- [0x1043a4](functions/0x1043a4.c) → \`_lzo1b_do_compress\`
- [0x1043b0](functions/0x1043b0.c) → \`_lzo1b_store_run\`
- [0x1047b4](functions/0x1047b4.c) → \`_lzo1b_do_compress\`
- [0x1047c0](functions/0x1047c0.c) → \`_lzo1b_store_run\`
- [0x104c50](functions/0x104c50.c) → \`_lzo1b_do_compress\`
- [0x104c5c](functions/0x104c5c.c) → \`_lzo1b_store_run\`
- [0x10511c](functions/0x10511c.c) → \`_lzo1b_do_compress\`
- [0x105128](functions/0x105128.c) → \`_lzo1b_store_run\`
- [0x10569c](functions/0x10569c.c) → \`_lzo1b_do_compress\`
- [0x1056a8](functions/0x1056a8.c) → \`_lzo1b_store_run\`
- [0x105b68](functions/0x105b68.c) → \`_lzo1b_do_compress\`
- [0x105b74](functions/0x105b74.c) → \`_lzo1b_store_run\`
- [0x1061a0](functions/0x1061a0.c) → \`_lzo1b_do_compress\`
- [0x1061ac](functions/0x1061ac.c) → \`_lzo1b_store_run\`

## 待复核

- 未确认功能：130 个；正文截断：8 个；控制流预警：23 个。
- [0x1023a0](functions/0x1023a0.c) — 未确认
- [0x1023c0](functions/0x1023c0.c) — 调用约定未知
- [0x1023d0](functions/0x1023d0.c) — 调用约定未知
- [0x102430](functions/0x102430.c) — 调用约定未知
- [0x102480](functions/0x102480.c) — 调用约定未知
- [0x102520](functions/0x102520.c) — 移除不可达块
- [0x102538](functions/0x102538.c) — 移除不可达块
- [0x102568](functions/0x102568.c) — 移除不可达块
- [0x1025a0](functions/0x1025a0.c) — 未确认
- [0x1025e8](functions/0x1025e8.c) — 移除不可达块
- [0x1025ec](functions/0x1025ec.c) — 未确认
- [0x102714](functions/0x102714.c) — 未确认
- [0x102734](functions/0x102734.c) — 未确认
- [0x102884](functions/0x102884.c) — 未确认
- [0x102ba8](functions/0x102ba8.c) — 未确认
