<!-- index_readmes.py -->

# libnl-idiag-3.so.200.26.0 · AArch64 · ee8fa67accfc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 148 · 未确认 85 · 截断正文 46 · 无正文 1 · 外部符号 90 · 控制流预警 58

- 分类：共享库
- 目录：\`ee8fa67accfc2948__libnl-idiag-3.so.200.26.0/functions/\`，共 239 个伪代码文件
- 职责：Netlink 通信库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ee8fa67accfc2948__libnl-idiag-3.so.200.26.0\`

## 建议阅读顺序

> ee8fa67accfc2948__libnl-idiag-3.so.200.26.0 的角色：Netlink 通信库；本目录共 239 个函数，建议先读下列入口。

- [0x103328](functions/0x103328.c) \`_DT_INIT\` — 将调用转交给 FUN_00103818，不传入参数。
- [0x103370](functions/0x103370.c) \`idiagnl_tcpopts2str\` — 将调用转交给 idiagnl_tcpopts2str，不传入参数。
- [0x1033d0](functions/0x1033d0.c) \`idiagnl_req_alloc\` — 将调用转交给 idiagnl_req_alloc，不传入参数。
- [0x1033e0](functions/0x1033e0.c) \`idiagnl_meminfo_set_wmem\` — 将调用转交给 idiagnl_meminfo_set_wmem，不传入参数。
- [0x103410](functions/0x103410.c) \`idiagnl_vegasinfo_set_rtt\` — 将调用转交给 idiagnl_vegasinfo_set_rtt，不传入参数。
- [0x103420](functions/0x103420.c) \`idiagnl_msg_parse\` — 将调用转交给 idiagnl_msg_parse，不传入参数。
- [0x103440](functions/0x103440.c) \`idiagnl_meminfo_set_fmem\` — 将调用转交给 idiagnl_meminfo_set_fmem，不传入参数。
- [0x103480](functions/0x103480.c) \`idiagnl_meminfo_set_rmem\` — 将调用转交给 idiagnl_meminfo_set_rmem，不传入参数。

## 调用线索

- [0x103914](functions/0x103914.c) → \`idiagnl_meminfo_alloc\`
- [0x103920](functions/0x103920.c) → \`idiagnl_meminfo_get\`
- [0x103924](functions/0x103924.c) → \`idiagnl_meminfo_put\`
- [0x103930](functions/0x103930.c) → \`idiagnl_meminfo_set_rmem\`
- [0x103940](functions/0x103940.c) → \`idiagnl_meminfo_set_wmem\`
- [0x103950](functions/0x103950.c) → \`idiagnl_meminfo_set_fmem\`
- [0x103960](functions/0x103960.c) → \`idiagnl_meminfo_set_tmem\`
- [0x103998](functions/0x103998.c) → \`idiagnl_vegasinfo_alloc\`
- [0x1039a4](functions/0x1039a4.c) → \`idiagnl_vegasinfo_get\`
- [0x1039a8](functions/0x1039a8.c) → \`idiagnl_vegasinfo_put\`
- [0x1039b4](functions/0x1039b4.c) → \`idiagnl_vegasinfo_set_enabled\`
- [0x1039c4](functions/0x1039c4.c) → \`idiagnl_vegasinfo_set_rttcnt\`
- [0x1039d4](functions/0x1039d4.c) → \`idiagnl_vegasinfo_set_rtt\`
- [0x1039e4](functions/0x1039e4.c) → \`idiagnl_vegasinfo_set_minrtt\`
- [0x104168](functions/0x104168.c) → \`idiagnl_state2str\`、\`idiagnl_timer2str\`、\`idiagnl_shutdown2str\`
- [0x10433c](functions/0x10433c.c) → \`idiagnl_state2str\`、\`idiagnl_tcpstate2str\`、\`idiagnl_tcpopts2str\`
- [0x104b0c](functions/0x104b0c.c) → \`idiagnl_meminfo_put\`、\`idiagnl_vegasinfo_put\`
- [0x104b54](functions/0x104b54.c) → \`idiagnl_msg_alloc\`
- [0x104b64](functions/0x104b64.c) → \`idiagnl_msg_put\`
- [0x104ca0](functions/0x104ca0.c) → \`idiagnl_msg_set_src\`

## 待复核

- 未确认功能：85 个；正文截断：46 个；控制流预警：58 个。
- [0x103340](functions/0x103340.c) — 未确认
- [0x103360](functions/0x103360.c) — 调用约定未知
- [0x103470](functions/0x103470.c) — 调用约定未知
- [0x1035a0](functions/0x1035a0.c) — 调用约定未知
- [0x103620](functions/0x103620.c) — 调用约定未知
- [0x103630](functions/0x103630.c) — 调用约定未知
- [0x103650](functions/0x103650.c) — 调用约定未知
- [0x103780](functions/0x103780.c) — 调用约定未知
- [0x1037e0](functions/0x1037e0.c) — 调用约定未知
- [0x103818](functions/0x103818.c) — 移除不可达块
- [0x103830](functions/0x103830.c) — 移除不可达块
- [0x103860](functions/0x103860.c) — 移除不可达块
- [0x103898](functions/0x103898.c) — 未确认
- [0x1038e0](functions/0x1038e0.c) — 移除不可达块
- [0x103b5c](functions/0x103b5c.c) — 未确认
