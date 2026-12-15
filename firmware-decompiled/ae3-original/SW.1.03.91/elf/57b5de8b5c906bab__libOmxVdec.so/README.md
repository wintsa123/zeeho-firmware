<!-- index_readmes.py -->

# libOmxVdec.so · AArch64 · 57b5de8b5c90

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 196 · 未确认 193 · 截断正文 49 · 无正文 1 · 外部符号 96 · 控制流预警 156

- 分类：共享库
- 目录：\`57b5de8b5c906bab__libOmxVdec.so/functions/\`，共 293 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/57b5de8b5c906bab__libOmxVdec.so\`

## 建议阅读顺序

> 本目录共 293 个函数，建议先读下列入口。

- [0x101f58](functions/0x101f58.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101fc0](functions/0x101fc0.c) \`OmxDestroyThread\` — 将调用转交给 OmxDestroyThread。
- [0x102100](functions/0x102100.c) \`AwOmxVdecPortDeinit\` — 调用 AwOmxVdecPortDeinit 并返回其结果。
- [0x1022d0](functions/0x1022d0.c) \`OmxCreateThread\` — 调用 OmxCreateThread 并返回其结果。
- [0x10e410](functions/0x10e410.c) \`createThread\` — 创建 Thread。
- [0x101fa0](functions/0x101fa0.c) \`OmxAcquireMutex\` — 调用 OmxAcquireMutex 并返回其结果。
- [0x101fb0](functions/0x101fb0.c) \`doFillThisBuffer\` — 将调用转交给 doFillThisBuffer。
- [0x102000](functions/0x102000.c) \`OmxCreateMutex\` — 调用 OmxCreateMutex 并返回其结果。

## 调用线索

- [0x101f58](functions/0x101f58.c) → \`call_weak_fn\`
- [0x102500](functions/0x102500.c) → \`deregister_tm_clones\`
- [0x104160](functions/0x104160.c) → \`getPortAllocSize\`、\`OmxVdecoderFreePortBuffer\`
- [0x104258](functions/0x104258.c) → \`OmxState2String\`、\`toIndex\`
- [0x104610](functions/0x104610.c) → \`doFlushPortBuffer\`、\`OmxVdecoderFlush\`
- [0x10473c](functions/0x10473c.c) → \`getPortDef\`、\`doFlushPortBuffer\`、\`OmxVdecoderStandbyBuffer\`
- [0x104acc](functions/0x104acc.c) → \`OmxState2String\`、\`getPortDef\`
- [0x104d64](functions/0x104d64.c) → \`getPortDef\`
- [0x104efc](functions/0x104efc.c) → \`getPortDef\`
- [0x104ff4](functions/0x104ff4.c) → \`OmxVdecoderClose\`、\`doStateWaitforResources2Loaded\`
- [0x105048](functions/0x105048.c) → \`OmxVdecoderPrepare\`、\`postMessage\`、\`doStateWaitforResources2Idle\`
- [0x1050d0](functions/0x1050d0.c) → \`OmxTryPostSem\`、\`doFlushPortBuffer\`、\`OmxVdecoderStandbyBuffer\`、\`OmxVdecoderClose\`、\`doStateWaitforResources2Idle\`
- [0x1051a0](functions/0x1051a0.c) → \`doStateIdle2Pause\`
- [0x1051bc](functions/0x1051bc.c) → \`doStateExecuting2Idle\`
- [0x1051d8](functions/0x1051d8.c) → \`doFlushPortBuffer\`
- [0x105208](functions/0x105208.c) → \`getPortDef\`、\`OmxVdecoderPrepare\`、\`postMessage\`、\`OmxTryPostSem\`
- [0x105318](functions/0x105318.c) → \`cmdToString\`、\`doFillThisBuffer\`、\`OmxTryPostSem\`、\`controlStopPort\`、\`controlSetState\`、\`controlRestartPort\`
- [0x105778](functions/0x105778.c) → \`OmxTimedWaitSem\`、\`OmxTryPostSem\`
- [0x105a74](functions/0x105a74.c) → \`doRequestPortBuffer\`、\`OmxTimedWaitSem\`、\`OmxVdecoderSubmit\`、\`doReturnPortBuffer\`、\`OmxVdecoderSetInputEos\`
- [0x105ca8](functions/0x105ca8.c) → \`OmxVdecoderDrain\`

## 待复核

- 未确认功能：193 个；正文截断：49 个；控制流预警：156 个。
- [0x101f70](functions/0x101f70.c) — 未确认
- [0x101f90](functions/0x101f90.c) — 调用约定未知
- [0x101fe0](functions/0x101fe0.c) — 调用约定未知
- [0x102020](functions/0x102020.c) — 调用约定未知
- [0x102070](functions/0x102070.c) — 调用约定未知
- [0x1020c0](functions/0x1020c0.c) — 调用约定未知
- [0x1020d0](functions/0x1020d0.c) — 调用约定未知
- [0x102110](functions/0x102110.c) — 调用约定未知
- [0x102130](functions/0x102130.c) — 调用约定未知
- [0x102190](functions/0x102190.c) — 调用约定未知
- [0x1021a0](functions/0x1021a0.c) — 调用约定未知
- [0x1021b0](functions/0x1021b0.c) — 调用约定未知
- [0x1021c0](functions/0x1021c0.c) — 调用约定未知
- [0x1021f0](functions/0x1021f0.c) — 调用约定未知
- [0x102200](functions/0x102200.c) — 调用约定未知/子程序不返回
