<!-- index_readmes.py -->

# libcdx_stream.so · AArch64 · d566a15f10f7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 221 · 未确认 243 · 截断正文 102 · 无正文 1 · 外部符号 202 · 控制流预警 269

- 分类：共享库
- 目录：\`d566a15f10f73893__libcdx_stream.so/functions/\`，共 424 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d566a15f10f73893__libcdx_stream.so\`

## 建议阅读顺序

> 本目录共 424 个函数，建议先读下列入口。

- [0x1036b8](functions/0x1036b8.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x115a78](functions/0x115a78.c) \`UdpDownloadThread\` — 使用互斥锁并通过条件变量通知等待者。
- [0x103700](functions/0x103700.c) \`CacheManagerGetReqDataPos\` — 调用 CacheManagerGetReqDataPos 并返回其结果。
- [0x103710](functions/0x103710.c) \`CdxHttpGetNextField\` — 调用 CdxHttpGetNextField 并返回其结果。
- [0x103780](functions/0x103780.c) \`GetUA\` — 调用 GetUA 并返回其结果。
- [0x103830](functions/0x103830.c) \`UdpDownloadData\` — 调用 UdpDownloadData 并返回其结果。
- [0x103860](functions/0x103860.c) \`UdpSocketCreate\` — 调用 UdpSocketCreate 并返回其结果。
- [0x1038b0](functions/0x1038b0.c) \`ParseCookie\` — 调用 ParseCookie 并返回其结果。

## 调用线索

- [0x1036b8](functions/0x1036b8.c) → \`call_weak_fn\`
- [0x104080](functions/0x104080.c) → \`deregister_tm_clones\`
- [0x104178](functions/0x104178.c) → \`__CdxListAdd\`
- [0x1041ac](functions/0x1041ac.c) → \`AwStreamRegister\`、\`CdxListAddTail\`
- [0x10427c](functions/0x10427c.c) → \`AwStreamRegister\`
- [0x10439c](functions/0x10439c.c) → \`CdxStreamCreate\`
- [0x10453c](functions/0x10453c.c) → \`CdxStreamOpen\`、\`CdxStreamCreate\`、\`CdxStreamControl\`、\`CdxStreamConnect\`
- [0x1049e0](functions/0x1049e0.c) → \`CdxAtomicCAS\`、\`CdxAtomicRead\`
- [0x104a98](functions/0x104a98.c) → \`WaitIdleAndSetState\`、\`CdxAtomicSet\`、\`CdxAtomicRead\`
- [0x104d88](functions/0x104d88.c) → \`WaitIdleAndSetState\`
- [0x104f64](functions/0x104f64.c) → \`WaitIdleAndSetState\`、\`CdxAtomicSet\`、\`CdxAtomicRead\`
- [0x10562c](functions/0x10562c.c) → \`FdToFilepath\`、\`CdxAtomicSet\`
- [0x1061f0](functions/0x1061f0.c) → \`CdxStreamControl\`
- [0x10630c](functions/0x10630c.c) → \`threadNum\`
- [0x106434](functions/0x106434.c) → \`streamDLStateIsEos\`、\`AwStrDup\`、\`CdxHttpNewHeader\`
- [0x106ad4](functions/0x106ad4.c) → \`CdxHttpNewHeader\`、\`CdxHttpSetUri\`、\`CdxHttpSetField\`、\`CdxHttpAddBasicAuthentication\`、\`CdxHttpBuildRequest\`、\`GetNowUs\`
- [0x1072f4](functions/0x1072f4.c) → \`CdxHttpNewHeader\`、\`GetNowUs\`、\`CdxStreamRead\`、\`CdxHttpFree\`、\`CdxHttpIsHeaderEntire\`、\`CdxHttpResponseParse\`
- [0x1077c0](functions/0x1077c0.c) → \`clearHttpExtraDataContainer\`、\`AnalyseHttpHeader\`
- [0x107c04](functions/0x107c04.c) → \`AwStrDup\`
- [0x108068](functions/0x108068.c) → \`CdxHttpFree\`、\`CdxStreamClose\`、\`CdxHttpSendRequest\`、\`CdxHttpReadResponse\`、\`MakeExtraDataContainer\`、\`CdxHttpGetField\`

## 待复核

- 未确认功能：243 个；正文截断：102 个；控制流预警：269 个。
- [0x1036d0](functions/0x1036d0.c) — 未确认
- [0x103740](functions/0x103740.c) — 调用约定未知
- [0x103760](functions/0x103760.c) — 调用约定未知
- [0x103770](functions/0x103770.c) — 调用约定未知
- [0x1037a0](functions/0x1037a0.c) — 调用约定未知
- [0x1037b0](functions/0x1037b0.c) — 调用约定未知
- [0x1037c0](functions/0x1037c0.c) — 调用约定未知
- [0x103810](functions/0x103810.c) — 调用约定未知
- [0x103840](functions/0x103840.c) — 调用约定未知
- [0x103850](functions/0x103850.c) — 调用约定未知
- [0x103870](functions/0x103870.c) — 调用约定未知
- [0x103880](functions/0x103880.c) — 调用约定未知
- [0x103890](functions/0x103890.c) — 调用约定未知
- [0x1038f0](functions/0x1038f0.c) — 调用约定未知
- [0x103910](functions/0x103910.c) — 调用约定未知
