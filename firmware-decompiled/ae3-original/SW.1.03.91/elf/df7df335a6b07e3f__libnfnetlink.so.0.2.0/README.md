<!-- index_readmes.py -->

# libnfnetlink.so.0.2.0 · AArch64 · df7df335a6b0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 78 · 未确认 82 · 截断正文 24 · 无正文 0 · 外部符号 48 · 控制流预警 89

- 分类：共享库
- 目录：\`df7df335a6b07e3f__libnfnetlink.so.0.2.0/functions/\`，共 126 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/df7df335a6b07e3f__libnfnetlink.so.0.2.0\`

## 建议阅读顺序

> 本目录共 126 个函数，建议先读下列入口。

- [0x101890](functions/0x101890.c) \`rtnl_open\` — 将调用转交给 rtnl_open，不传入参数。
- [0x1016a0](functions/0x1016a0.c) \`nfnl_addattr_l\` — 将调用转交给 nfnl_addattr_l，不传入参数。
- [0x1016c0](functions/0x1016c0.c) \`nfnl_process\` — 将调用转交给 nfnl_process，不传入参数。
- [0x1016e0](functions/0x1016e0.c) \`nfnl_subsys_close\` — 将调用转交给 nfnl_subsys_close，不传入参数。
- [0x101730](functions/0x101730.c) \`nfnl_catch\` — 将调用转交给 nfnl_catch，不传入参数。
- [0x101740](functions/0x101740.c) \`rtnl_parse_rtattr\` — 将调用转交给 rtnl_parse_rtattr，不传入参数。
- [0x101790](functions/0x101790.c) \`nfnl_parse_attr\` — 将调用转交给 nfnl_parse_attr，不传入参数。
- [0x1017a0](functions/0x1017a0.c) \`nfnl_recv\` — 将调用转交给 nfnl_recv，不传入参数。

## 调用线索

- [0x101ae0](functions/0x101ae0.c) → \`entry\`
- [0x101c14](functions/0x101c14.c) → \`entry\`
- [0x101cfc](functions/0x101cfc.c) → \`nfnl_subsys_close\`
- [0x101d58](functions/0x101d58.c) → \`nfnl_subsys_close\`
- [0x101e2c](functions/0x101e2c.c) → \`nfnl_send\`
- [0x101ea4](functions/0x101ea4.c) → \`nfnl_sendmsg\`
- [0x101f0c](functions/0x101f0c.c) → \`nfnl_sendmsg\`
- [0x1020a0](functions/0x1020a0.c) → \`nfnl_recv\`
- [0x1027b0](functions/0x1027b0.c) → \`nfnl_addattr_l\`
- [0x1028bc](functions/0x1028bc.c) → \`nfnl_nfa_addattr_l\`
- [0x1029c4](functions/0x1029c4.c) → \`nfnl_addattr_l\`
- [0x102a60](functions/0x102a60.c) → \`nfnl_nfa_addattr_l\`
- [0x102afc](functions/0x102afc.c) → \`nfnl_addattr_l\`
- [0x102b98](functions/0x102b98.c) → \`nfnl_nfa_addattr_l\`
- [0x102c34](functions/0x102c34.c) → \`nfnl_addattr_l\`
- [0x102cd0](functions/0x102cd0.c) → \`nfnl_parse_attr\`
- [0x102dd8](functions/0x102dd8.c) → \`nfnl_parse_attr\`
- [0x103324](functions/0x103324.c) → \`nfnl_check_attributes\`
- [0x10348c](functions/0x10348c.c) → \`nfnl_check_attributes\`
- [0x1035b8](functions/0x1035b8.c) → \`nfnl_process\`

## 待复核

- 未确认功能：82 个；正文截断：24 个；控制流预警：89 个。
- [0x101650](functions/0x101650.c) — 未确认
- [0x101670](functions/0x101670.c) — 调用约定未知
- [0x101680](functions/0x101680.c) — 调用约定未知
- [0x101690](functions/0x101690.c) — 调用约定未知
- [0x1016b0](functions/0x1016b0.c) — 调用约定未知
- [0x1016d0](functions/0x1016d0.c) — 调用约定未知
- [0x1016f0](functions/0x1016f0.c) — 调用约定未知
- [0x101700](functions/0x101700.c) — 调用约定未知
- [0x101710](functions/0x101710.c) — 调用约定未知
- [0x101720](functions/0x101720.c) — 调用约定未知
- [0x101750](functions/0x101750.c) — 调用约定未知
- [0x101760](functions/0x101760.c) — 调用约定未知
- [0x101770](functions/0x101770.c) — 调用约定未知
- [0x101780](functions/0x101780.c) — 调用约定未知
- [0x1017b0](functions/0x1017b0.c) — 调用约定未知
