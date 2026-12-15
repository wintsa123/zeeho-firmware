<!-- index_readmes.py -->

# libpng16.so.16.36.0 · AArch64 · 942f6658c054

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 567 · 未确认 488 · 截断正文 41 · 无正文 1 · 外部符号 80 · 控制流预警 185

- 分类：共享库
- 目录：\`942f6658c054d40f__libpng16.so.16.36.0/functions/\`，共 648 个伪代码文件
- 职责：PNG 图像编解码
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/942f6658c054d40f__libpng16.so.16.36.0\`

## 建议阅读顺序

> 942f6658c054d40f__libpng16.so.16.36.0 的角色：PNG 图像编解码；本目录共 648 个函数，建议先读下列入口。

- [0x104df0](functions/0x104df0.c) \`png_create_write_struct\` — 将调用转交给 png_create_write_struct，不传入参数。
- [0x104f70](functions/0x104f70.c) \`png_create_info_struct\` — 将调用转交给 png_create_info_struct，不传入参数。
- [0x105170](functions/0x105170.c) \`png_create_read_struct_2\` — 将调用转交给 png_create_read_struct_2，不传入参数。
- [0x1053c0](functions/0x1053c0.c) \`png_create_write_struct_2\` — 将调用转交给 png_create_write_struct_2，不传入参数。
- [0x1053f0](functions/0x1053f0.c) \`png_create_read_struct\` — 将调用转交给 png_create_read_struct，不传入参数。
- [0x10d870](functions/0x10d870.c) \`png_create_read_struct\` — 将调用转交给 png_create_read_struct_2，不传入参数。
- [0x11bc54](functions/0x11bc54.c) \`png_create_write_struct\` — 将调用转交给 png_create_write_struct_2，不传入参数。
- [0x104d08](functions/0x104d08.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。

## 调用线索

- [0x104d08](functions/0x104d08.c) → \`entry\`
- [0x10576c](functions/0x10576c.c) → \`png_free\`
- [0x105770](functions/0x105770.c) → \`png_free\`、\`png_destroy_read_struct\`、\`png_destroy_write_struct\`
- [0x105928](functions/0x105928.c) → \`png_benign_error\`
- [0x105c14](functions/0x105c14.c) → \`png_error\`
- [0x105c48](functions/0x105c48.c) → \`png_sig_cmp\`
- [0x105d78](functions/0x105d78.c) → \`png_warning\`
- [0x105e84](functions/0x105e84.c) → \`png_set_mem_fn\`、\`png_set_error_fn\`、\`png_malloc_warn\`、\`png_free\`
- [0x105fc4](functions/0x105fc4.c) → \`png_create_info_struct\`
- [0x106064](functions/0x106064.c) → \`png_error\`
- [0x1060b4](functions/0x1060b4.c) → \`png_free_data\`、\`png_free\`
- [0x1064e8](functions/0x1064e8.c) → \`png_destroy_info_struct\`、\`png_free_data\`、\`png_free\`
- [0x106570](functions/0x106570.c) → \`png_save_int_32\`、\`png_save_uint_32\`
- [0x106574](functions/0x106574.c) → \`png_convert_to_rfc1123_buffer\`
- [0x106788](functions/0x106788.c) → \`png_convert_to_rfc1123_buffer\`、\`png_warning\`
- [0x1067dc](functions/0x1067dc.c) → \`png_get_header_ver\`
- [0x1067e8](functions/0x1067e8.c) → \`png_get_header_ver\`
- [0x106860](functions/0x106860.c) → \`png_handle_as_unknown\`
- [0x1068d8](functions/0x1068d8.c) → \`png_handle_as_unknown\`
- [0x1069d4](functions/0x1069d4.c) → \`png_free_data\`

## 待复核

- 未确认功能：488 个；正文截断：41 个；控制流预警：185 个。
- [0x104d20](functions/0x104d20.c) — 未确认
- [0x104d40](functions/0x104d40.c) — 调用约定未知
- [0x104d80](functions/0x104d80.c) — 未确认、子程序不返回
- [0x104d90](functions/0x104d90.c) — 调用约定未知
- [0x104db0](functions/0x104db0.c) — 调用约定未知
- [0x104e30](functions/0x104e30.c) — 调用约定未知
- [0x104eb0](functions/0x104eb0.c) — 调用约定未知
- [0x104f60](functions/0x104f60.c) — 调用约定未知
- [0x104fa0](functions/0x104fa0.c) — 调用约定未知
- [0x105040](functions/0x105040.c) — 调用约定未知
- [0x105090](functions/0x105090.c) — 调用约定未知
- [0x105100](functions/0x105100.c) — 调用约定未知
- [0x105140](functions/0x105140.c) — 调用约定未知
- [0x105150](functions/0x105150.c) — 未确认、子程序不返回
- [0x1051a0](functions/0x1051a0.c) — 调用约定未知/子程序不返回
