<!-- index_readmes.py -->

# libcdc_base.so · AArch64 · 45bec450fad0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 109 · 未确认 124 · 截断正文 52 · 无正文 1 · 外部符号 102 · 控制流预警 115

- 分类：共享库
- 目录：\`45bec450fad0dbf8__libcdc_base.so/functions/\`，共 212 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/45bec450fad0dbf8__libcdc_base.so\`

## 建议阅读顺序

> 本目录共 212 个函数，建议先读下列入口。

- [0x1022d8](functions/0x1022d8.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102330](functions/0x102330.c) \`CdcIniParserInit\` — 调用 CdcIniParserInit 并返回其结果。
- [0x102350](functions/0x102350.c) \`CdcIniParserGetBoolean\` — 调用 CdcIniParserGetBoolean 并返回其结果。
- [0x102360](functions/0x102360.c) \`iniparser_dumpsection_ini\` — 将调用转交给 iniparser_dumpsection_ini。
- [0x102380](functions/0x102380.c) \`CdcIonGetMemType\` — 调用 CdcIonGetMemType 并返回其结果。
- [0x1023a0](functions/0x1023a0.c) \`iniparser_getnsec\` — 调用 iniparser_getnsec 并返回其结果。
- [0x1023e0](functions/0x1023e0.c) \`dictionary_del\` — 将调用转交给 dictionary_del。
- [0x102400](functions/0x102400.c) \`iniparser_find_entry\` — 调用 iniparser_find_entry 并返回其结果。

## 调用线索

- [0x1022d8](functions/0x1022d8.c) → \`call_weak_fn\`
- [0x102880](functions/0x102880.c) → \`deregister_tm_clones\`
- [0x10292c](functions/0x10292c.c) → \`readNodeValue\`
- [0x102b8c](functions/0x102b8c.c) → \`cdc_malloc\`、\`cdc_calloc\`、\`cdc_free\`
- [0x102e8c](functions/0x102e8c.c) → \`cdc_free\`
- [0x10311c](functions/0x10311c.c) → \`SemTimedWait\`
- [0x103168](functions/0x103168.c) → \`CdcMessageQueueTryGetMessage\`
- [0x103190](functions/0x103190.c) → \`CdcMessageQueueTryGetMessage\`、\`SemTimedWait\`
- [0x1033e4](functions/0x1033e4.c) → \`SemTimedWait\`
- [0x103518](functions/0x103518.c) → \`CdcIonGetMemType\`
- [0x103534](functions/0x103534.c) → \`CdcIonGetMemType\`
- [0x103e44](functions/0x103e44.c) → \`erase\`
- [0x1041b8](functions/0x1041b8.c) → \`cdc_malloc\`、\`add_mem_info\`
- [0x104230](functions/0x104230.c) → \`cdc_calloc\`、\`add_mem_info\`
- [0x1042c0](functions/0x1042c0.c) → \`cdc_free\`、\`remove_mem_info\`
- [0x1044bc](functions/0x1044bc.c) → \`CdcGetConfigParamterInt\`
- [0x1046dc](functions/0x1046dc.c) → \`dictionary_hash\`
- [0x1047c0](functions/0x1047c0.c) → \`dictionary_new\`
- [0x10485c](functions/0x10485c.c) → \`dictionary_del\`
- [0x104954](functions/0x104954.c) → \`dictionary_get\`、\`dictionary_hash\`

## 待复核

- 未确认功能：124 个；正文截断：52 个；控制流预警：115 个。
- [0x1022f0](functions/0x1022f0.c) — 未确认
- [0x102310](functions/0x102310.c) — 调用约定未知
- [0x102320](functions/0x102320.c) — 调用约定未知
- [0x102330](functions/0x102330.c) — 调用约定未知
- [0x102340](functions/0x102340.c) — 调用约定未知
- [0x102380](functions/0x102380.c) — 调用约定未知
- [0x102390](functions/0x102390.c) — 调用约定未知
- [0x1023b0](functions/0x1023b0.c) — 调用约定未知
- [0x1023c0](functions/0x1023c0.c) — 调用约定未知
- [0x1023d0](functions/0x1023d0.c) — 调用约定未知
- [0x1023f0](functions/0x1023f0.c) — 调用约定未知
- [0x102410](functions/0x102410.c) — 调用约定未知
- [0x102420](functions/0x102420.c) — 调用约定未知
- [0x102430](functions/0x102430.c) — 调用约定未知
- [0x102440](functions/0x102440.c) — 调用约定未知
