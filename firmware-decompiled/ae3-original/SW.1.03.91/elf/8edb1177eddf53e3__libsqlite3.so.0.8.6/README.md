<!-- index_readmes.py -->

# libsqlite3.so.0.8.6 · AArch64 · 8edb1177eddf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2087 · 未确认 1897 · 截断正文 65 · 无正文 1 · 外部符号 129 · 控制流预警 188

- 分类：共享库
- 目录：\`8edb1177eddf53e3__libsqlite3.so.0.8.6/functions/\`，共 2217 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8edb1177eddf53e3__libsqlite3.so.0.8.6\`

## 建议阅读顺序

> 本目录共 2217 个函数，建议先读下列入口。

- [0x10de50](functions/0x10de50.c) \`_init\` — 调用 FUN_001129e0 并返回其结果。
- [0x10df70](functions/0x10df70.c) \`sqlite3_create_module\` — 将调用转交给 sqlite3_create_module，不传入参数。
- [0x10e090](functions/0x10e090.c) \`sqlite3_create_function\` — 将调用转交给 sqlite3_create_function，不传入参数。
- [0x10e0f0](functions/0x10e0f0.c) \`sqlite3_blob_open\` — 将调用转交给 sqlite3_blob_open，不传入参数。
- [0x10e170](functions/0x10e170.c) \`sqlite3_create_window_function\` — 将调用转交给 sqlite3_create_window_function，不传入参数。
- [0x10e180](functions/0x10e180.c) \`sqlite3_create_module_v2\` — 将调用转交给 sqlite3_create_module_v2，不传入参数。
- [0x10e230](functions/0x10e230.c) \`sqlite3_create_collation_v2\` — 将调用转交给 sqlite3_create_collation_v2，不传入参数。
- [0x10e4f0](functions/0x10e4f0.c) \`sqlite3_blob_reopen\` — 将调用转交给 sqlite3_blob_reopen，不传入参数。

## 调用线索

- [0x1102e4](functions/0x1102e4.c) → \`sqlite3_stricmp\`
- [0x1126a8](functions/0x1126a8.c) → \`sqlite3_snprintf\`
- [0x112934](functions/0x112934.c) → \`sqlite3_mprintf\`、\`sqlite3_prepare_v2\`、\`sqlite3_step\`、\`sqlite3_column_int64\`、\`sqlite3_finalize\`、\`sqlite3_free\`
- [0x112cf4](functions/0x112cf4.c) → \`sqlite3_mutex_free\`
- [0x112d08](functions/0x112d08.c) → \`sqlite3_mutex_enter\`
- [0x112d1c](functions/0x112d1c.c) → \`sqlite3_mutex_try\`
- [0x112d34](functions/0x112d34.c) → \`sqlite3_mutex_leave\`
- [0x112d58](functions/0x112d58.c) → \`sqlite3_release_memory\`
- [0x112da0](functions/0x112da0.c) → \`sqlite3_msize\`
- [0x112e24](functions/0x112e24.c) → \`sqlite3_str_value\`
- [0x113018](functions/0x113018.c) → \`sqlite3_stricmp\`
- [0x113834](functions/0x113834.c) → \`sqlite3_mutex_enter\`
- [0x113840](functions/0x113840.c) → \`sqlite3_mutex_leave\`
- [0x11453c](functions/0x11453c.c) → \`sqlite3_mutex_leave\`
- [0x114ecc](functions/0x114ecc.c) → \`sqlite3_value_subtype\`
- [0x114ee4](functions/0x114ee4.c) → \`sqlite3_value_type\`
- [0x114efc](functions/0x114efc.c) → \`sqlite3_value_nochange\`
- [0x114f10](functions/0x114f10.c) → \`sqlite3_result_subtype\`
- [0x114f28](functions/0x114f28.c) → \`sqlite3_user_data\`
- [0x114f34](functions/0x114f34.c) → \`sqlite3_context_db_handle\`

## 待复核

- 未确认功能：1897 个；正文截断：65 个；控制流预警：188 个。
- [0x10de70](functions/0x10de70.c) — 未确认
- [0x10de90](functions/0x10de90.c) — 调用约定未知
- [0x10dea0](functions/0x10dea0.c) — 调用约定未知
- [0x10ded0](functions/0x10ded0.c) — 调用约定未知
- [0x10def0](functions/0x10def0.c) — 调用约定未知
- [0x10df10](functions/0x10df10.c) — 调用约定未知
- [0x10df80](functions/0x10df80.c) — 调用约定未知
- [0x10df90](functions/0x10df90.c) — 调用约定未知
- [0x10dfc0](functions/0x10dfc0.c) — 调用约定未知
- [0x10e010](functions/0x10e010.c) — 调用约定未知
- [0x10e020](functions/0x10e020.c) — 调用约定未知
- [0x10e030](functions/0x10e030.c) — 调用约定未知
- [0x10e060](functions/0x10e060.c) — 调用约定未知
- [0x10e070](functions/0x10e070.c) — 调用约定未知
- [0x10e0e0](functions/0x10e0e0.c) — 调用约定未知
