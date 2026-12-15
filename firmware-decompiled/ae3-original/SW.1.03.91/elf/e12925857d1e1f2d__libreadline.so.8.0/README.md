<!-- index_readmes.py -->

# libreadline.so.8.0 · AArch64 · e12925857d1e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 906 · 未确认 627 · 截断正文 101 · 无正文 1 · 外部符号 200 · 控制流预警 223

- 分类：共享库
- 目录：\`e12925857d1e1f2d__libreadline.so.8.0/functions/\`，共 1107 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e12925857d1e1f2d__libreadline.so.8.0\`

## 建议阅读顺序

> 本目录共 1107 个函数，建议先读下列入口。

- [0x1152f0](functions/0x1152f0.c) \`_init\` — 调用 FUN_00116c4c 并返回其结果。
- [0x116360](functions/0x116360.c) \`_rl_arg_init\` — 将调用转交给 _rl_arg_init，不传入参数。
- [0x115330](functions/0x115330.c) \`_rl_set_normal_color\` — 将调用转交给 _rl_set_normal_color，不传入参数。
- [0x115360](functions/0x115360.c) \`_rl_start_using_history\` — 将调用转交给 _rl_start_using_history，不传入参数。
- [0x115370](functions/0x115370.c) \`sh_get_env_value\` — 调用 sh_get_env_value 并返回其结果。
- [0x115390](functions/0x115390.c) \`rl_discard_keymap\` — 将调用转交给 rl_discard_keymap，不传入参数。
- [0x1153a0](functions/0x1153a0.c) \`rl_vi_domove\` — 将调用转交给 rl_vi_domove，不传入参数。
- [0x1153b0](functions/0x1153b0.c) \`rl_digit_argument\` — 将调用转交给 rl_digit_argument，不传入参数。

## 调用线索

- [0x116d14](functions/0x116d14.c) → \`rl_read_key\`
- [0x116d7c](functions/0x116d7c.c) → \`rl_bind_keyseq_if_unbound\`、\`rl_get_previous_history\`、\`rl_get_next_history\`、\`rl_forward_char\`、\`rl_backward_char\`、\`rl_beg_of_line\`
- [0x116f14](functions/0x116f14.c) → \`rl_set_prompt\`、\`xmalloc\`、\`rl_expand_prompt\`
- [0x116fa8](functions/0x116fa8.c) → \`readline_internal_setup\`、\`_rl_enable_meta_key\`、\`rl_vi_insertion_mode\`、\`_rl_reset_prompt\`、\`rl_redisplay\`、\`_rl_strip_prompt\`
- [0x117144](functions/0x117144.c) → \`readline_internal_teardown\`、\`_rl_signal_handler\`、\`current_history\`、\`xmalloc\`、\`rl_revert_line\`、\`where_history\`
- [0x117250](functions/0x117250.c) → \`_rl_internal_char_cleanup\`、\`rl_vi_check\`、\`rl_newline\`、\`_rl_erase_entire_line\`
- [0x117378](functions/0x117378.c) → \`_rl_init_line_state\`
- [0x1173b8](functions/0x1173b8.c) → \`_rl_set_the_line\`
- [0x1173d0](functions/0x1173d0.c) → \`_rl_keyseq_cxt_alloc\`、\`xmalloc\`
- [0x117404](functions/0x117404.c) → \`_rl_keyseq_cxt_dispose\`、\`xfree\`
- [0x117408](functions/0x117408.c) → \`_rl_keyseq_chain_dispose\`、\`_rl_keyseq_cxt_dispose\`
- [0x117440](functions/0x117440.c) → \`_rl_dispatch_subseq\`、\`rl_ding\`、\`_rl_add_macro_char\`、\`xrealloc\`、\`_rl_pushed_input_available\`、\`_rl_input_queued\`
- [0x117ad0](functions/0x117ad0.c) → \`_rl_dispatch\`、\`_rl_dispatch_subseq\`
- [0x117ae4](functions/0x117ae4.c) → \`readline_internal_char\`、\`_rl_reset_argument\`、\`rl_read_key\`、\`_rl_signal_handler\`、\`_rl_dispatch\`、\`_rl_internal_char_cleanup\`
- [0x117d40](functions/0x117d40.c) → \`rl_do_lowercase_version\`、\`_rl_dispatch_subseq\`、\`_rl_dispatch\`
- [0x117e28](functions/0x117e28.c) → \`_rl_unget_char\`、\`_rl_prev_macro_key\`
- [0x117edc](functions/0x117edc.c) → \`_rl_dispatch_callback\`、\`_rl_abort_internal\`、\`_rl_dispatch_subseq\`、\`_rl_signal_handler\`、\`_rl_keyseq_chain_dispose\`、\`_rl_keyseq_cxt_dispose\`
- [0x117fe8](functions/0x117fe8.c) → \`rl_initialize\`、\`xmalloc\`、\`sh_get_env_value\`、\`_rl_init_terminal_io\`、\`rl_tty_set_default_bindings\`、\`rl_initialize_funmap\`
- [0x118318](functions/0x118318.c) → \`rl_clear_pending_input\`、\`rl_set_prompt\`、\`rl_initialize\`、\`rl_set_signals\`、\`readline_internal_setup\`、\`readline_internal_char\`
- [0x11873c](functions/0x11873c.c) → \`rl_begin_undo_group\`、\`rl_insert_text\`、\`rl_end_undo_group\`

## 待复核

- 未确认功能：627 个；正文截断：101 个；控制流预警：223 个。
- [0x115310](functions/0x115310.c) — 未确认
- [0x115340](functions/0x115340.c) — 调用约定未知
- [0x115350](functions/0x115350.c) — 调用约定未知
- [0x115370](functions/0x115370.c) — 调用约定未知
- [0x115380](functions/0x115380.c) — 调用约定未知
- [0x115440](functions/0x115440.c) — 调用约定未知
- [0x1154a0](functions/0x1154a0.c) — 调用约定未知
- [0x1154b0](functions/0x1154b0.c) — 调用约定未知/子程序不返回
- [0x1154c0](functions/0x1154c0.c) — 调用约定未知
- [0x1155b0](functions/0x1155b0.c) — 调用约定未知
- [0x1155f0](functions/0x1155f0.c) — 调用约定未知
- [0x115660](functions/0x115660.c) — 调用约定未知
- [0x115670](functions/0x115670.c) — 调用约定未知
- [0x1156b0](functions/0x1156b0.c) — 调用约定未知
- [0x1156c0](functions/0x1156c0.c) — 调用约定未知
