<!-- index_readmes.py -->

# libGocBlueGate.so · AArch64 · 3a4c90a0a320

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 119 · 未确认 117 · 截断正文 44 · 无正文 1 · 外部符号 85 · 控制流预警 161

- 分类：共享库
- 目录：\`3a4c90a0a3200577__libGocBlueGate.so/functions/\`，共 205 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3a4c90a0a3200577__libGocBlueGate.so\`

## 建议阅读顺序

> 本目录共 205 个函数，建议先读下列入口。

- [0x102560](functions/0x102560.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102660](functions/0x102660.c) \`bluegate_command_start\` — 将调用转交给 bluegate_command_start，不传入参数。
- [0x102760](functions/0x102760.c) \`bt_info_init\` — 将调用转交给 bt_info_init，不传入参数。
- [0x102800](functions/0x102800.c) \`serial_socket_open\` — 将调用转交给 serial_socket_open，不传入参数。
- [0x1025b0](functions/0x1025b0.c) \`HFP_ConnectStates_Cb\` — 将调用转交给 HFP_ConnectStates_Cb，不传入参数。
- [0x1025d0](functions/0x1025d0.c) \`InquiryStates_Cb\` — 将调用转交给 InquiryStates_Cb，不传入参数。
- [0x102610](functions/0x102610.c) \`HFG_BatteryLevel_Cb\` — 将调用转交给 HFG_BatteryLevel_Cb，不传入参数。
- [0x102620](functions/0x102620.c) \`AVRCP_ElementAttribute_Cb\` — 将调用转交给 AVRCP_ElementAttribute_Cb，不传入参数。

## 调用线索

- [0x102560](functions/0x102560.c) → \`entry\`
- [0x102b5c](functions/0x102b5c.c) → \`get_log_level\`
- [0x102df0](functions/0x102df0.c) → \`get_log_level\`
- [0x102ed8](functions/0x102ed8.c) → \`get_log_level\`
- [0x102fb4](functions/0x102fb4.c) → \`get_log_level\`、\`cmd_write\`
- [0x1030c4](functions/0x1030c4.c) → \`get_log_level\`、\`bt_info_init\`、\`register_goc_callback\`、\`bluegate_command_start\`
- [0x10323c](functions/0x10323c.c) → \`get_log_level\`、\`cmd_write\`
- [0x1033b8](functions/0x1033b8.c) → \`get_log_level\`、\`cmd_write\`
- [0x1034b0](functions/0x1034b0.c) → \`get_log_level\`、\`cmd_write\`
- [0x103598](functions/0x103598.c) → \`get_log_level\`、\`cmd_write\`
- [0x103680](functions/0x103680.c) → \`get_log_level\`、\`cmd_write\`
- [0x103774](functions/0x103774.c) → \`get_log_level\`、\`cmd_write\`
- [0x103890](functions/0x103890.c) → \`get_log_level\`
- [0x103a00](functions/0x103a00.c) → \`GOCBT_DeletePairedDevice\`、\`get_log_level\`、\`cmd_write\`
- [0x103af4](functions/0x103af4.c) → \`get_log_level\`、\`GOCBT_DeletePairedDevice\`
- [0x103c38](functions/0x103c38.c) → \`get_log_level\`、\`cmd_write\`
- [0x103d2c](functions/0x103d2c.c) → \`get_log_level\`、\`cmd_write\`
- [0x103e20](functions/0x103e20.c) → \`get_log_level\`、\`cmd_write\`
- [0x103f14](functions/0x103f14.c) → \`get_log_level\`、\`cmd_write\`
- [0x104008](functions/0x104008.c) → \`get_log_level\`、\`get_connction_index\`

## 待复核

- 未确认功能：117 个；正文截断：44 个；控制流预警：161 个。
- [0x102580](functions/0x102580.c) — 未确认
- [0x1025a0](functions/0x1025a0.c) — 调用约定未知
- [0x1025e0](functions/0x1025e0.c) — 调用约定未知
- [0x1025f0](functions/0x1025f0.c) — 调用约定未知
- [0x102630](functions/0x102630.c) — 调用约定未知
- [0x102640](functions/0x102640.c) — 调用约定未知
- [0x102690](functions/0x102690.c) — 调用约定未知
- [0x1026b0](functions/0x1026b0.c) — 调用约定未知
- [0x1026e0](functions/0x1026e0.c) — 调用约定未知
- [0x1026f0](functions/0x1026f0.c) — 调用约定未知
- [0x102710](functions/0x102710.c) — 调用约定未知
- [0x102750](functions/0x102750.c) — 调用约定未知
- [0x102780](functions/0x102780.c) — 调用约定未知
- [0x102790](functions/0x102790.c) — 调用约定未知
- [0x1027a0](functions/0x1027a0.c) — 调用约定未知
