<!-- index_readmes.py -->

# libffi.so.7.1.0 · AArch64 · 89a89e2bfb4e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 64 · 未确认 77 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 76

- 分类：共享库
- 目录：\`89a89e2bfb4e9aa7__libffi.so.7.1.0/functions/\`，共 131 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/89a89e2bfb4e9aa7__libffi.so.7.1.0\`

## 建议阅读顺序

> 本目录共 131 个函数，建议先读下列入口。

- [0x101868](functions/0x101868.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x1018b0](functions/0x1018b0.c) \`ffi_prep_closure_loc\` — 将调用转交给 ffi_prep_closure_loc，不传入参数。
- [0x1018d0](functions/0x1018d0.c) \`ffi_java_raw_to_ptrarray\` — 将调用转交给 ffi_java_raw_to_ptrarray，不传入参数。
- [0x101930](functions/0x101930.c) \`ffi_raw_to_ptrarray\` — 将调用转交给 ffi_raw_to_ptrarray，不传入参数。
- [0x101940](functions/0x101940.c) \`ffi_prep_raw_closure_loc\` — 将调用转交给 ffi_prep_raw_closure_loc，不传入参数。
- [0x101a00](functions/0x101a00.c) \`ffi_java_raw_size\` — 将调用转交给 ffi_java_raw_size，不传入参数。
- [0x101a20](functions/0x101a20.c) \`ffi_raw_size\` — 将调用转交给 ffi_raw_size，不传入参数。
- [0x101a30](functions/0x101a30.c) \`ffi_ptrarray_to_raw\` — 将调用转交给 ffi_ptrarray_to_raw，不传入参数。

## 调用线索

- [0x101868](functions/0x101868.c) → \`entry\`
- [0x101e08](functions/0x101e08.c) → \`ffi_prep_closure_loc\`
- [0x101e3c](functions/0x101e3c.c) → \`ffi_raw_size\`
- [0x101e8c](functions/0x101e8c.c) → \`ffi_raw_to_ptrarray\`
- [0x101ef0](functions/0x101ef0.c) → \`ffi_ptrarray_to_raw\`
- [0x101fe0](functions/0x101fe0.c) → \`ffi_raw_size\`、\`ffi_ptrarray_to_raw\`
- [0x102054](functions/0x102054.c) → \`ffi_raw_to_ptrarray\`、\`ffi_call\`
- [0x1020bc](functions/0x1020bc.c) → \`ffi_prep_raw_closure_loc\`、\`ffi_prep_closure_loc\`
- [0x102100](functions/0x102100.c) → \`ffi_prep_raw_closure_loc\`
- [0x102108](functions/0x102108.c) → \`ffi_java_raw_size\`
- [0x102170](functions/0x102170.c) → \`ffi_java_raw_to_ptrarray\`
- [0x1021dc](functions/0x1021dc.c) → \`ffi_java_ptrarray_to_raw\`
- [0x1022a0](functions/0x1022a0.c) → \`ffi_java_raw_size\`、\`ffi_java_ptrarray_to_raw\`
- [0x102314](functions/0x102314.c) → \`ffi_java_raw_to_ptrarray\`、\`ffi_call\`
- [0x10237c](functions/0x10237c.c) → \`ffi_prep_java_raw_closure_loc\`、\`ffi_prep_closure_loc\`
- [0x1023c0](functions/0x1023c0.c) → \`ffi_prep_java_raw_closure_loc\`
- [0x105028](functions/0x105028.c) → \`ffi_call\`
- [0x105034](functions/0x105034.c) → \`ffi_prep_closure_loc\`、\`thunk_FUN_001056b0\`

## 待复核

- 未确认功能：77 个；正文截断：34 个；控制流预警：76 个。
- [0x101880](functions/0x101880.c) — 未确认
- [0x1018a0](functions/0x1018a0.c) — 调用约定未知
- [0x1018c0](functions/0x1018c0.c) — 调用约定未知
- [0x1018f0](functions/0x1018f0.c) — 调用约定未知
- [0x101900](functions/0x101900.c) — 调用约定未知
- [0x101910](functions/0x101910.c) — 调用约定未知
- [0x101920](functions/0x101920.c) — 调用约定未知
- [0x101970](functions/0x101970.c) — 调用约定未知
- [0x101980](functions/0x101980.c) — 调用约定未知
- [0x101990](functions/0x101990.c) — 调用约定未知
- [0x1019b0](functions/0x1019b0.c) — 调用约定未知
- [0x1019c0](functions/0x1019c0.c) — 调用约定未知/子程序不返回
- [0x1019d0](functions/0x1019d0.c) — 调用约定未知
- [0x1019e0](functions/0x1019e0.c) — 调用约定未知
- [0x1019f0](functions/0x1019f0.c) — 调用约定未知
