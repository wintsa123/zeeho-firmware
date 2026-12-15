<!-- index_readmes.py -->

# atbm_wifi6.ko · AArch64 · 50ab5edffd96

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1613 · 未确认 1865 · 截断正文 272 · 无正文 0 · 外部符号 270 · 控制流预警 625

- 分类：内核模块
- 目录：\`50ab5edffd961196__atbm_wifi6.ko/functions/\`，共 1883 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/50ab5edffd961196__atbm_wifi6.ko\`

## 建议阅读顺序

> 本目录共 1883 个函数，建议先读下列入口。

- [0x1078a0](functions/0x1078a0.c) \`ieee80211_scan_cca_val_put\` — 调用 memset 按字节填充内存。
- [0x107900](functions/0x107900.c) \`ieee80211_scan_radar_detected_put\` — 调用 memset 按字节填充内存。
- [0x107968](functions/0x107968.c) \`get_ap_encryption_algorithm\` — 读取 ap_encryption_algorithm。
- [0x10d758](functions/0x10d758.c) \`atbm_send_deauth_disossicate\` — 将调用转交给 _mcount，不传入参数。
- [0x13f128](functions/0x13f128.c) \`register_wext_common\` — 注册 wext_common。
- [0x13fd10](functions/0x13fd10.c) \`ieee80211_wep_free\` — 将调用转交给 _mcount，不传入参数。
- [0x142698](functions/0x142698.c) \`reset_rate_info\` — 重置 rate_info。
- [0x142a98](functions/0x142a98.c) \`get_ideal_rate\` — 读取 ideal_rate。

## 调用线索

- [0x100050](functions/0x100050.c) → \`atbm_set_country_code_on_driver\`、\`country_chan_found\`
- [0x100280](functions/0x100280.c) → \`ieee80211_rx\`、\`ieee80211_tx_status\`
- [0x1004c0](functions/0x1004c0.c) → \`ieee80211_queue_work\`
- [0x100968](functions/0x100968.c) → \`ieee80211_bss_info_change_notify\`
- [0x100afc](functions/0x100afc.c) → \`ieee80211_scan_cancel\`、\`ieee80211_work_purge\`、\`ieee80211_roc_purge\`、\`ieee80211_stop_queues_by_reason\`、\`ieee80211_stop_device\`
- [0x100b00](functions/0x100b00.c) → \`ieee80211_scan_cancel\`、\`ieee80211_work_purge\`、\`ieee80211_roc_purge\`、\`ieee80211_stop_queues_by_reason\`、\`ieee80211_stop_device\`
- [0x100c80](functions/0x100c80.c) → \`ieee80211_hw_config\`、\`ieee80211_rx_sta_cook_deauthen\`、\`ieee80211_tx_sta_deauthen\`、\`ieee80211_configure_filter\`、\`ieee80211_bss_info_change_notify\`、\`ieee80211_connection_loss\`
- [0x1010b8](functions/0x1010b8.c) → \`ieee80211_bss_info_change_notify\`
- [0x101200](functions/0x101200.c) → \`ieee80211_bss_info_change_notify\`
- [0x1013a0](functions/0x1013a0.c) → \`ieee80211_clear_extra_ie\`、\`ieee80211_updata_extra_ie\`、\`atbm_internal_cmd_scan_triger\`、\`ieee80211_start_csa_work\`
- [0x1019e8](functions/0x1019e8.c) → \`atbm_get_cfg80211_country_code\`、\`ieee80211_scan_work\`、\`ieee80211_work_init\`、\`sta_info_init\`、\`ieee80211_tx_pending\`、\`ieee80211_hw_roc_setup\`
- [0x101ea8](functions/0x101ea8.c) → \`atbm_ieee80211_init_rate_ctrl_alg\`、\`register_wext_common\`、\`ieee80211_if_add\`、\`ieee80211_ble_dev_register\`、\`sta_info_stop\`
- [0x102448](functions/0x102448.c) → \`ieee80211_chan_csa_local_exit\`、\`ieee80211_ble_dev_deregister\`、\`ieee80211_remove_interfaces\`、\`ieee80211_special_freq_free\`、\`ieee80211_clear_tx_pending\`、\`rate_control_deinitialize\`
- [0x10263c](functions/0x10263c.c) → \`ETF_Test_is_Start\`、\`atbm_rc80211_hmac_init\`、\`ieee80211_iface_init\`、\`atbm_rc80211_hmac_exit\`
- [0x102640](functions/0x102640.c) → \`ETF_Test_is_Start\`、\`atbm_rc80211_hmac_init\`、\`ieee80211_iface_init\`、\`atbm_rc80211_hmac_exit\`
- [0x102688](functions/0x102688.c) → \`atbm_rc80211_hmac_exit\`、\`ieee80211_iface_exit\`
- [0x1029b8](functions/0x1029b8.c) → \`ieee80211_tx_80211_status\`、\`ieee80211_tx_8023_status\`
- [0x103060](functions/0x103060.c) → \`sta_info_get_bss_rx\`
- [0x103238](functions/0x103238.c) → \`ieee80211_ba_session_work\`、\`rate_control_get\`、\`rate_control_put\`、\`ieee80211_twt_sta_init\`
- [0x1036d8](functions/0x1036d8.c) → \`sta_info_recalc_tim\`

## 待复核

- 未确认功能：1865 个；正文截断：272 个；控制流预警：625 个。
- [0x100008](functions/0x100008.c) — 未确认
- [0x100028](functions/0x100028.c) — 未确认
- [0x100050](functions/0x100050.c) — 未确认
- [0x100280](functions/0x100280.c) — 未确认、不返回
- [0x1004c0](functions/0x1004c0.c) — 未确认
- [0x100558](functions/0x100558.c) — 未确认
- [0x100588](functions/0x100588.c) — 未确认
- [0x1005b8](functions/0x1005b8.c) — 未确认
- [0x1005e8](functions/0x1005e8.c) — 未确认、不返回
- [0x100728](functions/0x100728.c) — 未确认、不返回
- [0x100854](functions/0x100854.c) — 未确认、移除不可达块/不返回
- [0x100858](functions/0x100858.c) — 未确认、移除不可达块/不返回
- [0x100968](functions/0x100968.c) — 未确认
- [0x100ac4](functions/0x100ac4.c) — 未确认
- [0x100ac8](functions/0x100ac8.c) — 未确认
