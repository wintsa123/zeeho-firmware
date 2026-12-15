<!-- index_readmes.py -->

# libGbtsTask.so · AArch64 · 1eca5ba86dd1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18986 · 未确认 8454 · 截断正文 143 · 无正文 5 · 外部符号 283 · 控制流预警 1909

- 分类：共享库
- 目录：\`1eca5ba86dd130dd__libGbtsTask.so/functions/\`，共 19274 个伪代码文件
- 职责：GOC 蓝牙协议栈任务层
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1eca5ba86dd130dd__libGbtsTask.so\`

## 建议阅读顺序

> 1eca5ba86dd130dd__libGbtsTask.so 的角色：GOC 蓝牙协议栈任务层；本目录共 19274 个函数，建议先读下列入口。

- [0x235038](functions/0x235038.c) \`_init\` — 调用 FUN_00246448 并返回其结果。
- [0x235130](functions/0x235130.c) \`CsrBtHfgSendHfgServiceConnectInd\` — 将调用转交给 CsrBtHfgSendHfgServiceConnectInd，不传入参数。
- [0x235580](functions/0x235580.c) \`CsrBtCmCallbackDeinit\` — 将调用转交给 CsrBtCmCallbackDeinit，不传入参数。
- [0x235600](functions/0x235600.c) \`hidd_fifo_init\` — 将调用转交给 hidd_fifo_init，不传入参数。
- [0x235670](functions/0x235670.c) \`dm_sm_service_db_init\` — 将调用转交给 dm_sm_service_db_init，不传入参数。
- [0x235920](functions/0x235920.c) \`dm_sync_deinit\` — 将调用转交给 dm_sync_deinit，不传入参数。
- [0x235b00](functions/0x235b00.c) \`CsrBtSdSendReadServicesCfm\` — 将调用转交给 CsrBtSdSendReadServicesCfm，不传入参数。
- [0x235cc0](functions/0x235cc0.c) \`CsrBtSdReadServiceList\` — 将调用转交给 CsrBtSdReadServiceList，不传入参数。

## 调用线索

- [0x246148](functions/0x246148.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x246278](functions/0x246278.c) → \`CsrGeneralExceptionWithInfo\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x2463cc](functions/0x2463cc.c) → \`rfc_validate_server_connect_req\`、\`rfc_send_dm_frame\`、\`CsrPmemFree\`、\`rfc_timer_cancel\`、\`crank_channel_fsm\`
- [0x246544](functions/0x246544.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`、\`spp_update_disconnectind_except\`、\`hfp_update_disconnectind_except\`、\`a2dp_update_disconnectind_except\`
- [0x2466d8](functions/0x2466d8.c) → \`get_time_s\`
- [0x2466dc](functions/0x2466dc.c) → \`on_rx_data\`、\`get_time_s\`
- [0x246704](functions/0x246704.c) → \`set_watchdog\`、\`ap_is_dut_mode\`、\`CsrSchedTimerSet\`、\`get_time_s\`、\`ap_is_log_enable\`、\`get_log_level\`
- [0x246b94](functions/0x246b94.c) → \`Start_WatchDog_Thread\`、\`CsrSchedTimerSet\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x246d28](functions/0x246d28.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`、\`config_init\`、\`goc_socket_start\`、\`ap__gocmain_init\`
- [0x247c90](functions/0x247c90.c) → \`my_atexit\`
- [0x247d5c](functions/0x247d5c.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x2480b8](functions/0x2480b8.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x2483d0](functions/0x2483d0.c) → \`is_pts_test\`
- [0x2483f0](functions/0x2483f0.c) → \`config_write_int\`
- [0x24843c](functions/0x24843c.c) → \`config_read_int\`
- [0x24844c](functions/0x24844c.c) → \`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`、\`config_write\`
- [0x2485c4](functions/0x2485c4.c) → \`config_read\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`
- [0x248768](functions/0x248768.c) → \`write_a2dp_stream_mode\`、\`config_write_int\`
- [0x2487b4](functions/0x2487b4.c) → \`read_a2dp_stream_mode\`、\`config_read_int\`
- [0x2487c4](functions/0x2487c4.c) → \`CsrBtScDbRead\`、\`ap_is_log_enable\`、\`get_log_level\`、\`printf_file_limit_size\`

## 待复核

- 未确认功能：8454 个；正文截断：143 个；控制流预警：1909 个。
- [0x235050](functions/0x235050.c) — 未确认
- [0x2350e0](functions/0x2350e0.c) — 调用约定未知
- [0x235240](functions/0x235240.c) — 调用约定未知
- [0x235640](functions/0x235640.c) — 调用约定未知
- [0x235650](functions/0x235650.c) — 调用约定未知
- [0x2358a0](functions/0x2358a0.c) — 调用约定未知
- [0x235a80](functions/0x235a80.c) — 调用约定未知
- [0x235aa0](functions/0x235aa0.c) — 调用约定未知
- [0x236380](functions/0x236380.c) — 调用约定未知
- [0x2365c0](functions/0x2365c0.c) — 调用约定未知
- [0x2368d0](functions/0x2368d0.c) — 调用约定未知
- [0x236e20](functions/0x236e20.c) — 调用约定未知
- [0x236e80](functions/0x236e80.c) — 调用约定未知
- [0x236f20](functions/0x236f20.c) — 调用约定未知
- [0x236f90](functions/0x236f90.c) — 调用约定未知
