<!-- index_readmes.py -->

# libcurl.so.4.5.0 · AArch64 · 40c4475c02ed

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 836 · 未确认 1013 · 截断正文 296 · 无正文 7 · 外部符号 591 · 控制流预警 584

- 分类：共享库
- 目录：\`40c4475c02ed9fa5__libcurl.so.4.5.0/functions/\`，共 1434 个伪代码文件
- 职责：libcurl URL 传输库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/40c4475c02ed9fa5__libcurl.so.4.5.0\`

## 建议阅读顺序

> 40c4475c02ed9fa5__libcurl.so.4.5.0 的角色：libcurl URL 传输库；本目录共 1434 个函数，建议先读下列入口。

- [0x109560](functions/0x109560.c) \`curl_easy_init\` — 将调用转交给 curl_easy_init，不传入参数。
- [0x1097b0](functions/0x1097b0.c) \`curl_mime_init\` — 将调用转交给 curl_mime_init，不传入参数。
- [0x10a170](functions/0x10a170.c) \`curl_global_init\` — 将调用转交给 curl_global_init，不传入参数。
- [0x122244](functions/0x122244.c) \`curl_global_init\` — 将调用转交给 FUN_001220ac。
- [0x1262e0](functions/0x1262e0.c) \`curl_multi_init\` — 将调用转交给 FUN_0012619c。
- [0x108e98](functions/0x108e98.c) \`_DT_INIT\` — 将调用转交给 FUN_0010a7b8，不传入参数。
- [0x108f70](functions/0x108f70.c) \`curl_multi_remove_handle\` — 将调用转交给 curl_multi_remove_handle，不传入参数。
- [0x108fa0](functions/0x108fa0.c) \`curl_url_dup\` — 将调用转交给 curl_url_dup，不传入参数。

## 调用线索

- [0x10a600](functions/0x10a600.c) → \`curl_maprintf\`
- [0x10b08c](functions/0x10b08c.c) → \`curl_msnprintf\`
- [0x10b480](functions/0x10b480.c) → \`curl_msnprintf\`
- [0x10be24](functions/0x10be24.c) → \`thunk_FUN_0013478c\`
- [0x10c070](functions/0x10c070.c) → \`curl_msnprintf\`
- [0x10c100](functions/0x10c100.c) → \`curl_msnprintf\`
- [0x10c528](functions/0x10c528.c) → \`curl_mfprintf\`
- [0x10ca1c](functions/0x10ca1c.c) → \`curl_mfprintf\`
- [0x10ca74](functions/0x10ca74.c) → \`curl_mime_name\`
- [0x10d6f4](functions/0x10d6f4.c) → \`curl_formfree\`
- [0x10d7a0](functions/0x10d7a0.c) → \`curl_mime_init\`、\`curl_mime_subparts\`、\`curl_mime_addpart\`、\`curl_mime_headers\`、\`curl_mime_data_cb\`、\`curl_mime_data\`
- [0x10def8](functions/0x10def8.c) → \`curl_maprintf\`
- [0x10e0d8](functions/0x10e0d8.c) → \`curl_getdate\`
- [0x10f274](functions/0x10f274.c) → \`curl_strnequal\`
- [0x10f478](functions/0x10f478.c) → \`curl_slist_free_all\`
- [0x10f4f0](functions/0x10f4f0.c) → \`curl_slist_free_all\`
- [0x10f5c4](functions/0x10f5c4.c) → \`curl_slist_free_all\`、\`curl_mfprintf\`
- [0x10fc98](functions/0x10fc98.c) → \`curl_strnequal\`
- [0x10fea4](functions/0x10fea4.c) → \`curl_maprintf\`
- [0x110558](functions/0x110558.c) → \`curl_strnequal\`

## 待复核

- 未确认功能：1013 个；正文截断：296 个；控制流预警：584 个。
- [0x108eb0](functions/0x108eb0.c) — 未确认
- [0x108ee0](functions/0x108ee0.c) — 调用约定未知
- [0x108ef0](functions/0x108ef0.c) — 调用约定未知
- [0x108f10](functions/0x108f10.c) — 调用约定未知
- [0x108f20](functions/0x108f20.c) — 调用约定未知
- [0x108f30](functions/0x108f30.c) — 调用约定未知
- [0x108f40](functions/0x108f40.c) — 调用约定未知
- [0x108f50](functions/0x108f50.c) — 调用约定未知
- [0x108f60](functions/0x108f60.c) — 调用约定未知
- [0x108f80](functions/0x108f80.c) — 调用约定未知
- [0x108fc0](functions/0x108fc0.c) — 调用约定未知
- [0x108fd0](functions/0x108fd0.c) — 调用约定未知
- [0x108fe0](functions/0x108fe0.c) — 调用约定未知
- [0x108ff0](functions/0x108ff0.c) — 调用约定未知
- [0x109000](functions/0x109000.c) — 调用约定未知
