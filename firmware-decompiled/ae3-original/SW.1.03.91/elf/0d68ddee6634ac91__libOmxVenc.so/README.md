<!-- index_readmes.py -->

# libOmxVenc.so · AArch64 · 0d68ddee6634

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 91 · 未确认 103 · 截断正文 56 · 无正文 1 · 外部符号 110 · 控制流预警 133

- 分类：共享库
- 目录：\`0d68ddee6634ac91__libOmxVenc.so/functions/\`，共 202 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0d68ddee6634ac91__libOmxVenc.so\`

## 建议阅读顺序

> 本目录共 202 个函数，建议先读下列入口。

- [0x1026b0](functions/0x1026b0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102780](functions/0x102780.c) \`openVencDriver\` — 打开 VencDriver。
- [0x1028d0](functions/0x1028d0.c) \`omx_sem_init\` — 调用 omx_sem_init 并返回其结果。
- [0x102a00](functions/0x102a00.c) \`omx_sem_deinit\` — 将调用转交给 omx_sem_deinit。
- [0x10a26c](functions/0x10a26c.c) \`openVencDriver\` — 打开 VencDriver。
- [0x102790](functions/0x102790.c) \`getInputBufferFromBufHdrWithoutCrop\` — 将调用转交给 getInputBufferFromBufHdrWithoutCrop。
- [0x1027a0](functions/0x1027a0.c) \`omx_sem_timeddown\` — 将调用转交给 omx_sem_timeddown。
- [0x1027b0](functions/0x1027b0.c) \`deparseEncInputBuffer\` — 调用 deparseEncInputBuffer 并返回其结果。

## 调用线索

- [0x1026b0](functions/0x1026b0.c) → \`call_weak_fn\`
- [0x102c40](functions/0x102c40.c) → \`deregister_tm_clones\`
- [0x102db4](functions/0x102db4.c) → \`post_message_to_venc_and_wait\`、\`omx_sem_down\`
- [0x102e70](functions/0x102e70.c) → \`post_message_to_venc\`
- [0x103010](functions/0x103010.c) → \`CdcMemClose\`、\`omx_sem_deinit\`
- [0x10340c](functions/0x10340c.c) → \`CdcMemOpen\`、\`omx_sem_init\`、\`ComponentThread\`、\`ComponentVencThread\`、\`updateOmxDebugFlag\`
- [0x104864](functions/0x104864.c) → \`post_event\`
- [0x104c2c](functions/0x104c2c.c) → \`getDefaultParameter\`
- [0x1057cc](functions/0x1057cc.c) → \`omx_venc_align\`、\`post_message_to_venc\`、\`setDefaultParameter\`
- [0x106bd8](functions/0x106bd8.c) → \`post_message_to_venc\`
- [0x108284](functions/0x108284.c) → \`post_event\`
- [0x108420](functions/0x108420.c) → \`post_event\`
- [0x108674](functions/0x108674.c) → \`post_event\`
- [0x108cc4](functions/0x108cc4.c) → \`__AwOmxVencDestroy\`、\`__AwOmxVencInit\`、\`__AwOmxVencAllocateBuffer\`、\`__AwOmxVencDeInit\`、\`__AwOmxVencRoleEnum\`、\`__AwOmxVencTunnelRequest\`
- [0x108e98](functions/0x108e98.c) → \`__AwOmxVencComponentCreate\`
- [0x1094a0](functions/0x1094a0.c) → \`setSuperFrameCfg\`
- [0x109728](functions/0x109728.c) → \`setSVCSkipCfg\`
- [0x109970](functions/0x109970.c) → \`init_h264_param\`、\`setSuperFrameCfg\`、\`setSVCSkipCfg\`
- [0x109edc](functions/0x109edc.c) → \`init_h265_param\`、\`setSuperFrameCfg\`
- [0x10a26c](functions/0x10a26c.c) → \`openVencDriver\`、\`init_h264_param\`、\`init_h265_param\`、\`determineVencColorFormat\`、\`determineVencBufStrideIfNecessary\`

## 待复核

- 未确认功能：103 个；正文截断：56 个；控制流预警：133 个。
- [0x1026d0](functions/0x1026d0.c) — 未确认
- [0x1026f0](functions/0x1026f0.c) — 调用约定未知
- [0x102770](functions/0x102770.c) — 调用约定未知
- [0x1027d0](functions/0x1027d0.c) — 调用约定未知
- [0x1027f0](functions/0x1027f0.c) — 调用约定未知
- [0x102800](functions/0x102800.c) — 调用约定未知
- [0x102840](functions/0x102840.c) — 调用约定未知
- [0x102850](functions/0x102850.c) — 调用约定未知
- [0x102880](functions/0x102880.c) — 调用约定未知
- [0x102890](functions/0x102890.c) — 调用约定未知
- [0x1028f0](functions/0x1028f0.c) — 调用约定未知
- [0x102900](functions/0x102900.c) — 调用约定未知
- [0x102920](functions/0x102920.c) — 调用约定未知
- [0x102990](functions/0x102990.c) — 调用约定未知
- [0x1029e0](functions/0x1029e0.c) — 调用约定未知
