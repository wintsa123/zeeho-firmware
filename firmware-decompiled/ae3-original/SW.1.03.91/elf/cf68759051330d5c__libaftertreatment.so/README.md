<!-- index_readmes.py -->

# libaftertreatment.so · AArch64 · cf6875905133

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 28 · 未确认 41 · 截断正文 20 · 无正文 1 · 外部符号 38 · 控制流预警 45

- 分类：共享库
- 目录：\`cf68759051330d5c__libaftertreatment.so/functions/\`，共 67 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cf68759051330d5c__libaftertreatment.so\`

## 建议阅读顺序

> 本目录共 67 个函数，建议先读下列入口。

- [0x100dd0](functions/0x100dd0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x100e10](functions/0x100e10.c) \`ATMCreate\` — 调用 ATMCreate 并返回其结果。
- [0x100f40](functions/0x100f40.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100f58](functions/0x100f58.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x100f88](functions/0x100f88.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101008](functions/0x101008.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x101770](functions/0x101770.c) \`ATMInitialize\` — 调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
- [0x100fc0](functions/0x100fc0.c) \`__do_global_dtors_aux\` — 功能未能确认；可见对 deregister_tm_clones 的调用。

## 调用线索

- [0x100dd0](functions/0x100dd0.c) → \`call_weak_fn\`
- [0x100fc0](functions/0x100fc0.c) → \`deregister_tm_clones\`
- [0x101224](functions/0x101224.c) → \`CdcMemPalloc\`、\`CdcMemGetPhysicAddressCpu\`、\`InterEnqueue\`
- [0x1015cc](functions/0x1015cc.c) → \`ATMCreate\`
- [0x1016c8](functions/0x1016c8.c) → \`CdcVeInit\`、\`ATMCreate\`
- [0x1017d8](functions/0x1017d8.c) → \`CdcMemPfree\`
- [0x1019d8](functions/0x1019d8.c) → \`InterAllocBuffer\`
- [0x101b20](functions/0x101b20.c) → \`InterEnqueue\`
- [0x101cc0](functions/0x101cc0.c) → \`InterDequeue\`、\`InterEnqueue\`
- [0x101db8](functions/0x101db8.c) → \`InterDequeue\`
- [0x101e94](functions/0x101e94.c) → \`InterEnqueue\`
- [0x101f78](functions/0x101f78.c) → \`InterDequeue\`、\`InterEnqueue\`

## 待复核

- 未确认功能：41 个；正文截断：20 个；控制流预警：45 个。
- [0x100df0](functions/0x100df0.c) — 未确认
- [0x100e50](functions/0x100e50.c) — 调用约定未知
- [0x100e70](functions/0x100e70.c) — 调用约定未知
- [0x100e80](functions/0x100e80.c) — 调用约定未知
- [0x100eb0](functions/0x100eb0.c) — 调用约定未知
- [0x100ef0](functions/0x100ef0.c) — 调用约定未知
- [0x100f00](functions/0x100f00.c) — 调用约定未知/子程序不返回
- [0x100f20](functions/0x100f20.c) — 调用约定未知
- [0x100f30](functions/0x100f30.c) — 调用约定未知
- [0x100f40](functions/0x100f40.c) — 移除不可达块
- [0x100f58](functions/0x100f58.c) — 移除不可达块
- [0x100f88](functions/0x100f88.c) — 移除不可达块
- [0x100fc0](functions/0x100fc0.c) — 未确认
- [0x101008](functions/0x101008.c) — 移除不可达块
- [0x10100c](functions/0x10100c.c) — 未确认、子程序不返回
