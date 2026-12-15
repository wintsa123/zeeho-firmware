<!-- index_readmes.py -->

# libmenu.so.6.1 · AArch64 · 962510de16b6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 102 · 未确认 90 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 61

- 分类：共享库
- 目录：\`962510de16b69380__libmenu.so.6.1/functions/\`，共 169 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/962510de16b69380__libmenu.so.6.1\`

## 建议阅读顺序

> 本目录共 169 个函数，建议先读下列入口。

- [0x101d58](functions/0x101d58.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103574](functions/0x103574.c) \`set_menu_init\` — 设置 menu_init。
- [0x1035f4](functions/0x1035f4.c) \`set_item_init\` — 设置 item_init。
- [0x101e00](functions/0x101e00.c) \`menu_driver\` — 将调用转交给 menu_driver，不传入参数。
- [0x101e30](functions/0x101e30.c) \`_nc_Show_Menu\` — 将调用转交给 _nc_Show_Menu，不传入参数。
- [0x101e40](functions/0x101e40.c) \`set_menu_opts\` — 设置 menu_opts。
- [0x101e80](functions/0x101e80.c) \`new_menu_sp\` — 将调用转交给 new_menu_sp，不传入参数。
- [0x101eb0](functions/0x101eb0.c) \`_nc_Match_Next_Character_In_Item_Name\` — 将调用转交给 _nc_Match_Next_Character_In_Item_Name，不传入参数。

## 调用线索

- [0x101d58](functions/0x101d58.c) → \`entry\`
- [0x10216c](functions/0x10216c.c) → \`_nc_Draw_Menu\`、\`_nc_Show_Menu\`
- [0x102210](functions/0x102210.c) → \`_nc_Draw_Menu\`、\`_nc_Show_Menu\`
- [0x1022b4](functions/0x1022b4.c) → \`_nc_Draw_Menu\`、\`_nc_Show_Menu\`
- [0x102358](functions/0x102358.c) → \`_nc_menu_cursor_pos\`
- [0x1023c0](functions/0x1023c0.c) → \`pos_menu_cursor\`、\`_nc_menu_cursor_pos\`
- [0x1024a4](functions/0x1024a4.c) → \`_nc_Match_Next_Character_In_Item_Name\`
- [0x10269c](functions/0x10269c.c) → \`menu_driver\`、\`_nc_menu_cursor_pos\`、\`_nc_New_TopRow_and_CurrentItem\`、\`_nc_Post_Item\`、\`_nc_Show_Menu\`、\`pos_menu_cursor\`
- [0x102c90](functions/0x102c90.c) → \`set_menu_format\`、\`_nc_Calculate_Item_Length_and_Width\`
- [0x102e54](functions/0x102e54.c) → \`_nc_Disconnect_Items\`
- [0x102e68](functions/0x102e68.c) → \`_nc_Calculate_Text_Width\`
- [0x102e70](functions/0x102e70.c) → \`_nc_Connect_Items\`、\`_nc_Calculate_Text_Width\`、\`set_menu_format\`
- [0x102f98](functions/0x102f98.c) → \`_nc_Calculate_Item_Length_and_Width\`
- [0x102ffc](functions/0x102ffc.c) → \`_nc_Link_Items\`
- [0x103288](functions/0x103288.c) → \`_nc_Show_Menu\`、\`pos_menu_cursor\`
- [0x103358](functions/0x103358.c) → \`_nc_New_TopRow_and_CurrentItem\`、\`pos_menu_cursor\`、\`_nc_Post_Item\`、\`_nc_Show_Menu\`
- [0x103674](functions/0x103674.c) → \`_nc_Link_Items\`、\`_nc_New_TopRow_and_CurrentItem\`
- [0x103934](functions/0x103934.c) → \`_nc_Calculate_Item_Length_and_Width\`、\`_nc_Draw_Menu\`、\`_nc_Show_Menu\`
- [0x103a8c](functions/0x103a8c.c) → \`set_item_opts\`、\`_nc_Post_Item\`、\`_nc_Show_Menu\`
- [0x103b38](functions/0x103b38.c) → \`set_item_opts\`

## 待复核

- 未确认功能：90 个；正文截断：34 个；控制流预警：61 个。
- [0x101d70](functions/0x101d70.c) — 未确认
- [0x101d90](functions/0x101d90.c) — 调用约定未知
- [0x101db0](functions/0x101db0.c) — 调用约定未知
- [0x101e50](functions/0x101e50.c) — 调用约定未知
- [0x101e90](functions/0x101e90.c) — 调用约定未知
- [0x101ec0](functions/0x101ec0.c) — 调用约定未知
- [0x101ed0](functions/0x101ed0.c) — 调用约定未知
- [0x101f40](functions/0x101f40.c) — 调用约定未知
- [0x101f60](functions/0x101f60.c) — 调用约定未知
- [0x101f90](functions/0x101f90.c) — 调用约定未知
- [0x102060](functions/0x102060.c) — 调用约定未知
- [0x1020a0](functions/0x1020a0.c) — 移除不可达块
- [0x1020b8](functions/0x1020b8.c) — 移除不可达块
- [0x1020e8](functions/0x1020e8.c) — 移除不可达块
- [0x102120](functions/0x102120.c) — 未确认
