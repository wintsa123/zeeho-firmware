<!-- index_readmes.py -->

# libmnl.so.0.2.0 · AArch64 · 7089c6789ae8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 95 · 未确认 58 · 截断正文 22 · 无正文 1 · 外部符号 42 · 控制流预警 45

- 分类：共享库
- 目录：\`7089c6789ae86459__libmnl.so.0.2.0/functions/\`，共 138 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7089c6789ae86459__libmnl.so.0.2.0\`

## 建议阅读顺序

> 本目录共 138 个函数，建议先读下列入口。

- [0x101990](functions/0x101990.c) \`mnl_attr_nest_start\` — 将调用转交给 mnl_attr_nest_start，不传入参数。
- [0x101d04](functions/0x101d04.c) \`mnl_socket_open\` — 将调用转交给 FUN_00101c8c。
- [0x101940](functions/0x101940.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x1019e0](functions/0x1019e0.c) \`mnl_nlmsg_ok\` — 将调用转交给 mnl_nlmsg_ok，不传入参数。
- [0x101a10](functions/0x101a10.c) \`mnl_nlmsg_portid_ok\` — 将调用转交给 mnl_nlmsg_portid_ok，不传入参数。
- [0x101a20](functions/0x101a20.c) \`mnl_nlmsg_get_payload\` — 将调用转交给 mnl_nlmsg_get_payload，不传入参数。
- [0x101a30](functions/0x101a30.c) \`mnl_attr_get_payload_len\` — 将调用转交给 mnl_attr_get_payload_len，不传入参数。
- [0x101a60](functions/0x101a60.c) \`mnl_nlmsg_get_payload_offset\` — 将调用转交给 mnl_nlmsg_get_payload_offset，不传入参数。

## 调用线索

- [0x101940](functions/0x101940.c) → \`entry\`
- [0x101f20](functions/0x101f20.c) → \`mnl_nlmsg_ok\`、\`mnl_nlmsg_portid_ok\`、\`mnl_nlmsg_seq_ok\`、\`mnl_nlmsg_next\`
- [0x102064](functions/0x102064.c) → \`mnl_nlmsg_get_payload\`、\`mnl_nlmsg_size\`
- [0x1020d8](functions/0x1020d8.c) → \`mnl_nlmsg_ok\`、\`mnl_nlmsg_portid_ok\`、\`mnl_nlmsg_seq_ok\`、\`mnl_nlmsg_next\`
- [0x1020e8](functions/0x1020e8.c) → \`mnl_nlmsg_size\`
- [0x102144](functions/0x102144.c) → \`mnl_nlmsg_get_payload\`
- [0x10214c](functions/0x10214c.c) → \`mnl_nlmsg_get_payload_offset\`
- [0x102160](functions/0x102160.c) → \`mnl_nlmsg_ok\`
- [0x102188](functions/0x102188.c) → \`mnl_nlmsg_next\`
- [0x1021b4](functions/0x1021b4.c) → \`mnl_nlmsg_get_payload_tail\`
- [0x1021c8](functions/0x1021c8.c) → \`mnl_nlmsg_seq_ok\`
- [0x1021e8](functions/0x1021e8.c) → \`mnl_nlmsg_portid_ok\`
- [0x102208](functions/0x102208.c) → \`mnl_nlmsg_ok\`、\`mnl_nlmsg_next\`
- [0x102668](functions/0x102668.c) → \`mnl_attr_get_type\`
- [0x10267c](functions/0x10267c.c) → \`mnl_attr_get_payload_len\`
- [0x102688](functions/0x102688.c) → \`mnl_attr_get_payload\`
- [0x102690](functions/0x102690.c) → \`mnl_attr_get_payload_len\`、\`mnl_attr_get_payload\`
- [0x10276c](functions/0x10276c.c) → \`mnl_attr_ok\`
- [0x102794](functions/0x102794.c) → \`mnl_attr_next\`
- [0x1027a8](functions/0x1027a8.c) → \`mnl_attr_get_type\`

## 待复核

- 未确认功能：58 个；正文截断：22 个；控制流预警：45 个。
- [0x101960](functions/0x101960.c) — 未确认
- [0x101980](functions/0x101980.c) — 调用约定未知
- [0x1019a0](functions/0x1019a0.c) — 调用约定未知
- [0x1019b0](functions/0x1019b0.c) — 调用约定未知
- [0x1019c0](functions/0x1019c0.c) — 调用约定未知
- [0x1019d0](functions/0x1019d0.c) — 调用约定未知
- [0x1019f0](functions/0x1019f0.c) — 调用约定未知
- [0x101a40](functions/0x101a40.c) — 调用约定未知
- [0x101a50](functions/0x101a50.c) — 调用约定未知
- [0x101a70](functions/0x101a70.c) — 调用约定未知
- [0x101a90](functions/0x101a90.c) — 调用约定未知
- [0x101aa0](functions/0x101aa0.c) — 调用约定未知
- [0x101ae0](functions/0x101ae0.c) — 调用约定未知
- [0x101af0](functions/0x101af0.c) — 调用约定未知
- [0x101b20](functions/0x101b20.c) — 调用约定未知
