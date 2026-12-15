<!-- index_readmes.py -->

# libnl-3.so.200.26.0 · AArch64 · 321ccca6eaa0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 524 · 未确认 349 · 截断正文 69 · 无正文 1 · 外部符号 136 · 控制流预警 235

- 分类：共享库
- 目录：\`321ccca6eaa0a837__libnl-3.so.200.26.0/functions/\`，共 661 个伪代码文件
- 职责：Netlink 通信库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/321ccca6eaa0a837__libnl-3.so.200.26.0\`

## 建议阅读顺序

> 321ccca6eaa0a837__libnl-3.so.200.26.0 的角色：Netlink 通信库；本目录共 661 个函数，建议先读下列入口。

- [0x107c68](functions/0x107c68.c) \`_DT_INIT\` — 将调用转交给 FUN_00108bb8，不传入参数。
- [0x107cb0](functions/0x107cb0.c) \`nl_connect\` — 将调用转交给 nl_connect，不传入参数。
- [0x107cc0](functions/0x107cc0.c) \`nl_cache_free\` — 将调用转交给 nl_cache_free，不传入参数。
- [0x107cd0](functions/0x107cd0.c) \`nlmsg_inherit\` — 将调用转交给 nlmsg_inherit，不传入参数。
- [0x107ce0](functions/0x107ce0.c) \`nlmsg_hdr\` — 将调用转交给 nlmsg_hdr，不传入参数。
- [0x107cf0](functions/0x107cf0.c) \`nla_len\` — 将调用转交给 nla_len，不传入参数。
- [0x107d40](functions/0x107d40.c) \`nl_cache_ops_put\` — 将调用转交给 nl_cache_ops_put，不传入参数。
- [0x107d70](functions/0x107d70.c) \`nla_nest_cancel\` — 将调用转交给 nla_nest_cancel，不传入参数。

## 调用线索

- [0x108e10](functions/0x108e10.c) → \`nl_addr_alloc\`
- [0x108e48](functions/0x108e48.c) → \`nl_addr_build\`、\`nl_addr_alloc\`
- [0x108eb4](functions/0x108eb4.c) → \`nla_data\`、\`nla_len\`、\`nl_addr_build\`
- [0x108ef8](functions/0x108ef8.c) → \`nl_addr_build\`
- [0x109170](functions/0x109170.c) → \`nl_addr_fill_sockaddr\`
- [0x109210](functions/0x109210.c) → \`nl_addr_fill_sockaddr\`、\`nl_syserr2nlerr\`
- [0x109284](functions/0x109284.c) → \`nl_addr_set_family\`
- [0x109294](functions/0x109294.c) → \`nl_addr_set_binary_addr\`
- [0x1092f0](functions/0x1092f0.c) → \`nl_addr_get_binary_addr\`
- [0x1092f8](functions/0x1092f8.c) → \`nl_addr_get_len\`
- [0x109300](functions/0x109300.c) → \`nl_addr_set_prefixlen\`
- [0x109308](functions/0x109308.c) → \`nl_addr_alloc\`、\`nl_addr_set_family\`、\`nl_addr_set_binary_addr\`、\`nl_addr_set_prefixlen\`
- [0x1096fc](functions/0x1096fc.c) → \`nl_addr2str\`
- [0x109974](functions/0x109974.c) → \`nl_addr2str\`
- [0x1099f8](functions/0x1099f8.c) → \`__type2str\`
- [0x109a08](functions/0x109a08.c) → \`__str2type\`
- [0x109a34](functions/0x109a34.c) → \`nla_attr_size\`
- [0x109a3c](functions/0x109a3c.c) → \`nla_total_size\`、\`nla_attr_size\`
- [0x109a58](functions/0x109a58.c) → \`nla_padlen\`、\`nla_total_size\`、\`nla_attr_size\`
- [0x109a88](functions/0x109a88.c) → \`nla_type\`

## 待复核

- 未确认功能：349 个；正文截断：69 个；控制流预警：235 个。
- [0x107c80](functions/0x107c80.c) — 未确认
- [0x107ca0](functions/0x107ca0.c) — 调用约定未知
- [0x107d00](functions/0x107d00.c) — 调用约定未知
- [0x107d10](functions/0x107d10.c) — 调用约定未知
- [0x107d20](functions/0x107d20.c) — 调用约定未知
- [0x107d30](functions/0x107d30.c) — 调用约定未知
- [0x107d50](functions/0x107d50.c) — 调用约定未知
- [0x107d60](functions/0x107d60.c) — 调用约定未知/子程序不返回
- [0x107dc0](functions/0x107dc0.c) — 调用约定未知
- [0x107df0](functions/0x107df0.c) — 调用约定未知
- [0x107e00](functions/0x107e00.c) — 调用约定未知
- [0x107eb0](functions/0x107eb0.c) — 调用约定未知
- [0x107ee0](functions/0x107ee0.c) — 调用约定未知
- [0x107f00](functions/0x107f00.c) — 调用约定未知
- [0x107f80](functions/0x107f80.c) — 调用约定未知
