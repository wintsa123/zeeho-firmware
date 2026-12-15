<!-- index_readmes.py -->

# lmnsd_ptcp.so · AArch64 · dcd2441a4289

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 46 · 未确认 70 · 截断正文 37 · 无正文 1 · 外部符号 72 · 控制流预警 79

- 分类：共享库
- 目录：\`dcd2441a42891452__lmnsd_ptcp.so/functions/\`，共 119 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/dcd2441a42891452__lmnsd_ptcp.so\`

## 建议阅读顺序

> 本目录共 119 个函数，建议先读下列入口。

- [0x1013e0](functions/0x1013e0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101440](functions/0x101440.c) \`nsdsel_ptcpClassInit\` — 将调用转交给 nsdsel_ptcpClassInit，不传入参数。
- [0x101460](functions/0x101460.c) \`nsd_ptcpClassExit\` — 将调用转交给 nsd_ptcpClassExit，不传入参数。
- [0x1014b0](functions/0x1014b0.c) \`nsdpoll_ptcpClassInit\` — 将调用转交给 nsdpoll_ptcpClassInit，不传入参数。
- [0x1014d0](functions/0x1014d0.c) \`nsdpoll_ptcpClassExit\` — 将调用转交给 nsdpoll_ptcpClassExit，不传入参数。
- [0x101580](functions/0x101580.c) \`nsd_ptcpConstruct\` — 将调用转交给 nsd_ptcpConstruct，不传入参数。
- [0x1015f0](functions/0x1015f0.c) \`nsd_ptcpDestruct\` — 将调用转交给 nsd_ptcpDestruct，不传入参数。
- [0x101620](functions/0x101620.c) \`nsdsel_ptcpClassExit\` — 将调用转交给 nsdsel_ptcpClassExit，不传入参数。

## 调用线索

- [0x1013e0](functions/0x1013e0.c) → \`entry\`
- [0x101844](functions/0x101844.c) → \`nsd_ptcpConstruct\`、\`nsd_ptcpDestruct\`
- [0x101970](functions/0x101970.c) → \`nsd_ptcpConstruct\`
- [0x1019f8](functions/0x1019f8.c) → \`nsd_ptcpDestruct\`
- [0x101cac](functions/0x101cac.c) → \`nsd_ptcpConstruct\`、\`nsd_ptcpDestruct\`
- [0x102694](functions/0x102694.c) → \`nsd_ptcpClassExit\`
- [0x10277c](functions/0x10277c.c) → \`nsdpoll_ptcpClassExit\`、\`nsdsel_ptcpClassExit\`、\`nsd_ptcpClassExit\`
- [0x10279c](functions/0x10279c.c) → \`nsd_ptcpClassInit\`、\`nsd_ptcpConstruct\`、\`nsd_ptcpDestruct\`、\`nsd_ptcpQueryInterface\`
- [0x1028f8](functions/0x1028f8.c) → \`nsd_ptcpClassInit\`、\`nsdsel_ptcpClassInit\`、\`nsdpoll_ptcpClassInit\`
- [0x102aa4](functions/0x102aa4.c) → \`nsdsel_ptcpConstruct\`、\`nsdsel_ptcpDestruct\`
- [0x102d44](functions/0x102d44.c) → \`nsdsel_ptcpClassExit\`
- [0x102db0](functions/0x102db0.c) → \`nsdsel_ptcpClassInit\`、\`nsdsel_ptcpConstruct\`、\`nsdsel_ptcpDestruct\`、\`nsdsel_ptcpQueryInterface\`
- [0x102e8c](functions/0x102e8c.c) → \`nsdpoll_ptcpConstruct\`、\`nsdpoll_ptcpDestruct\`
- [0x1033c8](functions/0x1033c8.c) → \`nsdpoll_ptcpClassExit\`
- [0x103434](functions/0x103434.c) → \`nsdpoll_ptcpClassInit\`、\`nsdpoll_ptcpConstruct\`、\`nsdpoll_ptcpDestruct\`、\`nsdpoll_ptcpQueryInterface\`

## 待复核

- 未确认功能：70 个；正文截断：37 个；控制流预警：79 个。
- [0x101400](functions/0x101400.c) — 未确认
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101450](functions/0x101450.c) — 调用约定未知
- [0x101470](functions/0x101470.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 调用约定未知
- [0x1014e0](functions/0x1014e0.c) — 调用约定未知
- [0x1014f0](functions/0x1014f0.c) — 调用约定未知
- [0x101500](functions/0x101500.c) — 调用约定未知
- [0x101510](functions/0x101510.c) — 调用约定未知
- [0x101520](functions/0x101520.c) — 调用约定未知
- [0x101530](functions/0x101530.c) — 调用约定未知
- [0x101540](functions/0x101540.c) — 调用约定未知
- [0x101550](functions/0x101550.c) — 调用约定未知
