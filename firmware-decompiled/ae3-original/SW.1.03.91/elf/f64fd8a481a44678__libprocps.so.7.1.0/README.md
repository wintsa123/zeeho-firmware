<!-- index_readmes.py -->

# libprocps.so.7.1.0 · AArch64 · f64fd8a481a4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 100 · 未确认 158 · 截断正文 83 · 无正文 2 · 外部符号 164 · 控制流预警 180

- 分类：共享库
- 目录：\`f64fd8a481a44678__libprocps.so.7.1.0/functions/\`，共 266 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f64fd8a481a44678__libprocps.so.7.1.0\`

## 建议阅读顺序

> 本目录共 266 个函数，建议先读下列入口。

- [0x104380](functions/0x104380.c) \`openproc\` — 将调用转交给 openproc，不传入参数。
- [0x104078](functions/0x104078.c) \`_DT_INIT\` — 将调用转交给 FUN_00104d30，不传入参数。
- [0x104110](functions/0x104110.c) \`pwcache_get_user\` — 将调用转交给 pwcache_get_user，不传入参数。
- [0x104160](functions/0x104160.c) \`sprint_uptime\` — 将调用转交给 sprint_uptime，不传入参数。
- [0x1041b0](functions/0x1041b0.c) \`escape_command\` — 将调用转交给 escape_command，不传入参数。
- [0x1041d0](functions/0x1041d0.c) \`loadavg\` — 将调用转交给 loadavg，不传入参数。
- [0x104230](functions/0x104230.c) \`cpuinfo\` — 将调用转交给 cpuinfo，不传入参数。
- [0x104270](functions/0x104270.c) \`signal_name_to_number\` — 将调用转交给 signal_name_to_number，不传入参数。

## 调用线索

- [0x1047c4](functions/0x1047c4.c) → \`entry\`、\`procps_linux_version\`、\`cpuinfo\`、\`uptime\`
- [0x105ac8](functions/0x105ac8.c) → \`escape_str\`
- [0x105dbc](functions/0x105dbc.c) → \`escape_strlist\`、\`escape_str\`
- [0x105e80](functions/0x105e80.c) → \`escape_command\`、\`escape_strlist\`、\`escape_str\`
- [0x106174](functions/0x106174.c) → \`pwcache_get_user\`
- [0x107344](functions/0x107344.c) → \`escape_command\`、\`escape_str\`
- [0x1073e0](functions/0x1073e0.c) → \`escape_str\`
- [0x107564](functions/0x107564.c) → \`escape_str\`
- [0x1076f0](functions/0x1076f0.c) → \`pwcache_get_user\`
- [0x107b94](functions/0x107b94.c) → \`pwcache_get_user\`
- [0x1082bc](functions/0x1082bc.c) → \`openproc\`
- [0x108414](functions/0x108414.c) → \`closeproc\`
- [0x1084fc](functions/0x1084fc.c) → \`openproc\`、\`readproc\`、\`closeproc\`
- [0x108610](functions/0x108610.c) → \`readproc\`、\`readtask\`
- [0x1088fc](functions/0x1088fc.c) → \`readeither\`
- [0x108af4](functions/0x108af4.c) → \`signal_name_to_number\`
- [0x108c74](functions/0x108c74.c) → \`signal_number_to_name\`
- [0x109070](functions/0x109070.c) → \`signal_number_to_name\`
- [0x109104](functions/0x109104.c) → \`signal_number_to_name\`
- [0x10983c](functions/0x10983c.c) → \`uptime\`

## 待复核

- 未确认功能：158 个；正文截断：83 个；控制流预警：180 个。
- [0x104090](functions/0x104090.c) — 未确认
- [0x1040b0](functions/0x1040b0.c) — 调用约定未知
- [0x1040c0](functions/0x1040c0.c) — 调用约定未知
- [0x1040d0](functions/0x1040d0.c) — 调用约定未知/子程序不返回
- [0x1040e0](functions/0x1040e0.c) — 调用约定未知
- [0x1040f0](functions/0x1040f0.c) — 调用约定未知
- [0x104100](functions/0x104100.c) — 调用约定未知
- [0x104120](functions/0x104120.c) — 调用约定未知/子程序不返回
- [0x104150](functions/0x104150.c) — 调用约定未知
- [0x104170](functions/0x104170.c) — 调用约定未知
- [0x104180](functions/0x104180.c) — 调用约定未知
- [0x104190](functions/0x104190.c) — 调用约定未知
- [0x1041c0](functions/0x1041c0.c) — 调用约定未知
- [0x1041f0](functions/0x1041f0.c) — 调用约定未知
- [0x104200](functions/0x104200.c) — 调用约定未知
