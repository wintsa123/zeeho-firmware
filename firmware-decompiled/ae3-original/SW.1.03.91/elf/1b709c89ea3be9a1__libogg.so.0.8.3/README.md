<!-- index_readmes.py -->

# libogg.so.0.8.3 · AArch64 · 1b709c89ea3b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 110 · 未确认 63 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 25

- 分类：共享库
- 目录：\`1b709c89ea3be9a1__libogg.so.0.8.3/functions/\`，共 133 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1b709c89ea3be9a1__libogg.so.0.8.3\`

## 建议阅读顺序

> 本目录共 133 个函数，建议先读下列入口。

- [0x101808](functions/0x101808.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101890](functions/0x101890.c) \`oggpack_readinit\` — 将调用转交给 oggpack_readinit，不传入参数。
- [0x101a10](functions/0x101a10.c) \`oggpack_writeinit\` — 将调用转交给 oggpack_writeinit，不传入参数。
- [0x102e34](functions/0x102e34.c) \`oggpack_writeinit\` — 调用 malloc 分配堆内存。
- [0x102e6c](functions/0x102e6c.c) \`oggpackB_writeinit\` — 将调用转交给 oggpack_writeinit，不传入参数。
- [0x103458](functions/0x103458.c) \`oggpackB_readinit\` — 将调用转交给 oggpack_readinit，不传入参数。
- [0x101840](functions/0x101840.c) \`ogg_stream_reset\` — 将调用转交给 ogg_stream_reset，不传入参数。
- [0x101870](functions/0x101870.c) \`ogg_sync_clear\` — 将调用转交给 ogg_sync_clear，不传入参数。

## 调用线索

- [0x101808](functions/0x101808.c) → \`entry\`
- [0x101c60](functions/0x101c60.c) → \`ogg_page_version\`
- [0x101c6c](functions/0x101c6c.c) → \`ogg_page_continued\`
- [0x101c7c](functions/0x101c7c.c) → \`ogg_page_bos\`
- [0x101c8c](functions/0x101c8c.c) → \`ogg_page_eos\`
- [0x101c9c](functions/0x101c9c.c) → \`ogg_page_granulepos\`
- [0x101cc8](functions/0x101cc8.c) → \`ogg_page_serialno\`
- [0x101cd4](functions/0x101cd4.c) → \`ogg_page_pageno\`
- [0x101d10](functions/0x101d10.c) → \`ogg_stream_check\`
- [0x101d2c](functions/0x101d2c.c) → \`ogg_stream_clear\`
- [0x101d8c](functions/0x101d8c.c) → \`ogg_stream_clear\`
- [0x101e28](functions/0x101e28.c) → \`ogg_stream_clear\`
- [0x101eac](functions/0x101eac.c) → \`ogg_stream_clear\`
- [0x101f44](functions/0x101f44.c) → \`ogg_stream_clear\`
- [0x101f7c](functions/0x101f7c.c) → \`ogg_page_checksum_set\`
- [0x102038](functions/0x102038.c) → \`ogg_stream_check\`、\`ogg_page_checksum_set\`
- [0x1022c8](functions/0x1022c8.c) → \`ogg_stream_iovecin\`、\`ogg_stream_check\`
- [0x102488](functions/0x102488.c) → \`ogg_stream_iovecin\`
- [0x1024d0](functions/0x1024d0.c) → \`ogg_stream_check\`
- [0x10253c](functions/0x10253c.c) → \`ogg_stream_check\`

## 待复核

- 未确认功能：63 个；正文截断：12 个；控制流预警：25 个。
- [0x101820](functions/0x101820.c) — 未确认
- [0x101850](functions/0x101850.c) — 调用约定未知
- [0x101860](functions/0x101860.c) — 调用约定未知
- [0x101930](functions/0x101930.c) — 调用约定未知
- [0x101980](functions/0x101980.c) — 调用约定未知
- [0x101990](functions/0x101990.c) — 调用约定未知
- [0x1019d0](functions/0x1019d0.c) — 调用约定未知
- [0x1019f0](functions/0x1019f0.c) — 调用约定未知
- [0x101a30](functions/0x101a30.c) — 调用约定未知
- [0x101a90](functions/0x101a90.c) — 移除不可达块
- [0x101aa8](functions/0x101aa8.c) — 移除不可达块
- [0x101ad8](functions/0x101ad8.c) — 移除不可达块
- [0x101b10](functions/0x101b10.c) — 未确认
- [0x101b58](functions/0x101b58.c) — 移除不可达块
- [0x101b5c](functions/0x101b5c.c) — 未确认
