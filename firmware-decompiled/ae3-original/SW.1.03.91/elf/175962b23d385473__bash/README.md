<!-- index_readmes.py -->

# bash · AArch64 · 175962b23d38

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1491 · 未确认 1445 · 截断正文 277 · 无正文 3 · 外部符号 554 · 控制流预警 565

- 分类：用户态程序
- 目录：\`175962b23d385473__bash/functions/\`，共 2048 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/175962b23d385473__bash\`

## 建议阅读顺序

> 本目录共 2048 个函数，建议先读下列入口。

- [0x417580](functions/0x417580.c) \`_init\` — 调用 FUN_0041cc00 并返回其结果。
- [0x41cbb8](functions/0x41cbb8.c) \`_start\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x429b70](functions/0x429b70.c) \`xtrace_init\` — 将调用转交给 xtrace_set。
- [0x43163c](functions/0x43163c.c) \`find_variable_nameref_for_create\` — 查找 variable_nameref_for_create。
- [0x44d420](functions/0x44d420.c) \`open_buffered_stream\` — 打开 buffered_stream。
- [0x47bbe4](functions/0x47bbe4.c) \`strvec_create\` — 将调用转交给 xmalloc。
- [0x47bbec](functions/0x47bbec.c) \`strvec_mcreate\` — 分配堆内存（malloc）。
- [0x41ccb0](functions/0x41ccb0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x418710](functions/0x418710.c) → \`bash_history_reinit\`、\`set_job_control\`
- [0x418768](functions/0x418768.c) → \`xmalloc\`、\`parse_and_execute\`、\`unlink_fifo_list\`、\`command_error\`
- [0x41882c](functions/0x41882c.c) → \`make_word\`、\`make_word_list\`、\`list_reverse\`、\`xmalloc\`、\`remember_args\`、\`push_args\`
- [0x418940](functions/0x418940.c) → \`force_execute_file\`、\`main\`、\`internal_warning\`、\`set_shellopts\`、\`set_bashopts\`
- [0x4189c4](functions/0x4189c4.c) → \`sh_setlinebuf\`、\`initialize_shell_builtins\`、\`initialize_traps\`、\`initialize_signals\`、\`xmalloc\`、\`get_current_user_info\`
- [0x418b3c](functions/0x418b3c.c) → \`bind_variable\`
- [0x418b7c](functions/0x418b7c.c) → \`expand_words_no_vars\`、\`xtrace_print_arith_cmd\`、\`print_arith_command\`、\`signal_in_progress\`、\`xmalloc\`、\`run_debug_trap\`
- [0x418c70](functions/0x418c70.c) → \`source_builtin\`、\`eval_builtin\`、\`unset_builtin\`、\`begin_unwind_frame\`、\`command_builtin\`、\`unwind_protect_mem\`
- [0x41906c](functions/0x41906c.c) → \`xmalloc\`
- [0x419130](functions/0x419130.c) → \`termsig_handler\`、\`throw_to_top_level\`、\`print_simple_command\`、\`signal_in_progress\`、\`xmalloc\`、\`run_debug_trap\`
- [0x41a2dc](functions/0x41a2dc.c) → \`execute_command\`、\`reap_dead_jobs\`、\`termsig_handler\`、\`throw_to_top_level\`
- [0x41a464](functions/0x41a464.c) → \`eval_builtin\`、\`source_builtin\`、\`maybe_make_export_env\`、\`jobs_builtin\`、\`kill_current_pipeline\`、\`without_job_control\`
- [0x41a690](functions/0x41a690.c) → \`sys_error\`、\`terminate_current_pipeline\`、\`kill_current_pipeline\`、\`throw_to_top_level\`、\`new_fd_bitmap\`、\`xbcopy\`
- [0x41ab18](functions/0x41ab18.c) → \`strmatch\`、\`xmalloc\`
- [0x41ad64](functions/0x41ad64.c) → \`xmalloc\`、\`xdupmbstowcs\`、\`wcsmatch\`
- [0x41b068](functions/0x41b068.c) → \`alloc_word_desc\`、\`xmalloc\`、\`make_word_list\`、\`list_reverse\`、\`string_list_pos_params\`、\`dispose_words\`
- [0x41b150](functions/0x41b150.c) → \`alloc_word_desc\`、\`xmalloc\`、\`string_list_internal\`、\`string_list\`、\`string_list_dollar_star\`、\`dispose_words\`
- [0x41b544](functions/0x41b544.c) → \`test_unop\`
- [0x41b5c8](functions/0x41b5c8.c) → \`test_binop\`
- [0x41b6f4](functions/0x41b6f4.c) → \`xtrace_init\`、\`check_dev_tty\`、\`set_default_locale\`、\`getenv\`、\`bash_history_reinit\`、\`delete_all_contexts\`

## 待复核

- 未确认功能：1445 个；正文截断：277 个；控制流预警：565 个。
- [0x4175a0](functions/0x4175a0.c) — 未确认
- [0x4175c0](functions/0x4175c0.c) — 调用约定未知
- [0x4175d0](functions/0x4175d0.c) — 调用约定未知
- [0x4175e0](functions/0x4175e0.c) — 调用约定未知
- [0x4175f0](functions/0x4175f0.c) — 调用约定未知
- [0x417600](functions/0x417600.c) — 调用约定未知
- [0x417610](functions/0x417610.c) — 调用约定未知
- [0x417620](functions/0x417620.c) — 调用约定未知
- [0x417630](functions/0x417630.c) — 调用约定未知
- [0x417640](functions/0x417640.c) — 调用约定未知
- [0x417660](functions/0x417660.c) — 调用约定未知
- [0x417680](functions/0x417680.c) — 调用约定未知
- [0x4176a0](functions/0x4176a0.c) — 调用约定未知
- [0x4176b0](functions/0x4176b0.c) — 调用约定未知
- [0x4176c0](functions/0x4176c0.c) — 调用约定未知/子程序不返回
