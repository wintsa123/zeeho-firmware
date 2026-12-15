<!-- index_readmes.py -->

# libaw_oggdec.so · AArch64 · ff5b31cf51a1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 311 · 未确认 210 · 截断正文 15 · 无正文 1 · 外部符号 27 · 控制流预警 30

- 分类：共享库
- 目录：\`ff5b31cf51a1d3fe__libaw_oggdec.so/functions/\`，共 339 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ff5b31cf51a1d3fe__libaw_oggdec.so\`

## 建议阅读顺序

> 本目录共 339 个函数，建议先读下列入口。

- [0x103318](functions/0x103318.c) \`_init\` — 调用 entry 并返回其结果。
- [0x103360](functions/0x103360.c) \`AudioOGGaw_v_block_init\` — 将调用转交给 AudioOGGaw_v_block_init，不传入参数。
- [0x1033b0](functions/0x1033b0.c) \`AudioOGGov_open_callbacks\` — 将调用转交给 AudioOGGov_open_callbacks，不传入参数。
- [0x103530](functions/0x103530.c) \`AudioOGGaw_v_info_init\` — 将调用转交给 AudioOGGaw_v_info_init，不传入参数。
- [0x1035d0](functions/0x1035d0.c) \`ov_openinit\` — 将调用转交给 ov_openinit，不传入参数。
- [0x103620](functions/0x103620.c) \`AudioOGGpack_readinit\` — 将调用转交给 AudioOGGpack_readinit，不传入参数。
- [0x1036d0](functions/0x1036d0.c) \`AudioOGGaw_v_synthesis_restart\` — 将调用转交给 AudioOGGaw_v_synthesis_restart，不传入参数。
- [0x103750](functions/0x103750.c) \`AudioOGG_stream_create\` — 将调用转交给 AudioOGG_stream_create，不传入参数。

## 调用线索

- [0x103318](functions/0x103318.c) → \`entry\`
- [0x103b20](functions/0x103b20.c) → \`OGGDecInit\`、\`OGGframeDec\`、\`OGGDecExit\`
- [0x103bb8](functions/0x103bb8.c) → \`OGGframeDec2\`、\`ov_openinit\`、\`AudioOGGfuntion\`、\`ov_read2\`、\`AudioOGG_sync_bufferin\`、\`AudioOGG_sync_wrote\`
- [0x1042b0](functions/0x1042b0.c) → \`AudioOGGalloca_Free\`、\`AudioOGGov_clear\`
- [0x104304](functions/0x104304.c) → \`OGGframeDec2\`、\`AudioOGGov_open\`、\`AudioOGGov_info\`、\`AudioOGGfuntion\`、\`AudioOGGov_read\`
- [0x104308](functions/0x104308.c) → \`OGGframeDec2\`、\`AudioOGGov_open\`、\`AudioOGGov_info\`、\`AudioOGGfuntion\`、\`AudioOGGov_read\`
- [0x104858](functions/0x104858.c) → \`alib_calloc\`
- [0x104868](functions/0x104868.c) → \`memchr_z\`
- [0x1048bc](functions/0x1048bc.c) → \`AudioOGG_stream_reset_serialno\`
- [0x1048c0](functions/0x1048c0.c) → \`AudioOGG_stream_reset_serialno\`
- [0x104968](functions/0x104968.c) → \`AudioOGGaw_v_synthesis_init\`、\`AudioOGGaw_v_block_init\`
- [0x1049d4](functions/0x1049d4.c) → \`AudioOGG_sync_pageseek\`、\`AudioOGG_sync_bufferin\`、\`AudioOGG_sync_wrote\`
- [0x1049d8](functions/0x1049d8.c) → \`AudioOGG_get_next_page\`、\`AudioOGG_sync_pageseek\`、\`AudioOGG_sync_bufferin\`、\`AudioOGG_sync_wrote\`
- [0x104b0c](functions/0x104b0c.c) → \`AudioOGG_get_next_page\`、\`AudioOGG_page_serialno\`、\`AudioOGG_stream_reset_serialno\`、\`AudioOGGaw_v_info_init\`、\`AudioOGGaw_v_comment_init\`、\`AudioOGG_packet_release\`
- [0x104b10](functions/0x104b10.c) → \`AudioOGG_get_next_page\`、\`AudioOGG_page_serialno\`、\`AudioOGG_stream_reset_serialno\`、\`AudioOGGaw_v_info_init\`、\`AudioOGGaw_v_comment_init\`、\`AudioOGG_packet_release\`
- [0x104d18](functions/0x104d18.c) → \`AudioOGG_stream_packetout\`、\`AudioOGGaw_v_synthesis\`、\`AudioOGGaw_v_synthesis_pcmout\`、\`AudioOGGaw_v_synthesis_blockin\`、\`AudioOGG_get_next_page\`、\`AudioOGG_page_serialno\`
- [0x1050bc](functions/0x1050bc.c) → \`AudioOGG_sync_reset\`、\`AudioOGG_get_next_page\`
- [0x1050c0](functions/0x1050c0.c) → \`AudioOGG_get_prev_page\`、\`AudioOGG_sync_reset\`、\`AudioOGG_get_next_page\`
- [0x1051b0](functions/0x1051b0.c) → \`AudioOGGov_clear\`、\`AudioOGGaw_v_block_clear\`、\`AudioOGGaw_v_dsp_clear\`、\`AudioOGG_stream_destroy\`、\`AudioOGGaw_v_info_clear\`、\`AudioOGGaw_v_comment_clear\`
- [0x1052a8](functions/0x1052a8.c) → \`AudioOGG_sync_create\`、\`AudioOGG_sync_bufferin\`、\`AudioOGG_sync_wrote\`、\`alib_calloc\`、\`AudioOGG_stream_create\`、\`AudioOGGov_clear\`

## 待复核

- 未确认功能：210 个；正文截断：15 个；控制流预警：30 个。
- [0x103330](functions/0x103330.c) — 未确认
- [0x103350](functions/0x103350.c) — 调用约定未知
- [0x103390](functions/0x103390.c) — 调用约定未知
- [0x103480](functions/0x103480.c) — 调用约定未知
- [0x1034f0](functions/0x1034f0.c) — 调用约定未知
- [0x103560](functions/0x103560.c) — 调用约定未知
- [0x1035c0](functions/0x1035c0.c) — 调用约定未知
- [0x1035f0](functions/0x1035f0.c) — 调用约定未知
- [0x1036e0](functions/0x1036e0.c) — 调用约定未知
- [0x103770](functions/0x103770.c) — 调用约定未知
- [0x103930](functions/0x103930.c) — 调用约定未知
- [0x103a10](functions/0x103a10.c) — 移除不可达块
- [0x103a28](functions/0x103a28.c) — 移除不可达块
- [0x103a60](functions/0x103a60.c) — 移除不可达块
- [0x103a9c](functions/0x103a9c.c) — 未确认
