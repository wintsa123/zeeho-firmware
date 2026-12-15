<!-- index_readmes.py -->

# libxmetadataretriever.so · AArch64 · 6b823d72267f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 36 · 未确认 75 · 截断正文 46 · 无正文 1 · 外部符号 90 · 控制流预警 76

- 分类：共享库
- 目录：\`6b823d72267feb36__libxmetadataretriever.so/functions/\`，共 127 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6b823d72267feb36__libxmetadataretriever.so\`

## 建议阅读顺序

> 本目录共 127 个函数，建议先读下列入口。

- [0x101480](functions/0x101480.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101780](functions/0x101780.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101798](functions/0x101798.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x1017c8](functions/0x1017c8.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x101848](functions/0x101848.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x102edc](functions/0x102edc.c) \`XRetrieverDestory\` — 调用 free 释放堆内存。
- [0x103354](functions/0x103354.c) \`setScaleRatio\` — 设置 ScaleRatio。
- [0x101800](functions/0x101800.c) \`__do_global_dtors_aux\` — 功能未能确认；可见对 deregister_tm_clones 的调用。

## 调用线索

- [0x101480](functions/0x101480.c) → \`call_weak_fn\`
- [0x101800](functions/0x101800.c) → \`deregister_tm_clones\`
- [0x101dd0](functions/0x101dd0.c) → \`PrintMediaInfo\`
- [0x101e98](functions/0x101e98.c) → \`CdcMemFlushCache\`
- [0x1024d4](functions/0x1024d4.c) → \`CdcMemFlushCache\`
- [0x102ce4](functions/0x102ce4.c) → \`CdxStreamControl\`、\`CdxStreamClose\`、\`CdxParserControl\`、\`CdxParserClose\`
- [0x102e4c](functions/0x102e4c.c) → \`CdcMemOpen\`
- [0x102edc](functions/0x102edc.c) → \`clear\`、\`CdcMemClose\`
- [0x1030bc](functions/0x1030bc.c) → \`clear\`、\`retrieverSetDataSource\`、\`CdxStreamConnect\`、\`CdxParserInit\`、\`CdxParserGetMediaInfo\`
- [0x1034b8](functions/0x1034b8.c) → \`setScaleRatio\`、\`CdxParserSeekTo\`、\`GetCurrentTime\`、\`CdxParserPrefetch\`、\`CdxParserRead\`、\`transformPictureMb32ToRGB\`
- [0x1045f8](functions/0x1045f8.c) → \`setScaleRatio\`、\`CdxParserSeekTo\`、\`GetSysTime\`、\`CdxParserPrefetch\`、\`CdxParserRead\`、\`CdcMemGetPhysicAddressCpu\`
- [0x105c10](functions/0x105c10.c) → \`CdcMemFlushCache\`

## 待复核

- 未确认功能：75 个；正文截断：46 个；控制流预警：76 个。
- [0x1014a0](functions/0x1014a0.c) — 未确认
- [0x101510](functions/0x101510.c) — 调用约定未知
- [0x101520](functions/0x101520.c) — 调用约定未知
- [0x101540](functions/0x101540.c) — 调用约定未知
- [0x101590](functions/0x101590.c) — 调用约定未知
- [0x1015f0](functions/0x1015f0.c) — 调用约定未知/子程序不返回
- [0x101670](functions/0x101670.c) — 调用约定未知
- [0x1016a0](functions/0x1016a0.c) — 调用约定未知
- [0x1016d0](functions/0x1016d0.c) — 调用约定未知
- [0x1016f0](functions/0x1016f0.c) — 调用约定未知
- [0x101700](functions/0x101700.c) — 调用约定未知
- [0x101710](functions/0x101710.c) — 调用约定未知
- [0x101720](functions/0x101720.c) — 调用约定未知
- [0x101730](functions/0x101730.c) — 调用约定未知
- [0x101770](functions/0x101770.c) — 调用约定未知
