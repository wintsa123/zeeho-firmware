<!-- index_readmes.py -->

# libexpat.so.1.6.8 · AArch64 · a515f697a4bb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 192 · 未确认 189 · 截断正文 22 · 无正文 1 · 外部符号 40 · 控制流预警 57

- 分类：共享库
- 目录：\`a515f697a4bbe0e0__libexpat.so.1.6.8/functions/\`，共 233 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a515f697a4bbe0e0__libexpat.so.1.6.8\`

## 建议阅读顺序

> 本目录共 233 个函数，建议先读下列入口。

- [0x103a28](functions/0x103a28.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103a60](functions/0x103a60.c) \`XmlInitUnknownEncoding\` — 将调用转交给 XmlInitUnknownEncoding，不传入参数。
- [0x103a90](functions/0x103a90.c) \`XML_GetBuffer\` — 将调用转交给 XML_GetBuffer，不传入参数。
- [0x103aa0](functions/0x103aa0.c) \`XmlInitEncoding\` — 将调用转交给 XmlInitEncoding，不传入参数。
- [0x103ae0](functions/0x103ae0.c) \`XML_ParserFree\` — 将调用转交给 XML_ParserFree，不传入参数。
- [0x103b00](functions/0x103b00.c) \`XmlPrologStateInit\` — 将调用转交给 XmlPrologStateInit，不传入参数。
- [0x103b20](functions/0x103b20.c) \`XmlGetUtf8InternalEncoding\` — 将调用转交给 XmlGetUtf8InternalEncoding，不传入参数。
- [0x103b40](functions/0x103b40.c) \`_INTERNAL_trim_to_complete_utf8_characters\` — 将调用转交给 _INTERNAL_trim_to_complete_utf8_characters，不传入参数。

## 调用线索

- [0x103a28](functions/0x103a28.c) → \`entry\`
- [0x1049d0](functions/0x1049d0.c) → \`XmlSizeOfUnknownEncoding\`、\`XmlInitUnknownEncodingNS\`、\`XmlInitUnknownEncoding\`
- [0x104e84](functions/0x104e84.c) → \`XmlInitEncodingNS\`、\`XmlInitEncoding\`
- [0x104f48](functions/0x104f48.c) → \`XmlPrologStateInit\`、\`XmlInitEncoding\`
- [0x10587c](functions/0x10587c.c) → \`XmlParseXmlDecl\`、\`XmlParseXmlDeclNS\`
- [0x1060b8](functions/0x1060b8.c) → \`XmlUtf8Encode\`
- [0x106548](functions/0x106548.c) → \`XmlUtf8Encode\`
- [0x107a00](functions/0x107a00.c) → \`XmlUtf8Encode\`
- [0x10a758](functions/0x10a758.c) → \`XML_ParserFree\`
- [0x10a948](functions/0x10a948.c) → \`XML_ParserFree\`、\`XmlGetUtf8InternalEncoding\`、\`XmlGetUtf8InternalEncodingNS\`
- [0x10aba0](functions/0x10aba0.c) → \`XML_ParserCreate_MM\`
- [0x10aba8](functions/0x10aba8.c) → \`XML_ParserCreate_MM\`
- [0x10abb4](functions/0x10abb4.c) → \`XML_ParserCreate_MM\`
- [0x10abd4](functions/0x10abd4.c) → \`XmlPrologStateInitExternalEntity\`、\`XML_ParserFree\`
- [0x10b450](functions/0x10b450.c) → \`XML_ParseBuffer\`
- [0x10b574](functions/0x10b574.c) → \`XML_GetBuffer\`
- [0x10b7e0](functions/0x10b7e0.c) → \`XML_GetBuffer\`、\`XML_ParseBuffer\`
- [0x115a04](functions/0x115a04.c) → \`_INTERNAL_trim_to_complete_utf8_characters\`
- [0x115a94](functions/0x115a94.c) → \`_INTERNAL_trim_to_complete_utf8_characters\`
- [0x115b44](functions/0x115b44.c) → \`XmlUtf8Encode\`

## 待复核

- 未确认功能：189 个；正文截断：22 个；控制流预警：57 个。
- [0x103a40](functions/0x103a40.c) — 未确认
- [0x103a70](functions/0x103a70.c) — 调用约定未知
- [0x103a80](functions/0x103a80.c) — 调用约定未知
- [0x103ac0](functions/0x103ac0.c) — 调用约定未知
- [0x103ad0](functions/0x103ad0.c) — 调用约定未知
- [0x103af0](functions/0x103af0.c) — 调用约定未知
- [0x103b10](functions/0x103b10.c) — 调用约定未知
- [0x103b30](functions/0x103b30.c) — 调用约定未知
- [0x103b90](functions/0x103b90.c) — 调用约定未知
- [0x103ba0](functions/0x103ba0.c) — 调用约定未知
- [0x103bd0](functions/0x103bd0.c) — 调用约定未知
- [0x103be0](functions/0x103be0.c) — 调用约定未知
- [0x103c10](functions/0x103c10.c) — 调用约定未知/子程序不返回
- [0x103c20](functions/0x103c20.c) — 调用约定未知
- [0x103c30](functions/0x103c30.c) — 调用约定未知
