<!-- index_readmes.py -->

# imklog.so · AArch64 · c1bc67553047

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 36 · 未确认 61 · 截断正文 40 · 无正文 1 · 外部符号 78 · 控制流预警 63

- 分类：共享库
- 目录：\`c1bc675530479562__imklog.so/functions/\`，共 115 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c1bc675530479562__imklog.so\`

## 建议阅读顺序

> 本目录共 115 个函数，建议先读下列入口。

- [0x101320](functions/0x101320.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1013b0](functions/0x1013b0.c) \`Syslog\` — 将调用转交给 Syslog，不传入参数。
- [0x1013c0](functions/0x1013c0.c) \`klogWillRunPrePrivDrop\` — 将调用转交给 klogWillRunPrePrivDrop，不传入参数。
- [0x1013f0](functions/0x1013f0.c) \`klogWillRunPostPrivDrop\` — 将调用转交给 klogWillRunPostPrivDrop，不传入参数。
- [0x101400](functions/0x101400.c) \`klogAfterRun\` — 将调用转交给 klogAfterRun，不传入参数。
- [0x101410](functions/0x101410.c) \`klog_getMaxLine\` — 将调用转交给 klog_getMaxLine，不传入参数。
- [0x101440](functions/0x101440.c) \`klogLogKMsg\` — 将调用转交给 klogLogKMsg，不传入参数。
- [0x1014c0](functions/0x1014c0.c) \`imklogLogIntMsg\` — 将调用转交给 imklogLogIntMsg，不传入参数。

## 调用线索

- [0x101320](functions/0x101320.c) → \`entry\`
- [0x101e0c](functions/0x101e0c.c) → \`klogFacilIntMsg\`
- [0x101e5c](functions/0x101e5c.c) → \`klogFacilIntMsg\`
- [0x101e9c](functions/0x101e9c.c) → \`klogFacilIntMsg\`
- [0x101f44](functions/0x101f44.c) → \`klogLogKMsg\`
- [0x101f98](functions/0x101f98.c) → \`imklogLogIntMsg\`
- [0x102054](functions/0x102054.c) → \`Syslog\`
- [0x102248](functions/0x102248.c) → \`klog_getMaxLine\`
- [0x1025cc](functions/0x1025cc.c) → \`Syslog\`
- [0x1027c4](functions/0x1027c4.c) → \`klog_getMaxLine\`、\`imklogLogIntMsg\`
- [0x102968](functions/0x102968.c) → \`klogWillRunPrePrivDrop\`、\`imklogLogIntMsg\`
- [0x102a4c](functions/0x102a4c.c) → \`klogWillRunPostPrivDrop\`、\`imklogLogIntMsg\`
- [0x102af0](functions/0x102af0.c) → \`klogAfterRun\`
- [0x102b40](functions/0x102b40.c) → \`klogLogKMsg\`
- [0x102b58](functions/0x102b58.c) → \`klogFacilIntMsg\`

## 待复核

- 未确认功能：61 个；正文截断：40 个；控制流预警：63 个。
- [0x101340](functions/0x101340.c) — 未确认
- [0x101360](functions/0x101360.c) — 调用约定未知
- [0x101370](functions/0x101370.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
- [0x101530](functions/0x101530.c) — 调用约定未知
- [0x101540](functions/0x101540.c) — 调用约定未知
- [0x101560](functions/0x101560.c) — 调用约定未知
- [0x101590](functions/0x101590.c) — 调用约定未知
- [0x1015b0](functions/0x1015b0.c) — 调用约定未知
- [0x1015d0](functions/0x1015d0.c) — 调用约定未知
- [0x101610](functions/0x101610.c) — 调用约定未知
