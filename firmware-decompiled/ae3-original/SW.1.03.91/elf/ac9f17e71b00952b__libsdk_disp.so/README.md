<!-- index_readmes.py -->

# libsdk_disp.so · AArch64 · ac9f17e71b00

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 63 · 未确认 60 · 截断正文 26 · 无正文 1 · 外部符号 50 · 控制流预警 52

- 分类：共享库
- 目录：\`ac9f17e71b00952b__libsdk_disp.so/functions/\`，共 114 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ac9f17e71b00952b__libsdk_disp.so\`

## 建议阅读顺序

> 本目录共 114 个函数，建议先读下列入口。

- [0x101a30](functions/0x101a30.c) \`android::HwDisplay::hwd_screen1_init\` — 将调用转交给 hwd_screen1_init。
- [0x101a50](functions/0x101a50.c) \`android::HwDisplay::hwd_init\` — 将调用转交给 hwd_init。
- [0x101b60](functions/0x101b60.c) \`android::HwDisplay::hwd_screen1_deinit\` — 将调用转交给 hwd_screen1_deinit。
- [0x101c50](functions/0x101c50.c) \`android::HwDisplay::aut_hwd_layer_open\` — 将调用转交给 aut_hwd_layer_open。
- [0x101a80](functions/0x101a80.c) \`android::HwDisplay::aut_hwd_layer_close\` — 将调用转交给 aut_hwd_layer_close。
- [0x101aa0](functions/0x101aa0.c) \`android::HwDisplay::getInstance\` — 将调用转交给 getInstance，不传入参数。
- [0x101b10](functions/0x101b10.c) \`android::HwDisplay::aut_hwd_layer_request\` — 将调用转交给 aut_hwd_layer_request。
- [0x101b20](functions/0x101b20.c) \`android::HwDisplay::aut_hwd_layer_set_rect\` — 将调用转交给 aut_hwd_layer_set_rect。

## 调用线索

- [0x1019e8](functions/0x1019e8.c) → \`entry\`
- [0x1025b8](functions/0x1025b8.c) → \`getDispOp\`
- [0x1025cc](functions/0x1025cc.c) → \`android::HwDisplay::getInstance\`、\`getDispOp\`
- [0x10270c](functions/0x10270c.c) → \`android::HwDisplay::hwd_exit\`
- [0x102768](functions/0x102768.c) → \`android::HwDisplay::hwd_other_screen\`
- [0x1028e8](functions/0x1028e8.c) → \`android::HwDisplay::hwd_setfbcfg\`
- [0x102c38](functions/0x102c38.c) → \`android::HwDisplay::HwDisplay\`
- [0x102ed0](functions/0x102ed0.c) → \`android::HwDisplay::hwd_screen1_deinit\`
- [0x102f7c](functions/0x102f7c.c) → \`android::HwDisplay::hwd_screen1_init\`
- [0x103438](functions/0x103438.c) → \`android::HwDisplay::aut_hwd_layer_request\`、\`getDispOp\`
- [0x1037c0](functions/0x1037c0.c) → \`android::HwDisplay::aut_hwd_layer_open\`
- [0x1038e8](functions/0x1038e8.c) → \`android::HwDisplay::aut_hwd_layer_close\`
- [0x103ef4](functions/0x103ef4.c) → \`android::HwDisplay::aut_hwd_layer_set_src\`
- [0x104d20](functions/0x104d20.c) → \`android::HwDisplay::aut_hwd_layer_set_rect\`
- [0x104e98](functions/0x104e98.c) → \`android::HwDisplay::aut_hwd_layer_sufaceview\`
- [0x1054ec](functions/0x1054ec.c) → \`android::HwDisplay::hwd_init\`
- [0x105670](functions/0x105670.c) → \`android::HwDisplay::getInstance\`、\`android::HwDisplay::aut_hwd_layer_request\`、\`android::HwDisplay::aut_hwd_layer_sufaceview\`、\`android::HwDisplay::aut_hwd_layer_set_src\`、\`android::HwDisplay::aut_hwd_layer_set_rect\`、\`android::HwDisplay::aut_hwd_layer_open\`

## 待复核

- 未确认功能：60 个；正文截断：26 个；控制流预警：52 个。
- [0x101a00](functions/0x101a00.c) — 未确认
- [0x101a20](functions/0x101a20.c) — 调用约定未知
- [0x101a40](functions/0x101a40.c) — 调用约定未知
- [0x101a60](functions/0x101a60.c) — 调用约定未知
- [0x101a70](functions/0x101a70.c) — 调用约定未知
- [0x101a90](functions/0x101a90.c) — 调用约定未知
- [0x101ab0](functions/0x101ab0.c) — 调用约定未知
- [0x101ac0](functions/0x101ac0.c) — 调用约定未知
- [0x101ae0](functions/0x101ae0.c) — 调用约定未知
- [0x101af0](functions/0x101af0.c) — 调用约定未知
- [0x101b00](functions/0x101b00.c) — 调用约定未知
- [0x101b30](functions/0x101b30.c) — 未确认、调用约定未知
- [0x101b40](functions/0x101b40.c) — 未确认、调用约定未知
- [0x101b70](functions/0x101b70.c) — 调用约定未知
- [0x101bc0](functions/0x101bc0.c) — 调用约定未知
