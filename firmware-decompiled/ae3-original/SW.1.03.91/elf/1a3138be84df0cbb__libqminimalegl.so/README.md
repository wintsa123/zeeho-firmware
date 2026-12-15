<!-- index_readmes.py -->

# libqminimalegl.so · AArch64 · 1a3138be84df

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1461 · 未确认 1763 · 截断正文 425 · 无正文 1 · 外部符号 848 · 控制流预警 866

- 分类：共享库
- 目录：\`1a3138be84df0cbb__libqminimalegl.so/functions/\`，共 2310 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1a3138be84df0cbb__libqminimalegl.so\`

## 建议阅读顺序

> 本目录共 2310 个函数，建议先读下列入口。

- [0x116e70](functions/0x116e70.c) \`QHashData::willGrow\` — 将调用转交给 willGrow。
- [0x116580](functions/0x116580.c) \`_init\` — 调用 FUN_00119658 并返回其结果。
- [0x116630](functions/0x116630.c) \`FT_RoundFix\` — 将调用转交给 FT_RoundFix，不传入参数。
- [0x1166e0](functions/0x1166e0.c) \`FT_Matrix_Invert\` — 将调用转交给 FT_Matrix_Invert，不传入参数。
- [0x116790](functions/0x116790.c) \`FT_MulFix\` — 将调用转交给 FT_MulFix，不传入参数。
- [0x1167d0](functions/0x1167d0.c) \`FT_Outline_Transform\` — 将调用转交给 FT_Outline_Transform，不传入参数。
- [0x1167e0](functions/0x1167e0.c) \`FT_Init_FreeType\` — 将调用转交给 FT_Init_FreeType，不传入参数。
- [0x116830](functions/0x116830.c) \`FT_Vector_Rotate\` — 将调用转交给 FT_Vector_Rotate，不传入参数。

## 调用线索

- [0x1194dc](functions/0x1194dc.c) → \`FT_DivFix\`、\`FT_MulFix\`
- [0x11a650](functions/0x11a650.c) → \`FT_New_Face\`、\`FT_New_Memory_Face\`、\`FT_Get_Sfnt_Table\`、\`FT_Done_Face\`
- [0x11b36c](functions/0x11b36c.c) → \`FT_Vector_Transform\`
- [0x11b5bc](functions/0x11b5bc.c) → \`FT_Get_Char_Index\`、\`FT_Set_Charmap\`
- [0x11b8c4](functions/0x11b8c4.c) → \`FT_Get_Char_Index\`、\`FT_Set_Charmap\`
- [0x11bad0](functions/0x11bad0.c) → \`FT_Init_FreeType\`、\`FT_Property_Set\`、\`FT_Library_Version\`
- [0x11bc54](functions/0x11bc54.c) → \`FT_Get_Sfnt_Table\`
- [0x11bc80](functions/0x11bc80.c) → \`FT_Load_Glyph\`
- [0x11bd38](functions/0x11bd38.c) → \`FT_Done_Face\`
- [0x11bd80](functions/0x11bd80.c) → \`FT_Select_Size\`
- [0x11bfc0](functions/0x11bfc0.c) → \`FT_Get_Postscript_Name\`、\`FT_Get_PS_Font_Info\`
- [0x11c1e4](functions/0x11c1e4.c) → \`FT_MulDiv\`、\`FT_MulFix\`
- [0x11c9a0](functions/0x11c9a0.c) → \`FT_Set_Char_Size\`、\`FT_Set_Transform\`
- [0x11cac8](functions/0x11cac8.c) → \`FT_Get_Sfnt_Table\`、\`FT_MulFix\`
- [0x11cb4c](functions/0x11cb4c.c) → \`FT_Set_Transform\`、\`FT_Load_Glyph\`
- [0x11cc2c](functions/0x11cc2c.c) → \`FT_Load_Glyph\`、\`FT_GlyphSlot_Embolden\`、\`FT_GlyphSlot_Oblique\`
- [0x11cdf0](functions/0x11cdf0.c) → \`FT_Get_PS_Font_Info\`、\`FT_Set_Transform\`、\`FT_Get_Sfnt_Table\`、\`FT_MulFix\`、\`FT_Select_Size\`、\`FT_Set_Char_Size\`
- [0x11d704](functions/0x11d704.c) → \`FT_Done_FreeType\`
- [0x11d940](functions/0x11d940.c) → \`FT_Done_FreeType\`
- [0x11dbc4](functions/0x11dbc4.c) → \`QHashData::willGrow\`

## 待复核

- 未确认功能：1763 个；正文截断：425 个；控制流预警：866 个。
- [0x1165a0](functions/0x1165a0.c) — 未确认
- [0x1165c0](functions/0x1165c0.c) — 调用约定未知
- [0x116600](functions/0x116600.c) — 调用约定未知
- [0x116640](functions/0x116640.c) — 调用约定未知
- [0x116680](functions/0x116680.c) — 调用约定未知
- [0x116690](functions/0x116690.c) — 调用约定未知
- [0x1166a0](functions/0x1166a0.c) — 调用约定未知
- [0x1166b0](functions/0x1166b0.c) — 调用约定未知
- [0x1166d0](functions/0x1166d0.c) — 调用约定未知
- [0x1166f0](functions/0x1166f0.c) — 调用约定未知
- [0x116700](functions/0x116700.c) — 调用约定未知
- [0x116710](functions/0x116710.c) — 调用约定未知
- [0x116720](functions/0x116720.c) — 调用约定未知
- [0x116730](functions/0x116730.c) — 调用约定未知
- [0x116740](functions/0x116740.c) — 调用约定未知
