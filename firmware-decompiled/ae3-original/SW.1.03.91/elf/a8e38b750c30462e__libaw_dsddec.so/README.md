<!-- index_readmes.py -->

# libaw_dsddec.so · AArch64 · a8e38b750c30

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 112 · 未确认 80 · 截断正文 18 · 无正文 2 · 外部符号 33 · 控制流预警 41

- 分类：共享库
- 目录：\`a8e38b750c30462e__libaw_dsddec.so/functions/\`，共 147 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a8e38b750c30462e__libaw_dsddec.so\`

## 建议阅读顺序

> 本目录共 147 个函数，建议先读下列入口。

- [0x101938](functions/0x101938.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1019e0](functions/0x1019e0.c) \`dsf_set_start\` — 将调用转交给 dsf_set_start，不传入参数。
- [0x101ac0](functions/0x101ac0.c) \`dsf_init\` — 将调用转交给 dsf_init，不传入参数。
- [0x101be0](functions/0x101be0.c) \`dsd2pcm_init\` — 将调用转交给 dsd2pcm_init，不传入参数。
- [0x101c00](functions/0x101c00.c) \`dsdiff_set_start\` — 将调用转交给 dsdiff_set_start，不传入参数。
- [0x101c30](functions/0x101c30.c) \`dsdiff_init\` — 将调用转交给 dsdiff_init，不传入参数。
- [0x101c50](functions/0x101c50.c) \`aw_dsd_open\` — 将调用转交给 aw_dsd_open，不传入参数。
- [0x101980](functions/0x101980.c) \`awfclose\` — 将调用转交给 awfclose，不传入参数。

## 调用线索

- [0x101938](functions/0x101938.c) → \`entry\`
- [0x101db0](functions/0x101db0.c) → \`DSDDecInit\`、\`DSDframeDec\`、\`DSDDecExit\`
- [0x101ed8](functions/0x101ed8.c) → \`aw_dsd_open\`、\`dsd_read_raw\`、\`dsf_init\`、\`dsdiff_init\`、\`dsd2pcm_init\`
- [0x102010](functions/0x102010.c) → \`aw_dsd_close\`
- [0x1020a4](functions/0x1020a4.c) → \`aw_dsd_close\`
- [0x1020a8](functions/0x1020a8.c) → \`aw_dsd_close\`
- [0x102100](functions/0x102100.c) → \`aw_dsd_open\`、\`init_halfrate\`、\`dsd_channels\`、\`funtion\`、\`dsd_read\`、\`halfrate_filter\`
- [0x102568](functions/0x102568.c) → \`clip\`
- [0x102588](functions/0x102588.c) → \`PreAMP\`、\`clip\`
- [0x1025f0](functions/0x1025f0.c) → \`AudioMixFuc\`、\`PreAMP\`、\`clip\`
- [0x102918](functions/0x102918.c) → \`blackman\`
- [0x102a7c](functions/0x102a7c.c) → \`blackman\`
- [0x102a80](functions/0x102a80.c) → \`AudioResample\`、\`blackman\`
- [0x1032cc](functions/0x1032cc.c) → \`PreAMP\`、\`AudioResample\`、\`AudioMixFuc\`
- [0x1032d0](functions/0x1032d0.c) → \`do_AuMIX\`、\`PreAMP\`、\`AudioResample\`、\`AudioMixFuc\`
- [0x103440](functions/0x103440.c) → \`funtion\`
- [0x1036c8](functions/0x1036c8.c) → \`dsd2pcm_reset\`
- [0x1036e8](functions/0x1036e8.c) → \`dsd2pcm_init\`、\`dsd2pcm_reset\`
- [0x103838](functions/0x103838.c) → \`read_dsd_chunk\`、\`dsd_read_raw\`、\`load64\`
- [0x1038ac](functions/0x1038ac.c) → \`dsd_read_raw\`、\`load64\`

## 待复核

- 未确认功能：80 个；正文截断：18 个；控制流预警：41 个。
- [0x101950](functions/0x101950.c) — 未确认
- [0x101970](functions/0x101970.c) — 调用约定未知
- [0x101a00](functions/0x101a00.c) — 调用约定未知
- [0x101a10](functions/0x101a10.c) — 调用约定未知
- [0x101a20](functions/0x101a20.c) — 调用约定未知
- [0x101a60](functions/0x101a60.c) — 调用约定未知
- [0x101a80](functions/0x101a80.c) — 调用约定未知
- [0x101ad0](functions/0x101ad0.c) — 调用约定未知
- [0x101af0](functions/0x101af0.c) — 调用约定未知
- [0x101b10](functions/0x101b10.c) — 调用约定未知
- [0x101b60](functions/0x101b60.c) — 调用约定未知
- [0x101ba0](functions/0x101ba0.c) — 调用约定未知
- [0x101c60](functions/0x101c60.c) — 调用约定未知
- [0x101c80](functions/0x101c80.c) — 调用约定未知
- [0x101ca0](functions/0x101ca0.c) — 移除不可达块
