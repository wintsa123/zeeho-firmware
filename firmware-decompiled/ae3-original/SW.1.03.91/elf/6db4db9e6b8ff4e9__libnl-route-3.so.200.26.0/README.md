<!-- index_readmes.py -->

# libnl-route-3.so.200.26.0 · AArch64 · 6db4db9e6b8f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1748 · 未确认 1314 · 截断正文 159 · 无正文 1 · 外部符号 322 · 控制流预警 577

- 分类：共享库
- 目录：\`6db4db9e6b8ff4e9__libnl-route-3.so.200.26.0/functions/\`，共 2071 个伪代码文件
- 职责：Netlink 通信库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6db4db9e6b8ff4e9__libnl-route-3.so.200.26.0\`

## 建议阅读顺序

> 6db4db9e6b8ff4e9__libnl-route-3.so.200.26.0 的角色：Netlink 通信库；本目录共 2071 个函数，建议先读下列入口。

- [0x11eeb0](functions/0x11eeb0.c) \`rtnl_addr_get_create_time\` — 读取并返回 param_1 偏移 0x78 处的字段。
- [0x11a1a8](functions/0x11a1a8.c) \`_DT_INIT\` — 将调用转交给 FUN_0011c67c，不传入参数。
- [0x11a1e0](functions/0x11a1e0.c) \`rtnl_cls_build_delete_request\` — 将调用转交给 rtnl_cls_build_delete_request，不传入参数。
- [0x11a200](functions/0x11a200.c) \`rtnl_ematch_lookup_ops_by_name\` — 将调用转交给 rtnl_ematch_lookup_ops_by_name，不传入参数。
- [0x11a210](functions/0x11a210.c) \`rtnl_ematch_opnd2txt\` — 将调用转交给 rtnl_ematch_opnd2txt，不传入参数。
- [0x11a220](functions/0x11a220.c) \`rtnl_route_set_ttl_propagate\` — 将调用转交给 rtnl_route_set_ttl_propagate，不传入参数。
- [0x11a240](functions/0x11a240.c) \`rtnl_tc_get_mtu\` — 将调用转交给 rtnl_tc_get_mtu，不传入参数。
- [0x11a260](functions/0x11a260.c) \`rtnl_qdisc_get_by_parent\` — 将调用转交给 rtnl_qdisc_get_by_parent，不传入参数。

## 调用线索

- [0x11bc70](functions/0x11bc70.c) → \`rtnl_tc_type_unregister\`
- [0x11bc9c](functions/0x11bc9c.c) → \`rtnl_tc_unregister\`
- [0x11bca8](functions/0x11bca8.c) → \`rtnl_tc_unregister\`
- [0x11bcb4](functions/0x11bcb4.c) → \`rtnl_tc_unregister\`
- [0x11bcd0](functions/0x11bcd0.c) → \`rtnl_tc_type_unregister\`
- [0x11bd0c](functions/0x11bd0c.c) → \`rtnl_tc_unregister\`
- [0x11bd18](functions/0x11bd18.c) → \`rtnl_tc_type_unregister\`
- [0x11bd40](functions/0x11bd40.c) → \`rtnl_tc_unregister\`
- [0x11bd4c](functions/0x11bd4c.c) → \`rtnl_tc_unregister\`
- [0x11bd58](functions/0x11bd58.c) → \`rtnl_tc_unregister\`
- [0x11bd64](functions/0x11bd64.c) → \`rtnl_link_unregister_info\`
- [0x11bd70](functions/0x11bd70.c) → \`rtnl_link_af_unregister\`
- [0x11bd88](functions/0x11bd88.c) → \`rtnl_link_unregister_info\`
- [0x11bd94](functions/0x11bd94.c) → \`rtnl_link_unregister_info\`
- [0x11bda0](functions/0x11bda0.c) → \`rtnl_link_unregister_info\`
- [0x11bdac](functions/0x11bdac.c) → \`rtnl_link_af_unregister\`
- [0x11bdb8](functions/0x11bdb8.c) → \`rtnl_link_af_unregister\`
- [0x11bdc4](functions/0x11bdc4.c) → \`rtnl_link_unregister_info\`
- [0x11bdd0](functions/0x11bdd0.c) → \`rtnl_link_unregister_info\`
- [0x11bdfc](functions/0x11bdfc.c) → \`rtnl_link_unregister_info\`

## 待复核

- 未确认功能：1314 个；正文截断：159 个；控制流预警：577 个。
- [0x11a1c0](functions/0x11a1c0.c) — 未确认
- [0x11a1f0](functions/0x11a1f0.c) — 调用约定未知
- [0x11a2f0](functions/0x11a2f0.c) — 调用约定未知
- [0x11a310](functions/0x11a310.c) — 调用约定未知
- [0x11a340](functions/0x11a340.c) — 调用约定未知/子程序不返回
- [0x11a480](functions/0x11a480.c) — 调用约定未知
- [0x11a5a0](functions/0x11a5a0.c) — 调用约定未知
- [0x11a630](functions/0x11a630.c) — 调用约定未知
- [0x11a750](functions/0x11a750.c) — 调用约定未知
- [0x11a770](functions/0x11a770.c) — 调用约定未知
- [0x11a7a0](functions/0x11a7a0.c) — 调用约定未知
- [0x11a7b0](functions/0x11a7b0.c) — 调用约定未知
- [0x11a850](functions/0x11a850.c) — 调用约定未知
- [0x11a870](functions/0x11a870.c) — 调用约定未知
- [0x11a890](functions/0x11a890.c) — 调用约定未知
