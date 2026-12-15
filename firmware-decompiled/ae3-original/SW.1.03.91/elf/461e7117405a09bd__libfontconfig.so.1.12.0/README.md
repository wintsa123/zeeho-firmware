<!-- index_readmes.py -->

# libfontconfig.so.1.12.0 · AArch64 · 461e7117405a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 577 · 未确认 620 · 截断正文 124 · 无正文 1 · 外部符号 248 · 控制流预警 243

- 分类：共享库
- 目录：\`461e7117405a09bd__libfontconfig.so.1.12.0/functions/\`，共 826 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/461e7117405a09bd__libfontconfig.so.1.12.0\`

## 建议阅读顺序

> 本目录共 826 个函数，建议先读下列入口。

- [0x106ed0](functions/0x106ed0.c) \`_init\` — 调用 FUN_00107a3c 并返回其结果。
- [0x107190](functions/0x107190.c) \`FcScandir\` — 将调用转交给 FcScandir，不传入参数。
- [0x107230](functions/0x107230.c) \`FcRuleDestroy\` — 将调用转交给 FcRuleDestroy，不传入参数。
- [0x107b00](functions/0x107b00.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x107d30](functions/0x107d30.c) \`FcAtomicNewFile\` — 读取并返回 param_1 偏移 8 处的字段。
- [0x107d38](functions/0x107d38.c) \`FcAtomicOrigFile\` — 读取并返回 param_1 指向的值。
- [0x107d60](functions/0x107d60.c) \`FcAtomicDeleteNew\` — 调用 unlink 并返回其结果。
- [0x107da4](functions/0x107da4.c) \`FcAtomicDestroy\` — 释放堆内存（free）。

## 调用线索

- [0x107bcc](functions/0x107bcc.c) → \`thunk_FUN_00123fb0\`
- [0x108818](functions/0x108818.c) → \`FcConfigGetSysRoot\`、\`FcStrBuildFilename\`、\`FcStrFree\`
- [0x108c90](functions/0x108c90.c) → \`FcConfigGetSysRoot\`、\`FcStrBuildFilename\`、\`FcStrFree\`
- [0x108da8](functions/0x108da8.c) → \`FcConfigGetSysRoot\`、\`FcStrBuildFilename\`、\`FcStrFree\`、\`FcStrListCreate\`、\`FcStrListNext\`、\`FcStrListDone\`
- [0x1090d4](functions/0x1090d4.c) → \`FcConfigGetSysRoot\`、\`FcStrBuildFilename\`、\`FcStrFree\`、\`thunk_FUN_00123fb0\`、\`FcAtomicCreate\`、\`FcAtomicLock\`
- [0x1092ec](functions/0x1092ec.c) → \`FcConfigGetSysRoot\`、\`FcStrBuildFilename\`、\`FcStrFree\`
- [0x109370](functions/0x109370.c) → \`FcConfigGetSysRoot\`、\`FcStrListCreate\`、\`FcStrListNext\`、\`FcStrBuildFilename\`、\`FcDirCacheDeleteUUID\`、\`FcStrFree\`
- [0x109c4c](functions/0x109c4c.c) → \`FcConfigGetSysRoot\`、\`FcStrBuildFilename\`、\`FcStrFree\`
- [0x109dd0](functions/0x109dd0.c) → \`FcConfigGetCurrent\`
- [0x109e34](functions/0x109e34.c) → \`FcConfigGetCurrent\`
- [0x10a050](functions/0x10a050.c) → \`FcFontSetDestroy\`
- [0x10a0b0](functions/0x10a0b0.c) → \`FcConfigGetSysRoot\`、\`FcStrCopyFilename\`、\`FcStrBuildFilename\`、\`FcDirCacheLoadFile\`、\`FcStrFree\`
- [0x10a35c](functions/0x10a35c.c) → \`FcConfigGetSysRoot\`、\`FcStrListCreate\`、\`FcStrListNext\`、\`FcStrBuildFilename\`、\`FcStrFree\`、\`FcStrListDone\`
- [0x10a4e4](functions/0x10a4e4.c) → \`FcFontSetCreate\`、\`FcPatternReference\`、\`FcFontSetAdd\`、\`FcFontSetDestroy\`
- [0x10a5a4](functions/0x10a5a4.c) → \`FcStrBuildFilename\`、\`FcAtomicCreate\`、\`FcAtomicLock\`、\`FcAtomicNewFile\`、\`FcAtomicReplaceOrig\`、\`FcAtomicUnlock\`
- [0x10a6d0](functions/0x10a6d0.c) → \`FcConfigGetSysRoot\`、\`FcStrListCreate\`、\`FcStrListNext\`、\`FcStrListDone\`、\`FcStrFree\`、\`FcStrCopyFilename\`
- [0x10a98c](functions/0x10a98c.c) → \`FcConfigGetSysRoot\`、\`FcConfigGetCacheDirs\`、\`FcStrListNext\`、\`FcStrFree\`、\`FcStrCopyFilename\`、\`FcStrBuildFilename\`
- [0x10aa40](functions/0x10aa40.c) → \`FcStrListCreate\`、\`FcStrListNext\`、\`thunk_FUN_00123fb0\`、\`FcStrListDone\`
- [0x10ad8c](functions/0x10ad8c.c) → \`FcStrFree\`
- [0x10b058](functions/0x10b058.c) → \`FcStrSetCreate\`、\`FcFontSetCreate\`、\`FcStrSetDestroy\`、\`FcFontSetDestroy\`

## 待复核

- 未确认功能：620 个；正文截断：124 个；控制流预警：243 个。
- [0x106ef0](functions/0x106ef0.c) — 未确认
- [0x106f10](functions/0x106f10.c) — 调用约定未知
- [0x106f30](functions/0x106f30.c) — 调用约定未知
- [0x106f60](functions/0x106f60.c) — 调用约定未知
- [0x106f70](functions/0x106f70.c) — 调用约定未知
- [0x106f80](functions/0x106f80.c) — 调用约定未知
- [0x106fb0](functions/0x106fb0.c) — 调用约定未知
- [0x106fe0](functions/0x106fe0.c) — 调用约定未知
- [0x107020](functions/0x107020.c) — 调用约定未知
- [0x107050](functions/0x107050.c) — 调用约定未知
- [0x107070](functions/0x107070.c) — 调用约定未知
- [0x107080](functions/0x107080.c) — 调用约定未知
- [0x107090](functions/0x107090.c) — 调用约定未知
- [0x1070b0](functions/0x1070b0.c) — 调用约定未知
- [0x1070c0](functions/0x1070c0.c) — 调用约定未知
