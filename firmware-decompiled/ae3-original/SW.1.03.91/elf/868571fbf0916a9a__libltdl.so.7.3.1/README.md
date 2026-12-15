<!-- index_readmes.py -->

# libltdl.so.7.3.1 · AArch64 · 868571fbf091

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 133 · 未确认 128 · 截断正文 40 · 无正文 1 · 外部符号 78 · 控制流预警 100

- 分类：共享库
- 目录：\`868571fbf0916a9a__libltdl.so.7.3.1/functions/\`，共 212 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/868571fbf0916a9a__libltdl.so.7.3.1\`

## 建议阅读顺序

> 本目录共 212 个函数，建议先读下列入口。

- [0x102030](functions/0x102030.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102170](functions/0x102170.c) \`lt_dladvise_init\` — 将调用转交给 lt_dladvise_init，不传入参数。
- [0x102240](functions/0x102240.c) \`lt_dlpreload_open\` — 将调用转交给 lt_dlpreload_open，不传入参数。
- [0x102310](functions/0x102310.c) \`lt_dlopen\` — 将调用转交给 lt_dlopen，不传入参数。
- [0x1024c0](functions/0x1024c0.c) \`lt_dlopenadvise\` — 将调用转交给 lt_dlopenadvise，不传入参数。
- [0x104e88](functions/0x104e88.c) \`lt_dlopen\` — 将调用转交给 lt_dlopenadvise。
- [0x102070](functions/0x102070.c) \`lt_dlinterface_free\` — 将调用转交给 lt_dlinterface_free，不传入参数。
- [0x102090](functions/0x102090.c) \`lt_dlclose\` — 将调用转交给 lt_dlclose，不传入参数。

## 调用线索

- [0x102030](functions/0x102030.c) → \`entry\`
- [0x102620](functions/0x102620.c) → \`lt__error_string\`、\`lt__set_last_error\`
- [0x102694](functions/0x102694.c) → \`lt__error_string\`、\`lt__set_last_error\`
- [0x102730](functions/0x102730.c) → \`lt__zalloc\`、\`lt__error_string\`、\`lt__set_last_error\`
- [0x102804](functions/0x102804.c) → \`lt_dlpreload\`、\`lt__zalloc\`
- [0x1028c8](functions/0x1028c8.c) → \`lt_dlpreload_open\`、\`lt_dlopen\`、\`lt__error_string\`、\`lt__set_last_error\`
- [0x1029dc](functions/0x1029dc.c) → \`lt__malloc\`
- [0x102a14](functions/0x102a14.c) → \`lt__zalloc\`、\`lt__malloc\`
- [0x102a4c](functions/0x102a4c.c) → \`lt__realloc\`
- [0x102a84](functions/0x102a84.c) → \`lt__memdup\`、\`lt__malloc\`
- [0x102ac4](functions/0x102ac4.c) → \`lt__strdup\`、\`lt__memdup\`
- [0x102b40](functions/0x102b40.c) → \`lt_dlloader_add\`、\`lt__error_string\`、\`lt__set_last_error\`、\`lt__slist_box\`、\`lt__slist_cons\`、\`lt__slist_concat\`
- [0x102c0c](functions/0x102c0c.c) → \`lt_dlloader_next\`
- [0x102c24](functions/0x102c24.c) → \`lt_dlloader_get\`
- [0x102c38](functions/0x102c38.c) → \`lt_dlloader_find\`、\`lt__slist_find\`、\`lt_dlloader_get\`
- [0x102c60](functions/0x102c60.c) → \`lt_dlloader_remove\`、\`lt_dlloader_find\`、\`lt_dlinterface_register\`、\`lt_dlhandle_iterate\`、\`lt_dlisresident\`、\`lt_dlinterface_free\`
- [0x102d5c](functions/0x102d5c.c) → \`lt__realloc\`
- [0x102de8](functions/0x102de8.c) → \`lt__error_string\`
- [0x102e54](functions/0x102e54.c) → \`lt__get_last_error\`
- [0x102e60](functions/0x102e60.c) → \`lt__set_last_error\`

## 待复核

- 未确认功能：128 个；正文截断：40 个；控制流预警：100 个。
- [0x102050](functions/0x102050.c) — 未确认
- [0x102080](functions/0x102080.c) — 调用约定未知
- [0x1020b0](functions/0x1020b0.c) — 调用约定未知
- [0x1020d0](functions/0x1020d0.c) — 调用约定未知
- [0x1020e0](functions/0x1020e0.c) — 调用约定未知/子程序不返回
- [0x102120](functions/0x102120.c) — 调用约定未知
- [0x102130](functions/0x102130.c) — 调用约定未知
- [0x102180](functions/0x102180.c) — 调用约定未知
- [0x1021a0](functions/0x1021a0.c) — 调用约定未知
- [0x1021e0](functions/0x1021e0.c) — 调用约定未知
- [0x1021f0](functions/0x1021f0.c) — 调用约定未知
- [0x102200](functions/0x102200.c) — 调用约定未知
- [0x102270](functions/0x102270.c) — 调用约定未知
- [0x102290](functions/0x102290.c) — 调用约定未知
- [0x1022a0](functions/0x1022a0.c) — 调用约定未知
