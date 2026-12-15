<!-- index_readmes.py -->

# libnl-nf-3.so.200.26.0 · AArch64 · 63d2c60c6cd0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 557 · 未确认 265 · 截断正文 68 · 无正文 1 · 外部符号 134 · 控制流预警 81

- 分类：共享库
- 目录：\`63d2c60c6cd0e268__libnl-nf-3.so.200.26.0/functions/\`，共 692 个伪代码文件
- 职责：Netlink 通信库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/63d2c60c6cd0e268__libnl-nf-3.so.200.26.0\`

## 建议阅读顺序

> 63d2c60c6cd0e268__libnl-nf-3.so.200.26.0 的角色：Netlink 通信库；本目录共 692 个函数，建议先读下列入口。

- [0x108460](functions/0x108460.c) \`nfnl_queue_build_create_request\` — 将调用转交给 nfnl_queue_build_create_request，不传入参数。
- [0x108d40](functions/0x108d40.c) \`nfnl_log_build_create_request\` — 将调用转交给 nfnl_log_build_create_request，不传入参数。
- [0x107ed8](functions/0x107ed8.c) \`_DT_INIT\` — 将调用转交给 FUN_00108fd0，不传入参数。
- [0x107f10](functions/0x107f10.c) \`nfnl_ct_set_use\` — 将调用转交给 nfnl_ct_set_use，不传入参数。
- [0x107f20](functions/0x107f20.c) \`nfnl_exp_get_nat_dir\` — 将调用转交给 nfnl_exp_get_nat_dir，不传入参数。
- [0x107f40](functions/0x107f40.c) \`nfnl_log_get_queue_threshold\` — 将调用转交给 nfnl_log_get_queue_threshold，不传入参数。
- [0x107f50](functions/0x107f50.c) \`nfnl_queue_msg_set_family\` — 将调用转交给 nfnl_queue_msg_set_family，不传入参数。
- [0x107f70](functions/0x107f70.c) \`nfnl_ct_test_dst_port\` — 将调用转交给 nfnl_ct_test_dst_port，不传入参数。

## 调用线索

- [0x10909c](functions/0x10909c.c) → \`nfnl_ct_set_src\`、\`nfnl_ct_set_dst\`、\`nfnl_ct_set_proto\`、\`nfnl_ct_set_src_port\`、\`nfnl_ct_set_dst_port\`、\`nfnl_ct_set_icmp_id\`
- [0x10932c](functions/0x10932c.c) → \`nfnl_ct_set_packets\`、\`nfnl_ct_set_bytes\`
- [0x1093dc](functions/0x1093dc.c) → \`nfnl_ct_get_family\`、\`nfnl_ct_get_src\`、\`nfnl_ct_get_dst\`、\`nfnl_ct_test_proto\`、\`nfnl_ct_get_proto\`、\`nfnl_ct_test_src_port\`
- [0x109744](functions/0x109744.c) → \`nfnl_ct_get_family\`、\`nfnlmsg_alloc_simple\`、\`nfnl_ct_get_src\`、\`nfnl_ct_get_dst\`、\`nfnl_ct_test_status\`、\`nfnl_ct_get_status\`
- [0x10991c](functions/0x10991c.c) → \`nfnlmsg_subtype\`
- [0x109964](functions/0x109964.c) → \`nfnlmsg_ct_parse\`、\`nfnl_ct_alloc\`、\`nfnlmsg_family\`、\`nfnl_ct_set_family\`、\`nfnl_ct_set_tcp_state\`、\`nfnl_ct_set_status\`
- [0x109bc8](functions/0x109bc8.c) → \`nfnlmsg_ct_parse\`、\`nfnl_ct_put\`
- [0x109c1c](functions/0x109c1c.c) → \`nfnl_ct_dump_request\`、\`nfnl_send_simple\`
- [0x109c3c](functions/0x109c3c.c) → \`nfnl_ct_build_add_request\`
- [0x109c4c](functions/0x109c4c.c) → \`nfnl_ct_build_add_request\`
- [0x109cac](functions/0x109cac.c) → \`nfnl_ct_build_delete_request\`
- [0x109cbc](functions/0x109cbc.c) → \`nfnl_ct_build_delete_request\`
- [0x109d1c](functions/0x109d1c.c) → \`nfnl_ct_build_query_request\`
- [0x109d2c](functions/0x109d2c.c) → \`nfnl_ct_build_query_request\`
- [0x10a778](functions/0x10a778.c) → \`nfnl_ct_alloc\`
- [0x10a788](functions/0x10a788.c) → \`nfnl_ct_put\`
- [0x10a78c](functions/0x10a78c.c) → \`nfnl_ct_set_family\`
- [0x10a7a0](functions/0x10a7a0.c) → \`nfnl_ct_get_family\`
- [0x10a7b8](functions/0x10a7b8.c) → \`nfnl_ct_set_proto\`
- [0x10a7cc](functions/0x10a7cc.c) → \`nfnl_ct_test_proto\`

## 待复核

- 未确认功能：265 个；正文截断：68 个；控制流预警：81 个。
- [0x107ef0](functions/0x107ef0.c) — 未确认
- [0x107f30](functions/0x107f30.c) — 调用约定未知
- [0x108020](functions/0x108020.c) — 调用约定未知
- [0x108320](functions/0x108320.c) — 调用约定未知
- [0x108630](functions/0x108630.c) — 调用约定未知
- [0x1087e0](functions/0x1087e0.c) — 调用约定未知
- [0x108910](functions/0x108910.c) — 调用约定未知
- [0x108dc0](functions/0x108dc0.c) — 调用约定未知
- [0x108ee0](functions/0x108ee0.c) — 调用约定未知
- [0x108fd0](functions/0x108fd0.c) — 移除不可达块
- [0x108fe8](functions/0x108fe8.c) — 移除不可达块
- [0x109018](functions/0x109018.c) — 移除不可达块
- [0x109050](functions/0x109050.c) — 未确认
- [0x109098](functions/0x109098.c) — 移除不可达块
- [0x10909c](functions/0x10909c.c) — 未确认
