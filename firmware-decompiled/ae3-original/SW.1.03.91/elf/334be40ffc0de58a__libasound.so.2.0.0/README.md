<!-- index_readmes.py -->

# libasound.so.2.0.0 · AArch64 · 334be40ffc0d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 3595 · 未确认 2604 · 截断正文 148 · 无正文 1 · 外部符号 293 · 控制流预警 1457

- 分类：共享库
- 目录：\`334be40ffc0de58a__libasound.so.2.0.0/functions/\`，共 3889 个伪代码文件
- 职责：ALSA 音频库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/334be40ffc0de58a__libasound.so.2.0.0\`

## 建议阅读顺序

> 334be40ffc0de58a__libasound.so.2.0.0 的角色：ALSA 音频库；本目录共 3889 个函数，建议先读下列入口。

- [0x133c20](functions/0x133c20.c) \`_init\` — 调用 FUN_00137f40 并返回其结果。
- [0x133cf0](functions/0x133cf0.c) \`snd_pcm_dshare_open\` — 将调用转交给 snd_pcm_dshare_open，不传入参数。
- [0x133e70](functions/0x133e70.c) \`snd_pcm_adpcm_open\` — 将调用转交给 snd_pcm_adpcm_open，不传入参数。
- [0x133f50](functions/0x133f50.c) \`snd_pcm_mulaw_open\` — 将调用转交给 snd_pcm_mulaw_open，不传入参数。
- [0x133fa0](functions/0x133fa0.c) \`snd1_pcm_direct_shm_create_or_connect\` — 将调用转交给 snd1_pcm_direct_shm_create_or_connect，不传入参数。
- [0x134140](functions/0x134140.c) \`snd_pcm_null_open\` — 将调用转交给 snd_pcm_null_open，不传入参数。
- [0x134380](functions/0x134380.c) \`snd_pcm_linear_open\` — 将调用转交给 snd_pcm_linear_open，不传入参数。
- [0x1343b0](functions/0x1343b0.c) \`snd_pcm_ladspa_open\` — 将调用转交给 snd_pcm_ladspa_open，不传入参数。

## 调用线索

- [0x137600](functions/0x137600.c) → \`snd_input_stdio_open\`、\`snd_config_load\`、\`snd_input_close\`
- [0x1376c8](functions/0x1376c8.c) → \`snd_config_get_type\`、\`snd_config_get_integer\`、\`snd_config_get_string\`、\`snd_ctl_elem_info_get_items\`、\`snd_ctl_elem_info_set_item\`、\`snd_ctl_elem_info\`
- [0x1377cc](functions/0x1377cc.c) → \`snd_ctl_elem_value_get_id\`、\`snd_ctl_elem_info_get_count\`、\`snd_ctl_elem_info_get_type\`、\`snd_config_get_bool\`、\`snd_ctl_elem_value_set_boolean\`、\`snd_config_get_integer\`
- [0x137ea4](functions/0x137ea4.c) → \`page_size\`
- [0x138268](functions/0x138268.c) → \`snd_output_putc\`、\`snd_output_printf\`、\`snd_output_puts\`
- [0x138480](functions/0x138480.c) → \`snd_output_putc\`
- [0x13857c](functions/0x13857c.c) → \`parse_string\`
- [0x1389e0](functions/0x1389e0.c) → \`snd_input_getc\`、\`snd_input_close\`
- [0x138c98](functions/0x138c98.c) → \`snd_config_topdir\`
- [0x138d04](functions/0x138d04.c) → \`snd_config_topdir\`
- [0x138d6c](functions/0x138d6c.c) → \`snd_input_stdio_open\`、\`snd_config_topdir\`
- [0x138e60](functions/0x138e60.c) → \`snd_input_stdio_open\`
- [0x139558](functions/0x139558.c) → \`safe_strtol\`
- [0x1396b8](functions/0x1396b8.c) → \`snd_config_get_type\`
- [0x1396c0](functions/0x1396c0.c) → \`snd_config_get_id\`
- [0x139708](functions/0x139708.c) → \`snd_config_top\`
- [0x139744](functions/0x139744.c) → \`snd_config_remove\`
- [0x139798](functions/0x139798.c) → \`snd_config_make\`
- [0x139810](functions/0x139810.c) → \`snd_config_make\`
- [0x139818](functions/0x139818.c) → \`snd_config_make\`

## 待复核

- 未确认功能：2604 个；正文截断：148 个；控制流预警：1457 个。
- [0x133c40](functions/0x133c40.c) — 未确认
- [0x133c90](functions/0x133c90.c) — 调用约定未知
- [0x133ce0](functions/0x133ce0.c) — 调用约定未知
- [0x133d30](functions/0x133d30.c) — 调用约定未知/子程序不返回
- [0x133d40](functions/0x133d40.c) — 调用约定未知
- [0x133d60](functions/0x133d60.c) — 调用约定未知
- [0x133db0](functions/0x133db0.c) — 调用约定未知
- [0x133df0](functions/0x133df0.c) — 调用约定未知
- [0x133e20](functions/0x133e20.c) — 调用约定未知
- [0x133e90](functions/0x133e90.c) — 调用约定未知
- [0x133ed0](functions/0x133ed0.c) — 调用约定未知
- [0x133f30](functions/0x133f30.c) — 调用约定未知/子程序不返回
- [0x1340d0](functions/0x1340d0.c) — 调用约定未知
- [0x1341a0](functions/0x1341a0.c) — 调用约定未知
- [0x1341f0](functions/0x1341f0.c) — 调用约定未知
