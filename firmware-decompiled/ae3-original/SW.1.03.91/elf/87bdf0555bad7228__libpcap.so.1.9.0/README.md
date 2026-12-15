<!-- index_readmes.py -->

# libpcap.so.1.9.0 · AArch64 · 87bdf0555bad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 404 · 未确认 413 · 截断正文 106 · 无正文 1 · 外部符号 210 · 控制流预警 283

- 分类：共享库
- 目录：\`87bdf0555bad7228__libpcap.so.1.9.0/functions/\`，共 615 个伪代码文件
- 职责：抓包库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/87bdf0555bad7228__libpcap.so.1.9.0\`

## 建议阅读顺序

> 87bdf0555bad7228__libpcap.so.1.9.0 的角色：抓包库；本目录共 615 个函数，建议先读下列入口。

- [0x105b30](functions/0x105b30.c) \`_init\` — 调用 FUN_001064bc 并返回其结果。
- [0x105be0](functions/0x105be0.c) \`pcap_open_offline_with_tstamp_precision\` — 将调用转交给 pcap_open_offline_with_tstamp_precision，不传入参数。
- [0x105d80](functions/0x105d80.c) \`pcap_create\` — 将调用转交给 pcap_create，不传入参数。
- [0x105db0](functions/0x105db0.c) \`pcap_open_dead_with_tstamp_precision\` — 将调用转交给 pcap_open_dead_with_tstamp_precision，不传入参数。
- [0x105e80](functions/0x105e80.c) \`pcap_open_dead\` — 将调用转交给 pcap_open_dead，不传入参数。
- [0x105ee0](functions/0x105ee0.c) \`pcap_fopen_offline_with_tstamp_precision\` — 将调用转交给 pcap_fopen_offline_with_tstamp_precision，不传入参数。
- [0x10f374](functions/0x10f374.c) \`pcap_open_dead\` — 将调用转交给 pcap_open_dead_with_tstamp_precision。
- [0x11b5c0](functions/0x11b5c0.c) \`pcap_open_offline\` — 将调用转交给 pcap_open_offline_with_tstamp_precision。

## 调用线索

- [0x106920](functions/0x106920.c) → \`pcap_stats\`
- [0x1084ec](functions/0x1084ec.c) → \`pcap_strerror\`
- [0x10b07c](functions/0x10b07c.c) → \`pcap_close\`
- [0x10b724](functions/0x10b724.c) → \`bpf_filter\`
- [0x10b86c](functions/0x10b86c.c) → \`bpf_filter\`
- [0x10c9a4](functions/0x10c9a4.c) → \`bpf_filter\`
- [0x10d6f4](functions/0x10d6f4.c) → \`pcap_open_dead\`
- [0x10d718](functions/0x10d718.c) → \`pcap_open_dead\`
- [0x10d73c](functions/0x10d73c.c) → \`pcap_open_dead\`
- [0x10d760](functions/0x10d760.c) → \`pcap_open_dead\`
- [0x10d784](functions/0x10d784.c) → \`pcap_open_dead\`
- [0x10d7a8](functions/0x10d7a8.c) → \`pcap_open_dead\`
- [0x10d7cc](functions/0x10d7cc.c) → \`pcap_open_dead\`
- [0x10d7f0](functions/0x10d7f0.c) → \`pcap_open_dead\`
- [0x10d814](functions/0x10d814.c) → \`pcap_open_dead\`
- [0x10d838](functions/0x10d838.c) → \`pcap_freecode\`
- [0x10df10](functions/0x10df10.c) → \`pcap_freealldevs\`
- [0x10dfa8](functions/0x10dfa8.c) → \`pcap_findalldevs\`、\`pcap_freealldevs\`
- [0x10e048](functions/0x10e048.c) → \`pcap_findalldevs\`、\`pcap_freealldevs\`
- [0x10e2f0](functions/0x10e2f0.c) → \`pcap_create\`

## 待复核

- 未确认功能：413 个；正文截断：106 个；控制流预警：283 个。
- [0x105b50](functions/0x105b50.c) — 未确认
- [0x105b70](functions/0x105b70.c) — 调用约定未知
- [0x105b80](functions/0x105b80.c) — 调用约定未知
- [0x105bb0](functions/0x105bb0.c) — 调用约定未知
- [0x105bc0](functions/0x105bc0.c) — 调用约定未知
- [0x105bd0](functions/0x105bd0.c) — 调用约定未知
- [0x105bf0](functions/0x105bf0.c) — 调用约定未知
- [0x105c00](functions/0x105c00.c) — 调用约定未知
- [0x105c10](functions/0x105c10.c) — 调用约定未知
- [0x105c20](functions/0x105c20.c) — 调用约定未知/子程序不返回
- [0x105c30](functions/0x105c30.c) — 调用约定未知
- [0x105c60](functions/0x105c60.c) — 调用约定未知
- [0x105c90](functions/0x105c90.c) — 调用约定未知
- [0x105cb0](functions/0x105cb0.c) — 调用约定未知
- [0x105cc0](functions/0x105cc0.c) — 调用约定未知
