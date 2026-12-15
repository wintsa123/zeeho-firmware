<!-- index_readmes.py -->

# libasound_module_rate_speexrate.so · AArch64 · 5855ee1b440f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 57 · 未确认 41 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 17

- 分类：共享库
- 目录：\`5855ee1b440fe5e8__libasound_module_rate_speexrate.so/functions/\`，共 74 个伪代码文件
- 职责：ALSA 音频库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5855ee1b440fe5e8__libasound_module_rate_speexrate.so\`

## 建议阅读顺序

> 5855ee1b440fe5e8__libasound_module_rate_speexrate.so 的角色：ALSA 音频库；本目录共 74 个函数，建议先读下列入口。

- [0x101038](functions/0x101038.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1014c0](functions/0x1014c0.c) \`_snd_pcm_rate_speexrate_open\` — 将调用转交给 FUN_00101380，不传入参数。
- [0x1014c8](functions/0x1014c8.c) \`_snd_pcm_rate_speexrate_best_open\` — 将调用转交给 FUN_00101380，不传入参数。
- [0x1014d0](functions/0x1014d0.c) \`_snd_pcm_rate_speexrate_medium_open\` — 将调用转交给 FUN_00101380，不传入参数。
- [0x102d98](functions/0x102d98.c) \`alsa_lib_resampler_init\` — 将调用转交给 alsa_lib_resampler_init_frac，不传入参数。
- [0x101080](functions/0x101080.c) \`alsa_lib_resampler_destroy\` — 将调用转交给 alsa_lib_resampler_destroy，不传入参数。
- [0x101090](functions/0x101090.c) \`alsa_lib_resampler_get_ratio\` — 将调用转交给 alsa_lib_resampler_get_ratio，不传入参数。
- [0x1010f0](functions/0x1010f0.c) \`alsa_lib_resampler_init_frac\` — 将调用转交给 alsa_lib_resampler_init_frac，不传入参数。

## 调用线索

- [0x101038](functions/0x101038.c) → \`entry\`
- [0x101260](functions/0x101260.c) → \`alsa_lib_resampler_process_interleaved_int\`
- [0x101290](functions/0x101290.c) → \`alsa_lib_resampler_set_rate_frac\`
- [0x101294](functions/0x101294.c) → \`alsa_lib_resampler_set_rate_frac\`
- [0x1012fc](functions/0x1012fc.c) → \`alsa_lib_resampler_destroy\`、\`alsa_lib_resampler_init_frac\`
- [0x101300](functions/0x101300.c) → \`alsa_lib_resampler_destroy\`、\`alsa_lib_resampler_init_frac\`
- [0x101430](functions/0x101430.c) → \`alsa_lib_resampler_get_ratio\`
- [0x101478](functions/0x101478.c) → \`alsa_lib_resampler_get_ratio\`
- [0x102798](functions/0x102798.c) → \`alsa_lib_resampler_destroy\`
- [0x1027e0](functions/0x1027e0.c) → \`alsa_lib_resampler_process_float\`
- [0x1027e8](functions/0x1027e8.c) → \`alsa_lib_resampler_process_int\`
- [0x10292c](functions/0x10292c.c) → \`alsa_lib_resampler_process_float\`
- [0x102930](functions/0x102930.c) → \`alsa_lib_resampler_process_float\`
- [0x1029e0](functions/0x1029e0.c) → \`alsa_lib_resampler_process_interleaved_int\`、\`alsa_lib_resampler_process_int\`
- [0x102aa8](functions/0x102aa8.c) → \`alsa_lib_resampler_set_rate_frac\`
- [0x102bc8](functions/0x102bc8.c) → \`alsa_lib_resampler_set_rate_frac\`
- [0x102bd8](functions/0x102bd8.c) → \`alsa_lib_resampler_get_ratio\`
- [0x102bf0](functions/0x102bf0.c) → \`alsa_lib_resampler_set_quality\`
- [0x102c38](functions/0x102c38.c) → \`alsa_lib_resampler_init_frac\`、\`alsa_lib_resampler_set_quality\`、\`alsa_lib_resampler_set_rate_frac\`
- [0x102d98](functions/0x102d98.c) → \`alsa_lib_resampler_init_frac\`

## 待复核

- 未确认功能：41 个；正文截断：9 个；控制流预警：17 个。
- [0x101050](functions/0x101050.c) — 未确认
- [0x1010a0](functions/0x1010a0.c) — 调用约定未知
- [0x1010b0](functions/0x1010b0.c) — 调用约定未知
- [0x1010c0](functions/0x1010c0.c) — 调用约定未知
- [0x101120](functions/0x101120.c) — 调用约定未知
- [0x101170](functions/0x101170.c) — 移除不可达块
- [0x101188](functions/0x101188.c) — 移除不可达块
- [0x1011b8](functions/0x1011b8.c) — 移除不可达块
- [0x1011f0](functions/0x1011f0.c) — 未确认
- [0x101238](functions/0x101238.c) — 移除不可达块
- [0x101260](functions/0x101260.c) — 未确认
- [0x101290](functions/0x101290.c) — 未确认
- [0x101294](functions/0x101294.c) — 未确认
- [0x1012fc](functions/0x1012fc.c) — 未确认
- [0x101300](functions/0x101300.c) — 未确认
