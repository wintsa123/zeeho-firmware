<!-- index_readmes.py -->

# libgcc_s.so.1 · AArch64 · de50139cb687

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 196 · 未确认 167 · 截断正文 19 · 无正文 2 · 外部符号 36 · 控制流预警 92

- 分类：共享库
- 目录：\`de50139cb6879f47__libgcc_s.so.1/functions/\`，共 234 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/de50139cb6879f47__libgcc_s.so.1\`

## 建议阅读顺序

> 本目录共 234 个函数，建议先读下列入口。

- [0x1025c8](functions/0x1025c8.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x102610](functions/0x102610.c) \`_Unwind_GetRegionStart\` — 将调用转交给 _Unwind_GetRegionStart，不传入参数。
- [0x102630](functions/0x102630.c) \`_Unwind_RaiseException\` — 将调用转交给 _Unwind_RaiseException，不传入参数。
- [0x102640](functions/0x102640.c) \`_Unwind_SetIP\` — 将调用转交给 _Unwind_SetIP，不传入参数。
- [0x102650](functions/0x102650.c) \`_Unwind_GetLanguageSpecificData\` — 将调用转交给 _Unwind_GetLanguageSpecificData，不传入参数。
- [0x102660](functions/0x102660.c) \`__floatunditf\` — 将调用转交给 __floatunditf，不传入参数。
- [0x102670](functions/0x102670.c) \`__multf3\` — 将调用转交给 __multf3，不传入参数。
- [0x102690](functions/0x102690.c) \`__netf2\` — 将调用转交给 __netf2，不传入参数。

## 调用线索

- [0x1025c8](functions/0x1025c8.c) → \`entry\`
- [0x102740](functions/0x102740.c) → \`__netf2\`
- [0x1031d0](functions/0x1031d0.c) → \`__multf3\`、\`__divtf3\`
- [0x1039d8](functions/0x1039d8.c) → \`__multf3\`、\`__subtf3\`、\`__addtf3\`、\`__netf2\`
- [0x104750](functions/0x104750.c) → \`__lttf2\`、\`__divtf3\`、\`__multf3\`、\`__addtf3\`、\`__subtf3\`、\`__netf2\`
- [0x104f50](functions/0x104f50.c) → \`__fixunssfti\`
- [0x104f80](functions/0x104f80.c) → \`__fixunsdfti\`
- [0x104fb0](functions/0x104fb0.c) → \`__fixunssfti\`
- [0x104fe0](functions/0x104fe0.c) → \`__fixunsdfti\`
- [0x105008](functions/0x105008.c) → \`__floatditf\`、\`__multf3\`、\`__floatunditf\`、\`__addtf3\`、\`__trunctfsf2\`
- [0x105090](functions/0x105090.c) → \`__floatditf\`、\`__multf3\`、\`__floatunditf\`、\`__addtf3\`、\`__trunctfdf2\`
- [0x105118](functions/0x105118.c) → \`__floatunditf\`、\`__multf3\`、\`__addtf3\`、\`__trunctfsf2\`
- [0x105180](functions/0x105180.c) → \`__floatunditf\`、\`__multf3\`、\`__addtf3\`、\`__trunctfdf2\`
- [0x1068f0](functions/0x1068f0.c) → \`__addtf3\`
- [0x107518](functions/0x107518.c) → \`__divtf3\`
- [0x107ee8](functions/0x107ee8.c) → \`__netf2\`
- [0x108140](functions/0x108140.c) → \`__lttf2\`
- [0x108288](functions/0x108288.c) → \`__multf3\`
- [0x108aa0](functions/0x108aa0.c) → \`__subtf3\`
- [0x109ca0](functions/0x109ca0.c) → \`__floatditf\`

## 待复核

- 未确认功能：167 个；正文截断：19 个；控制流预警：92 个。
- [0x1025e0](functions/0x1025e0.c) — 未确认
- [0x102600](functions/0x102600.c) — 调用约定未知
- [0x102620](functions/0x102620.c) — 调用约定未知
- [0x1026d0](functions/0x1026d0.c) — 调用约定未知
- [0x1026e0](functions/0x1026e0.c) — 调用约定未知
- [0x102700](functions/0x102700.c) — 调用约定未知
- [0x102730](functions/0x102730.c) — 调用约定未知
- [0x102760](functions/0x102760.c) — 调用约定未知
- [0x102780](functions/0x102780.c) — 调用约定未知
- [0x1027a0](functions/0x1027a0.c) — 调用约定未知/子程序不返回
- [0x1027c0](functions/0x1027c0.c) — 调用约定未知
- [0x1027f0](functions/0x1027f0.c) — 调用约定未知
- [0x102810](functions/0x102810.c) — 调用约定未知
- [0x102890](functions/0x102890.c) — 调用约定未知
- [0x1028a0](functions/0x1028a0.c) — 调用约定未知
