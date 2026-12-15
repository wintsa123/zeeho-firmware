<!-- index_readmes.py -->

# rsyslogd · AArch64 · 13de99c17ebc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1032 · 未确认 1132 · 截断正文 251 · 无正文 1 · 外部符号 503 · 控制流预警 512

- 分类：用户态程序
- 目录：\`13de99c17ebce159__rsyslogd/functions/\`，共 1536 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/13de99c17ebce159__rsyslogd\`

## 建议阅读顺序

> 本目录共 1536 个函数，建议先读下列入口。

- [0x40d348](functions/0x40d348.c) \`_init\` — 调用 FUN_0040eb48 并返回其结果。
- [0x40eb00](functions/0x40eb00.c) \`_start\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x43acb4](functions/0x43acb4.c) \`create_hashtable\` — 创建 hashtable。
- [0x43fa34](functions/0x43fa34.c) \`createMainQueue\` — 创建 MainQueue。
- [0x40ebf8](functions/0x40ebf8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x40ef48](functions/0x40ef48.c) \`rsrtIsInit\` — 返回全局数据 DAT_0048a990。
- [0x410654](functions/0x410654.c) \`GetGnuTLSLoglevel\` — 返回全局数据 DAT_0048aac8。
- [0x410660](functions/0x410660.c) \`glblGetWorkDirRaw\` — 返回全局数据 DAT_0048aa60。

## 调用线索

- [0x40e330](functions/0x40e330.c) → \`dbgprintf\`、\`rs_strerror_r\`、\`sd_booted\`、\`sd_listen_fds\`、\`dbgGetDbglogFd\`
- [0x40e6b0](functions/0x40e6b0.c) → \`dbgprintf\`
- [0x40e7c8](functions/0x40e7c8.c) → \`dbgClassInit\`、\`sd_notify\`、\`iminternalRemoveMsg\`、\`ratelimitAddMsg\`、\`dbgprintf\`、\`janitorRun\`
- [0x40eb00](functions/0x40eb00.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x40ec30](functions/0x40ec30.c) → \`seedRandomNumber\`、\`objClassInit\`、\`objGetObjInterface\`、\`statsobjClassInit\`、\`propClassInit\`、\`glblClassInit\`
- [0x40eee0](functions/0x40eee0.c) → \`confClassExit\`、\`glblClassExit\`、\`rulesetClassExit\`、\`wtiClassExit\`、\`wtpClassExit\`、\`strgenClassExit\`
- [0x40f07c](functions/0x40f07c.c) → \`dbgprintf\`
- [0x40f4e8](functions/0x40f4e8.c) → \`create_hashtable\`、\`dbgprintf\`、\`hash\`、\`objGetObjInterface\`
- [0x40f638](functions/0x40f638.c) → \`hashtable_destroy\`
- [0x40f6e8](functions/0x40f6e8.c) → \`hashtable_search\`、\`dbgprintf\`、\`hashtable_insert\`
- [0x4100a0](functions/0x4100a0.c) → \`dbgprintf\`
- [0x41030c](functions/0x41030c.c) → \`dbgSetDebugLevel\`、\`dbgprintf\`
- [0x410350](functions/0x410350.c) → \`dbgSetDebugFile\`
- [0x410454](functions/0x410454.c) → \`dbgprintf\`
- [0x4106c8](functions/0x4106c8.c) → \`nvlstGetParams\`、\`dbgprintf\`、\`cnfparamsPrint\`、\`parser_errmsg\`、\`cnfparamvalsDestruct\`
- [0x41098c](functions/0x41098c.c) → \`nvlstGetParams\`、\`dbgprintf\`、\`cnfparamsPrint\`
- [0x410b2c](functions/0x410b2c.c) → \`nvlstChkUnused\`、\`cnfobjDestruct\`
- [0x410b6c](functions/0x410b6c.c) → \`dbgprintf\`
- [0x411360](functions/0x411360.c) → \`objGetObjInterface\`、\`glblQueryInterface\`、\`regCfSysLineHdlr\`
- [0x4118c0](functions/0x4118c0.c) → \`getSubString\`、\`ochAddLine\`、\`tplAddLine\`、\`dbgprintf\`

## 待复核

- 未确认功能：1132 个；正文截断：251 个；控制流预警：512 个。
- [0x40d360](functions/0x40d360.c) — 未确认
- [0x40d380](functions/0x40d380.c) — 调用约定未知
- [0x40d390](functions/0x40d390.c) — 调用约定未知
- [0x40d3a0](functions/0x40d3a0.c) — 调用约定未知
- [0x40d3b0](functions/0x40d3b0.c) — 调用约定未知
- [0x40d3c0](functions/0x40d3c0.c) — 调用约定未知
- [0x40d3d0](functions/0x40d3d0.c) — 调用约定未知
- [0x40d3e0](functions/0x40d3e0.c) — 调用约定未知
- [0x40d3f0](functions/0x40d3f0.c) — 调用约定未知
- [0x40d400](functions/0x40d400.c) — 调用约定未知
- [0x40d410](functions/0x40d410.c) — 调用约定未知
- [0x40d420](functions/0x40d420.c) — 调用约定未知
- [0x40d430](functions/0x40d430.c) — 调用约定未知
- [0x40d440](functions/0x40d440.c) — 调用约定未知
- [0x40d450](functions/0x40d450.c) — 调用约定未知
