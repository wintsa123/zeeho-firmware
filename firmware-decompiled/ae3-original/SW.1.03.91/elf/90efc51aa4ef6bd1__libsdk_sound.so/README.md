<!-- index_readmes.py -->

# libsdk_sound.so · AArch64 · 90efc51aa4ef

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 174 · 未确认 178 · 截断正文 70 · 无正文 1 · 外部符号 131 · 控制流预警 115

- 分类：共享库
- 目录：\`90efc51aa4ef6bd1__libsdk_sound.so/functions/\`，共 306 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/90efc51aa4ef6bd1__libsdk_sound.so\`

## 建议阅读顺序

> 本目录共 306 个函数，建议先读下列入口。

- [0x104020](functions/0x104020.c) \`AudioCapThread::AutAudioCapThread\` — 调用 AutAudioCapThread 并返回其结果。
- [0x104040](functions/0x104040.c) \`WarnHandle::startThread\` — WarnHandle：启动 Thread。
- [0x1040b0](functions/0x1040b0.c) \`AudioCapThread::alsa_audio_free\` — 调用 alsa_audio_free 并返回其结果。
- [0x104150](functions/0x104150.c) \`AudioCapThread::alsa_audio_cap\` — 调用 alsa_audio_cap 并返回其结果。
- [0x1041f0](functions/0x1041f0.c) \`WarnHandle::warnCapThread\` — 调用 warnCapThread 并返回其结果。
- [0x104270](functions/0x104270.c) \`AudioCapThread::alsa_recovery\` — 调用 alsa_recovery 并返回其结果。
- [0x1042d0](functions/0x1042d0.c) \`AudioCapThread::alsa_initHwParams\` — 将调用转交给 alsa_initHwParams。
- [0x104340](functions/0x104340.c) \`AudioCapThread::alsa_pcm_exit\` — 将调用转交给 alsa_pcm_exit。

## 调用线索

- [0x103fa8](functions/0x103fa8.c) → \`call_weak_fn\`
- [0x104690](functions/0x104690.c) → \`deregister_tm_clones\`
- [0x1046dc](functions/0x1046dc.c) → \`mixer_close\`
- [0x104834](functions/0x104834.c) → \`mixer_close\`
- [0x104d08](functions/0x104d08.c) → \`mixer_get_ctl\`、\`mixer_ctl_get_elem_info\`
- [0x104d88](functions/0x104d88.c) → \`mixer_get_ctl\`
- [0x105120](functions/0x105120.c) → \`mixer_ctl_get_value\`、\`int_to_percent\`
- [0x105188](functions/0x105188.c) → \`percent_to_int\`、\`mixer_ctl_set_value\`
- [0x1051ec](functions/0x1051ec.c) → \`mixer_ctl_get_value\`
- [0x105334](functions/0x105334.c) → \`mixer_ctl_is_access_tlv_rw\`
- [0x105354](functions/0x105354.c) → \`mixer_ctl_is_access_tlv_rw\`
- [0x1055fc](functions/0x1055fc.c) → \`mixer_ctl_set_value\`
- [0x105784](functions/0x105784.c) → \`mixer_ctl_is_access_tlv_rw\`
- [0x105e18](functions/0x105e18.c) → \`param_is_mask\`、\`param_to_mask\`
- [0x105eb8](functions/0x105eb8.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x105f04](functions/0x105f04.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x105f4c](functions/0x105f4c.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x105f98](functions/0x105f98.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x105fe0](functions/0x105fe0.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x106048](functions/0x106048.c) → \`param_is_interval\`、\`param_to_interval\`

## 待复核

- 未确认功能：178 个；正文截断：70 个；控制流预警：115 个。
- [0x103fc0](functions/0x103fc0.c) — 未确认
- [0x103ff0](functions/0x103ff0.c) — 调用约定未知
- [0x104050](functions/0x104050.c) — 调用约定未知
- [0x1040a0](functions/0x1040a0.c) — 调用约定未知
- [0x1040c0](functions/0x1040c0.c) — 调用约定未知
- [0x1040e0](functions/0x1040e0.c) — 调用约定未知
- [0x104120](functions/0x104120.c) — 调用约定未知
- [0x104130](functions/0x104130.c) — 调用约定未知
- [0x104140](functions/0x104140.c) — 未确认
- [0x104170](functions/0x104170.c) — 调用约定未知
- [0x104190](functions/0x104190.c) — 调用约定未知
- [0x1041a0](functions/0x1041a0.c) — 调用约定未知
- [0x1041b0](functions/0x1041b0.c) — 调用约定未知
- [0x1041c0](functions/0x1041c0.c) — 调用约定未知
- [0x104210](functions/0x104210.c) — 调用约定未知
