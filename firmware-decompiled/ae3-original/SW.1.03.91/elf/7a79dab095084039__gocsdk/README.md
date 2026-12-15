<!-- index_readmes.py -->

# gocsdk · AArch64 · 7a79dab09508

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1618 · 未确认 1865 · 截断正文 489 · 无正文 3 · 外部符号 968 · 控制流预警 1310

- 分类：用户态程序
- 目录：\`7a79dab095084039__gocsdk/functions/\`，共 2589 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7a79dab095084039__gocsdk\`

## 建议阅读顺序

> 本目录共 2589 个函数，建议先读下列入口。

- [0x18d8f8](functions/0x18d8f8.c) \`std::string::find_first_not_of\` — string：查找 first_not_of。
- [0x18d960](functions/0x18d960.c) \`std::string::find\` — string：查找指定内容。
- [0x18da24](functions/0x18da24.c) \`std::string::find_first_of\` — string：查找 first_of。
- [0x18dbd8](functions/0x18dbd8.c) \`std::string::_Rep::_M_destroy\` — _Rep：销毁受管理的对象或存储。
- [0x18dbec](functions/0x18dbec.c) \`std::string::_Rep::_M_dispose\` — _Rep：释放受管理的资源。
- [0x18de5c](functions/0x18de5c.c) \`std::string::string\` — 构造 string 对象。
- [0x18e0fc](functions/0x18e0fc.c) \`std::string::erase\` — string：移除指定元素。
- [0x18e464](functions/0x18e464.c) \`std::string::string\` — 构造 string 对象。

## 调用线索

- [0x11c15c](functions/0x11c15c.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x11cfc8](functions/0x11cfc8.c) → \`main\`
- [0x124b70](functions/0x124b70.c) → \`goc_hci_vendor_response_callback\`、\`acl_state_callback\`、\`pbap_connected_callback\`、\`send_phone_localnumber_ex\`、\`send_single_signal_battery_roam_service\`、\`send_player_attribute_callback\`
- [0x12c06c](functions/0x12c06c.c) → \`send_pair_list\`
- [0x12f438](functions/0x12f438.c) → \`delay_send_play_status_handler\`
- [0x12fb38](functions/0x12fb38.c) → \`send_single_signal_battery_roam_service\`
- [0x12fc8c](functions/0x12fc8c.c) → \`delay_connect_avrcp\`
- [0x137704](functions/0x137704.c) → \`send_pair_list\`
- [0x137f50](functions/0x137f50.c) → \`send_pair_list\`
- [0x1383f8](functions/0x1383f8.c) → \`send_pair_list\`、\`send_single_signal_battery_roam_service\`
- [0x138648](functions/0x138648.c) → \`send_pair_list\`、\`delay_connect_avrcp\`、\`delay_reconnect_a2dp_handler\`
- [0x139a60](functions/0x139a60.c) → \`pbap_connected_callback\`
- [0x13a010](functions/0x13a010.c) → \`pbap_connected_callback\`
- [0x13a4e4](functions/0x13a4e4.c) → \`send_pair_list\`
- [0x13b8b8](functions/0x13b8b8.c) → \`pbap_connected_callback\`
- [0x13bb58](functions/0x13bb58.c) → \`delay_update_calllog\`
- [0x13c944](functions/0x13c944.c) → \`send_pair_list\`
- [0x13cbdc](functions/0x13cbdc.c) → \`send_pair_list\`
- [0x13ccbc](functions/0x13ccbc.c) → \`send_pair_list\`、\`delay_connect_avrcp\`、\`send_single_signal_battery_roam_service\`
- [0x13cfa4](functions/0x13cfa4.c) → \`send_pair_list\`、\`delay_reconnect_a2dp_handler\`、\`delay_connect_avrcp\`

## 待复核

- 未确认功能：1865 个；正文截断：489 个；控制流预警：1310 个。
- [0x119420](functions/0x119420.c) — 未确认
- [0x119440](functions/0x119440.c) — 调用约定未知
- [0x1194b0](functions/0x1194b0.c) — 调用约定未知
- [0x1194e0](functions/0x1194e0.c) — 调用约定未知
- [0x119520](functions/0x119520.c) — 调用约定未知
- [0x119530](functions/0x119530.c) — 调用约定未知
- [0x119550](functions/0x119550.c) — 调用约定未知
- [0x119590](functions/0x119590.c) — 调用约定未知
- [0x119650](functions/0x119650.c) — 调用约定未知
- [0x119660](functions/0x119660.c) — 未确认
- [0x119710](functions/0x119710.c) — 调用约定未知
- [0x119720](functions/0x119720.c) — 调用约定未知
- [0x119740](functions/0x119740.c) — 调用约定未知
- [0x119790](functions/0x119790.c) — 调用约定未知
- [0x1197a0](functions/0x1197a0.c) — 调用约定未知
