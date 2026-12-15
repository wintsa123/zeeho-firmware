<!-- index_readmes.py -->

# libqoffscreen.so · AArch64 · faf289873be6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1458 · 未确认 1724 · 截断正文 385 · 无正文 1 · 外部符号 768 · 控制流预警 809

- 分类：共享库
- 目录：\`faf289873be6d3b0__libqoffscreen.so/functions/\`，共 2227 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/faf289873be6d3b0__libqoffscreen.so\`

## 建议阅读顺序

> 本目录共 2227 个函数，建议先读下列入口。

- [0x116200](functions/0x116200.c) \`QHashData::willGrow\` — 将调用转交给 willGrow。
- [0x115988](functions/0x115988.c) \`_init\` — 调用 FUN_0011882c 并返回其结果。
- [0x115a20](functions/0x115a20.c) \`FT_RoundFix\` — 将调用转交给 FT_RoundFix，不传入参数。
- [0x115ab0](functions/0x115ab0.c) \`FT_Matrix_Invert\` — 将调用转交给 FT_Matrix_Invert，不传入参数。
- [0x115b70](functions/0x115b70.c) \`FT_MulFix\` — 将调用转交给 FT_MulFix，不传入参数。
- [0x115bb0](functions/0x115bb0.c) \`FT_Outline_Transform\` — 将调用转交给 FT_Outline_Transform，不传入参数。
- [0x115bc0](functions/0x115bc0.c) \`FT_Init_FreeType\` — 将调用转交给 FT_Init_FreeType，不传入参数。
- [0x115c20](functions/0x115c20.c) \`FT_Vector_Rotate\` — 将调用转交给 FT_Vector_Rotate，不传入参数。

## 调用线索

- [0x11865c](functions/0x11865c.c) → \`FT_DivFix\`、\`FT_MulFix\`
- [0x11ad70](functions/0x11ad70.c) → \`FT_New_Face\`、\`FT_New_Memory_Face\`、\`FT_Get_Sfnt_Table\`、\`FT_Done_Face\`
- [0x11b854](functions/0x11b854.c) → \`FT_Vector_Transform\`
- [0x11baa4](functions/0x11baa4.c) → \`FT_Get_Char_Index\`、\`FT_Set_Charmap\`
- [0x11bdac](functions/0x11bdac.c) → \`FT_Get_Char_Index\`、\`FT_Set_Charmap\`
- [0x11bfb8](functions/0x11bfb8.c) → \`FT_Init_FreeType\`、\`FT_Property_Set\`、\`FT_Library_Version\`
- [0x11c13c](functions/0x11c13c.c) → \`FT_Get_Sfnt_Table\`
- [0x11c168](functions/0x11c168.c) → \`FT_Load_Glyph\`
- [0x11c220](functions/0x11c220.c) → \`FT_Done_Face\`
- [0x11c268](functions/0x11c268.c) → \`FT_Select_Size\`
- [0x11c4a8](functions/0x11c4a8.c) → \`FT_Get_Postscript_Name\`、\`FT_Get_PS_Font_Info\`
- [0x11c6cc](functions/0x11c6cc.c) → \`FT_MulDiv\`、\`FT_MulFix\`
- [0x11ce88](functions/0x11ce88.c) → \`FT_Set_Char_Size\`、\`FT_Set_Transform\`
- [0x11cfb0](functions/0x11cfb0.c) → \`FT_Get_Sfnt_Table\`、\`FT_MulFix\`
- [0x11d034](functions/0x11d034.c) → \`FT_Set_Transform\`、\`FT_Load_Glyph\`
- [0x11d114](functions/0x11d114.c) → \`FT_Load_Glyph\`、\`FT_GlyphSlot_Embolden\`、\`FT_GlyphSlot_Oblique\`
- [0x11d2d8](functions/0x11d2d8.c) → \`FT_Get_PS_Font_Info\`、\`FT_Set_Transform\`、\`FT_Get_Sfnt_Table\`、\`FT_MulFix\`、\`FT_Select_Size\`、\`FT_Set_Char_Size\`
- [0x11dbec](functions/0x11dbec.c) → \`FT_Done_FreeType\`
- [0x11de28](functions/0x11de28.c) → \`FT_Done_FreeType\`
- [0x11e0ac](functions/0x11e0ac.c) → \`QHashData::willGrow\`

## 待复核

- 未确认功能：1724 个；正文截断：385 个；控制流预警：809 个。
- [0x1159a0](functions/0x1159a0.c) — 未确认
- [0x1159e0](functions/0x1159e0.c) — 调用约定未知
- [0x115a10](functions/0x115a10.c) — 未确认、调用约定未知
- [0x115a30](functions/0x115a30.c) — 调用约定未知
- [0x115a60](functions/0x115a60.c) — 调用约定未知
- [0x115a70](functions/0x115a70.c) — 调用约定未知
- [0x115a80](functions/0x115a80.c) — 调用约定未知
- [0x115a90](functions/0x115a90.c) — 调用约定未知
- [0x115aa0](functions/0x115aa0.c) — 调用约定未知
- [0x115ad0](functions/0x115ad0.c) — 调用约定未知
- [0x115ae0](functions/0x115ae0.c) — 调用约定未知
- [0x115af0](functions/0x115af0.c) — 调用约定未知
- [0x115b00](functions/0x115b00.c) — 调用约定未知
- [0x115b10](functions/0x115b10.c) — 调用约定未知
- [0x115b30](functions/0x115b30.c) — 调用约定未知
