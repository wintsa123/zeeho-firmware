<!-- index_readmes.py -->

# lmnsd_gtls.so · AArch64 · 2f1089d3ccaa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 55 · 未确认 117 · 截断正文 77 · 无正文 1 · 外部符号 152 · 控制流预警 110

- 分类：共享库
- 目录：\`2f1089d3ccaa3576__lmnsd_gtls.so/functions/\`，共 208 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2f1089d3ccaa3576__lmnsd_gtls.so\`

## 建议阅读顺序

> 本目录共 208 个函数，建议先读下列入口。

- [0x102180](functions/0x102180.c) \`_init\` — 调用 entry 并返回其结果。
- [0x102250](functions/0x102250.c) \`nsdsel_gtlsClassInit\` — 将调用转交给 nsdsel_gtlsClassInit，不传入参数。
- [0x102270](functions/0x102270.c) \`nsd_gtlsConstruct\` — 将调用转交给 nsd_gtlsConstruct，不传入参数。
- [0x1024a0](functions/0x1024a0.c) \`gtlsChkPeerAuth\` — 将调用转交给 gtlsChkPeerAuth，不传入参数。
- [0x1024d0](functions/0x1024d0.c) \`gtlsRecordRecv\` — 将调用转交给 gtlsRecordRecv，不传入参数。
- [0x102510](functions/0x102510.c) \`nsd_gtlsClassInit\` — 将调用转交给 nsd_gtlsClassInit，不传入参数。
- [0x1025f0](functions/0x1025f0.c) \`nsd_gtlsDestruct\` — 将调用转交给 nsd_gtlsDestruct，不传入参数。
- [0x102630](functions/0x102630.c) \`nsdsel_gtlsClassExit\` — 将调用转交给 nsdsel_gtlsClassExit，不传入参数。

## 调用线索

- [0x102180](functions/0x102180.c) → \`entry\`
- [0x102900](functions/0x102900.c) → \`nsd_gtlsConstruct\`、\`nsd_gtlsDestruct\`
- [0x102b08](functions/0x102b08.c) → \`nsd_gtlsDestruct\`
- [0x102f74](functions/0x102f74.c) → \`nsd_gtlsConstruct\`
- [0x102fd8](functions/0x102fd8.c) → \`gtlsStrerror\`
- [0x103024](functions/0x103024.c) → \`gtlsStrerror\`
- [0x103394](functions/0x103394.c) → \`gtlsStrerror\`
- [0x103790](functions/0x103790.c) → \`gtlsStrerror\`
- [0x103b44](functions/0x103b44.c) → \`gtlsStrerror\`
- [0x103ef4](functions/0x103ef4.c) → \`gtlsStrerror\`
- [0x104154](functions/0x104154.c) → \`gtlsStrerror\`
- [0x104238](functions/0x104238.c) → \`gtlsStrerror\`
- [0x10444c](functions/0x10444c.c) → \`gtlsRecordRecv\`、\`gtlsStrerror\`
- [0x104550](functions/0x104550.c) → \`gtlsRecordRecv\`
- [0x10468c](functions/0x10468c.c) → \`gtlsChkPeerAuth\`
- [0x1046e4](functions/0x1046e4.c) → \`gtlsChkPeerAuth\`、\`gtlsStrerror\`
- [0x104950](functions/0x104950.c) → \`nsd_gtlsConstruct\`、\`gtlsChkPeerAuth\`、\`gtlsStrerror\`、\`nsd_gtlsDestruct\`
- [0x104bf8](functions/0x104bf8.c) → \`nsd_gtlsClassExit\`
- [0x104cd8](functions/0x104cd8.c) → \`nsdsel_gtlsClassExit\`、\`nsd_gtlsClassExit\`
- [0x104d04](functions/0x104d04.c) → \`nsd_gtlsClassInit\`、\`nsd_gtlsConstruct\`、\`nsd_gtlsDestruct\`、\`nsd_gtlsQueryInterface\`、\`gtlsStrerror\`

## 待复核

- 未确认功能：117 个；正文截断：77 个；控制流预警：110 个。
- [0x1021a0](functions/0x1021a0.c) — 未确认
- [0x1021f0](functions/0x1021f0.c) — 调用约定未知
- [0x102240](functions/0x102240.c) — 调用约定未知
- [0x102260](functions/0x102260.c) — 调用约定未知
- [0x102290](functions/0x102290.c) — 调用约定未知
- [0x1022e0](functions/0x1022e0.c) — 调用约定未知
- [0x1023e0](functions/0x1023e0.c) — 调用约定未知
- [0x1023f0](functions/0x1023f0.c) — 调用约定未知
- [0x102410](functions/0x102410.c) — 调用约定未知
- [0x102420](functions/0x102420.c) — 调用约定未知
- [0x102500](functions/0x102500.c) — 调用约定未知
- [0x102560](functions/0x102560.c) — 调用约定未知
- [0x1025a0](functions/0x1025a0.c) — 调用约定未知
- [0x1025c0](functions/0x1025c0.c) — 调用约定未知
- [0x1025d0](functions/0x1025d0.c) — 调用约定未知
