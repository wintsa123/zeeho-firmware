<!-- index_readmes.py -->

# libxplayer.so · AArch64 · 7a917e364d14

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 224 · 未确认 252 · 截断正文 113 · 无正文 1 · 外部符号 224 · 控制流预警 247

- 分类：共享库
- 目录：\`7a917e364d1469b2__libxplayer.so/functions/\`，共 449 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7a917e364d1469b2__libxplayer.so\`

## 建议阅读顺序

> 本目录共 449 个函数，建议先读下列入口。

- [0x1042b0](functions/0x1042b0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1090e8](functions/0x1090e8.c) \`sendSpeedCmdThread\` — 发送 SpeedCmdThread。
- [0x115f3c](functions/0x115f3c.c) \`DemuxThread\` — 在互斥锁保护下等待条件变量通知。
- [0x11a40c](functions/0x11a40c.c) \`CacheThread\` — 使用互斥锁并通过条件变量通知等待者。
- [0x104320](functions/0x104320.c) \`StreamSetBufferingSettings\` — 调用 StreamSetBufferingSettings 并返回其结果。
- [0x104330](functions/0x104330.c) \`StreamCacheCreate\` — 调用 StreamCacheCreate 并返回其结果。
- [0x104370](functions/0x104370.c) \`StreamCacheFlushAll\` — 将调用转交给 StreamCacheFlushAll。
- [0x104380](functions/0x104380.c) \`DemuxCompSetCallback\` — 调用 DemuxCompSetCallback 并返回其结果。

## 调用线索

- [0x1042b0](functions/0x1042b0.c) → \`call_weak_fn\`
- [0x104dc0](functions/0x104dc0.c) → \`deregister_tm_clones\`
- [0x105294](functions/0x105294.c) → \`LogVersionInfo\`、\`DemuxCompCreate\`、\`callbackProcess\`、\`DemuxCompSetCallback\`、\`DemuxCompSetPlayer\`、\`XPlayerThread\`
- [0x105684](functions/0x105684.c) → \`XPlayerReset\`、\`DemuxCompDestroy\`、\`clearMediaInfo\`
- [0x105ae0](functions/0x105ae0.c) → \`DemuxCompSetHdcpOps\`
- [0x105c68](functions/0x105c68.c) → \`DemuxCompSetLiveMode\`、\`XPlayerPrepare\`
- [0x105ea8](functions/0x105ea8.c) → \`XPlayerPrepare\`
- [0x106364](functions/0x106364.c) → \`XPlayerSetPlaybackSettings\`、\`XPlayerPause\`、\`XPlayerStart\`
- [0x1064a8](functions/0x1064a8.c) → \`XPlayerSetPlaybackSettings\`
- [0x106868](functions/0x106868.c) → \`XPlayerPrepare\`
- [0x106968](functions/0x106968.c) → \`XPlayerStart\`、\`DemuxCompGetLiveMode\`、\`XPlayerSeekTo\`
- [0x106b90](functions/0x106b90.c) → \`XPlayerGetCurrentPosition\`
- [0x106c98](functions/0x106c98.c) → \`XPlayerPause\`、\`DemuxCompGetLiveMode\`、\`XPlayerGetCurrentPosition\`
- [0x106f1c](functions/0x106f1c.c) → \`XPlayerSeekTo\`、\`DemuxCompGetLiveMode\`、\`XPlayerGetCurrentPosition\`、\`DemuxCompSetLiveMode\`、\`XPlayerStart\`
- [0x107274](functions/0x107274.c) → \`XPlayerReset\`、\`XPlayerGetCurrentPosition\`
- [0x10733c](functions/0x10733c.c) → \`XPlayerStart\`、\`XPlayerGetCurrentPosition\`、\`DemuxCompSeekTo\`
- [0x10754c](functions/0x10754c.c) → \`XPlayerStart\`
- [0x1077bc](functions/0x1077bc.c) → \`XPlayerGetCurrentPosition\`、\`DemuxCompGetLiveMode\`
- [0x107fbc](functions/0x107fbc.c) → \`updateVideoInfo\`、\`DemuxCompGetMediaInfo\`、\`clearMediaInfo\`
- [0x1080f4](functions/0x1080f4.c) → \`updateAudioInfo\`、\`DemuxCompGetMediaInfo\`、\`clearMediaInfo\`

## 待复核

- 未确认功能：252 个；正文截断：113 个；控制流预警：247 个。
- [0x1042d0](functions/0x1042d0.c) — 未确认
- [0x1042f0](functions/0x1042f0.c) — 调用约定未知
- [0x104330](functions/0x104330.c) — 调用约定未知
- [0x104340](functions/0x104340.c) — 调用约定未知
- [0x104390](functions/0x104390.c) — 调用约定未知
- [0x104400](functions/0x104400.c) — 调用约定未知
- [0x104410](functions/0x104410.c) — 调用约定未知
- [0x104450](functions/0x104450.c) — 调用约定未知
- [0x104460](functions/0x104460.c) — 调用约定未知
- [0x104470](functions/0x104470.c) — 调用约定未知
- [0x104520](functions/0x104520.c) — 调用约定未知
- [0x104560](functions/0x104560.c) — 调用约定未知
- [0x104590](functions/0x104590.c) — 调用约定未知
- [0x1045a0](functions/0x1045a0.c) — 调用约定未知
- [0x1045b0](functions/0x1045b0.c) — 调用约定未知
