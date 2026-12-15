<!-- index_readmes.py -->

# libcdx_muxer.so · AArch64 · 1fba0fc9ca94

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 208 · 未确认 171 · 截断正文 37 · 无正文 1 · 外部符号 72 · 控制流预警 144

- 分类：共享库
- 目录：\`1fba0fc9ca947974__libcdx_muxer.so/functions/\`，共 281 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1fba0fc9ca947974__libcdx_muxer.so\`

## 建议阅读顺序

> 本目录共 281 个函数，建议先读下列入口。

- [0x101ea8](functions/0x101ea8.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102000](functions/0x102000.c) \`CdxSemDeinit\` — 将调用转交给 CdxSemDeinit。
- [0x1021c0](functions/0x1021c0.c) \`DeinitFsCacheThreadContext\` — 调用 DeinitFsCacheThreadContext 并返回其结果。
- [0x102270](functions/0x102270.c) \`InitFsCacheThreadContext\` — 调用 InitFsCacheThreadContext 并返回其结果。
- [0x10db48](functions/0x10db48.c) \`openMovTmpFile\` — 打开 MovTmpFile。
- [0x101ee0](functions/0x101ee0.c) \`FsGetNowUs\` — 调用 FsGetNowUs 并返回其结果。
- [0x101f00](functions/0x101f00.c) \`Mp4WritePacket\` — 调用 Mp4WritePacket 并返回其结果。
- [0x101f10](functions/0x101f10.c) \`generateCRC32\` — 调用 generateCRC32 并返回其结果。

## 调用线索

- [0x101ea8](functions/0x101ea8.c) → \`call_weak_fn\`
- [0x1023b0](functions/0x1023b0.c) → \`deregister_tm_clones\`
- [0x10245c](functions/0x10245c.c) → \`FsGetNowUs\`、\`CdxSemUpUnique\`、\`CdxSemWait\`
- [0x102a68](functions/0x102a68.c) → \`CdxWriterSeek\`
- [0x102abc](functions/0x102abc.c) → \`CdxWriterTell\`
- [0x102b04](functions/0x102b04.c) → \`CdxSemUpUnique\`、\`CdxSemDown\`
- [0x102cd4](functions/0x102cd4.c) → \`CdxSemDown\`、\`FileWriter\`、\`CdxSemSignal\`、\`CdxSemUp\`
- [0x1039e4](functions/0x1039e4.c) → \`InitFsCacheThreadContext\`、\`CdxSemInit\`、\`FsCacheWriteThread\`、\`FsCacheThreadWrite\`、\`FsCacheThreadSeek\`、\`FsCacheThreadTell\`
- [0x103f60](functions/0x103f60.c) → \`DeinitFsCacheThreadContext\`、\`CdxSemUpUnique\`、\`CdxSemDeinit\`
- [0x1040e4](functions/0x1040e4.c) → \`DeinitFsCacheThreadContext\`
- [0x1050e0](functions/0x1050e0.c) → \`CdxWriterSeek\`
- [0x105118](functions/0x105118.c) → \`CdxWriterTell\`
- [0x105140](functions/0x105140.c) → \`FileWriter\`
- [0x105610](functions/0x105610.c) → \`CdxWriterSeek\`
- [0x105664](functions/0x105664.c) → \`CdxWriterTell\`
- [0x1056ac](functions/0x1056ac.c) → \`FileWriter\`
- [0x105764](functions/0x105764.c) → \`InitFsSimpleCache\`、\`FsSimpleCacheWrite\`、\`FsSimpleCacheSeek\`、\`FsSimpleCacheTell\`、\`FsSimpleCacheFlush\`
- [0x105a9c](functions/0x105a9c.c) → \`DeinitFsSimpleCache\`
- [0x105bd4](functions/0x105bd4.c) → \`CdxWriterSeek\`
- [0x105c0c](functions/0x105c0c.c) → \`CdxWriterTell\`

## 待复核

- 未确认功能：171 个；正文截断：37 个；控制流预警：144 个。
- [0x101ec0](functions/0x101ec0.c) — 未确认
- [0x101ee0](functions/0x101ee0.c) — 调用约定未知
- [0x101ef0](functions/0x101ef0.c) — 调用约定未知
- [0x101f20](functions/0x101f20.c) — 调用约定未知
- [0x101f70](functions/0x101f70.c) — 调用约定未知
- [0x101f80](functions/0x101f80.c) — 调用约定未知
- [0x101f90](functions/0x101f90.c) — 调用约定未知
- [0x101fa0](functions/0x101fa0.c) — 调用约定未知
- [0x101ff0](functions/0x101ff0.c) — 调用约定未知
- [0x102010](functions/0x102010.c) — 调用约定未知
- [0x102020](functions/0x102020.c) — 调用约定未知
- [0x102040](functions/0x102040.c) — 调用约定未知
- [0x102050](functions/0x102050.c) — 调用约定未知
- [0x102070](functions/0x102070.c) — 调用约定未知
- [0x1020a0](functions/0x1020a0.c) — 调用约定未知
