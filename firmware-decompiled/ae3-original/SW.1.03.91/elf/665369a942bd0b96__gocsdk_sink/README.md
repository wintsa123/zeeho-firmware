<!-- index_readmes.py -->

# gocsdk_sink · AArch64 · 665369a942bd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1635 · 未确认 1880 · 截断正文 499 · 无正文 3 · 外部符号 988 · 控制流预警 1330

- 分类：用户态程序
- 目录：\`665369a942bd0b96__gocsdk_sink/functions/\`，共 2626 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/665369a942bd0b96__gocsdk_sink\`

## 建议阅读顺序

> 本目录共 2626 个函数，建议先读下列入口。

- [0x192958](functions/0x192958.c) \`std::string::find_first_not_of\` — string：查找 first_not_of。
- [0x1929c0](functions/0x1929c0.c) \`std::string::find\` — string：查找指定内容。
- [0x192a84](functions/0x192a84.c) \`std::string::find_first_of\` — string：查找 first_of。
- [0x192c38](functions/0x192c38.c) \`std::string::_Rep::_M_destroy\` — _Rep：销毁受管理的对象或存储。
- [0x192c4c](functions/0x192c4c.c) \`std::string::_Rep::_M_dispose\` — _Rep：释放受管理的资源。
- [0x192ebc](functions/0x192ebc.c) \`std::string::string\` — 构造 string 对象。
- [0x19315c](functions/0x19315c.c) \`std::string::erase\` — string：移除指定元素。
- [0x1934c4](functions/0x1934c4.c) \`std::string::string\` — 构造 string 对象。

## 调用线索

- [0x11c99c](functions/0x11c99c.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x11d808](functions/0x11d808.c) → \`main\`
- [0x1253b0](functions/0x1253b0.c) → \`goc_hci_vendor_response_callback\`、\`acl_state_callback\`、\`pbap_connected_callback\`、\`send_phone_localnumber_ex\`、\`send_single_signal_battery_roam_service\`、\`send_player_attribute_callback\`
- [0x12fb68](functions/0x12fb68.c) → \`delay_send_play_status_handler\`
- [0x130188](functions/0x130188.c) → \`send_single_signal_battery_roam_service\`
- [0x1302dc](functions/0x1302dc.c) → \`delay_connect_avrcp\`
- [0x137d10](functions/0x137d10.c) → \`send_pair_list\`
- [0x13855c](functions/0x13855c.c) → \`send_pair_list\`
- [0x138a04](functions/0x138a04.c) → \`send_pair_list\`、\`send_single_signal_battery_roam_service\`
- [0x138c54](functions/0x138c54.c) → \`send_pair_list\`、\`delay_connect_avrcp\`、\`delay_reconnect_a2dp_handler\`
- [0x139d44](functions/0x139d44.c) → \`send_pair_list\`
- [0x139f74](functions/0x139f74.c) → \`send_pair_list\`
- [0x13a5bc](functions/0x13a5bc.c) → \`pbap_connected_callback\`
- [0x13ab64](functions/0x13ab64.c) → \`pbap_connected_callback\`
- [0x13b038](functions/0x13b038.c) → \`send_pair_list\`
- [0x13c410](functions/0x13c410.c) → \`pbap_connected_callback\`
- [0x13c6b0](functions/0x13c6b0.c) → \`delay_update_calllog\`
- [0x13d49c](functions/0x13d49c.c) → \`send_pair_list\`
- [0x13d728](functions/0x13d728.c) → \`send_pair_list\`
- [0x13d808](functions/0x13d808.c) → \`send_pair_list\`、\`delay_connect_avrcp\`、\`send_single_signal_battery_roam_service\`

## 待复核

- 未确认功能：1880 个；正文截断：499 个；控制流预警：1330 个。
- [0x119bc0](functions/0x119bc0.c) — 未确认
- [0x119be0](functions/0x119be0.c) — 调用约定未知
- [0x119c50](functions/0x119c50.c) — 调用约定未知
- [0x119c80](functions/0x119c80.c) — 调用约定未知
- [0x119cc0](functions/0x119cc0.c) — 调用约定未知
- [0x119cd0](functions/0x119cd0.c) — 调用约定未知
- [0x119cf0](functions/0x119cf0.c) — 调用约定未知
- [0x119d40](functions/0x119d40.c) — 调用约定未知
- [0x119e00](functions/0x119e00.c) — 调用约定未知
- [0x119e10](functions/0x119e10.c) — 未确认
- [0x119ec0](functions/0x119ec0.c) — 调用约定未知
- [0x119ed0](functions/0x119ed0.c) — 调用约定未知
- [0x119ef0](functions/0x119ef0.c) — 调用约定未知
- [0x119f40](functions/0x119f40.c) — 调用约定未知
- [0x119f50](functions/0x119f50.c) — 调用约定未知
