<!-- index_readmes.py -->

# libncurses.so.6.1 · AArch64 · 89bbba3b4d65

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 971 · 未确认 526 · 截断正文 72 · 无正文 7 · 外部符号 142 · 控制流预警 184

- 分类：共享库
- 目录：\`89bbba3b4d653b9f__libncurses.so.6.1/functions/\`，共 1120 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/89bbba3b4d653b9f__libncurses.so.6.1\`

## 建议阅读顺序

> 本目录共 1120 个函数，建议先读下列入口。

- [0x112b40](functions/0x112b40.c) \`_init\` — 调用 FUN_001141b0 并返回其结果。
- [0x112e80](functions/0x112e80.c) \`_nc_screen_init\` — 将调用转交给 _nc_screen_init，不传入参数。
- [0x113360](functions/0x113360.c) \`_nc_str_init\` — 将调用转交给 _nc_str_init，不传入参数。
- [0x1140a0](functions/0x1140a0.c) \`_nc_mvcur_init\` — 将调用转交给 _nc_mvcur_init，不传入参数。
- [0x11b408](functions/0x11b408.c) \`_nc_mvcur_init\` — 将调用转交给 _nc_mvcur_init_sp。
- [0x11df8c](functions/0x11df8c.c) \`scr_init\` — 将调用转交给 scr_init_sp。
- [0x123ad4](functions/0x123ad4.c) \`_nc_screen_init\` — 将调用转交给 _nc_screen_init_sp。
- [0x112b80](functions/0x112b80.c) \`slk_restore_sp\` — 将调用转交给 slk_restore_sp，不传入参数。

## 调用线索

- [0x11427c](functions/0x11427c.c) → \`_nc_scroll_optimize_sp\`、\`_nc_doalloc\`、\`_nc_hash_map_sp\`、\`_nc_scrolln_sp\`
- [0x1143e8](functions/0x1143e8.c) → \`_nc_scroll_optimize_sp\`
- [0x114778](functions/0x114778.c) → \`_nc_hash_map_sp\`
- [0x114a84](functions/0x114a84.c) → \`_nc_hash_map_sp\`
- [0x114a94](functions/0x114a94.c) → \`_nc_make_oldhash_sp\`
- [0x114ad0](functions/0x114ad0.c) → \`_nc_make_oldhash_sp\`
- [0x114ae4](functions/0x114ae4.c) → \`_nc_scroll_oldhash_sp\`
- [0x114bf0](functions/0x114bf0.c) → \`_nc_scroll_oldhash_sp\`
- [0x114cd0](functions/0x114cd0.c) → \`wscrl\`
- [0x114dac](functions/0x114dac.c) → \`_nc_screen_of\`、\`unctrl_sp\`、\`wclrtoeol\`、\`wscrl\`
- [0x114fa4](functions/0x114fa4.c) → \`_nc_render\`
- [0x114fb4](functions/0x114fb4.c) → \`_nc_waddch_nosync\`、\`_nc_screen_of\`、\`unctrl_sp\`、\`wclrtoeol\`、\`wscrl\`
- [0x114fb8](functions/0x114fb8.c) → \`waddch\`、\`_nc_synchook\`
- [0x115000](functions/0x115000.c) → \`wechochar\`、\`_nc_synchook\`
- [0x115058](functions/0x115058.c) → \`waddnstr\`、\`_nc_waddch_nosync\`、\`_nc_synchook\`
- [0x1150f4](functions/0x1150f4.c) → \`waddchnstr\`、\`_nc_synchook\`
- [0x1151d8](functions/0x1151d8.c) → \`beep_sp\`、\`_nc_putp_flush_sp\`、\`_nc_flush\`
- [0x115248](functions/0x115248.c) → \`beep_sp\`
- [0x1152ac](functions/0x1152ac.c) → \`wbkgdset\`
- [0x1152b0](functions/0x1152b0.c) → \`wbkgd\`、\`_nc_render\`、\`wtouchln\`、\`_nc_synchook\`

## 待复核

- 未确认功能：526 个；正文截断：72 个；控制流预警：184 个。
- [0x112b60](functions/0x112b60.c) — 未确认
- [0x112ba0](functions/0x112ba0.c) — 调用约定未知
- [0x112bc0](functions/0x112bc0.c) — 调用约定未知
- [0x112bd0](functions/0x112bd0.c) — 调用约定未知
- [0x112be0](functions/0x112be0.c) — 调用约定未知/子程序不返回
- [0x112c10](functions/0x112c10.c) — 调用约定未知
- [0x112c70](functions/0x112c70.c) — 调用约定未知
- [0x112cb0](functions/0x112cb0.c) — 调用约定未知/子程序不返回
- [0x112d00](functions/0x112d00.c) — 调用约定未知
- [0x112d30](functions/0x112d30.c) — 调用约定未知
- [0x112d60](functions/0x112d60.c) — 调用约定未知
- [0x112da0](functions/0x112da0.c) — 调用约定未知
- [0x112e50](functions/0x112e50.c) — 调用约定未知
- [0x112ec0](functions/0x112ec0.c) — 调用约定未知
- [0x112f00](functions/0x112f00.c) — 调用约定未知
