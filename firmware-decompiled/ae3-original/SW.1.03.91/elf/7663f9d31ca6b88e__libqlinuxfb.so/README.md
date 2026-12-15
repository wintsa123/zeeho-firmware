<!-- index_readmes.py -->

# libqlinuxfb.so · AArch64 · 7663f9d31ca6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1698 · 未确认 2120 · 截断正文 554 · 无正文 1 · 外部符号 1102 · 控制流预警 1086

- 分类：共享库
- 目录：\`7663f9d31ca6b88e__libqlinuxfb.so/functions/\`，共 2801 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7663f9d31ca6b88e__libqlinuxfb.so\`

## 建议阅读顺序

> 本目录共 2801 个函数，建议先读下列入口。

- [0x11c670](functions/0x11c670.c) \`QHashData::willGrow\` — 将调用转交给 willGrow。
- [0x11d550](functions/0x11d550.c) \`QHashData::firstNode\` — 将调用转交给 firstNode。
- [0x11bb48](functions/0x11bb48.c) \`_init\` — 调用 FUN_0011f3f8 并返回其结果。
- [0x11bc20](functions/0x11bc20.c) \`FT_RoundFix\` — 将调用转交给 FT_RoundFix，不传入参数。
- [0x11bce0](functions/0x11bce0.c) \`FT_Matrix_Invert\` — 将调用转交给 FT_Matrix_Invert，不传入参数。
- [0x11bde0](functions/0x11bde0.c) \`FT_MulFix\` — 将调用转交给 FT_MulFix，不传入参数。
- [0x11be20](functions/0x11be20.c) \`FT_Outline_Transform\` — 将调用转交给 FT_Outline_Transform，不传入参数。
- [0x11be30](functions/0x11be30.c) \`FT_Init_FreeType\` — 将调用转交给 FT_Init_FreeType，不传入参数。

## 调用线索

- [0x11f27c](functions/0x11f27c.c) → \`FT_DivFix\`、\`FT_MulFix\`
- [0x122138](functions/0x122138.c) → \`FT_New_Face\`、\`FT_New_Memory_Face\`、\`FT_Get_Sfnt_Table\`、\`FT_Done_Face\`
- [0x122ce8](functions/0x122ce8.c) → \`FT_Vector_Transform\`
- [0x122f38](functions/0x122f38.c) → \`FT_Get_Char_Index\`、\`FT_Set_Charmap\`
- [0x123240](functions/0x123240.c) → \`FT_Get_Char_Index\`、\`FT_Set_Charmap\`
- [0x12344c](functions/0x12344c.c) → \`FT_Init_FreeType\`、\`FT_Property_Set\`、\`FT_Library_Version\`
- [0x1235d0](functions/0x1235d0.c) → \`FT_Get_Sfnt_Table\`
- [0x1235fc](functions/0x1235fc.c) → \`FT_Load_Glyph\`
- [0x1236b4](functions/0x1236b4.c) → \`FT_Done_Face\`
- [0x1236fc](functions/0x1236fc.c) → \`FT_Select_Size\`
- [0x12393c](functions/0x12393c.c) → \`FT_Get_Postscript_Name\`、\`FT_Get_PS_Font_Info\`
- [0x123b60](functions/0x123b60.c) → \`FT_MulDiv\`、\`FT_MulFix\`
- [0x12431c](functions/0x12431c.c) → \`FT_Set_Char_Size\`、\`FT_Set_Transform\`
- [0x124444](functions/0x124444.c) → \`FT_Get_Sfnt_Table\`、\`FT_MulFix\`
- [0x1244c8](functions/0x1244c8.c) → \`FT_Set_Transform\`、\`FT_Load_Glyph\`
- [0x1245a8](functions/0x1245a8.c) → \`FT_Load_Glyph\`、\`FT_GlyphSlot_Embolden\`、\`FT_GlyphSlot_Oblique\`
- [0x12476c](functions/0x12476c.c) → \`FT_Get_PS_Font_Info\`、\`FT_Set_Transform\`、\`FT_Get_Sfnt_Table\`、\`FT_MulFix\`、\`FT_Select_Size\`、\`FT_Set_Char_Size\`
- [0x125080](functions/0x125080.c) → \`FT_Done_FreeType\`
- [0x1252bc](functions/0x1252bc.c) → \`FT_Done_FreeType\`
- [0x125540](functions/0x125540.c) → \`QHashData::willGrow\`

## 待复核

- 未确认功能：2120 个；正文截断：554 个；控制流预警：1086 个。
- [0x11bb60](functions/0x11bb60.c) — 未确认
- [0x11bb90](functions/0x11bb90.c) — 调用约定未知
- [0x11bba0](functions/0x11bba0.c) — 未确认
- [0x11bbd0](functions/0x11bbd0.c) — 调用约定未知
- [0x11bc10](functions/0x11bc10.c) — 调用约定未知
- [0x11bc30](functions/0x11bc30.c) — 调用约定未知
- [0x11bc60](functions/0x11bc60.c) — 调用约定未知
- [0x11bc70](functions/0x11bc70.c) — 调用约定未知
- [0x11bc80](functions/0x11bc80.c) — 调用约定未知
- [0x11bc90](functions/0x11bc90.c) — 调用约定未知
- [0x11bca0](functions/0x11bca0.c) — 调用约定未知
- [0x11bcb0](functions/0x11bcb0.c) — 调用约定未知
- [0x11bcc0](functions/0x11bcc0.c) — 调用约定未知
- [0x11bcd0](functions/0x11bcd0.c) — 未确认
- [0x11bcf0](functions/0x11bcf0.c) — 调用约定未知
