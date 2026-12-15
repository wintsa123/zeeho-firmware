<!-- index_readmes.py -->

# libpthread-2.25.so · AArch64 · a4d495c88c9e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 297 · 未确认 336 · 截断正文 78 · 无正文 1 · 外部符号 153 · 控制流预警 210

- 分类：共享库
- 目录：\`a4d495c88c9e3b85__libpthread-2.25.so/functions/\`，共 451 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a4d495c88c9e3b85__libpthread-2.25.so\`

## 建议阅读顺序

> 本目录共 451 个函数，建议先读下列入口。

- [0x105030](functions/0x105030.c) \`_init\` — 调用 __pthread_initialize_minimal 并返回其结果。
- [0x105b48](functions/0x105b48.c) \`__GI___nptl_create_event\` — 直接返回，伪代码中未见其他操作。
- [0x105c20](functions/0x105c20.c) \`create_thread\` — 创建 thread。
- [0x1071b8](functions/0x1071b8.c) \`pthread_create\` — 创建线程。
- [0x105520](functions/0x105520.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x105550](functions/0x105550.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x1055d0](functions/0x1055d0.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x105b50](functions/0x105b50.c) \`__GI___nptl_death_event\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x105030](functions/0x105030.c) → \`__pthread_initialize_minimal\`
- [0x105588](functions/0x105588.c) → \`deregister_tm_clones\`
- [0x1055f0](functions/0x1055f0.c) → \`__pthread_unwind\`
- [0x1056b8](functions/0x1056b8.c) → \`__nptl_setxid_error\`
- [0x105804](functions/0x105804.c) → \`sigcancel_handler\`、\`__libc_sigaction\`、\`sighandler_setxid\`、\`__lll_lock_wait_private\`、\`pthread_mutex_lock\`、\`pthread_mutex_unlock\`
- [0x105808](functions/0x105808.c) → \`sigcancel_handler\`、\`__libc_sigaction\`、\`sighandler_setxid\`、\`__lll_lock_wait_private\`、\`pthread_mutex_lock\`、\`pthread_mutex_unlock\`
- [0x105b58](functions/0x105b58.c) → \`write\`
- [0x105c20](functions/0x105c20.c) → \`__lll_lock_wait_private\`、\`start_thread\`
- [0x105fd0](functions/0x105fd0.c) → \`stack_list_del\`
- [0x106094](functions/0x106094.c) → \`stack_list_del\`、\`__lll_lock_wait_private\`、\`stack_list_add\`、\`__free_stacks\`
- [0x106098](functions/0x106098.c) → \`stack_list_del\`、\`__lll_lock_wait_private\`、\`stack_list_add\`、\`__free_stacks\`
- [0x106190](functions/0x106190.c) → \`__lll_lock_wait_private\`、\`change_stack_perm\`
- [0x10629c](functions/0x10629c.c) → \`__reclaim_stacks\`、\`stack_list_del\`
- [0x1062a0](functions/0x1062a0.c) → \`stack_list_del\`
- [0x1065b4](functions/0x1065b4.c) → \`__lll_lock_wait_private\`、\`setxid_signal_thread\`、\`__nptl_setxid_error\`
- [0x1065b8](functions/0x1065b8.c) → \`__lll_lock_wait_private\`、\`setxid_signal_thread\`、\`__nptl_setxid_error\`
- [0x10689c](functions/0x10689c.c) → \`__lll_lock_wait_private\`
- [0x1068a0](functions/0x1068a0.c) → \`__lll_lock_wait_private\`
- [0x1069ec](functions/0x1069ec.c) → \`__lll_lock_wait_private\`
- [0x1069f0](functions/0x1069f0.c) → \`__lll_lock_wait_private\`

## 待复核

- 未确认功能：336 个；正文截断：78 个；控制流预警：210 个。
- [0x105050](functions/0x105050.c) — 未确认
- [0x105070](functions/0x105070.c) — 调用约定未知
- [0x105090](functions/0x105090.c) — 调用约定未知/子程序不返回
- [0x1050a0](functions/0x1050a0.c) — 调用约定未知
- [0x1050b0](functions/0x1050b0.c) — 调用约定未知/子程序不返回
- [0x1050c0](functions/0x1050c0.c) — 调用约定未知
- [0x105110](functions/0x105110.c) — 子程序不返回
- [0x105120](functions/0x105120.c) — 调用约定未知
- [0x105140](functions/0x105140.c) — 调用约定未知
- [0x105150](functions/0x105150.c) — 调用约定未知
- [0x105160](functions/0x105160.c) — 调用约定未知
- [0x105180](functions/0x105180.c) — 调用约定未知
- [0x105190](functions/0x105190.c) — 调用约定未知
- [0x1051a0](functions/0x1051a0.c) — 调用约定未知
- [0x1051b0](functions/0x1051b0.c) — 调用约定未知
