<!-- index_readmes.py -->

# monit · AArch64 · e165052f5560

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 775 · 未确认 872 · 截断正文 197 · 无正文 1 · 外部符号 394 · 控制流预警 609

- 分类：用户态程序
- 目录：\`e165052f55604222__monit/functions/\`，共 1170 个伪代码文件
- 职责：进程守护与监控
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e165052f55604222__monit\`

## 建议阅读顺序

> e165052f55604222__monit 的角色：进程守护与监控；本目录共 1170 个函数，建议先读下列入口。

- [0x40a310](functions/0x40a310.c) \`_init\` — 调用 FUN_0040ba50 并返回其结果。
- [0x40ba08](functions/0x40ba08.c) \`_start\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x41dbc0](functions/0x41dbc0.c) \`create_server_socket_tcp\` — 创建 server_socket_tcp。
- [0x41dec8](functions/0x41dec8.c) \`create_server_socket_unix\` — 创建 server_socket_unix。
- [0x43f7a0](functions/0x43f7a0.c) \`Exception_init\` — 调用 pthread_once 并返回其结果。
- [0x4478dc](functions/0x4478dc.c) \`Thread_init\` — 调用 pthread_once 并返回其结果。
- [0x4478f4](functions/0x4478f4.c) \`Thread_fini\` — 调用 pthread_attr_destroy 并返回其结果。
- [0x40bb00](functions/0x40bb00.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x40b0d8](functions/0x40b0d8.c) → \`Bootstrap\`、\`Bootstrap_setAbortHandler\`、\`vLogAbortHandler\`、\`Bootstrap_setErrorHandler\`、\`vLogError\`、\`File_basename\`
- [0x40ba08](functions/0x40ba08.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x40bbe4](functions/0x40bbe4.c) → \`LogCritical\`、\`Mem_calloc\`
- [0x40bd6c](functions/0x40bd6c.c) → \`Mem_calloc\`
- [0x40becc](functions/0x40becc.c) → \`Protocol_get\`
- [0x40bfe4](functions/0x40bfe4.c) → \`Str_isEqual\`、\`Mem_free\`
- [0x40c078](functions/0x40c078.c) → \`LogCritical\`
- [0x40c110](functions/0x40c110.c) → \`Mem_calloc\`
- [0x40c1b8](functions/0x40c1b8.c) → \`Mem_calloc\`
- [0x40c214](functions/0x40c214.c) → \`LogCritical\`、\`Mem_calloc\`
- [0x40c2b8](functions/0x40c2b8.c) → \`Mem_calloc\`
- [0x40c32c](functions/0x40c32c.c) → \`Mem_calloc\`
- [0x40c388](functions/0x40c388.c) → \`Mem_calloc\`
- [0x40c3e8](functions/0x40c3e8.c) → \`LogCritical\`、\`LogError\`、\`Command_new\`、\`Command_appendArgument\`、\`Str_dup\`、\`Command_setUid\`
- [0x40c690](functions/0x40c690.c) → \`Mem_calloc\`
- [0x40c6e0](functions/0x40c6e0.c) → \`Mem_calloc\`
- [0x40c734](functions/0x40c734.c) → \`Mem_calloc\`
- [0x40c7b4](functions/0x40c7b4.c) → \`Mem_calloc\`
- [0x40c848](functions/0x40c848.c) → \`Mem_calloc\`
- [0x40c908](functions/0x40c908.c) → \`LogCritical\`、\`Mem_calloc\`

## 待复核

- 未确认功能：872 个；正文截断：197 个；控制流预警：609 个。
- [0x40a330](functions/0x40a330.c) — 未确认
- [0x40a350](functions/0x40a350.c) — 调用约定未知
- [0x40a360](functions/0x40a360.c) — 调用约定未知
- [0x40a370](functions/0x40a370.c) — 调用约定未知
- [0x40a380](functions/0x40a380.c) — 调用约定未知
- [0x40a390](functions/0x40a390.c) — 调用约定未知
- [0x40a3a0](functions/0x40a3a0.c) — 调用约定未知
- [0x40a3c0](functions/0x40a3c0.c) — 调用约定未知
- [0x40a3d0](functions/0x40a3d0.c) — 调用约定未知/子程序不返回
- [0x40a3e0](functions/0x40a3e0.c) — 调用约定未知
- [0x40a3f0](functions/0x40a3f0.c) — 调用约定未知
- [0x40a400](functions/0x40a400.c) — 调用约定未知
- [0x40a410](functions/0x40a410.c) — 调用约定未知
- [0x40a420](functions/0x40a420.c) — 调用约定未知
- [0x40a430](functions/0x40a430.c) — 调用约定未知/子程序不返回
