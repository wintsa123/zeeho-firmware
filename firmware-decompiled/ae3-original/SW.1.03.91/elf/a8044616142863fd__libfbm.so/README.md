<!-- index_readmes.py -->

# libfbm.so · AArch64 · a80446161428

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 51 · 未确认 58 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 50

- 分类：共享库
- 目录：\`a8044616142863fd__libfbm.so/functions/\`，共 86 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a8044616142863fd__libfbm.so\`

## 建议阅读顺序

> 本目录共 86 个函数，建议先读下列入口。

- [0x101130](functions/0x101130.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1011a0](functions/0x1011a0.c) \`FbmDebugPrintStatus\` — 将调用转交给 FbmDebugPrintStatus。
- [0x1011f0](functions/0x1011f0.c) \`FbmFlush\` — 将调用转交给 FbmFlush。
- [0x101210](functions/0x101210.c) \`FbmNewDispRelease\` — 调用 FbmNewDispRelease 并返回其结果。
- [0x101280](functions/0x101280.c) \`FbmFreePictureBuffer\` — 调用 FbmFreePictureBuffer 并返回其结果。
- [0x1012b0](functions/0x1012b0.c) \`FbmAllocatePictureBuffer\` — 调用 FbmAllocatePictureBuffer 并返回其结果。
- [0x1012c0](functions/0x1012c0.c) \`FbmCreateBuffer\` — 调用 FbmCreateBuffer 并返回其结果。
- [0x1012d0](functions/0x1012d0.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。

## 调用线索

- [0x101130](functions/0x101130.c) → \`call_weak_fn\`
- [0x101350](functions/0x101350.c) → \`deregister_tm_clones\`
- [0x10159c](functions/0x10159c.c) → \`FbmDebugPrintStatus\`
- [0x10179c](functions/0x10179c.c) → \`FbmCreateBuffer\`、\`FbmCreate\`、\`FbmAllocatePictureBuffer\`、\`FbmFreePictureBuffer\`、\`FbmEnqueue\`
- [0x102330](functions/0x102330.c) → \`FbmCreateBuffer\`
- [0x102514](functions/0x102514.c) → \`FbmFreePictureBuffer\`、\`CdcVeFreeIommuAddr\`
- [0x102680](functions/0x102680.c) → \`FbmDequeue\`、\`CdcMemFlushCache\`
- [0x102968](functions/0x102968.c) → \`FbmEnqueue\`
- [0x102e58](functions/0x102e58.c) → \`FbmEnqueue\`
- [0x10313c](functions/0x10313c.c) → \`FbmDebugPrintStatus\`、\`FbmDequeue\`
- [0x10335c](functions/0x10335c.c) → \`FbmEnqueue\`
- [0x103a1c](functions/0x103a1c.c) → \`FbmFlush\`、\`FbmDequeue\`、\`FbmEnqueue\`
- [0x104104](functions/0x104104.c) → \`FbmAllocatePictureBuffer\`、\`CdcMemPalloc\`、\`CdcMemFlushCache\`、\`CdcMemPfree\`、\`CdcMemGetPhysicAddress\`
- [0x104d4c](functions/0x104d4c.c) → \`FbmFreePictureBuffer\`、\`CdcMemPfree\`
- [0x104ec4](functions/0x104ec4.c) → \`CdcVeProcInfoUpdate\`
- [0x1051e0](functions/0x1051e0.c) → \`FbmEnqueue\`
- [0x105448](functions/0x105448.c) → \`FbmNewDispRelease\`、\`FbmDequeue\`、\`FbmEnqueue\`
- [0x10559c](functions/0x10559c.c) → \`FbmFlush\`、\`FbmNewDispRelease\`
- [0x1056a4](functions/0x1056a4.c) → \`FbmDequeue\`
- [0x1057cc](functions/0x1057cc.c) → \`FbmEnqueue\`

## 待复核

- 未确认功能：58 个；正文截断：18 个；控制流预警：50 个。
- [0x101150](functions/0x101150.c) — 未确认
- [0x101190](functions/0x101190.c) — 调用约定未知
- [0x1011b0](functions/0x1011b0.c) — 调用约定未知
- [0x1011d0](functions/0x1011d0.c) — 调用约定未知
- [0x101240](functions/0x101240.c) — 调用约定未知
- [0x101260](functions/0x101260.c) — 调用约定未知
- [0x101270](functions/0x101270.c) — 调用约定未知/子程序不返回
- [0x101290](functions/0x101290.c) — 调用约定未知
- [0x1012a0](functions/0x1012a0.c) — 调用约定未知
- [0x1012d0](functions/0x1012d0.c) — 移除不可达块
- [0x1012e8](functions/0x1012e8.c) — 移除不可达块
- [0x101318](functions/0x101318.c) — 移除不可达块
- [0x101350](functions/0x101350.c) — 未确认
- [0x101398](functions/0x101398.c) — 移除不可达块
- [0x10139c](functions/0x10139c.c) — 未确认、子程序不返回
