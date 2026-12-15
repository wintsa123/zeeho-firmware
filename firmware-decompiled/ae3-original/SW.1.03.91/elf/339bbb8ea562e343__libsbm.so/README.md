<!-- index_readmes.py -->

# libsbm.so · AArch64 · 339bbb8ea562

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 147 · 未确认 140 · 截断正文 34 · 无正文 1 · 外部符号 66 · 控制流预警 133

- 分类：共享库
- 目录：\`339bbb8ea562e343__libsbm.so/functions/\`，共 214 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/339bbb8ea562e343__libsbm.so\`

## 建议阅读顺序

> 本目录共 214 个函数，建议先读下列入口。

- [0x101b30](functions/0x101b30.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101b80](functions/0x101b80.c) \`FIFODequeue\` — 调用 FIFODequeue 并返回其结果。
- [0x101ba0](functions/0x101ba0.c) \`FIFOEnqueueToHead\` — 将调用转交给 FIFOEnqueueToHead。
- [0x101bd0](functions/0x101bd0.c) \`returnStream\` — 调用 returnStream 并返回其结果。
- [0x101bf0](functions/0x101bf0.c) \`GetSbmInterfaceFrame\` — 调用 GetSbmInterfaceFrame 并返回其结果。
- [0x101c10](functions/0x101c10.c) \`SbmHevcHwSearchStartCode\` — 调用 SbmHevcHwSearchStartCode 并返回其结果。
- [0x101c20](functions/0x101c20.c) \`requestEmptyFramePic\` — 调用 requestEmptyFramePic 并返回其结果。
- [0x101c50](functions/0x101c50.c) \`SbmStreamGetBufferSize\` — 调用 SbmStreamGetBufferSize 并返回其结果。

## 调用线索

- [0x101b30](functions/0x101b30.c) → \`call_weak_fn\`
- [0x101f00](functions/0x101f00.c) → \`deregister_tm_clones\`
- [0x102060](functions/0x102060.c) → \`CdcMemPalloc\`、\`flushStream\`、\`CdcMemPfree\`、\`requestStream\`、\`returnStream\`
- [0x102410](functions/0x102410.c) → \`CdcMemPfree\`、\`flushStream\`
- [0x1024dc](functions/0x1024dc.c) → \`lock\`、\`requestStream\`、\`returnStream\`、\`unlock\`
- [0x10260c](functions/0x10260c.c) → \`SbmStreamGetBufferSize\`
- [0x102670](functions/0x102670.c) → \`SbmStreamGetStreamFrameNum\`
- [0x1026d4](functions/0x1026d4.c) → \`SbmStreamGetStreamDataSize\`、\`returnStream\`
- [0x102738](functions/0x102738.c) → \`requestStream\`
- [0x10279c](functions/0x10279c.c) → \`lock\`、\`unlock\`、\`flushStream\`
- [0x1028a8](functions/0x1028a8.c) → \`lock\`、\`returnStream\`、\`unlock\`、\`requestStream\`
- [0x102a20](functions/0x102a20.c) → \`lock\`、\`unlock\`、\`returnStream\`、\`flushStream\`、\`requestStream\`
- [0x102ca8](functions/0x102ca8.c) → \`lock\`、\`unlock\`、\`flushStream\`
- [0x102df8](functions/0x102df8.c) → \`lock\`、\`unlock\`、\`flushStream\`
- [0x102fb0](functions/0x102fb0.c) → \`lock\`、\`unlock\`、\`flushStream\`、\`returnStream\`
- [0x10315c](functions/0x10315c.c) → \`SbmStreamGetBufferSize\`、\`SbmStreamGetStreamFrameNum\`、\`SbmStreamGetStreamDataSize\`、\`CdcVeProcInfoUpdate\`
- [0x103370](functions/0x103370.c) → \`GetSbmInterfaceStream\`、\`SbmStreamInit\`、\`SbmStreamDestroy\`、\`SbmStreamReset\`、\`SbmStreamGetBufferSize\`、\`SbmStreamGetStreamDataSize\`
- [0x1035f8](functions/0x1035f8.c) → \`lock\`
- [0x103620](functions/0x103620.c) → \`unlock\`
- [0x1036f8](functions/0x1036f8.c) → \`SbmAvcHwSearchStartCode\`、\`CdcVeGetGroupRegAddr\`、\`CdcVeLock\`、\`CdcVeEnableVe\`、\`CdcMemGetPhysicAddress\`、\`CdcVeWaitInterrupt\`

## 待复核

- 未确认功能：140 个；正文截断：34 个；控制流预警：133 个。
- [0x101b50](functions/0x101b50.c) — 未确认
- [0x101b70](functions/0x101b70.c) — 调用约定未知
- [0x101bc0](functions/0x101bc0.c) — 调用约定未知
- [0x101be0](functions/0x101be0.c) — 调用约定未知
- [0x101c00](functions/0x101c00.c) — 调用约定未知
- [0x101c40](functions/0x101c40.c) — 调用约定未知
- [0x101c80](functions/0x101c80.c) — 调用约定未知
- [0x101c90](functions/0x101c90.c) — 调用约定未知
- [0x101ca0](functions/0x101ca0.c) — 调用约定未知
- [0x101cb0](functions/0x101cb0.c) — 调用约定未知
- [0x101ce0](functions/0x101ce0.c) — 调用约定未知
- [0x101cf0](functions/0x101cf0.c) — 调用约定未知/子程序不返回
- [0x101d20](functions/0x101d20.c) — 调用约定未知
- [0x101d30](functions/0x101d30.c) — 调用约定未知
- [0x101d90](functions/0x101d90.c) — 调用约定未知
