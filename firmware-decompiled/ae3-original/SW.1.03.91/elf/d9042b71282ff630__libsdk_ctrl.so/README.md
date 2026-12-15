<!-- index_readmes.py -->

# libsdk_ctrl.so · AArch64 · d9042b71282f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 39 · 未确认 79 · 截断正文 58 · 无正文 1 · 外部符号 114 · 控制流预警 118

- 分类：共享库
- 目录：\`d9042b71282ff630__libsdk_ctrl.so/functions/\`，共 154 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d9042b71282ff630__libsdk_ctrl.so\`

## 建议阅读顺序

> 本目录共 154 个函数，建议先读下列入口。

- [0x101b40](functions/0x101b40.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101bf0](functions/0x101bf0.c) \`update_ver\` — 更新 ver。
- [0x101dd0](functions/0x101dd0.c) \`tinymix_set_value\` — 将调用转交给 tinymix_set_value。
- [0x101e10](functions/0x101e10.c) \`ls_cp_file\` — 调用 ls_cp_file 并返回其结果。
- [0x101f30](functions/0x101f30.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101f48](functions/0x101f48.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101f78](functions/0x101f78.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101ff8](functions/0x101ff8.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x101b40](functions/0x101b40.c) → \`call_weak_fn\`
- [0x101fb0](functions/0x101fb0.c) → \`deregister_tm_clones\`
- [0x101ffc](functions/0x101ffc.c) → \`tinymix_detail_control\`
- [0x10221c](functions/0x10221c.c) → \`tinymix_print_enum\`
- [0x102898](functions/0x102898.c) → \`tinymix_set_value\`、\`tinymix_set_byte_ctl\`、\`is_int\`
- [0x102da8](functions/0x102da8.c) → \`audio_ctrl\`
- [0x102dc0](functions/0x102dc0.c) → \`audio_ctrl\`
- [0x102dd8](functions/0x102dd8.c) → \`tinymix_set_value\`
- [0x103080](functions/0x103080.c) → \`lcd_power_ctrl\`
- [0x103098](functions/0x103098.c) → \`lcd_power_ctrl\`
- [0x1032f4](functions/0x1032f4.c) → \`__lstat\`
- [0x103498](functions/0x103498.c) → \`__lstat\`
- [0x103744](functions/0x103744.c) → \`get_file\`、\`remove_file\`
- [0x103b04](functions/0x103b04.c) → \`__lstat\`
- [0x103e54](functions/0x103e54.c) → \`ls_cp_file\`
- [0x104090](functions/0x104090.c) → \`update_ver\`
- [0x10424c](functions/0x10424c.c) → \`ls_cp_file\`、\`update_ver\`

## 待复核

- 未确认功能：79 个；正文截断：58 个；控制流预警：118 个。
- [0x101b60](functions/0x101b60.c) — 未确认
- [0x101b90](functions/0x101b90.c) — 调用约定未知
- [0x101ba0](functions/0x101ba0.c) — 调用约定未知
- [0x101bc0](functions/0x101bc0.c) — 调用约定未知
- [0x101c20](functions/0x101c20.c) — 调用约定未知
- [0x101c30](functions/0x101c30.c) — 调用约定未知
- [0x101c60](functions/0x101c60.c) — 调用约定未知
- [0x101c80](functions/0x101c80.c) — 调用约定未知
- [0x101c90](functions/0x101c90.c) — 调用约定未知
- [0x101ca0](functions/0x101ca0.c) — 调用约定未知
- [0x101ce0](functions/0x101ce0.c) — 调用约定未知
- [0x101cf0](functions/0x101cf0.c) — 调用约定未知
- [0x101d30](functions/0x101d30.c) — 调用约定未知
- [0x101d40](functions/0x101d40.c) — 调用约定未知
- [0x101d50](functions/0x101d50.c) — 调用约定未知
