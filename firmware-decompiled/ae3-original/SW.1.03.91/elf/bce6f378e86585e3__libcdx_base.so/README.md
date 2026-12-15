<!-- index_readmes.py -->

# libcdx_base.so · AArch64 · bce6f378e865

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 244 · 未确认 279 · 截断正文 83 · 无正文 1 · 外部符号 164 · 控制流预警 186

- 分类：共享库
- 目录：\`bce6f378e86585e3__libcdx_base.so/functions/\`，共 409 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bce6f378e86585e3__libcdx_base.so\`

## 建议阅读顺序

> 本目录共 409 个函数，建议先读下列入口。

- [0x1045a8](functions/0x1045a8.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x104780](functions/0x104780.c) \`CdxDumpThreadStack\` — 将调用转交给 CdxDumpThreadStack。
- [0x1045e0](functions/0x1045e0.c) \`CdxUrlNew\` — 调用 CdxUrlNew 并返回其结果。
- [0x104600](functions/0x104600.c) \`CdxBitReaderGetBits\` — 调用 CdxBitReaderGetBits 并返回其结果。
- [0x104610](functions/0x104610.c) \`CdxStrTrimTail\` — 将调用转交给 CdxStrTrimTail。
- [0x104630](functions/0x104630.c) \`AwPalloc\` — 调用 AwPalloc 并返回其结果。
- [0x1046d0](functions/0x1046d0.c) \`__AwPoolCreate\` — 调用 __AwPoolCreate 并返回其结果。
- [0x1046f0](functions/0x1046f0.c) \`AwPfree\` — 将调用转交给 AwPfree。

## 调用线索

- [0x1045a8](functions/0x1045a8.c) → \`call_weak_fn\`
- [0x104d70](functions/0x104d70.c) → \`deregister_tm_clones\`
- [0x104e08](functions/0x104e08.c) → \`__CdxListAdd\`
- [0x104e3c](functions/0x104e3c.c) → \`__CdxListAdd\`
- [0x104ea0](functions/0x104ea0.c) → \`__CdxListDel\`
- [0x104fac](functions/0x104fac.c) → \`CdxAtomicInc\`
- [0x104fd0](functions/0x104fd0.c) → \`CdxAtomicDec\`、\`CdxListDel\`
- [0x105010](functions/0x105010.c) → \`CdxAtomicSet\`、\`PoolDataDecRef\`、\`CdxListAddTail\`、\`PoolDataIncRef\`
- [0x1052a8](functions/0x1052a8.c) → \`CdxListAdd\`
- [0x1053a0](functions/0x1053a0.c) → \`PoolNodeCreate\`、\`CdxListAddTail\`、\`CdxAtomicSet\`
- [0x10563c](functions/0x10563c.c) → \`__AwPoolCreate\`、\`PoolNodeCreate\`、\`CdxListAdd\`
- [0x1056d8](functions/0x1056d8.c) → \`AwPoolDestroy\`、\`CdxListDel\`、\`PoolDataIncRef\`、\`CdxAtomicRead\`、\`PoolDataDecRef\`
- [0x105ab4](functions/0x105ab4.c) → \`AwPalloc\`、\`PoolNodeCreate\`、\`PoolDataIncRef\`、\`CdxListAddTail\`、\`PallocBlock\`、\`PallocLarge\`
- [0x105d10](functions/0x105d10.c) → \`AwRealloc\`、\`AwPalloc\`、\`AwPfree\`、\`PallocLarge\`、\`CdxListDel\`
- [0x106114](functions/0x106114.c) → \`AwPfree\`、\`CdxListDel\`、\`PoolDataDecRef\`
- [0x1061b0](functions/0x1061b0.c) → \`AwPoolDestroy\`
- [0x106740](functions/0x106740.c) → \`SemTimedWait\`
- [0x10678c](functions/0x10678c.c) → \`AwMessageQueueTryGetMessage\`
- [0x1067b4](functions/0x1067b4.c) → \`AwMessageQueueTryGetMessage\`、\`SemTimedWait\`
- [0x106a08](functions/0x106a08.c) → \`SemTimedWait\`

## 待复核

- 未确认功能：279 个；正文截断：83 个；控制流预警：186 个。
- [0x1045c0](functions/0x1045c0.c) — 未确认
- [0x1045f0](functions/0x1045f0.c) — 调用约定未知
- [0x104620](functions/0x104620.c) — 调用约定未知
- [0x104640](functions/0x104640.c) — 调用约定未知
- [0x104650](functions/0x104650.c) — 调用约定未知
- [0x104660](functions/0x104660.c) — 调用约定未知
- [0x104670](functions/0x104670.c) — 调用约定未知
- [0x104680](functions/0x104680.c) — 调用约定未知
- [0x104690](functions/0x104690.c) — 调用约定未知
- [0x1046a0](functions/0x1046a0.c) — 调用约定未知
- [0x1046b0](functions/0x1046b0.c) — 调用约定未知
- [0x1046e0](functions/0x1046e0.c) — 调用约定未知
- [0x104710](functions/0x104710.c) — 调用约定未知
- [0x104730](functions/0x104730.c) — 调用约定未知
- [0x104740](functions/0x104740.c) — 调用约定未知
