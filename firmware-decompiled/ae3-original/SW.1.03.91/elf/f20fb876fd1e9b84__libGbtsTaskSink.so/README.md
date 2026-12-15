<!-- index_readmes.py -->

# libGbtsTaskSink.so · AArch64 · f20fb876fd1e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19025 · 未确认 8472 · 截断正文 145 · 无正文 5 · 外部符号 287 · 控制流预警 1934

- 分类：共享库
- 目录：\`f20fb876fd1e9b84__libGbtsTaskSink.so/functions/\`，共 19317 个伪代码文件
- 职责：GOC 蓝牙协议栈任务汇聚层
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f20fb876fd1e9b84__libGbtsTaskSink.so\`

## 建议阅读顺序

> f20fb876fd1e9b84__libGbtsTaskSink.so 的角色：GOC 蓝牙协议栈任务汇聚层；本目录共 19317 个函数，建议先读下列入口。

- [0x235df0](functions/0x235df0.c) \`_init\` — 调用 FUN_002472c8 并返回其结果。
- [0x235ef0](functions/0x235ef0.c) \`CsrBtHfgSendHfgServiceConnectInd\` — 将调用转交给 CsrBtHfgSendHfgServiceConnectInd，不传入参数。
- [0x236340](functions/0x236340.c) \`CsrBtCmCallbackDeinit\` — 将调用转交给 CsrBtCmCallbackDeinit，不传入参数。
- [0x2363c0](functions/0x2363c0.c) \`hidd_fifo_init\` — 将调用转交给 hidd_fifo_init，不传入参数。
- [0x236430](functions/0x236430.c) \`dm_sm_service_db_init\` — 将调用转交给 dm_sm_service_db_init，不传入参数。
- [0x2366e0](functions/0x2366e0.c) \`dm_sync_deinit\` — 将调用转交给 dm_sync_deinit，不传入参数。
- [0x2368c0](functions/0x2368c0.c) \`CsrBtSdSendReadServicesCfm\` — 将调用转交给 CsrBtSdSendReadServicesCfm，不传入参数。
- [0x236a90](functions/0x236a90.c) \`CsrBtSdReadServiceList\` — 将调用转交给 CsrBtSdReadServiceList，不传入参数。

## 调用线索

- [0x246fc8](functions/0x246fc8.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x2470f8](functions/0x2470f8.c) → \`CsrGeneralExceptionWithInfo\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x24724c](functions/0x24724c.c) → \`rfc_validate_server_connect_req\`、\`rfc_send_dm_frame\`、\`CsrPmemFree\`、\`rfc_timer_cancel\`、\`crank_channel_fsm\`
- [0x2473c4](functions/0x2473c4.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`、\`spp_update_disconnectind_except\`、\`hfp_update_disconnectind_except\`、\`a2dp_update_disconnectind_except\`
- [0x247558](functions/0x247558.c) → \`get_time_s\`
- [0x24755c](functions/0x24755c.c) → \`on_rx_data\`、\`get_time_s\`
- [0x247584](functions/0x247584.c) → \`set_watchdog\`、\`ap_is_dut_mode\`、\`CsrSchedTimerSet\`、\`get_time_s\`、\`ap_is_log_enable\`、\`get_log_level\`
- [0x247a14](functions/0x247a14.c) → \`Start_WatchDog_Thread\`、\`CsrSchedTimerSet\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x247ba8](functions/0x247ba8.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`、\`config_init\`、\`goc_socket_start\`、\`ap__gocmain_init\`
- [0x248b10](functions/0x248b10.c) → \`my_atexit\`
- [0x248bdc](functions/0x248bdc.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x248f38](functions/0x248f38.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x249250](functions/0x249250.c) → \`is_pts_test\`
- [0x249270](functions/0x249270.c) → \`config_write_int\`
- [0x2492bc](functions/0x2492bc.c) → \`config_read_int\`
- [0x2492cc](functions/0x2492cc.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`、\`config_write\`
- [0x249444](functions/0x249444.c) → \`config_read\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x2495e8](functions/0x2495e8.c) → \`write_a2dp_stream_mode\`、\`config_write_int\`
- [0x249634](functions/0x249634.c) → \`read_a2dp_stream_mode\`、\`config_read_int\`
- [0x249644](functions/0x249644.c) → \`CsrBtScDbRead\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`

## 待复核

- 未确认功能：8472 个；正文截断：145 个；控制流预警：1934 个。
- [0x235e10](functions/0x235e10.c) — 未确认
- [0x235ea0](functions/0x235ea0.c) — 调用约定未知
- [0x236000](functions/0x236000.c) — 调用约定未知
- [0x236400](functions/0x236400.c) — 调用约定未知
- [0x236410](functions/0x236410.c) — 调用约定未知
- [0x236660](functions/0x236660.c) — 调用约定未知
- [0x236840](functions/0x236840.c) — 调用约定未知
- [0x236860](functions/0x236860.c) — 调用约定未知
- [0x237150](functions/0x237150.c) — 调用约定未知
- [0x237390](functions/0x237390.c) — 调用约定未知
- [0x2376a0](functions/0x2376a0.c) — 调用约定未知
- [0x237bf0](functions/0x237bf0.c) — 调用约定未知
- [0x237c50](functions/0x237c50.c) — 调用约定未知
- [0x237cf0](functions/0x237cf0.c) — 调用约定未知
- [0x237d60](functions/0x237d60.c) — 调用约定未知
