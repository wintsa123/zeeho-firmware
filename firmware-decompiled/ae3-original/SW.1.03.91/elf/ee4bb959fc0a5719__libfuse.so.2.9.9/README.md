<!-- index_readmes.py -->

# libfuse.so.2.9.9 · AArch64 · ee4bb959fc0a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 579 · 未确认 525 · 截断正文 124 · 无正文 1 · 外部符号 246 · 控制流预警 374

- 分类：共享库
- 目录：\`ee4bb959fc0a5719__libfuse.so.2.9.9/functions/\`，共 826 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ee4bb959fc0a5719__libfuse.so.2.9.9\`

## 建议阅读顺序

> 本目录共 826 个函数，建议先读下列入口。

- [0x107d50](functions/0x107d50.c) \`fuse_fs_create\` — 将调用转交给 fuse_fs_create，不传入参数。
- [0x108130](functions/0x108130.c) \`fuse_fs_open\` — 将调用转交给 fuse_fs_open，不传入参数。
- [0x108170](functions/0x108170.c) \`fuse_reply_open\` — 将调用转交给 fuse_reply_open，不传入参数。
- [0x108300](functions/0x108300.c) \`fuse_fs_init\` — 将调用转交给 fuse_fs_init，不传入参数。
- [0x108460](functions/0x108460.c) \`fuse_fs_opendir\` — 将调用转交给 fuse_fs_opendir，不传入参数。
- [0x1085f0](functions/0x1085f0.c) \`fuse_reply_create\` — 将调用转交给 fuse_reply_create，不传入参数。
- [0x117958](functions/0x117958.c) \`fuse_main\` — 将调用转交给 FUN_001178c0，不传入参数。
- [0x107808](functions/0x107808.c) \`_DT_INIT\` — 将调用转交给 FUN_00108858，不传入参数。

## 调用线索

- [0x108440](functions/0x108440.c) → \`fuse_mount\`
- [0x108840](functions/0x108840.c) → \`fuse_register_module\`
- [0x10884c](functions/0x10884c.c) → \`fuse_register_module\`
- [0x1092e0](functions/0x1092e0.c) → \`fuse_req_userdata\`
- [0x10939c](functions/0x10939c.c) → \`fuse_req_interrupt_func\`
- [0x10940c](functions/0x10940c.c) → \`fuse_reply_err\`
- [0x109414](functions/0x109414.c) → \`fuse_add_direntry\`
- [0x109e68](functions/0x109e68.c) → \`fuse_req_ctx\`、\`fuse_req_userdata\`
- [0x10a260](functions/0x10a260.c) → \`fuse_req_interrupt_func\`
- [0x10ac74](functions/0x10ac74.c) → \`fuse_req_userdata\`、\`fuse_reply_none\`
- [0x10acd8](functions/0x10acd8.c) → \`fuse_req_userdata\`、\`fuse_reply_none\`
- [0x10ad18](functions/0x10ad18.c) → \`fuse_req_userdata\`、\`fuse_reply_entry\`
- [0x10ad8c](functions/0x10ad8c.c) → \`fuse_clean_cache\`
- [0x10aebc](functions/0x10aebc.c) → \`fuse_clean_cache\`
- [0x10aedc](functions/0x10aedc.c) → \`fuse_lowlevel_notify_poll\`
- [0x10aee0](functions/0x10aee0.c) → \`fuse_session_process\`
- [0x10af18](functions/0x10af18.c) → \`fuse_session_exited\`
- [0x10af20](functions/0x10af20.c) → \`fuse_get_session\`
- [0x10af28](functions/0x10af28.c) → \`fuse_loop\`、\`fuse_session_loop\`、\`fuse_session_next_chan\`、\`fuse_chan_bufsize\`、\`fuse_chan_fd\`、\`fuse_session_exited\`
- [0x10b0f0](functions/0x10b0f0.c) → \`fuse_exit\`、\`fuse_session_exit\`

## 待复核

- 未确认功能：525 个；正文截断：124 个；控制流预警：374 个。
- [0x107820](functions/0x107820.c) — 未确认
- [0x107840](functions/0x107840.c) — 调用约定未知
- [0x107860](functions/0x107860.c) — 调用约定未知
- [0x107870](functions/0x107870.c) — 调用约定未知
- [0x107890](functions/0x107890.c) — 调用约定未知/子程序不返回
- [0x1078a0](functions/0x1078a0.c) — 调用约定未知
- [0x1078b0](functions/0x1078b0.c) — 调用约定未知
- [0x1078d0](functions/0x1078d0.c) — 调用约定未知
- [0x1078e0](functions/0x1078e0.c) — 调用约定未知
- [0x1078f0](functions/0x1078f0.c) — 调用约定未知
- [0x107910](functions/0x107910.c) — 调用约定未知/子程序不返回
- [0x107920](functions/0x107920.c) — 调用约定未知
- [0x107940](functions/0x107940.c) — 调用约定未知
- [0x107950](functions/0x107950.c) — 调用约定未知
- [0x107980](functions/0x107980.c) — 调用约定未知
