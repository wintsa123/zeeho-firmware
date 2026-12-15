<!-- index_readmes.py -->

# tinyplay · AArch64 · cb10d8ef104c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 106 · 未确认 132 · 截断正文 35 · 无正文 1 · 外部符号 70 · 控制流预警 76

- 分类：用户态程序
- 目录：\`cb10d8ef104c1251__tinyplay/functions/\`，共 177 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cb10d8ef104c1251__tinyplay\`

## 建议阅读顺序

> 本目录共 177 个函数，建议先读下列入口。

- [0x400c98](functions/0x400c98.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x400f00](functions/0x400f00.c) \`_start\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x40359c](functions/0x40359c.c) \`param_init\` — 调用 memset 按字节填充内存。
- [0x400f48](functions/0x400f48.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400f60](functions/0x400f60.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x400fa0](functions/0x400fa0.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x401010](functions/0x401010.c) \`frame_dummy\` — 将调用转交给 register_tm_clones，不传入参数。
- [0x40170c](functions/0x40170c.c) \`check_param\` — 检查 param。

## 调用线索

- [0x400c98](functions/0x400c98.c) → \`call_weak_fn\`
- [0x400f00](functions/0x400f00.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x400fe0](functions/0x400fe0.c) → \`deregister_tm_clones\`
- [0x401010](functions/0x401010.c) → \`register_tm_clones\`
- [0x401084](functions/0x401084.c) → \`play_sample\`
- [0x40170c](functions/0x40170c.c) → \`pcm_params_get_min\`、\`pcm_params_get_max\`
- [0x4017ec](functions/0x4017ec.c) → \`pcm_params_get\`、\`check_param\`、\`pcm_params_free\`
- [0x40197c](functions/0x40197c.c) → \`sample_is_playable\`、\`pcm_open\`、\`pcm_is_ready\`、\`pcm_get_error\`、\`pcm_get_buffer_size\`、\`pcm_frames_to_bytes\`
- [0x401d40](functions/0x401d40.c) → \`mixer_close\`
- [0x402214](functions/0x402214.c) → \`mixer_ctl_get_elem_info\`
- [0x402294](functions/0x402294.c) → \`mixer_get_ctl\`
- [0x4025fc](functions/0x4025fc.c) → \`mixer_ctl_get_value\`、\`int_to_percent\`
- [0x402664](functions/0x402664.c) → \`percent_to_int\`、\`mixer_ctl_set_value\`
- [0x402840](functions/0x402840.c) → \`mixer_ctl_is_access_tlv_rw\`
- [0x402c7c](functions/0x402c7c.c) → \`mixer_ctl_is_access_tlv_rw\`
- [0x403310](functions/0x403310.c) → \`param_is_mask\`、\`param_to_mask\`
- [0x4033ac](functions/0x4033ac.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x4033f8](functions/0x4033f8.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x403440](functions/0x403440.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x40348c](functions/0x40348c.c) → \`param_is_interval\`、\`param_to_interval\`

## 待复核

- 未确认功能：132 个；正文截断：35 个；控制流预警：76 个。
- [0x400cb0](functions/0x400cb0.c) — 未确认
- [0x400cd0](functions/0x400cd0.c) — 调用约定未知
- [0x400ce0](functions/0x400ce0.c) — 调用约定未知
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d00](functions/0x400d00.c) — 调用约定未知
- [0x400d10](functions/0x400d10.c) — 调用约定未知
- [0x400d20](functions/0x400d20.c) — 调用约定未知
- [0x400d30](functions/0x400d30.c) — 调用约定未知
- [0x400d40](functions/0x400d40.c) — 调用约定未知
- [0x400d50](functions/0x400d50.c) — 调用约定未知
- [0x400d60](functions/0x400d60.c) — 调用约定未知
- [0x400d80](functions/0x400d80.c) — 调用约定未知
- [0x400d90](functions/0x400d90.c) — 调用约定未知
- [0x400da0](functions/0x400da0.c) — 调用约定未知
- [0x400db0](functions/0x400db0.c) — 调用约定未知
