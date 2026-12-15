<!-- index_readmes.py -->

# libform.so.6.1 · AArch64 · 16d57fb099e6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 227 · 未确认 223 · 截断正文 47 · 无正文 1 · 外部符号 92 · 控制流预警 91

- 分类：共享库
- 目录：\`16d57fb099e6117c__libform.so.6.1/functions/\`，共 320 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/16d57fb099e6117c__libform.so.6.1\`

## 建议阅读顺序

> 本目录共 320 个函数，建议先读下列入口。

- [0x103190](functions/0x103190.c) \`_init\` — 调用 entry 并返回其结果。
- [0x108920](functions/0x108920.c) \`set_field_init\` — 设置 field_init。
- [0x1089b0](functions/0x1089b0.c) \`set_form_init\` — 设置 form_init。
- [0x103210](functions/0x103210.c) \`_nc_Position_Form_Cursor\` — 将调用转交给 _nc_Position_Form_Cursor，不传入参数。
- [0x103220](functions/0x103220.c) \`_nc_Synchronize_Options\` — 将调用转交给 _nc_Synchronize_Options，不传入参数。
- [0x103250](functions/0x103250.c) \`_nc_Set_Current_Field\` — 将调用转交给 _nc_Set_Current_Field，不传入参数。
- [0x103290](functions/0x103290.c) \`_nc_Copy_Type\` — 将调用转交给 _nc_Copy_Type，不传入参数。
- [0x103300](functions/0x103300.c) \`_nc_Synchronize_Attributes\` — 将调用转交给 _nc_Synchronize_Attributes，不传入参数。

## 调用线索

- [0x103190](functions/0x103190.c) → \`entry\`
- [0x103750](functions/0x103750.c) → \`_nc_Synchronize_Attributes\`
- [0x1037dc](functions/0x1037dc.c) → \`_nc_Synchronize_Attributes\`
- [0x103868](functions/0x103868.c) → \`_nc_Internal_Validation\`、\`_nc_Set_Current_Field\`、\`_nc_Set_Form_Page\`、\`_nc_Refresh_Current_Field\`
- [0x103a10](functions/0x103a10.c) → \`_nc_Unset_Current_Field\`
- [0x103a98](functions/0x103a98.c) → \`_nc_Make_Argument\`
- [0x103b3c](functions/0x103b3c.c) → \`_nc_Copy_Argument\`
- [0x103bec](functions/0x103bec.c) → \`_nc_Free_Argument\`
- [0x103c50](functions/0x103c50.c) → \`_nc_Copy_Type\`、\`_nc_Copy_Argument\`
- [0x103cc8](functions/0x103cc8.c) → \`_nc_Free_Type\`、\`_nc_Free_Argument\`
- [0x103cec](functions/0x103cec.c) → \`free_field\`、\`_nc_Free_Type\`
- [0x103d80](functions/0x103d80.c) → \`_nc_Copy_Type\`、\`free_field\`
- [0x103ee8](functions/0x103ee8.c) → \`_nc_Copy_Type\`、\`free_field\`
- [0x1042b0](functions/0x1042b0.c) → \`_nc_Synchronize_Attributes\`
- [0x10432c](functions/0x10432c.c) → \`_nc_Copy_Type\`、\`free_field\`
- [0x104694](functions/0x104694.c) → \`_nc_Synchronize_Options\`
- [0x1046f0](functions/0x1046f0.c) → \`_nc_Synchronize_Options\`
- [0x104738](functions/0x104738.c) → \`_nc_Synchronize_Options\`
- [0x104780](functions/0x104780.c) → \`_nc_Synchronize_Attributes\`
- [0x104908](functions/0x104908.c) → \`_nc_Free_Type\`、\`_nc_Make_Argument\`、\`_nc_Free_Argument\`

## 待复核

- 未确认功能：223 个；正文截断：47 个；控制流预警：91 个。
- [0x1031b0](functions/0x1031b0.c) — 未确认
- [0x1031e0](functions/0x1031e0.c) — 调用约定未知
- [0x103200](functions/0x103200.c) — 调用约定未知
- [0x103270](functions/0x103270.c) — 调用约定未知
- [0x1032b0](functions/0x1032b0.c) — 调用约定未知
- [0x1032f0](functions/0x1032f0.c) — 调用约定未知
- [0x103350](functions/0x103350.c) — 调用约定未知
- [0x103370](functions/0x103370.c) — 调用约定未知
- [0x103390](functions/0x103390.c) — 调用约定未知
- [0x1033e0](functions/0x1033e0.c) — 调用约定未知
- [0x1033f0](functions/0x1033f0.c) — 调用约定未知
- [0x103400](functions/0x103400.c) — 调用约定未知
- [0x103450](functions/0x103450.c) — 调用约定未知
- [0x103480](functions/0x103480.c) — 调用约定未知
- [0x1034a0](functions/0x1034a0.c) — 调用约定未知
