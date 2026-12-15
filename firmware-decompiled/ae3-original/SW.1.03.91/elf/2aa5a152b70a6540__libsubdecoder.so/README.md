<!-- index_readmes.py -->

# libsubdecoder.so · AArch64 · 2aa5a152b70a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 206 · 未确认 150 · 截断正文 35 · 无正文 1 · 外部符号 67 · 控制流预警 75

- 分类：共享库
- 目录：\`2aa5a152b70a6540__libsubdecoder.so/functions/\`，共 274 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/2aa5a152b70a6540__libsubdecoder.so\`

## 建议阅读顺序

> 本目录共 274 个函数，建议先读下列入口。

- [0x103490](functions/0x103490.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x103700](functions/0x103700.c) \`open_stream\` — 打开 stream。
- [0x104f9c](functions/0x104f9c.c) \`open_stream\` — 打开 stream。
- [0x1034e0](functions/0x1034e0.c) \`SubInternalReset\` — 将调用转交给 SubInternalReset。
- [0x1034f0](functions/0x1034f0.c) \`stristr\` — 调用 stristr 并返回其结果。
- [0x103510](functions/0x103510.c) \`SubIdxsubOpenFilePath\` — 调用 SubIdxsubOpenFilePath 并返回其结果。
- [0x103520](functions/0x103520.c) \`sub_ssa_ass_parse_info\` — 将调用转交给 sub_ssa_ass_parse_info。
- [0x103550](functions/0x103550.c) \`sub_internal_init_disp_parameters\` — 将调用转交给 sub_internal_init_disp_parameters。

## 调用线索

- [0x103490](functions/0x103490.c) → \`call_weak_fn\`
- [0x103bb0](functions/0x103bb0.c) → \`deregister_tm_clones\`
- [0x103bf8](functions/0x103bf8.c) → \`register_tm_clones\`
- [0x103c2c](functions/0x103c2c.c) → \`subGetBits\`
- [0x103c7c](functions/0x103c7c.c) → \`subInitGetBits\`
- [0x103cc4](functions/0x103cc4.c) → \`subGetBitsCount\`
- [0x103ccc](functions/0x103ccc.c) → \`subShowBits\`
- [0x103d14](functions/0x103d14.c) → \`subSkipBits\`
- [0x103d24](functions/0x103d24.c) → \`subAlignGetBits\`、\`subGetBitsCount\`、\`subSkipBits\`
- [0x103d60](functions/0x103d60.c) → \`write_u_short_int\`
- [0x103d98](functions/0x103d98.c) → \`write_u_long_int\`、\`write_u_short_int\`
- [0x103dcc](functions/0x103dcc.c) → \`write_u_long_int\`、\`write_u_short_int\`
- [0x104400](functions/0x104400.c) → \`ProbeSubtitleStreamImpl\`
- [0x104404](functions/0x104404.c) → \`ProbeSubtitleStreamFdImpl\`
- [0x104804](functions/0x104804.c) → \`sub_internal_init_disp_parameters\`、\`sub_internal_itxt_dec\`、\`sub_internal_ittxt_dec\`、\`sub_internal_issa_dec\`、\`sub_internal_dvdsub_dec\`、\`sub_internal_pgs_dec\`
- [0x104a88](functions/0x104a88.c) → \`sub_internal_set_bitmap_format\`
- [0x104b3c](functions/0x104b3c.c) → \`sub_internal_malloc_memory\`、\`sub_internal_init_disp_parameters\`、\`sub_internal_set_bitmap_format\`
- [0x104f9c](functions/0x104f9c.c) → \`open_stream\`
- [0x104fa0](functions/0x104fa0.c) → \`free_stream\`
- [0x104fac](functions/0x104fac.c) → \`stream_read_line\`

## 待复核

- 未确认功能：150 个；正文截断：35 个；控制流预警：75 个。
- [0x1034b0](functions/0x1034b0.c) — 未确认
- [0x1034d0](functions/0x1034d0.c) — 调用约定未知
- [0x103500](functions/0x103500.c) — 调用约定未知
- [0x103530](functions/0x103530.c) — 调用约定未知
- [0x103540](functions/0x103540.c) — 未确认
- [0x1035a0](functions/0x1035a0.c) — 调用约定未知
- [0x1035c0](functions/0x1035c0.c) — 调用约定未知
- [0x1035e0](functions/0x1035e0.c) — 未确认
- [0x103600](functions/0x103600.c) — 调用约定未知
- [0x103640](functions/0x103640.c) — 未确认
- [0x1036a0](functions/0x1036a0.c) — 调用约定未知
- [0x1036c0](functions/0x1036c0.c) — 调用约定未知
- [0x1036f0](functions/0x1036f0.c) — 调用约定未知
- [0x103710](functions/0x103710.c) — 调用约定未知
- [0x103730](functions/0x103730.c) — 调用约定未知
