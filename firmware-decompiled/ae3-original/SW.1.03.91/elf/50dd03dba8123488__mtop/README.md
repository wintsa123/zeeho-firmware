<!-- index_readmes.py -->

# mtop · AArch64 · 50dd03dba812

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 24 · 未确认 43 · 截断正文 31 · 无正文 1 · 外部符号 62 · 控制流预警 66

- 分类：用户态程序
- 目录：\`50dd03dba8123488__mtop/functions/\`，共 87 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/50dd03dba8123488__mtop\`

## 建议阅读顺序

> 本目录共 87 个函数，建议先读下列入口。

- [0x400ae0](functions/0x400ae0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x400d10](functions/0x400d10.c) \`_start\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400d58](functions/0x400d58.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400d70](functions/0x400d70.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x400db0](functions/0x400db0.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x400e20](functions/0x400e20.c) \`frame_dummy\` — 将调用转交给 register_tm_clones，不传入参数。
- [0x400e60](functions/0x400e60.c) \`get_hardware_name\` — 读取 hardware_name。
- [0x400f00](functions/0x400f00.c) \`set_nsi_pmu_timer\` — 设置 nsi_pmu_timer。

## 调用线索

- [0x400ae0](functions/0x400ae0.c) → \`call_weak_fn\`
- [0x400d10](functions/0x400d10.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x400df0](functions/0x400df0.c) → \`deregister_tm_clones\`
- [0x400e20](functions/0x400e20.c) → \`register_tm_clones\`
- [0x401018](functions/0x401018.c) → \`mtop_read\`、\`mtop_nsi_update\`
- [0x401038](functions/0x401038.c) → \`signal_handler\`
- [0x4011a4](functions/0x4011a4.c) → \`version\`
- [0x4013d8](functions/0x4013d8.c) → \`get_hardware_name\`、\`usage\`、\`version\`、\`mtop_baner\`、\`set_nsi_pmu_timer\`、\`init_sigcation\`
- [0x402140](functions/0x402140.c) → \`node_path\`
- [0x402da0](functions/0x402da0.c) → \`_init\`

## 待复核

- 未确认功能：43 个；正文截断：31 个；控制流预警：66 个。
- [0x400b00](functions/0x400b00.c) — 未确认
- [0x400b20](functions/0x400b20.c) — 调用约定未知
- [0x400b30](functions/0x400b30.c) — 调用约定未知/子程序不返回
- [0x400b40](functions/0x400b40.c) — 调用约定未知
- [0x400b50](functions/0x400b50.c) — 调用约定未知
- [0x400b60](functions/0x400b60.c) — 调用约定未知
- [0x400b70](functions/0x400b70.c) — 调用约定未知
- [0x400b80](functions/0x400b80.c) — 调用约定未知
- [0x400b90](functions/0x400b90.c) — 调用约定未知
- [0x400ba0](functions/0x400ba0.c) — 调用约定未知
- [0x400bc0](functions/0x400bc0.c) — 调用约定未知
- [0x400bd0](functions/0x400bd0.c) — 调用约定未知
- [0x400bf0](functions/0x400bf0.c) — 调用约定未知
- [0x400c00](functions/0x400c00.c) — 调用约定未知
- [0x400c10](functions/0x400c10.c) — 调用约定未知
