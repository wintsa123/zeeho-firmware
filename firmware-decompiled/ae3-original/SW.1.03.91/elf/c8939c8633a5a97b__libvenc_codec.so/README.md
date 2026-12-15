<!-- index_readmes.py -->

# libvenc_codec.so · AArch64 · c8939c8633a5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 523 · 未确认 301 · 截断正文 53 · 无正文 1 · 外部符号 103 · 控制流预警 186

- 分类：共享库
- 目录：\`c8939c8633a5a97b__libvenc_codec.so/functions/\`，共 627 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c8939c8633a5a97b__libvenc_codec.so\`

## 建议阅读顺序

> 本目录共 627 个函数，建议先读下列入口。

- [0x105390](functions/0x105390.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1053e0](functions/0x1053e0.c) \`Qstep2QP\` — 将调用转交给 Qstep2QP，不传入参数。
- [0x105410](functions/0x105410.c) \`JpegEncFreeThumbBuffer\` — 将调用转交给 JpegEncFreeThumbBuffer，不传入参数。
- [0x105430](functions/0x105430.c) \`H264InitMemory\` — 将调用转交给 H264InitMemory，不传入参数。
- [0x105440](functions/0x105440.c) \`write_0th_IFD\` — 写入 0th_IFD。
- [0x105450](functions/0x105450.c) \`_StartSlice\` — 将调用转交给 _StartSlice，不传入参数。
- [0x105460](functions/0x105460.c) \`write_exif_element\` — 写入 exif_element。
- [0x105470](functions/0x105470.c) \`_PskipFrameEncode\` — 将调用转交给 _PskipFrameEncode，不传入参数。

## 调用线索

- [0x105390](functions/0x105390.c) → \`call_weak_fn\`
- [0x106120](functions/0x106120.c) → \`deregister_tm_clones\`
- [0x106168](functions/0x106168.c) → \`register_tm_clones\`
- [0x1076bc](functions/0x1076bc.c) → \`IspCreate\`
- [0x107750](functions/0x107750.c) → \`IspDestroy\`、\`CdcVeRelease\`、\`CdcMemClose\`
- [0x10784c](functions/0x10784c.c) → \`SetIspBaseAddress\`
- [0x10786c](functions/0x10786c.c) → \`SetIspRegister\`、\`bicubic\`、\`bilinear\`
- [0x108b80](functions/0x108b80.c) → \`SetIspRegister_old_version\`、\`bicubic\`、\`bicubic_a20\`、\`bilinear\`
- [0x109ac8](functions/0x109ac8.c) → \`UpdateIspOverlayInfo_new\`、\`UpdateIspOverlayInfo\`、\`rgb2yuv_fixpoint_overlay\`
- [0x10a250](functions/0x10a250.c) → \`UpdateIspOverlayInfo\`、\`rgb2yuv_fixpoint_overlay\`、\`UpdateIspOverlayInfo_new\`
- [0x10b2e4](functions/0x10b2e4.c) → \`IspCreate\`、\`CdcMemOpen\`、\`CdcVeInit\`、\`CdcVeRelease\`、\`CdcVeGetGroupRegAddr\`
- [0x10b590](functions/0x10b590.c) → \`IspDestroy\`
- [0x10b5ac](functions/0x10b5ac.c) → \`CdcVeLock\`、\`CdcVeReset\`、\`CdcVeEnableVe\`、\`prepareForCrop\`、\`prepareForOverlayer\`、\`UpdateIspOverlayInfo\`
- [0x10bbc8](functions/0x10bbc8.c) → \`check_chip\`
- [0x10bbe8](functions/0x10bbe8.c) → \`check_soc_limit\`
- [0x10bfd0](functions/0x10bfd0.c) → \`CdcVeReset\`
- [0x10bff8](functions/0x10bff8.c) → \`CdcVeWaitInterrupt\`
- [0x10c048](functions/0x10c048.c) → \`CdcVeGetGroupRegAddr\`
- [0x10c078](functions/0x10c078.c) → \`CdcVeEnableVe\`
- [0x10c0a0](functions/0x10c0a0.c) → \`CdcVeDisableVe\`

## 待复核

- 未确认功能：301 个；正文截断：53 个；控制流预警：186 个。
- [0x1053b0](functions/0x1053b0.c) — 未确认
- [0x1053d0](functions/0x1053d0.c) — 调用约定未知
- [0x105400](functions/0x105400.c) — 调用约定未知
- [0x105570](functions/0x105570.c) — 调用约定未知
- [0x1055a0](functions/0x1055a0.c) — 调用约定未知
- [0x105620](functions/0x105620.c) — 调用约定未知
- [0x105630](functions/0x105630.c) — 调用约定未知
- [0x105690](functions/0x105690.c) — 调用约定未知
- [0x1056f0](functions/0x1056f0.c) — 调用约定未知
- [0x105730](functions/0x105730.c) — 调用约定未知
- [0x105780](functions/0x105780.c) — 调用约定未知
- [0x1057d0](functions/0x1057d0.c) — 调用约定未知
- [0x105830](functions/0x105830.c) — 调用约定未知
- [0x105850](functions/0x105850.c) — 调用约定未知
- [0x105870](functions/0x105870.c) — 调用约定未知
