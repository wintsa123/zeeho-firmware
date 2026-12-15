<!-- index_readmes.py -->

# libconfig.so.11.0.2 · AArch64 · 29ea531ec770

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 207 · 未确认 144 · 截断正文 43 · 无正文 1 · 外部符号 84 · 控制流预警 95

- 分类：共享库
- 目录：\`29ea531ec770fa11__libconfig.so.11.0.2/functions/\`，共 292 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/29ea531ec770fa11__libconfig.so.11.0.2\`

## 建议阅读顺序

> 本目录共 292 个函数，建议先读下列入口。

- [0x102f48](functions/0x102f48.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1031a0](functions/0x1031a0.c) \`scanctx_init\` — 将调用转交给 scanctx_init，不传入参数。
- [0x1031e0](functions/0x1031e0.c) \`libconfig_yyrestart\` — 将调用转交给 libconfig_yyrestart，不传入参数。
- [0x103330](functions/0x103330.c) \`libconfig_yy_create_buffer\` — 将调用转交给 libconfig_yy_create_buffer，不传入参数。
- [0x102f80](functions/0x102f80.c) \`config_setting_is_aggregate\` — 将调用转交给 config_setting_is_aggregate，不传入参数。
- [0x102fb0](functions/0x102fb0.c) \`libconfig_yyrealloc\` — 调用 libconfig_yyrealloc 并返回其结果。
- [0x103010](functions/0x103010.c) \`strbuf_ensure_capacity\` — 将调用转交给 strbuf_ensure_capacity，不传入参数。
- [0x103020](functions/0x103020.c) \`config_setting_get_format\` — 将调用转交给 config_setting_get_format，不传入参数。

## 调用线索

- [0x102f48](functions/0x102f48.c) → \`entry\`
- [0x1036cc](functions/0x1036cc.c) → \`libconfig_yyget_lineno\`、\`scanctx_current_filename\`
- [0x103700](functions/0x103700.c) → \`libconfig_yyerror\`、\`libconfig_yyget_lineno\`
- [0x103744](functions/0x103744.c) → \`libconfig_yyparse\`、\`libconfig_yyerror\`、\`libconfig_yylex\`、\`config_setting_add\`、\`strbuf_append_string\`、\`config_setting_set_bool_elem\`
- [0x104158](functions/0x104158.c) → \`config_get_option\`
- [0x104168](functions/0x104168.c) → \`config_get_option\`
- [0x104204](functions/0x104204.c) → \`config_get_option\`
- [0x104280](functions/0x104280.c) → \`config_get_option\`
- [0x104310](functions/0x104310.c) → \`config_setting_get_int\`
- [0x104330](functions/0x104330.c) → \`config_setting_get_int64\`
- [0x104350](functions/0x104350.c) → \`config_setting_get_float\`
- [0x104370](functions/0x104370.c) → \`config_setting_set_int\`、\`config_get_option\`
- [0x1043e4](functions/0x1043e4.c) → \`config_setting_set_int64\`、\`config_get_option\`
- [0x104488](functions/0x104488.c) → \`config_setting_set_float\`、\`config_get_option\`
- [0x10452c](functions/0x10452c.c) → \`config_setting_get_bool\`
- [0x104548](functions/0x104548.c) → \`config_setting_set_bool\`
- [0x104574](functions/0x104574.c) → \`config_setting_get_string\`
- [0x104590](functions/0x104590.c) → \`config_setting_set_string\`
- [0x1045f8](functions/0x1045f8.c) → \`config_setting_set_format\`
- [0x104630](functions/0x104630.c) → \`config_setting_get_format\`

## 待复核

- 未确认功能：144 个；正文截断：43 个；控制流预警：95 个。
- [0x102f60](functions/0x102f60.c) — 未确认
- [0x102f90](functions/0x102f90.c) — 调用约定未知
- [0x102fa0](functions/0x102fa0.c) — 调用约定未知
- [0x102fb0](functions/0x102fb0.c) — 调用约定未知
- [0x102fc0](functions/0x102fc0.c) — 调用约定未知
- [0x102fd0](functions/0x102fd0.c) — 调用约定未知
- [0x102fe0](functions/0x102fe0.c) — 调用约定未知
- [0x102ff0](functions/0x102ff0.c) — 调用约定未知
- [0x103000](functions/0x103000.c) — 调用约定未知/子程序不返回
- [0x103040](functions/0x103040.c) — 调用约定未知
- [0x1030a0](functions/0x1030a0.c) — 调用约定未知
- [0x1030d0](functions/0x1030d0.c) — 调用约定未知
- [0x1030f0](functions/0x1030f0.c) — 调用约定未知
- [0x103100](functions/0x103100.c) — 调用约定未知
- [0x103110](functions/0x103110.c) — 调用约定未知
