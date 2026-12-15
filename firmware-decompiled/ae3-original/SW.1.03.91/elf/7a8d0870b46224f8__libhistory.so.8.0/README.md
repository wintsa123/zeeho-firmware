<!-- index_readmes.py -->

# libhistory.so.8.0 · AArch64 · 7a8d0870b462

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 99 · 未确认 93 · 截断正文 43 · 无正文 1 · 外部符号 84 · 控制流预警 90

- 分类：共享库
- 目录：\`7a8d0870b46224f8__libhistory.so.8.0/functions/\`，共 184 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7a8d0870b46224f8__libhistory.so.8.0\`

## 建议阅读顺序

> 本目录共 184 个函数，建议先读下列入口。

- [0x102388](functions/0x102388.c) \`_init\` — 调用 FUN_001027ec 并返回其结果。
- [0x1023d0](functions/0x1023d0.c) \`sh_get_env_value\` — 调用 sh_get_env_value 并返回其结果。
- [0x102410](functions/0x102410.c) \`add_history_time\` — 添加 history_time。
- [0x102430](functions/0x102430.c) \`where_history\` — 将调用转交给 where_history，不传入参数。
- [0x102490](functions/0x102490.c) \`add_history\` — 添加 history。
- [0x1024a0](functions/0x1024a0.c) \`get_history_event\` — 将调用转交给 get_history_event，不传入参数。
- [0x102500](functions/0x102500.c) \`alloc_history_entry\` — 将调用转交给 alloc_history_entry，不传入参数。
- [0x102510](functions/0x102510.c) \`xfree\` — 将调用转交给 xfree，不传入参数。

## 调用线索

- [0x1028b4](functions/0x1028b4.c) → \`xmalloc\`
- [0x1029e4](functions/0x1029e4.c) → \`where_history\`
- [0x1029f4](functions/0x1029f4.c) → \`history_set_pos\`
- [0x102a34](functions/0x102a34.c) → \`history_list\`
- [0x102a40](functions/0x102a40.c) → \`current_history\`
- [0x102aec](functions/0x102aec.c) → \`history_get\`
- [0x102b30](functions/0x102b30.c) → \`alloc_history_entry\`、\`xmalloc\`
- [0x102c00](functions/0x102c00.c) → \`add_history_time\`、\`xmalloc\`
- [0x102c74](functions/0x102c74.c) → \`free_history_entry\`、\`xfree\`
- [0x102cc4](functions/0x102cc4.c) → \`add_history\`、\`xmalloc\`、\`xrealloc\`、\`free_history_entry\`、\`alloc_history_entry\`
- [0x102e80](functions/0x102e80.c) → \`alloc_history_entry\`、\`xmalloc\`
- [0x102ee0](functions/0x102ee0.c) → \`xmalloc\`
- [0x102f98](functions/0x102f98.c) → \`_hs_append_history_line\`
- [0x103248](functions/0x103248.c) → \`free_history_entry\`
- [0x103358](functions/0x103358.c) → \`free_history_entry\`
- [0x103418](functions/0x103418.c) → \`_rl_adjust_point\`、\`_rl_get_char_len\`、\`xmalloc\`
- [0x10357c](functions/0x10357c.c) → \`xmalloc\`
- [0x103920](functions/0x103920.c) → \`xrealloc\`、\`xmalloc\`
- [0x103ad0](functions/0x103ad0.c) → \`get_history_event\`、\`_rl_adjust_point\`、\`_rl_get_char_len\`、\`xmalloc\`、\`xfree\`、\`history_search\`
- [0x103f64](functions/0x103f64.c) → \`history_tokenize\`

## 待复核

- 未确认功能：93 个；正文截断：43 个；控制流预警：90 个。
- [0x1023a0](functions/0x1023a0.c) — 未确认
- [0x1023c0](functions/0x1023c0.c) — 调用约定未知
- [0x1023d0](functions/0x1023d0.c) — 调用约定未知
- [0x1023e0](functions/0x1023e0.c) — 调用约定未知
- [0x1023f0](functions/0x1023f0.c) — 调用约定未知
- [0x102400](functions/0x102400.c) — 调用约定未知/子程序不返回
- [0x102420](functions/0x102420.c) — 调用约定未知
- [0x102440](functions/0x102440.c) — 调用约定未知
- [0x102450](functions/0x102450.c) — 调用约定未知
- [0x102470](functions/0x102470.c) — 调用约定未知
- [0x102480](functions/0x102480.c) — 调用约定未知
- [0x1024b0](functions/0x1024b0.c) — 调用约定未知
- [0x1024c0](functions/0x1024c0.c) — 调用约定未知
- [0x1024d0](functions/0x1024d0.c) — 调用约定未知
- [0x1024e0](functions/0x1024e0.c) — 调用约定未知
