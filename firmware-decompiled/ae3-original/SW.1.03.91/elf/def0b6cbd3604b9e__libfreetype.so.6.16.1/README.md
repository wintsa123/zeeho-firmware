<!-- index_readmes.py -->

# libfreetype.so.6.16.1 · AArch64 · def0b6cbd360

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1058 · 未确认 984 · 截断正文 61 · 无正文 1 · 外部符号 120 · 控制流预警 145

- 分类：共享库
- 目录：\`def0b6cbd3604b9e__libfreetype.so.6.16.1/functions/\`，共 1179 个伪代码文件
- 职责：字体渲染
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/def0b6cbd3604b9e__libfreetype.so.6.16.1\`

## 建议阅读顺序

> def0b6cbd3604b9e__libfreetype.so.6.16.1 的角色：字体渲染；本目录共 1179 个函数，建议先读下列入口。

- [0x10bd40](functions/0x10bd40.c) \`_DT_INIT\` — 将调用转交给 FUN_0010d7f8，不传入参数。
- [0x10bdb0](functions/0x10bdb0.c) \`FT_Stream_OpenGzip\` — 将调用转交给 FT_Stream_OpenGzip，不传入参数。
- [0x10bdc0](functions/0x10bdc0.c) \`FT_Stroker_BeginSubPath\` — 将调用转交给 FT_Stroker_BeginSubPath，不传入参数。
- [0x10bdd0](functions/0x10bdd0.c) \`FT_Outline_Transform\` — 将调用转交给 FT_Outline_Transform，不传入参数。
- [0x10bdf0](functions/0x10bdf0.c) \`FT_Stroker_Export\` — 将调用转交给 FT_Stroker_Export，不传入参数。
- [0x10be00](functions/0x10be00.c) \`FT_Get_Advances\` — 将调用转交给 FT_Get_Advances，不传入参数。
- [0x10be20](functions/0x10be20.c) \`FT_Get_Glyph_Name\` — 将调用转交给 FT_Get_Glyph_Name，不传入参数。
- [0x10be40](functions/0x10be40.c) \`FT_Load_Glyph\` — 将调用转交给 FT_Load_Glyph，不传入参数。

## 调用线索

- [0x10cd08](functions/0x10cd08.c) → \`FT_DivFix\`、\`FT_MulFix\`
- [0x10dae8](functions/0x10dae8.c) → \`FT_Add_Default_Modules\`、\`FT_Add_Module\`
- [0x10db28](functions/0x10db28.c) → \`FT_Set_Default_Properties\`
- [0x10dc9c](functions/0x10dc9c.c) → \`FT_New_Library\`、\`FT_Add_Default_Modules\`、\`FT_Set_Default_Properties\`
- [0x10dd04](functions/0x10dd04.c) → \`FT_Done_Library\`
- [0x10e2c8](functions/0x10e2c8.c) → \`FT_RoundFix\`
- [0x10e2fc](functions/0x10e2fc.c) → \`FT_MulDiv\`
- [0x10e358](functions/0x10e358.c) → \`FT_MulDiv\`
- [0x10e430](functions/0x10e430.c) → \`FT_MulFix\`
- [0x10e444](functions/0x10e444.c) → \`FT_MulFix\`
- [0x10e4c0](functions/0x10e4c0.c) → \`FT_DivFix\`
- [0x10e50c](functions/0x10e50c.c) → \`FT_MulFix\`
- [0x10e5e4](functions/0x10e5e4.c) → \`FT_Matrix_Invert\`、\`FT_MulFix\`、\`FT_DivFix\`
- [0x10e68c](functions/0x10e68c.c) → \`FT_MulDiv\`
- [0x10e788](functions/0x10e788.c) → \`FT_MulDiv\`
- [0x10ea38](functions/0x10ea38.c) → \`FT_Get_Font_Format\`
- [0x10ee40](functions/0x10ee40.c) → \`FT_DivFix\`
- [0x10eef4](functions/0x10eef4.c) → \`FT_DivFix\`、\`FT_MulDiv\`、\`FT_MulFix\`
- [0x10f140](functions/0x10f140.c) → \`FT_Select_Size\`
- [0x10f1a0](functions/0x10f1a0.c) → \`FT_Request_Size\`、\`FT_Select_Size\`

## 待复核

- 未确认功能：984 个；正文截断：61 个；控制流预警：145 个。
- [0x10bd60](functions/0x10bd60.c) — 未确认
- [0x10bd80](functions/0x10bd80.c) — 调用约定未知
- [0x10bda0](functions/0x10bda0.c) — 调用约定未知
- [0x10bde0](functions/0x10bde0.c) — 调用约定未知
- [0x10be10](functions/0x10be10.c) — 调用约定未知
- [0x10bf40](functions/0x10bf40.c) — 调用约定未知
- [0x10bf60](functions/0x10bf60.c) — 调用约定未知
- [0x10c040](functions/0x10c040.c) — 调用约定未知
- [0x10c0c0](functions/0x10c0c0.c) — 调用约定未知
- [0x10c0d0](functions/0x10c0d0.c) — 调用约定未知
- [0x10c0f0](functions/0x10c0f0.c) — 调用约定未知
- [0x10c1c0](functions/0x10c1c0.c) — 调用约定未知
- [0x10c1f0](functions/0x10c1f0.c) — 调用约定未知
- [0x10c210](functions/0x10c210.c) — 调用约定未知
- [0x10c2a0](functions/0x10c2a0.c) — 调用约定未知
