<!-- index_readmes.py -->

# libnl-genl-3.so.200.26.0 · AArch64 · 8e36145be621

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 93 · 未确认 97 · 截断正文 51 · 无正文 1 · 外部符号 100 · 控制流预警 67

- 分类：共享库
- 目录：\`8e36145be6217a94__libnl-genl-3.so.200.26.0/functions/\`，共 194 个伪代码文件
- 职责：Netlink 通信库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8e36145be6217a94__libnl-genl-3.so.200.26.0\`

## 建议阅读顺序

> 8e36145be6217a94__libnl-genl-3.so.200.26.0 的角色：Netlink 通信库；本目录共 194 个函数，建议先读下列入口。

- [0x1020f8](functions/0x1020f8.c) \`_DT_INIT\` — 将调用转交给 FUN_00102638，不传入参数。
- [0x102130](functions/0x102130.c) \`genl_op2name\` — 将调用转交给 genl_op2name，不传入参数。
- [0x102190](functions/0x102190.c) \`genl_family_put\` — 将调用转交给 genl_family_put，不传入参数。
- [0x1021d0](functions/0x1021d0.c) \`genlmsg_user_hdr\` — 将调用转交给 genlmsg_user_hdr，不传入参数。
- [0x102210](functions/0x102210.c) \`genl_ctrl_alloc_cache\` — 将调用转交给 genl_ctrl_alloc_cache，不传入参数。
- [0x102230](functions/0x102230.c) \`genl_family_set_version\` — 将调用转交给 genl_family_set_version，不传入参数。
- [0x102270](functions/0x102270.c) \`genl_family_add_op\` — 将调用转交给 genl_family_add_op，不传入参数。
- [0x102280](functions/0x102280.c) \`genlmsg_data\` — 将调用转交给 genlmsg_data，不传入参数。

## 调用线索

- [0x102620](functions/0x102620.c) → \`genl_unregister\`
- [0x10262c](functions/0x10262c.c) → \`genl_register\`
- [0x102704](functions/0x102704.c) → \`genl_family_add_grp\`
- [0x10281c](functions/0x10281c.c) → \`genl_family_alloc\`、\`genl_family_set_id\`、\`genl_family_set_name\`、\`genl_family_set_version\`、\`genl_family_set_hdrsize\`、\`genl_family_set_maxattr\`
- [0x102a18](functions/0x102a18.c) → \`genlmsg_parse\`、\`genl_family_set_id\`
- [0x102a90](functions/0x102a90.c) → \`genl_family_alloc\`、\`genl_family_set_name\`、\`genlmsg_put\`、\`genl_family_get_id\`、\`genl_family_put\`
- [0x102c28](functions/0x102c28.c) → \`genl_ctrl_alloc_cache\`
- [0x102cf4](functions/0x102cf4.c) → \`genl_ctrl_search_by_name\`
- [0x102dc0](functions/0x102dc0.c) → \`genl_family_get_id\`、\`genl_family_put\`
- [0x102e00](functions/0x102e00.c) → \`genl_family_put\`
- [0x1030c8](functions/0x1030c8.c) → \`genl_op2name\`
- [0x103210](functions/0x103210.c) → \`genl_family_alloc\`
- [0x10321c](functions/0x10321c.c) → \`genl_family_put\`
- [0x103220](functions/0x103220.c) → \`genl_family_get_id\`
- [0x103238](functions/0x103238.c) → \`genl_family_set_id\`
- [0x103260](functions/0x103260.c) → \`genl_family_set_name\`
- [0x1032ac](functions/0x1032ac.c) → \`genl_family_set_version\`
- [0x1032dc](functions/0x1032dc.c) → \`genl_family_set_hdrsize\`
- [0x103308](functions/0x103308.c) → \`genl_family_set_maxattr\`
- [0x10331c](functions/0x10331c.c) → \`genl_family_add_op\`

## 待复核

- 未确认功能：97 个；正文截断：51 个；控制流预警：67 个。
- [0x102110](functions/0x102110.c) — 未确认
- [0x1022b0](functions/0x1022b0.c) — 调用约定未知
- [0x102340](functions/0x102340.c) — 调用约定未知
- [0x102390](functions/0x102390.c) — 调用约定未知
- [0x102550](functions/0x102550.c) — 调用约定未知
- [0x102580](functions/0x102580.c) — 调用约定未知/子程序不返回
- [0x102590](functions/0x102590.c) — 调用约定未知
- [0x1025f0](functions/0x1025f0.c) — 调用约定未知
- [0x102638](functions/0x102638.c) — 移除不可达块
- [0x102650](functions/0x102650.c) — 移除不可达块
- [0x102680](functions/0x102680.c) — 移除不可达块
- [0x1026b8](functions/0x1026b8.c) — 未确认
- [0x102700](functions/0x102700.c) — 移除不可达块
- [0x102704](functions/0x102704.c) — 未确认、全局起始猜测/子程序不返回
- [0x10281c](functions/0x10281c.c) — 未确认
