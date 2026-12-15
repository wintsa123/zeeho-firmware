<!-- index_readmes.py -->

# libsalsa.so · AArch64 · 1a6545987285

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 270 · 未确认 275 · 截断正文 40 · 无正文 1 · 外部符号 78 · 控制流预警 81

- 分类：共享库
- 目录：\`1a65459872852cd8__libsalsa.so/functions/\`，共 349 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1a65459872852cd8__libsalsa.so\`

## 建议阅读顺序

> 本目录共 349 个函数，建议先读下列入口。

- [0x103a50](functions/0x103a50.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x103cf0](functions/0x103cf0.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x103d08](functions/0x103d08.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x103d38](functions/0x103d38.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x103db8](functions/0x103db8.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x104010](functions/0x104010.c) \`snd_ctl_close\` — 调用 free 释放堆内存。
- [0x104800](functions/0x104800.c) \`load_card_info\` — 加载 card_info。
- [0x1048d4](functions/0x1048d4.c) \`get_card_info\` — 读取 card_info。

## 调用线索

- [0x103a50](functions/0x103a50.c) → \`call_weak_fn\`
- [0x103d70](functions/0x103d70.c) → \`deregister_tm_clones\`
- [0x103e54](functions/0x103e54.c) → \`_snd_dev_get_device\`
- [0x10403c](functions/0x10403c.c) → \`snd_ctl_elem_add\`、\`snd_ctl_elem_write\`
- [0x104180](functions/0x104180.c) → \`snd_ctl_elem_add\`、\`snd_ctl_elem_write\`
- [0x1042bc](functions/0x1042bc.c) → \`snd_ctl_elem_add\`
- [0x10433c](functions/0x10433c.c) → \`snd_ctl_elem_add\`
- [0x1043ac](functions/0x1043ac.c) → \`snd_ctl_elem_add\`
- [0x104698](functions/0x104698.c) → \`snd_card_load\`
- [0x104894](functions/0x104894.c) → \`load_card_info\`
- [0x1048d4](functions/0x1048d4.c) → \`load_card_info\`
- [0x10490c](functions/0x10490c.c) → \`snd_card_load2\`、\`snd_card_load\`、\`get_card_info\`
- [0x104a20](functions/0x104a20.c) → \`get_card_info\`
- [0x104a94](functions/0x104a94.c) → \`get_card_info\`
- [0x104b08](functions/0x104b08.c) → \`snd_card_get_index\`
- [0x104e30](functions/0x104e30.c) → \`_snd_pcm_sync_ptr\`
- [0x104ee8](functions/0x104ee8.c) → \`_snd_pcm_sync_ptr\`
- [0x1050a4](functions/0x1050a4.c) → \`_snd_dev_get_device\`、\`get_pcm_subdev\`、\`_snd_open_subdev\`、\`snd_pcm_hw_mmap_status\`
- [0x105384](functions/0x105384.c) → \`snd_pcm_drop\`、\`snd_pcm_hw_free\`、\`_snd_pcm_munmap\`、\`snd_pcm_hw_munmap_status\`
- [0x1053e8](functions/0x1053e8.c) → \`snd_pcm_state\`

## 待复核

- 未确认功能：275 个；正文截断：40 个；控制流预警：81 个。
- [0x103a70](functions/0x103a70.c) — 未确认
- [0x103a90](functions/0x103a90.c) — 调用约定未知
- [0x103aa0](functions/0x103aa0.c) — 调用约定未知
- [0x103ab0](functions/0x103ab0.c) — 调用约定未知
- [0x103ad0](functions/0x103ad0.c) — 调用约定未知
- [0x103ae0](functions/0x103ae0.c) — 调用约定未知
- [0x103af0](functions/0x103af0.c) — 调用约定未知
- [0x103b00](functions/0x103b00.c) — 调用约定未知
- [0x103b10](functions/0x103b10.c) — 调用约定未知
- [0x103b20](functions/0x103b20.c) — 调用约定未知
- [0x103b30](functions/0x103b30.c) — 调用约定未知
- [0x103b40](functions/0x103b40.c) — 调用约定未知
- [0x103b50](functions/0x103b50.c) — 调用约定未知
- [0x103b60](functions/0x103b60.c) — 调用约定未知
- [0x103b70](functions/0x103b70.c) — 调用约定未知
