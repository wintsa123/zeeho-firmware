<!-- index_readmes.py -->

# libcdx_common.so · AArch64 · 6aac4aa27cd2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 88 · 未确认 87 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 74

- 分类：共享库
- 目录：\`6aac4aa27cd20a39__libcdx_common.so/functions/\`，共 155 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6aac4aa27cd20a39__libcdx_common.so\`

## 建议阅读顺序

> 本目录共 155 个函数，建议先读下列入口。

- [0x101ae0](functions/0x101ae0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101b20](functions/0x101b20.c) \`dictionary_del\` — 将调用转交给 dictionary_del。
- [0x101b40](functions/0x101b40.c) \`GetConfigParamterInt\` — 调用 GetConfigParamterInt 并返回其结果。
- [0x101b60](functions/0x101b60.c) \`dictionary_hash\` — 调用 dictionary_hash 并返回其结果。
- [0x101b80](functions/0x101b80.c) \`IniParserGetString\` — 调用 IniParserGetString 并返回其结果。
- [0x101b90](functions/0x101b90.c) \`GetPluginById\` — 调用 GetPluginById 并返回其结果。
- [0x101bd0](functions/0x101bd0.c) \`IniParserInit\` — 调用 IniParserInit 并返回其结果。
- [0x101be0](functions/0x101be0.c) \`dictionary_unset\` — 将调用转交给 dictionary_unset。

## 调用线索

- [0x101ae0](functions/0x101ae0.c) → \`call_weak_fn\`
- [0x101f80](functions/0x101f80.c) → \`deregister_tm_clones\`
- [0x1021b8](functions/0x1021b8.c) → \`dictionary_hash\`
- [0x10229c](functions/0x10229c.c) → \`dictionary_new\`
- [0x102338](functions/0x102338.c) → \`dictionary_del\`
- [0x102430](functions/0x102430.c) → \`dictionary_get\`、\`dictionary_hash\`
- [0x102514](functions/0x102514.c) → \`dictionary_set\`、\`dictionary_hash\`、\`xstrdup\`、\`dictionary_grow\`
- [0x1027a4](functions/0x1027a4.c) → \`dictionary_unset\`、\`dictionary_hash\`
- [0x102a84](functions/0x102a84.c) → \`IniParserInit\`、\`iniparser_load\`、\`GetConfigParamterInt\`
- [0x102c44](functions/0x102c44.c) → \`iniparser_freedict\`
- [0x102c88](functions/0x102c88.c) → \`IniParserGetString\`、\`IniParserInit\`、\`iniparser_getstring\`
- [0x102cec](functions/0x102cec.c) → \`IniParserGetInt\`、\`IniParserInit\`、\`iniparser_getint\`
- [0x102d50](functions/0x102d50.c) → \`IniparserGetDouble\`、\`IniParserInit\`、\`iniparser_getdouble\`
- [0x102db4](functions/0x102db4.c) → \`IniParserGetBoolean\`、\`IniParserInit\`、\`iniparser_getboolean\`
- [0x102e18](functions/0x102e18.c) → \`IniParserFindEntry\`、\`IniParserInit\`、\`iniparser_find_entry\`
- [0x102e74](functions/0x102e74.c) → \`GetConfigParamterInt\`、\`IniParserGetInt\`
- [0x102eac](functions/0x102eac.c) → \`IniParserGetString\`
- [0x102ee4](functions/0x102ee4.c) → \`IniparserGetDouble\`
- [0x102f1c](functions/0x102f1c.c) → \`IniParserGetBoolean\`
- [0x10301c](functions/0x10301c.c) → \`xstrdup\`

## 待复核

- 未确认功能：87 个；正文截断：34 个；控制流预警：74 个。
- [0x101b00](functions/0x101b00.c) — 未确认
- [0x101b30](functions/0x101b30.c) — 调用约定未知
- [0x101b50](functions/0x101b50.c) — 调用约定未知
- [0x101ba0](functions/0x101ba0.c) — 调用约定未知
- [0x101bb0](functions/0x101bb0.c) — 调用约定未知
- [0x101bc0](functions/0x101bc0.c) — 调用约定未知
- [0x101bd0](functions/0x101bd0.c) — 调用约定未知
- [0x101c40](functions/0x101c40.c) — 调用约定未知
- [0x101c50](functions/0x101c50.c) — 调用约定未知
- [0x101cc0](functions/0x101cc0.c) — 调用约定未知
- [0x101cd0](functions/0x101cd0.c) — 调用约定未知
- [0x101d10](functions/0x101d10.c) — 调用约定未知
- [0x101d20](functions/0x101d20.c) — 调用约定未知
- [0x101d50](functions/0x101d50.c) — 调用约定未知
- [0x101da0](functions/0x101da0.c) — 调用约定未知
