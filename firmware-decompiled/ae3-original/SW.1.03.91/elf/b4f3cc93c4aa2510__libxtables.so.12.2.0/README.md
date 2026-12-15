<!-- index_readmes.py -->

# libxtables.so.12.2.0 · AArch64 · b4f3cc93c4aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 140 · 未确认 172 · 截断正文 75 · 无正文 1 · 外部符号 148 · 控制流预警 171

- 分类：共享库
- 目录：\`b4f3cc93c4aa2510__libxtables.so.12.2.0/functions/\`，共 289 个伪代码文件
- 职责：iptables 扩展
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b4f3cc93c4aa2510__libxtables.so.12.2.0\`

## 建议阅读顺序

> b4f3cc93c4aa2510__libxtables.so.12.2.0 的角色：iptables 扩展；本目录共 289 个函数，建议先读下列入口。

- [0x103180](functions/0x103180.c) \`_init\` — 调用 FUN_0010386c 并返回其结果。
- [0x1035b0](functions/0x1035b0.c) \`xtables_init\` — 将调用转交给 xtables_init，不传入参数。
- [0x1031d0](functions/0x1031d0.c) \`xtables_parse_protocol\` — 将调用转交给 xtables_parse_protocol，不传入参数。
- [0x103250](functions/0x103250.c) \`xtables_set_params\` — 将调用转交给 xtables_set_params，不传入参数。
- [0x103290](functions/0x103290.c) \`xtables_parse_val_mask\` — 将调用转交给 xtables_parse_val_mask，不传入参数。
- [0x1032a0](functions/0x1032a0.c) \`xtables_lmap_id2name\` — 将调用转交给 xtables_lmap_id2name，不传入参数。
- [0x1032b0](functions/0x1032b0.c) \`xtables_register_match\` — 将调用转交给 xtables_register_match，不传入参数。
- [0x1032f0](functions/0x1032f0.c) \`xtables_ipaddr_to_numeric\` — 将调用转交给 xtables_ipaddr_to_numeric，不传入参数。

## 调用线索

- [0x103afc](functions/0x103afc.c) → \`xtables_free_opts\`
- [0x103b3c](functions/0x103b3c.c) → \`xtables_free_opts\`
- [0x103c90](functions/0x103c90.c) → \`xtables_init\`
- [0x103d2c](functions/0x103d2c.c) → \`xtables_set_nfproto\`
- [0x103dd8](functions/0x103dd8.c) → \`xtables_set_params\`、\`basic_exit_err\`
- [0x103e38](functions/0x103e38.c) → \`xtables_init\`、\`xtables_set_nfproto\`、\`xtables_set_params\`
- [0x103e68](functions/0x103e68.c) → \`xtables_calloc\`
- [0x103e94](functions/0x103e94.c) → \`xtables_malloc\`
- [0x103ec0](functions/0x103ec0.c) → \`xtables_realloc\`
- [0x103eec](functions/0x103eec.c) → \`xtables_insmod\`
- [0x104074](functions/0x104074.c) → \`xtables_load_ko\`、\`xtables_insmod\`
- [0x104144](functions/0x104144.c) → \`xtables_strtoul\`
- [0x10422c](functions/0x10422c.c) → \`xtables_strtoui\`、\`xtables_strtoul\`
- [0x104270](functions/0x104270.c) → \`xtables_strtoui\`
- [0x1043ac](functions/0x1043ac.c) → \`xtables_service_to_port\`
- [0x1043d8](functions/0x1043d8.c) → \`xtables_strtoui\`、\`xtables_service_to_port\`
- [0x104550](functions/0x104550.c) → \`xtables_find_target\`
- [0x1048a8](functions/0x1048a8.c) → \`xtables_find_match\`、\`xtables_find_target\`
- [0x104a38](functions/0x104a38.c) → \`xtables_find_match\`、\`xtables_malloc\`
- [0x104e30](functions/0x104e30.c) → \`xtables_find_match\`

## 待复核

- 未确认功能：172 个；正文截断：75 个；控制流预警：171 个。
- [0x1031a0](functions/0x1031a0.c) — 未确认
- [0x1031c0](functions/0x1031c0.c) — 调用约定未知
- [0x1031e0](functions/0x1031e0.c) — 调用约定未知
- [0x1031f0](functions/0x1031f0.c) — 调用约定未知
- [0x103200](functions/0x103200.c) — 调用约定未知
- [0x103210](functions/0x103210.c) — 调用约定未知
- [0x103220](functions/0x103220.c) — 调用约定未知
- [0x103230](functions/0x103230.c) — 调用约定未知/子程序不返回
- [0x103240](functions/0x103240.c) — 调用约定未知
- [0x103260](functions/0x103260.c) — 调用约定未知
- [0x103270](functions/0x103270.c) — 调用约定未知
- [0x103280](functions/0x103280.c) — 调用约定未知
- [0x1032d0](functions/0x1032d0.c) — 调用约定未知
- [0x1032e0](functions/0x1032e0.c) — 调用约定未知
- [0x103310](functions/0x103310.c) — 调用约定未知
