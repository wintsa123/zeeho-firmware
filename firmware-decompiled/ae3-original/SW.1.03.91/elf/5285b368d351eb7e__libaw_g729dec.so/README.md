<!-- index_readmes.py -->

# libaw_g729dec.so · AArch64 · 5285b368d351

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 167 · 未确认 112 · 截断正文 13 · 无正文 1 · 外部符号 23 · 控制流预警 29

- 分类：共享库
- 目录：\`5285b368d351eb7e__libaw_g729dec.so/functions/\`，共 191 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5285b368d351eb7e__libaw_g729dec.so\`

## 建议阅读顺序

> 本目录共 191 个函数，建议先读下列入口。

- [0x102338](functions/0x102338.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1026d0](functions/0x1026d0.c) \`G729ADec_main\` — 将调用转交给 G729ADec_main，不传入参数。
- [0x102380](functions/0x102380.c) \`Cor_h_X\` — 将调用转交给 Cor_h_X，不传入参数。
- [0x1023a0](functions/0x1023a0.c) \`AudioG729L_add\` — 将调用转交给 AudioG729L_add，不传入参数。
- [0x1023b0](functions/0x1023b0.c) \`AudioG729funtion\` — 将调用转交给 AudioG729funtion，不传入参数。
- [0x1023c0](functions/0x1023c0.c) \`AudioG729L_mac\` — 将调用转交给 AudioG729L_mac，不传入参数。
- [0x1023d0](functions/0x1023d0.c) \`Weight_Az\` — 将调用转交给 Weight_Az，不传入参数。
- [0x1023e0](functions/0x1023e0.c) \`AudioG729norm_l\` — 将调用转交给 AudioG729norm_l，不传入参数。

## 调用线索

- [0x102338](functions/0x102338.c) → \`entry\`
- [0x102890](functions/0x102890.c) → \`G729ADecInit\`、\`G729AframeDec\`、\`G729ADecExit\`
- [0x102a78](functions/0x102a78.c) → \`AudioG729Ffread\`
- [0x102ab0](functions/0x102ab0.c) → \`AudioG729FfshowByte\`
- [0x102acc](functions/0x102acc.c) → \`AudioG729FfshowByte\`、\`AudioG729Ffread\`、\`bits2prm_ld8k\`、\`Check_Parity_Pitch\`、\`Decod_ld8a\`、\`Post_Filter\`
- [0x102ad0](functions/0x102ad0.c) → \`G729ADec_main\`、\`AudioG729FfshowByte\`、\`AudioG729Ffread\`、\`bits2prm_ld8k\`、\`Check_Parity_Pitch\`、\`Decod_ld8a\`
- [0x102be0](functions/0x102be0.c) → \`Init_Decod_ld8a\`、\`Init_Post_Filter\`、\`Init_Post_Process\`、\`AudioG729funtion\`、\`G729ADec_main\`
- [0x102d38](functions/0x102d38.c) → \`AudioG729funtion\`
- [0x102ee0](functions/0x102ee0.c) → \`AudioG729mult\`、\`AudioG729add\`、\`AudioG729norm_l\`、\`AudioG729L_mac\`、\`Cor_h_X\`、\`AudioG729L_mult\`
- [0x104718](functions/0x104718.c) → \`AudioG729norm_l\`、\`AudioG729g_round\`、\`AudioG729add\`、\`AudioG729sub\`
- [0x10483c](functions/0x10483c.c) → \`AudioG729norm_l\`
- [0x104840](functions/0x104840.c) → \`Cor_h_X\`、\`AudioG729norm_l\`
- [0x104900](functions/0x104900.c) → \`AudioG729div_s\`
- [0x1049a0](functions/0x1049a0.c) → \`AudioG729sature\`
- [0x1049d0](functions/0x1049d0.c) → \`AudioG729add\`、\`AudioG729sature\`
- [0x1049e0](functions/0x1049e0.c) → \`AudioG729sub\`、\`AudioG729sature\`
- [0x1049f0](functions/0x1049f0.c) → \`AudioG729norm_l\`
- [0x104a38](functions/0x104a38.c) → \`AudioG729L_sub\`
- [0x104a68](functions/0x104a68.c) → \`AudioG729L_add\`
- [0x104a90](functions/0x104a90.c) → \`AudioG729mult\`、\`AudioG729sature\`

## 待复核

- 未确认功能：112 个；正文截断：13 个；控制流预警：29 个。
- [0x102350](functions/0x102350.c) — 未确认
- [0x102370](functions/0x102370.c) — 调用约定未知
- [0x102390](functions/0x102390.c) — 调用约定未知/子程序不返回
- [0x102510](functions/0x102510.c) — 调用约定未知
- [0x102550](functions/0x102550.c) — 调用约定未知
- [0x1025d0](functions/0x1025d0.c) — 调用约定未知
- [0x102640](functions/0x102640.c) — 调用约定未知
- [0x102760](functions/0x102760.c) — 调用约定未知
- [0x102770](functions/0x102770.c) — 调用约定未知/子程序不返回
- [0x102780](functions/0x102780.c) — 移除不可达块
- [0x102798](functions/0x102798.c) — 移除不可达块
- [0x1027d0](functions/0x1027d0.c) — 移除不可达块
- [0x10280c](functions/0x10280c.c) — 未确认
- [0x102810](functions/0x102810.c) — 未确认
- [0x102858](functions/0x102858.c) — 未确认
