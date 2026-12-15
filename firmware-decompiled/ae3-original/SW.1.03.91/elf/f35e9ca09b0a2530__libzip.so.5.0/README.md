<!-- index_readmes.py -->

# libzip.so.5.0 · AArch64 · f35e9ca09b0a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 325 · 未确认 304 · 截断正文 64 · 无正文 1 · 外部符号 125 · 控制流预警 119

- 分类：共享库
- 目录：\`f35e9ca09b0a2530__libzip.so.5.0/functions/\`，共 451 个伪代码文件
- 职责：zlib 压缩库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f35e9ca09b0a2530__libzip.so.5.0\`

## 建议阅读顺序

> f35e9ca09b0a2530__libzip.so.5.0 的角色：zlib 压缩库；本目录共 451 个函数，建议先读下列入口。

- [0x1034e8](functions/0x1034e8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103530](functions/0x103530.c) \`zip_source_filep_create\` — 将调用转交给 zip_source_filep_create，不传入参数。
- [0x103550](functions/0x103550.c) \`zip_stat_init\` — 将调用转交给 zip_stat_init，不传入参数。
- [0x1035a0](functions/0x1035a0.c) \`zip_fopen_index_encrypted\` — 将调用转交给 zip_fopen_index_encrypted，不传入参数。
- [0x103620](functions/0x103620.c) \`zip_source_open\` — 将调用转交给 zip_source_open，不传入参数。
- [0x1036f0](functions/0x1036f0.c) \`zip_source_buffer_create\` — 将调用转交给 zip_source_buffer_create，不传入参数。
- [0x103800](functions/0x103800.c) \`zip_source_function_create\` — 将调用转交给 zip_source_function_create，不传入参数。
- [0x103840](functions/0x103840.c) \`zip_source_file_create\` — 将调用转交给 zip_source_file_create，不传入参数。

## 调用线索

- [0x1034e8](functions/0x1034e8.c) → \`entry\`
- [0x103cdc](functions/0x103cdc.c) → \`zip_file_add\`
- [0x103ce4](functions/0x103ce4.c) → \`zip_dir_add\`
- [0x103cec](functions/0x103cec.c) → \`zip_error_set\`
- [0x103d98](functions/0x103d98.c) → \`zip_error_set\`
- [0x103e4c](functions/0x103e4c.c) → \`zip_error_set\`
- [0x103ea0](functions/0x103ea0.c) → \`zip_error_set\`
- [0x104124](functions/0x104124.c) → \`zip_error_set\`
- [0x104540](functions/0x104540.c) → \`zip_source_open\`、\`zip_source_read\`、\`zip_source_close\`
- [0x10477c](functions/0x10477c.c) → \`zip_error_set\`、\`zip_source_begin_write\`、\`zip_source_begin_write_cloning\`、\`zip_source_tell_write\`、\`zip_source_stat\`、\`zip_source_keep\`
- [0x105070](functions/0x105070.c) → \`zip_delete\`、\`zip_error_set\`
- [0x105120](functions/0x105120.c) → \`zip_dir_add\`、\`zip_source_buffer\`、\`zip_source_free\`、\`zip_file_set_external_attributes\`、\`zip_delete\`、\`zip_error_set\`
- [0x105268](functions/0x105268.c) → \`zip_error_set\`
- [0x1054c0](functions/0x1054c0.c) → \`zip_error_set\`
- [0x105568](functions/0x105568.c) → \`zip_error_set\`
- [0x1057e0](functions/0x1057e0.c) → \`zip_error_set\`、\`zip_error_code_zip\`
- [0x105e90](functions/0x105e90.c) → \`zip_source_seek\`、\`zip_error_set\`
- [0x105f8c](functions/0x105f8c.c) → \`zip_error_set\`
- [0x1060a0](functions/0x1060a0.c) → \`zip_error_set\`
- [0x10661c](functions/0x10661c.c) → \`zip_source_tell_write\`、\`zip_error_set\`

## 待复核

- 未确认功能：304 个；正文截断：64 个；控制流预警：119 个。
- [0x103500](functions/0x103500.c) — 未确认
- [0x103590](functions/0x103590.c) — 调用约定未知
- [0x1035d0](functions/0x1035d0.c) — 调用约定未知
- [0x1035f0](functions/0x1035f0.c) — 调用约定未知
- [0x103600](functions/0x103600.c) — 调用约定未知
- [0x103630](functions/0x103630.c) — 调用约定未知
- [0x103670](functions/0x103670.c) — 调用约定未知
- [0x103680](functions/0x103680.c) — 调用约定未知
- [0x1036b0](functions/0x1036b0.c) — 调用约定未知
- [0x1036c0](functions/0x1036c0.c) — 调用约定未知
- [0x1036e0](functions/0x1036e0.c) — 调用约定未知
- [0x103700](functions/0x103700.c) — 调用约定未知
- [0x103710](functions/0x103710.c) — 调用约定未知
- [0x103730](functions/0x103730.c) — 调用约定未知
- [0x103740](functions/0x103740.c) — 调用约定未知
