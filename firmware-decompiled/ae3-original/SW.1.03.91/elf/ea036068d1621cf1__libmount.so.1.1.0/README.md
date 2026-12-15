<!-- index_readmes.py -->

# libmount.so.1.1.0 · AArch64 · ea036068d162

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 895 · 未确认 829 · 截断正文 210 · 无正文 2 · 外部符号 418 · 控制流预警 634

- 分类：共享库
- 目录：\`ea036068d1621cf1__libmount.so.1.1.0/functions/\`，共 1314 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ea036068d1621cf1__libmount.so.1.1.0\`

## 建议阅读顺序

> 本目录共 1314 个函数，建议先读下列入口。

- [0x10b508](functions/0x10b508.c) \`_DT_INIT\` — 将调用转交给 FUN_0010cf6c，不传入参数。
- [0x10b570](functions/0x10b570.c) \`mnt_context_is_fs_mounted\` — 将调用转交给 mnt_context_is_fs_mounted，不传入参数。
- [0x10b580](functions/0x10b580.c) \`mnt_cache_read_tags\` — 将调用转交给 mnt_cache_read_tags，不传入参数。
- [0x10b590](functions/0x10b590.c) \`mnt_fs_is_kernel\` — 将调用转交给 mnt_fs_is_kernel，不传入参数。
- [0x10b5c0](functions/0x10b5c0.c) \`mnt_fs_get_parent_id\` — 将调用转交给 mnt_fs_get_parent_id，不传入参数。
- [0x10b5d0](functions/0x10b5d0.c) \`mnt_fs_get_options\` — 将调用转交给 mnt_fs_get_options，不传入参数。
- [0x10b630](functions/0x10b630.c) \`mnt_reset_iter\` — 将调用转交给 mnt_reset_iter，不传入参数。
- [0x10b650](functions/0x10b650.c) \`mnt_unref_table\` — 将调用转交给 mnt_unref_table，不传入参数。

## 调用线索

- [0x10d2a4](functions/0x10d2a4.c) → \`entry\`
- [0x10d828](functions/0x10d828.c) → \`mnt_new_cache\`
- [0x10d8b4](functions/0x10d8b4.c) → \`mnt_free_cache\`
- [0x10d998](functions/0x10d998.c) → \`mnt_ref_cache\`
- [0x10d9ac](functions/0x10d9ac.c) → \`mnt_unref_cache\`、\`mnt_unref_table\`、\`mnt_free_cache\`
- [0x10d9f0](functions/0x10d9f0.c) → \`mnt_ref_table\`、\`mnt_unref_table\`
- [0x10da34](functions/0x10da34.c) → \`mnt_cache_read_tags\`
- [0x10dd70](functions/0x10dd70.c) → \`mnt_cache_read_tags\`
- [0x10dddc](functions/0x10dddc.c) → \`mnt_cache_device_has_tag\`
- [0x10de50](functions/0x10de50.c) → \`mnt_get_fstype\`
- [0x10dffc](functions/0x10dffc.c) → \`mnt_resolve_path\`
- [0x10e050](functions/0x10e050.c) → \`mnt_resolve_target\`、\`mnt_resolve_path\`、\`mnt_reset_iter\`、\`mnt_table_next_fs\`、\`mnt_fs_is_kernel\`、\`mnt_fs_is_swaparea\`
- [0x10e154](functions/0x10e154.c) → \`mnt_resolve_path\`
- [0x10e228](functions/0x10e228.c) → \`mnt_resolve_tag\`
- [0x10e2d0](functions/0x10e2d0.c) → \`mnt_resolve_spec\`、\`mnt_resolve_tag\`、\`mnt_resolve_path\`
- [0x10e538](functions/0x10e538.c) → \`mnt_new_fs\`
- [0x10e564](functions/0x10e564.c) → \`mnt_reset_fs\`
- [0x10e628](functions/0x10e628.c) → \`mnt_free_fs\`、\`mnt_reset_fs\`
- [0x10e6b0](functions/0x10e6b0.c) → \`mnt_ref_fs\`
- [0x10e6c4](functions/0x10e6c4.c) → \`mnt_unref_fs\`、\`mnt_free_fs\`

## 待复核

- 未确认功能：829 个；正文截断：210 个；控制流预警：634 个。
- [0x10b520](functions/0x10b520.c) — 未确认
- [0x10b540](functions/0x10b540.c) — 调用约定未知
- [0x10b550](functions/0x10b550.c) — 调用约定未知
- [0x10b560](functions/0x10b560.c) — 调用约定未知
- [0x10b5a0](functions/0x10b5a0.c) — 调用约定未知/子程序不返回
- [0x10b5b0](functions/0x10b5b0.c) — 调用约定未知
- [0x10b5e0](functions/0x10b5e0.c) — 调用约定未知
- [0x10b5f0](functions/0x10b5f0.c) — 调用约定未知
- [0x10b600](functions/0x10b600.c) — 调用约定未知
- [0x10b610](functions/0x10b610.c) — 调用约定未知
- [0x10b620](functions/0x10b620.c) — 调用约定未知
- [0x10b640](functions/0x10b640.c) — 调用约定未知
- [0x10b660](functions/0x10b660.c) — 调用约定未知
- [0x10b670](functions/0x10b670.c) — 调用约定未知
- [0x10b680](functions/0x10b680.c) — 调用约定未知
