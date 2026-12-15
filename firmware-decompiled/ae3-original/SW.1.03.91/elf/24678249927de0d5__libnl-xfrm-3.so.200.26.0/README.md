<!-- index_readmes.py -->

# libnl-xfrm-3.so.200.26.0 · AArch64 · 24678249927d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 376 · 未确认 269 · 截断正文 71 · 无正文 1 · 外部符号 140 · 控制流预警 93

- 分类：共享库
- 目录：\`24678249927de0d5__libnl-xfrm-3.so.200.26.0/functions/\`，共 517 个伪代码文件
- 职责：Netlink 通信库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/24678249927de0d5__libnl-xfrm-3.so.200.26.0\`

## 建议阅读顺序

> 24678249927de0d5__libnl-xfrm-3.so.200.26.0 的角色：Netlink 通信库；本目录共 517 个函数，建议先读下列入口。

- [0x1064a8](functions/0x1064a8.c) \`_DT_INIT\` — 将调用转交给 FUN_00106fc0，不传入参数。
- [0x1064f0](functions/0x1064f0.c) \`xfrmnl_user_tmpl_dump\` — 将调用转交给 xfrmnl_user_tmpl_dump，不传入参数。
- [0x106510](functions/0x106510.c) \`xfrmnl_sa_put\` — 将调用转交给 xfrmnl_sa_put，不传入参数。
- [0x106530](functions/0x106530.c) \`xfrmnl_ltime_cfg_get\` — 将调用转交给 xfrmnl_ltime_cfg_get，不传入参数。
- [0x106540](functions/0x106540.c) \`xfrmnl_user_tmpl_set_share\` — 将调用转交给 xfrmnl_user_tmpl_set_share，不传入参数。
- [0x106550](functions/0x106550.c) \`xfrmnl_sp_action2str\` — 将调用转交给 xfrmnl_sp_action2str，不传入参数。
- [0x106570](functions/0x106570.c) \`xfrmnl_user_tmpl_set_reqid\` — 将调用转交给 xfrmnl_user_tmpl_set_reqid，不传入参数。
- [0x106590](functions/0x106590.c) \`xfrmnl_ltime_cfg_get_soft_bytelimit\` — 将调用转交给 xfrmnl_ltime_cfg_get_soft_bytelimit，不传入参数。

## 调用线索

- [0x107458](functions/0x107458.c) → \`xfrmnl_ae_flags2str\`
- [0x10746c](functions/0x10746c.c) → \`xfrmnl_ae_flags2str\`
- [0x1078a0](functions/0x1078a0.c) → \`xfrmnl_ae_alloc\`
- [0x1078ac](functions/0x1078ac.c) → \`xfrmnl_ae_put\`
- [0x1078b0](functions/0x1078b0.c) → \`xfrmnl_ae_parse\`、\`xfrmnl_ae_alloc\`、\`xfrmnl_ae_put\`
- [0x107ad0](functions/0x107ad0.c) → \`xfrmnl_ae_parse\`、\`xfrmnl_ae_put\`
- [0x107b24](functions/0x107b24.c) → \`xfrmnl_ae_build_get_request\`
- [0x107c74](functions/0x107c74.c) → \`xfrmnl_ae_build_get_request\`
- [0x108198](functions/0x108198.c) → \`xfrmnl_ltime_cfg_alloc\`
- [0x1081c0](functions/0x1081c0.c) → \`xfrmnl_ltime_cfg_clone\`、\`xfrmnl_ltime_cfg_alloc\`
- [0x1081f8](functions/0x1081f8.c) → \`xfrmnl_ltime_cfg_get\`
- [0x108208](functions/0x108208.c) → \`xfrmnl_ltime_cfg_put\`
- [0x108238](functions/0x108238.c) → \`xfrmnl_ltime_cfg_cmp\`
- [0x1082c4](functions/0x1082c4.c) → \`xfrmnl_ltime_cfg_get_soft_bytelimit\`
- [0x1082d8](functions/0x1082d8.c) → \`xfrmnl_ltime_cfg_get_hard_bytelimit\`
- [0x1082ec](functions/0x1082ec.c) → \`xfrmnl_ltime_cfg_get_soft_packetlimit\`
- [0x108300](functions/0x108300.c) → \`xfrmnl_ltime_cfg_get_hard_packetlimit\`
- [0x108314](functions/0x108314.c) → \`xfrmnl_ltime_cfg_get_soft_addexpires\`
- [0x108328](functions/0x108328.c) → \`xfrmnl_ltime_cfg_get_hard_addexpires\`
- [0x10833c](functions/0x10833c.c) → \`xfrmnl_ltime_cfg_get_soft_useexpires\`

## 待复核

- 未确认功能：269 个；正文截断：71 个；控制流预警：93 个。
- [0x1064c0](functions/0x1064c0.c) — 未确认
- [0x1064e0](functions/0x1064e0.c) — 调用约定未知
- [0x106560](functions/0x106560.c) — 调用约定未知
- [0x106640](functions/0x106640.c) — 调用约定未知
- [0x106650](functions/0x106650.c) — 调用约定未知
- [0x1067d0](functions/0x1067d0.c) — 调用约定未知
- [0x106860](functions/0x106860.c) — 调用约定未知
- [0x1068c0](functions/0x1068c0.c) — 调用约定未知
- [0x106970](functions/0x106970.c) — 调用约定未知
- [0x106a70](functions/0x106a70.c) — 调用约定未知
- [0x106a90](functions/0x106a90.c) — 调用约定未知
- [0x106b10](functions/0x106b10.c) — 调用约定未知
- [0x106c80](functions/0x106c80.c) — 调用约定未知
- [0x106e10](functions/0x106e10.c) — 调用约定未知
- [0x106e60](functions/0x106e60.c) — 调用约定未知
