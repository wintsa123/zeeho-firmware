<!-- index_readmes.py -->

# libxplayer.so · AArch64 · 7a917e364d14 函数索引

[上级组件](../README.md)

正文 224 · 未确认 252 · 截断正文 113 · 无正文 1 · 外部符号 224 · 控制流预警 247

地址分段：[0x1042b0–0x136390](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1042b0](0x1042b0.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1042d0](0x1042d0.c) | \`FUN\_001042d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1042f0](0x1042f0.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x104300](0x104300.c) | \`&lt;EXTERNAL&gt;::PlayerSetVideoStreamInfo\` | 将调用转发给外部函数 PlayerSetVideoStreamInfo。 | 外部符号 | — |
| [0x104310](0x104310.c) | \`&lt;EXTERNAL&gt;::probeH265RefPictureNumber\` | 将调用转发给外部函数 probeH265RefPictureNumber。 | 外部符号 | — |
| [0x104320](0x104320.c) | \`StreamSetBufferingSettings\` | 调用 StreamSetBufferingSettings 并返回其结果。 | 已注释 | — |
| [0x104330](0x104330.c) | \`StreamCacheCreate\` | 调用 StreamCacheCreate 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x104340](0x104340.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x104350](0x104350.c) | \`&lt;EXTERNAL&gt;::PlayerStart\` | 将调用转发给外部函数 PlayerStart。 | 外部符号 | — |
| [0x104360](0x104360.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoStreamDataSize\` | 将调用转发给外部函数 PlayerGetVideoStreamDataSize。 | 外部符号 | — |
| [0x104370](0x104370.c) | \`StreamCacheFlushAll\` | 将调用转交给 StreamCacheFlushAll。 | 已注释 | — |
| [0x104380](0x104380.c) | \`DemuxCompSetCallback\` | 调用 DemuxCompSetCallback 并返回其结果。 | 已注释 | — |
| [0x104390](0x104390.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x1043a0](0x1043a0.c) | \`&lt;EXTERNAL&gt;::PlayerClear\` | 将调用转发给外部函数 PlayerClear。 | 外部符号 | — |
| [0x1043b0](0x1043b0.c) | \`DemuxCompSetLiveMode\` | 调用 DemuxCompSetLiveMode 并返回其结果。 | 已注释 | — |
| [0x1043c0](0x1043c0.c) | \`&lt;EXTERNAL&gt;::PlayerGetPlayBackSettings\` | 将调用转发给外部函数 PlayerGetPlayBackSettings。 | 外部符号 | — |
| [0x1043d0](0x1043d0.c) | \`DemuxCompPrepareAsync\` | 调用 DemuxCompPrepareAsync 并返回其结果。 | 已注释 | — |
| [0x1043e0](0x1043e0.c) | \`StreamBufferingPrepared\` | 调用 StreamBufferingPrepared 并返回其结果。 | 已注释 | — |
| [0x1043f0](0x1043f0.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioBitrate\` | 将调用转发给外部函数 PlayerGetAudioBitrate。 | 外部符号 | — |
| [0x104400](0x104400.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x104410](0x104410.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x104420](0x104420.c) | \`&lt;EXTERNAL&gt;::AwMessageQueuePostMessage\` | 将调用转发给外部函数 AwMessageQueuePostMessage。 | 外部符号 | — |
| [0x104430](0x104430.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueTryGetMessage\` | 将调用转发给外部函数 AwMessageQueueTryGetMessage。 | 外部符号 | — |
| [0x104440](0x104440.c) | \`&lt;EXTERNAL&gt;::SemTimedWait\` | 将调用转发给外部函数 SemTimedWait。 | 外部符号 | — |
| [0x104450](0x104450.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x104460](0x104460.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x104470](0x104470.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 将调用转发给外部函数 gmtime。 | 外部符号 | 调用约定未知 |
| [0x104480](0x104480.c) | \`&lt;EXTERNAL&gt;::PlayerSetFirstPts\` | 将调用转发给外部函数 PlayerSetFirstPts。 | 外部符号 | — |
| [0x104490](0x104490.c) | \`StreamCacheSetMediaFormat\` | 调用 StreamCacheSetMediaFormat 并返回其结果。 | 已注释 | — |
| [0x1044a0](0x1044a0.c) | \`DemuxCompGetLiveMode\` | 调用 DemuxCompGetLiveMode 并返回其结果。 | 已注释 | — |
| [0x1044b0](0x1044b0.c) | \`&lt;EXTERNAL&gt;::PlayerGetSubtitleShowTimeAdjustment\` | 将调用转发给外部函数 PlayerGetSubtitleShowTimeAdjustment。 | 外部符号 | — |
| [0x1044c0](0x1044c0.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueGetCount\` | 将调用转发给外部函数 AwMessageQueueGetCount。 | 外部符号 | — |
| [0x1044d0](0x1044d0.c) | \`&lt;EXTERNAL&gt;::PlayerPause\` | 将调用转发给外部函数 PlayerPause。 | 外部符号 | — |
| [0x1044e0](0x1044e0.c) | \`StreamCacheGetBufferFullness\` | 调用 StreamCacheGetBufferFullness 并返回其结果。 | 已注释 | — |
| [0x1044f0](0x1044f0.c) | \`&lt;EXTERNAL&gt;::PlayerSubmitStreamData\` | 将调用转发给外部函数 PlayerSubmitStreamData。 | 外部符号 | — |
| [0x104500](0x104500.c) | \`&lt;EXTERNAL&gt;::PlayerGetPosition\` | 将调用转发给外部函数 PlayerGetPosition。 | 外部符号 | — |
| [0x104510](0x104510.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioStreamDataSize\` | 将调用转发给外部函数 PlayerGetAudioStreamDataSize。 | 外部符号 | — |
| [0x104520](0x104520.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x104530](0x104530.c) | \`DemuxCompDestroy\` | 将调用转交给 DemuxCompDestroy。 | 已注释 | — |
| [0x104540](0x104540.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioParam\` | 将调用转发给外部函数 PlayerGetAudioParam。 | 外部符号 | — |
| [0x104550](0x104550.c) | \`&lt;EXTERNAL&gt;::PlayerGetPositionCMCC\` | 将调用转发给外部函数 PlayerGetPositionCMCC。 | 外部符号 | — |
| [0x104560](0x104560.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x104570](0x104570.c) | \`DemuxCompStop\` | 调用 DemuxCompStop 并返回其结果。 | 已注释 | — |
| [0x104580](0x104580.c) | \`updateAudioInfo\` | 更新 AudioInfo。 | 已注释 | — |
| [0x104590](0x104590.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1045a0](0x1045a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1045b0](0x1045b0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1045c0](0x1045c0.c) | \`updateVideoInfo\` | 更新 VideoInfo。 | 已注释 | — |
| [0x1045d0](0x1045d0.c) | \`&lt;EXTERNAL&gt;::PlayerCanSupportAudioStream\` | 将调用转发给外部函数 PlayerCanSupportAudioStream。 | 外部符号 | — |
| [0x1045e0](0x1045e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1045f0](0x1045f0.c) | \`XPlayerSeekTo\` | 调用 XPlayerSeekTo 并返回其结果。 | 已注释 | — |
| [0x104600](0x104600.c) | \`&lt;EXTERNAL&gt;::PlayerRequestStreamBuffer\` | 将调用转发给外部函数 PlayerRequestStreamBuffer。 | 外部符号 | — |
| [0x104610](0x104610.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x104620](0x104620.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueGetMessage\` | 将调用转发给外部函数 AwMessageQueueGetMessage。 | 外部符号 | — |
| [0x104630](0x104630.c) | \`&lt;EXTERNAL&gt;::PlayerSetCallback\` | 将调用转发给外部函数 PlayerSetCallback。 | 外部符号 | — |
| [0x104640](0x104640.c) | \`&lt;EXTERNAL&gt;::PlayerSwitchSubtitle\` | 将调用转发给外部函数 PlayerSwitchSubtitle。 | 外部符号 | — |
| [0x104650](0x104650.c) | \`&lt;EXTERNAL&gt;::PlayerSetSubCtrl\` | 将调用转发给外部函数 PlayerSetSubCtrl。 | 外部符号 | — |
| [0x104660](0x104660.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x104670](0x104670.c) | \`&lt;EXTERNAL&gt;::PlayerReset\` | 将调用转发给外部函数 PlayerReset。 | 外部符号 | — |
| [0x104680](0x104680.c) | \`&lt;EXTERNAL&gt;::PlayerHasVideo\` | 将调用转发给外部函数 PlayerHasVideo。 | 外部符号 | — |
| [0x104690](0x104690.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x1046a0](0x1046a0.c) | \`&lt;EXTERNAL&gt;::PlayerGetValidPictureNum\` | 将调用转发给外部函数 PlayerGetValidPictureNum。 | 外部符号 | — |
| [0x1046b0](0x1046b0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x1046c0](0x1046c0.c) | \`DemuxCompStart\` | 调用 DemuxCompStart 并返回其结果。 | 已注释 | — |
| [0x1046d0](0x1046d0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1046e0](0x1046e0.c) | \`&lt;EXTERNAL&gt;::PlayerSetFlag\` | 将调用转发给外部函数 PlayerSetFlag。 | 外部符号 | — |
| [0x1046f0](0x1046f0.c) | \`StreamCacheDestroy\` | 将调用转交给 StreamCacheDestroy。 | 已注释 | — |
| [0x104700](0x104700.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoFrameDuration\` | 将调用转发给外部函数 PlayerGetVideoFrameDuration。 | 外部符号 | — |
| [0x104710](0x104710.c) | \`&lt;EXTERNAL&gt;::PlayerSetSubtitleStreamInfo\` | 将调用转发给外部函数 PlayerSetSubtitleStreamInfo。 | 外部符号 | — |
| [0x104720](0x104720.c) | \`&lt;EXTERNAL&gt;::PlayerGetPts\` | 将调用转发给外部函数 PlayerGetPts。 | 外部符号 | — |
| [0x104730](0x104730.c) | \`XPlayerSetPlaybackSettings\` | 调用 XPlayerSetPlaybackSettings 并返回其结果。 | 已注释 | — |
| [0x104740](0x104740.c) | \`&lt;EXTERNAL&gt;::PlayerConfigVideoRotateDegree\` | 将调用转发给外部函数 PlayerConfigVideoRotateDegree。 | 外部符号 | — |
| [0x104750](0x104750.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x104760](0x104760.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x104770](0x104770.c) | \`StreamCacheFlushOneFrame\` | 将调用转交给 StreamCacheFlushOneFrame。 | 已注释 | — |
| [0x104780](0x104780.c) | \`&lt;EXTERNAL&gt;::PlayerSwitchAudio\` | 将调用转发给外部函数 PlayerSwitchAudio。 | 外部符号 | — |
| [0x104790](0x104790.c) | \`&lt;EXTERNAL&gt;::CdxKeyedVectorAdd\` | 将调用转发给外部函数 CdxKeyedVectorAdd。 | 外部符号 | — |
| [0x1047a0](0x1047a0.c) | \`&lt;EXTERNAL&gt;::pthread\_equal\` | 将调用转发给外部函数 pthread\_equal。 | 外部符号 | 调用约定未知 |
| [0x1047b0](0x1047b0.c) | \`StreamCacheSeekTo\` | 调用 StreamCacheSeekTo 并返回其结果。 | 已注释 | — |
| [0x1047c0](0x1047c0.c) | \`&lt;EXTERNAL&gt;::CdxKeyedVectorCreate\` | 将调用转发给外部函数 CdxKeyedVectorCreate。 | 外部符号 | — |
| [0x1047d0](0x1047d0.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoStreamBufferSize\` | 将调用转发给外部函数 PlayerGetVideoStreamBufferSize。 | 外部符号 | — |
| [0x1047e0](0x1047e0.c) | \`DemuxCompSetUrlSource\` | 调用 DemuxCompSetUrlSource 并返回其结果。 | 已注释 | — |
| [0x1047f0](0x1047f0.c) | \`DemuxCompClear\` | 将调用转交给 DemuxCompClear。 | 已注释 | — |
| [0x104800](0x104800.c) | \`&lt;EXTERNAL&gt;::sem\_trywait\` | 将调用转发给外部函数 sem\_trywait。 | 外部符号 | 调用约定未知 |
| [0x104810](0x104810.c) | \`&lt;EXTERNAL&gt;::PlayerSetSubtitleShowTimeAdjustment\` | 将调用转发给外部函数 PlayerSetSubtitleShowTimeAdjustment。 | 外部符号 | — |
| [0x104820](0x104820.c) | \`DemuxCompGetMediaInfo\` | 调用 DemuxCompGetMediaInfo 并返回其结果。 | 已注释 | — |
| [0x104830](0x104830.c) | \`&lt;EXTERNAL&gt;::PlayerFast\` | 将调用转发给外部函数 PlayerFast。 | 外部符号 | — |
| [0x104840](0x104840.c) | \`&lt;EXTERNAL&gt;::PlayerProbeSubtitleStreamInfoFd\` | 将调用转发给外部函数 PlayerProbeSubtitleStreamInfoFd。 | 外部符号 | — |
| [0x104850](0x104850.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x104860](0x104860.c) | \`StreamCacheOverflow\` | 调用 StreamCacheOverflow 并返回其结果。 | 已注释 | — |
| [0x104870](0x104870.c) | \`StreamCacheGetLoadingProgress\` | 调用 StreamCacheGetLoadingProgress 并返回其结果。 | 已注释 | — |
| [0x104880](0x104880.c) | \`&lt;EXTERNAL&gt;::bzero\` | 将调用转发给外部函数 bzero。 | 外部符号 | 调用约定未知 |
| [0x104890](0x104890.c) | \`&lt;EXTERNAL&gt;::PlayerDestroy\` | 将调用转发给外部函数 PlayerDestroy。 | 外部符号 | — |
| [0x1048a0](0x1048a0.c) | \`StreamCacheSetPlayer\` | 调用 StreamCacheSetPlayer 并返回其结果。 | 已注释 | — |
| [0x1048b0](0x1048b0.c) | \`checkVideoSupported\` | 检查 VideoSupported。 | 已注释 | — |
| [0x1048c0](0x1048c0.c) | \`XPlayerPrepare\` | 调用 XPlayerPrepare 并返回其结果。 | 已注释 | — |
| [0x1048d0](0x1048d0.c) | \`DemuxCompSetCachePolicy\` | 调用 DemuxCompSetCachePolicy 并返回其结果。 | 已注释 | — |
| [0x1048e0](0x1048e0.c) | \`DemuxCompCreate\` | 调用 DemuxCompCreate 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x1048f0](0x1048f0.c) | \`DemuxCompSetBufferingSettings\` | 调用 DemuxCompSetBufferingSettings 并返回其结果。 | 已注释 | — |
| [0x104900](0x104900.c) | \`StreamCacheGetSize\` | 调用 StreamCacheGetSize 并返回其结果。 | 已注释 | — |
| [0x104910](0x104910.c) | \`&lt;EXTERNAL&gt;::PlayerSetWindow\` | 将调用转发给外部函数 PlayerSetWindow。 | 外部符号 | — |
| [0x104920](0x104920.c) | \`StreamCacheNextFrame\` | 调用 StreamCacheNextFrame 并返回其结果。 | 已注释 | — |
| [0x104930](0x104930.c) | \`&lt;EXTERNAL&gt;::PlayerSetDiscardAudio\` | 将调用转发给外部函数 PlayerSetDiscardAudio。 | 外部符号 | — |
| [0x104940](0x104940.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x104950](0x104950.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x104960](0x104960.c) | \`&lt;EXTERNAL&gt;::PlayerCreate\` | 将调用转发给外部函数 PlayerCreate。 | 外部符号 | — |
| [0x104970](0x104970.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x104980](0x104980.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x104990](0x104990.c) | \`&lt;EXTERNAL&gt;::PlayerSetEos\` | 将调用转发给外部函数 PlayerSetEos。 | 外部符号 | — |
| [0x1049a0](0x1049a0.c) | \`&lt;EXTERNAL&gt;::PlayerSetAudioSink\` | 将调用转发给外部函数 PlayerSetAudioSink。 | 外部符号 | — |
| [0x1049b0](0x1049b0.c) | \`&lt;EXTERNAL&gt;::dup\` | 将调用转发给外部函数 dup。 | 外部符号 | 调用约定未知 |
| [0x1049c0](0x1049c0.c) | \`StreamCacheAddOneFrame\` | 调用 StreamCacheAddOneFrame 并返回其结果。 | 已注释 | — |
| [0x1049d0](0x1049d0.c) | \`DemuxCompGetCacheSize\` | 调用 DemuxCompGetCacheSize 并返回其结果。 | 已注释 | — |
| [0x1049e0](0x1049e0.c) | \`&lt;EXTERNAL&gt;::PlayerSetDeinterlace\` | 将调用转发给外部函数 PlayerSetDeinterlace。 | 外部符号 | — |
| [0x1049f0](0x1049f0.c) | \`XPlayerGetCurrentPosition\` | 调用 XPlayerGetCurrentPosition 并返回其结果。 | 已注释 | — |
| [0x104a00](0x104a00.c) | \`DemuxCompSeekTo\` | 调用 DemuxCompSeekTo 并返回其结果。 | 已注释 | — |
| [0x104a10](0x104a10.c) | \`StreamCacheDataEnough\` | 调用 StreamCacheDataEnough 并返回其结果。 | 已注释 | — |
| [0x104a20](0x104a20.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioPcmDataSize\` | 将调用转发给外部函数 PlayerGetAudioPcmDataSize。 | 外部符号 | — |
| [0x104a30](0x104a30.c) | \`DemuxCompCancelPrepare\` | 调用 DemuxCompCancelPrepare 并返回其结果。 | 已注释 | — |
| [0x104a40](0x104a40.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x104a50](0x104a50.c) | \`&lt;EXTERNAL&gt;::CdxKeyedVectorDestroy\` | 将调用转发给外部函数 CdxKeyedVectorDestroy。 | 外部符号 | — |
| [0x104a60](0x104a60.c) | \`&lt;EXTERNAL&gt;::PlayerHasAudio\` | 将调用转发给外部函数 PlayerHasAudio。 | 外部符号 | — |
| [0x104a70](0x104a70.c) | \`DemuxCompSetMediaDataSource\` | 调用 DemuxCompSetMediaDataSource 并返回其结果。 | 已注释 | — |
| [0x104a80](0x104a80.c) | \`&lt;EXTERNAL&gt;::PlayerSetVideoAvgByteRate\` | 将调用转发给外部函数 PlayerSetVideoAvgByteRate。 | 外部符号 | — |
| [0x104a90](0x104a90.c) | \`&lt;EXTERNAL&gt;::PlayerCanSupportSubtitleStream\` | 将调用转发给外部函数 PlayerCanSupportSubtitleStream。 | 外部符号 | — |
| [0x104aa0](0x104aa0.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoStreamFrameNum\` | 将调用转发给外部函数 PlayerGetVideoStreamFrameNum。 | 外部符号 | — |
| [0x104ab0](0x104ab0.c) | \`StreamCacheUnderflow\` | 调用 StreamCacheUnderflow 并返回其结果。 | 已注释 | — |
| [0x104ac0](0x104ac0.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueDestroy\` | 将调用转发给外部函数 AwMessageQueueDestroy。 | 外部符号 | — |
| [0x104ad0](0x104ad0.c) | \`StreamCacheSetSize\` | 将调用转交给 StreamCacheSetSize。 | 已注释 | — |
| [0x104ae0](0x104ae0.c) | \`&lt;EXTERNAL&gt;::PlayerStopAudio\` | 将调用转发给外部函数 PlayerStopAudio。 | 外部符号 | — |
| [0x104af0](0x104af0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x104b00](0x104b00.c) | \`&lt;EXTERNAL&gt;::PlayerGetStatus\` | 将调用转发给外部函数 PlayerGetStatus。 | 外部符号 | — |
| [0x104b10](0x104b10.c) | \`DemuxCompSeekToResetUrl\` | 调用 DemuxCompSeekToResetUrl 并返回其结果。 | 已注释 | — |
| [0x104b20](0x104b20.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x104b30](0x104b30.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x104b40](0x104b40.c) | \`XPlayerPause\` | 调用 XPlayerPause 并返回其结果。 | 已注释 | — |
| [0x104b50](0x104b50.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x104b60](0x104b60.c) | \`getScaledownFlag\` | 读取 ScaledownFlag。 | 已注释 | — |
| [0x104b70](0x104b70.c) | \`DemuxCompNotifyFirstFrameShowed\` | 调用 DemuxCompNotifyFirstFrameShowed 并返回其结果。 | 已注释 | — |
| [0x104b80](0x104b80.c) | \`DemuxCompSetPlayer\` | 调用 DemuxCompSetPlayer 并返回其结果。 | 已注释 | — |
| [0x104b90](0x104b90.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoBitrate\` | 将调用转发给外部函数 PlayerGetVideoBitrate。 | 外部符号 | — |
| [0x104ba0](0x104ba0.c) | \`&lt;EXTERNAL&gt;::PlayerConfigDropDelayFrame\` | 将调用转发给外部函数 PlayerConfigDropDelayFrame。 | 外部符号 | — |
| [0x104bb0](0x104bb0.c) | \`DemuxCompSetStreamSource\` | 调用 DemuxCompSetStreamSource 并返回其结果。 | 已注释 | — |
| [0x104bc0](0x104bc0.c) | \`&lt;EXTERNAL&gt;::PlayerProbeSubtitleStreamInfo\` | 将调用转发给外部函数 PlayerProbeSubtitleStreamInfo。 | 外部符号 | — |
| [0x104bd0](0x104bd0.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x104be0](0x104be0.c) | \`DemuxCompGetBufferingSettings\` | 调用 DemuxCompGetBufferingSettings 并返回其结果。 | 已注释 | — |
| [0x104bf0](0x104bf0.c) | \`XPlayerStart\` | 调用 XPlayerStart 并返回其结果。 | 已注释 | — |
| [0x104c00](0x104c00.c) | \`&lt;EXTERNAL&gt;::CdxParserPrepare\` | 将调用转发给外部函数 CdxParserPrepare。 | 外部符号 | — |
| [0x104c10](0x104c10.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x104c20](0x104c20.c) | \`&lt;EXTERNAL&gt;::PlayerStop\` | 将调用转发给外部函数 PlayerStop。 | 外部符号 | — |
| [0x104c30](0x104c30.c) | \`&lt;EXTERNAL&gt;::PlayerConfigDispErrorFrame\` | 将调用转发给外部函数 PlayerConfigDispErrorFrame。 | 外部符号 | — |
| [0x104c40](0x104c40.c) | \`DemuxCompCancelSeek\` | 调用 DemuxCompCancelSeek 并返回其结果。 | 已注释 | — |
| [0x104c50](0x104c50.c) | \`XPlayerReset\` | 调用 XPlayerReset 并返回其结果。 | 已注释 | — |
| [0x104c60](0x104c60.c) | \`&lt;EXTERNAL&gt;::PlayerStreamIndexValid\` | 将调用转发给外部函数 PlayerStreamIndexValid。 | 外部符号 | — |
| [0x104c70](0x104c70.c) | \`DemuxCompSetFdSource\` | 调用 DemuxCompSetFdSource 并返回其结果。 | 已注释 | — |
| [0x104c80](0x104c80.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x104c90](0x104c90.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x104ca0](0x104ca0.c) | \`&lt;EXTERNAL&gt;::PlayerSetPlayBackSettings\` | 将调用转发给外部函数 PlayerSetPlayBackSettings。 | 外部符号 | — |
| [0x104cb0](0x104cb0.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueCreate\_\_\` | 将调用转发给外部函数 AwMessageQueueCreate\_\_。 | 外部符号 | — |
| [0x104cc0](0x104cc0.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x104cd0](0x104cd0.c) | \`DemuxCompSetHdcpOps\` | 调用 DemuxCompSetHdcpOps 并返回其结果。 | 已注释 | — |
| [0x104ce0](0x104ce0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x104cf0](0x104cf0.c) | \`&lt;EXTERNAL&gt;::PlayerSetAudioStreamInfo\` | 将调用转发给外部函数 PlayerSetAudioStreamInfo。 | 外部符号 | — |
| [0x104d00](0x104d00.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x104d10](0x104d10.c) | \`&lt;EXTERNAL&gt;::GetConfigParamterInt\` | 将调用转发给外部函数 GetConfigParamterInt。 | 外部符号 | — |
| [0x104d20](0x104d20.c) | \`&lt;EXTERNAL&gt;::PlayerConfigVideoScaleDownRatio\` | 将调用转发给外部函数 PlayerConfigVideoScaleDownRatio。 | 外部符号 | — |
| [0x104d30](0x104d30.c) | \`&lt;EXTERNAL&gt;::PlayerSetFloatSpeed\` | 将调用转发给外部函数 PlayerSetFloatSpeed。 | 外部符号 | — |
| [0x104d40](0x104d40.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x104d58](0x104d58.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104d88](0x104d88.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104dc0](0x104dc0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x104e08](0x104e08.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104e0c](0x104e0c.c) | \`CdxStreamClose\` | 功能未能确认。 | 未确认 | — |
| [0x104e34](0x104e34.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1051f8](0x1051f8.c) | \`LogVersionInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x105294](0x105294.c) | \`XPlayerCreate\` | 功能未能确认；可见对 LogVersionInfo、pthread\_mutex\_init 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x105684](0x105684.c) | \`XPlayerDestroy\` | 功能未能确认；可见对 XPlayerReset、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x105924](0x105924.c) | \`XPlayerSetFlag\` | 功能未能确认；可见对 PlayerSetFlag 的调用。 | 未确认 | — |
| [0x105958](0x105958.c) | \`XPlayerConfig\` | 功能未能确认。 | 未确认 | — |
| [0x105990](0x105990.c) | \`XPlayerInitCheck\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105a80](0x105a80.c) | \`XPlayerSetUID\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105ae0](0x105ae0.c) | \`XPlayerSetHdcpOps\` | 功能未能确认；可见对 DemuxCompSetHdcpOps 的调用。 | 未确认 | 全局起始猜测 |
| [0x105ba0](0x105ba0.c) | \`XPlayerSetScaleDown\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x105c68](0x105c68.c) | \`XPlayerSetDataSourceUrl\` | 功能未能确认；可见对 DemuxCompSetLiveMode、PlayerConfigDispErrorFrame 的调用。 | 未确认 | 全局起始猜测 |
| [0x105ea8](0x105ea8.c) | \`XPlayerSetDataSourceFd\` | 功能未能确认；可见对 PlayerConfigDispErrorFrame、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x106034](0x106034.c) | \`XPlayerSetDataSourceStream\` | 功能未能确认；可见对 PlayerConfigDispErrorFrame、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x10610c](0x10610c.c) | \`XPlayerSetMediaDataSource\` | 功能未能确认；可见对 PlayerConfigDispErrorFrame、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x1061e4](0x1061e4.c) | \`XPlayerSetVideoSurfaceTexture\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x1062a8](0x1062a8.c) | \`XPlayerSetAudioSink\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x106364](0x106364.c) | \`XPlayerSetPlaybackSettings\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x1064a8](0x1064a8.c) | \`XPlayerSetVideoPlaybackSpeed\` | 功能未能确认；可见对 PlayerSetDiscardAudio、XPlayerSetPlaybackSettings 的调用。 | 未确认 | 全局起始猜测 |
| [0x10655c](0x10655c.c) | \`XPlayerGetPlaybackSettings\` | 功能未能确认；可见对 PlayerGetPlayBackSettings 的调用。 | 未确认 | 全局起始猜测 |
| [0x1065fc](0x1065fc.c) | \`XPlayerSetSubCtrl\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x1066b8](0x1066b8.c) | \`XPlayerSetDeinterlace\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x106774](0x106774.c) | \`XPlayerSetNotifyCallback\` | 功能未能确认。 | 未确认 | — |
| [0x1067b0](0x1067b0.c) | \`XPlayerPrepareAsync\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | 全局起始猜测 |
| [0x106868](0x106868.c) | \`XPlayerPrepare\` | 功能未能确认；可见对 sem\_trywait、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x106968](0x106968.c) | \`XPlayerStart\` | 功能未能确认；可见对 DemuxCompGetLiveMode、gettimeofday 的调用。 | 未确认 | 全局起始猜测 |
| [0x106b90](0x106b90.c) | \`XPlayerStop\` | 功能未能确认；可见对 XPlayerGetCurrentPosition、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x106c98](0x106c98.c) | \`XPlayerPause\` | 功能未能确认；可见对 DemuxCompGetLiveMode、gettimeofday 的调用。 | 未确认 | 全局起始猜测 |
| [0x106f1c](0x106f1c.c) | \`XPlayerSeekTo\` | 功能未能确认；可见对 DemuxCompGetLiveMode、XPlayerGetCurrentPosition 的调用。 | 未确认 | 全局起始猜测 |
| [0x107274](0x107274.c) | \`XPlayerReset\` | 功能未能确认；可见对 XPlayerGetCurrentPosition、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x10733c](0x10733c.c) | \`XPlayerSetFloatSpeed\` | 功能未能确认；可见对 XPlayerStart、PlayerSetDiscardAudio 的调用。 | 未确认 | — |
| [0x10754c](0x10754c.c) | \`XPlayerSetSpeed\` | 功能未能确认；可见对 PlayerSetFloatSpeed、XPlayerStart 的调用。 | 未确认 | 全局起始猜测 |
| [0x107674](0x107674.c) | \`XPlayerIsPlaying\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x107714](0x107714.c) | \`XPlayerGetMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1077bc](0x1077bc.c) | \`XPlayerGetCurrentPosition\` | 功能未能确认；可见对 DemuxCompGetLiveMode、gettimeofday 的调用。 | 未确认 | 全局起始猜测 |
| [0x107d94](0x107d94.c) | \`XPlayerGetDuration\` | 功能未能确认；可见对 printf、pthread\_mutex\_lock 的调用。 | 未确认 | 全局起始猜测 |
| [0x107f30](0x107f30.c) | \`XPlayerSetLooping\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x107fbc](0x107fbc.c) | \`updateVideoInfo\` | 更新 VideoInfo。 | 已注释 | 全局起始猜测 |
| [0x1080f4](0x1080f4.c) | \`updateAudioInfo\` | 更新 AudioInfo。 | 已注释 | 全局起始猜测 |
| [0x108304](0x108304.c) | \`getScaledownFlag\` | 读取 ScaledownFlag。 | 已注释 | 全局起始猜测 |
| [0x1084a8](0x1084a8.c) | \`checkVideoSupported\` | 检查 VideoSupported。 | 已注释 | 全局起始猜测 |
| [0x10876c](0x10876c.c) | \`initializePlayer\` | 初始化 Player。 | 已注释 | 全局起始猜测 |
| [0x108e64](0x108e64.c) | \`clearMediaInfo\` | 清除 MediaInfo。 | 已注释 | — |
| [0x1090e8](0x1090e8.c) | \`sendSpeedCmdThread\` | 发送 SpeedCmdThread。 | 已注释 | 全局起始猜测 |
| [0x109400](0x109400.c) | \`XPlayerThread\` | 功能未能确认；可见对 AwMessageQueueGetMessage、strdup 的调用。 | 未确认 | 全局起始猜测 |
| [0x10bb98](0x10bb98.c) | \`XPlayerSwitchSubtitle\` | 功能未能确认；可见对 PlayerSwitchSubtitle 的调用。 | 未确认 | — |
| [0x10bbe0](0x10bbe0.c) | \`XPlayerSwitchAudio\` | 功能未能确认；可见对 PlayerSwitchAudio 的调用。 | 未确认 | — |
| [0x10bc28](0x10bc28.c) | \`setSubtitleStream\` | 设置 SubtitleStream。 | 已注释 | 全局起始猜测 |
| [0x10c228](0x10c228.c) | \`XPlayerSetExternalSubUrl\` | 功能未能确认；可见对 PlayerProbeSubtitleStreamInfo、setSubtitleStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c34c](0x10c34c.c) | \`XPlayerSetExternalSubFd\` | 功能未能确认；可见对 PlayerProbeSubtitleStreamInfoFd、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c5f4](0x10c5f4.c) | \`XPlayerSetSubCharset\` | 功能未能确认；可见对 strlen、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x10c66c](0x10c66c.c) | \`XPlayerGetSubCharset\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | — |
| [0x10c6bc](0x10c6bc.c) | \`XPlayerSetSubDelay\` | 功能未能确认；可见对 PlayerSetSubtitleShowTimeAdjustment 的调用。 | 未确认 | — |
| [0x10c704](0x10c704.c) | \`XPlayerGetSubDelay\` | 功能未能确认；可见对 PlayerGetSubtitleShowTimeAdjustment 的调用。 | 未确认 | — |
| [0x10c744](0x10c744.c) | \`XPlayerGetBitrate\` | 功能未能确认；可见对 PlayerGetVideoBitrate、PlayerGetAudioBitrate 的调用。 | 未确认 | — |
| [0x10c7a0](0x10c7a0.c) | \`XPlayerGetCacheSize\` | 功能未能确认；可见对 DemuxCompGetCacheSize 的调用。 | 未确认 | — |
| [0x10c7e0](0x10c7e0.c) | \`XPlayerSetBufferingSettings\` | 功能未能确认；可见对 DemuxCompSetBufferingSettings 的调用。 | 未确认 | — |
| [0x10c840](0x10c840.c) | \`XPlayerGetBufferingSettings\` | 功能未能确认；可见对 DemuxCompGetBufferingSettings 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c8d0](0x10c8d0.c) | \`callbackProcess\` | 功能未能确认；可见对 gettimeofday、DemuxCompGetLiveMode 的调用。 | 未确认 | 全局起始猜测 |
| [0x10db68](0x10db68.c) | \`e843419@0004\_00000038\_81f8\` | 功能未能确认；可见对 PlayerSetEos 的调用。 | 未确认 | 全局起始猜测 |
| [0x10db70](0x10db70.c) | \`e843419@0004\_00000038\_11f4\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x10db78](0x10db78.c) | \`e843419@0004\_00000038\_21f4\` | 功能未能确认；可见对 gettimeofday、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x10db80](0x10db80.c) | \`e843419@0004\_00000038\_31f4\` | 功能未能确认；检查条件 \*param\_1 &lt; 7。 | 未确认 | 全局起始猜测 |
| [0x10eb64](0x10eb64.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ef28](0x10ef28.c) | \`StreamCacheCreate\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | 调用约定未知 |
| [0x10efdc](0x10efdc.c) | \`NodeInfoDestroy\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10f148](0x10f148.c) | \`StreamCacheDestroy\` | 功能未能确认；可见对 NodeInfoDestroy、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x10f1f8](0x10f1f8.c) | \`StreamSetBufferingSettings\` | 功能未能确认；可见对 printf、malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f52c](0x10f52c.c) | \`StreamCacheSetSize\` | 功能未能确认；可见对 GetConfigParamterInt 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f6c0](0x10f6c0.c) | \`StreamCacheGetSize\` | 功能未能确认。 | 未确认 | — |
| [0x10f6d8](0x10f6d8.c) | \`StreamCacheUnderflow\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f950](0x10f950.c) | \`StreamCacheOverflow\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10fc1c](0x10fc1c.c) | \`StreamBufferingPrepared\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | 全局起始猜测 |
| [0x10febc](0x10febc.c) | \`StreamCacheDataEnough\` | 功能未能确认；可见对 pthread\_mutex\_lock、printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x110244](0x110244.c) | \`StreamCacheNextFrame\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x110278](0x110278.c) | \`StreamCacheFlushOneFrame\` | 功能未能确认；可见对 pthread\_mutex\_lock、printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1103e0](0x1103e0.c) | \`StreamCacheAddOneFrame\` | 功能未能确认；可见对 StreamCacheFlushPassedList 的调用。 | 未确认 | 全局起始猜测 |
| [0x110c1c](0x110c1c.c) | \`StreamCacheFlushAll\` | 功能未能确认；可见对 NodeInfoDestroy 的调用。 | 未确认 | — |
| [0x110d14](0x110d14.c) | \`StreamCacheGetBufferFullness\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x110e04](0x110e04.c) | \`StreamCacheGetLoadingProgress\` | 功能未能确认。 | 未确认 | — |
| [0x110e74](0x110e74.c) | \`StreamCacheSetMediaFormat\` | 功能未能确认。 | 未确认 | — |
| [0x110eb8](0x110eb8.c) | \`StreamCacheSetPlayer\` | 功能未能确认。 | 未确认 | — |
| [0x110edc](0x110edc.c) | \`StreamCacheFlushPassedList\` | 功能未能确认；可见对 NodeInfoDestroy 的调用。 | 未确认 | 全局起始猜测 |
| [0x11102c](0x11102c.c) | \`getSeekOffset\` | 读取 SeekOffset。 | 已注释 | 全局起始猜测 |
| [0x111260](0x111260.c) | \`adjustList\` | 功能未能确认。 | 未确认 | — |
| [0x111388](0x111388.c) | \`StreamCacheSeekTo\` | 功能未能确认；可见对 StreamCacheSeekByPcr、getSeekOffset 的调用。 | 未确认 | — |
| [0x111444](0x111444.c) | \`StreamCacheSeekByPts\` | 功能未能确认；可见对 StreamCacheIsKeyFrame、adjustList 的调用。 | 未确认 | — |
| [0x11163c](0x11163c.c) | \`StreamCacheSeekByPcr\` | 功能未能确认；可见对 StreamCacheIsKeyFrame、adjustList 的调用。 | 未确认 | 全局起始猜测 |
| [0x111948](0x111948.c) | \`StreamCacheSeekByOffset\` | 功能未能确认；可见对 adjustList 的调用。 | 未确认 | 全局起始猜测 |
| [0x111a88](0x111a88.c) | \`StreamCacheIsKeyFrame\` | 功能未能确认；可见对 StreamCacheIsWMV3KeyFrame、StreamCacheIsMpeg12KeyFrame 的调用。 | 未确认 | — |
| [0x111b9c](0x111b9c.c) | \`StreamCachePlayerCacheTime\` | 功能未能确认；可见对 PlayerHasVideo、PlayerHasAudio 的调用。 | 未确认 | — |
| [0x111d74](0x111d74.c) | \`StreamCacheIsMpeg12KeyFrame\` | 功能未能确认。 | 未确认 | — |
| [0x111e64](0x111e64.c) | \`StreamCacheIsWMV3KeyFrame\` | 功能未能确认。 | 未确认 | — |
| [0x111f04](0x111f04.c) | \`StreamCacheIsH264KeyFrame\` | 功能未能确认。 | 未确认 | — |
| [0x111fc8](0x111fc8.c) | \`StreamCacheIsH265KeyFrame\` | 功能未能确认。 | 未确认 | — |
| [0x1120b4](0x1120b4.c) | \`CdxAtomicInc\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1120e0](0x1120e0.c) | \`CdxAtomicSet\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x112110](0x112110.c) | \`CdxStreamClose\` | 功能未能确认。 | 未确认 | — |
| [0x112138](0x112138.c) | \`CdxStreamControl\` | 功能未能确认。 | 未确认 | — |
| [0x112170](0x112170.c) | \`CdxParserControl\` | 功能未能确认。 | 未确认 | — |
| [0x1121a8](0x1121a8.c) | \`CdxParserPrefetch\` | 功能未能确认。 | 未确认 | — |
| [0x1121d8](0x1121d8.c) | \`CdxParserRead\` | 功能未能确认。 | 未确认 | — |
| [0x112208](0x112208.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1125cc](0x1125cc.c) | \`CdxParserGetMediaInfo\` | 功能未能确认；可见对 PrintMediaInfo 的调用。 | 未确认 | — |
| [0x11260c](0x11260c.c) | \`CdxParserSeekTo\` | 功能未能确认。 | 未确认 | — |
| [0x112644](0x112644.c) | \`CdxParserGetStatus\` | 功能未能确认。 | 未确认 | — |
| [0x11266c](0x11266c.c) | \`CdxParserClose\` | 功能未能确认。 | 未确认 | — |
| [0x112694](0x112694.c) | \`DemuxCBOpenDir\` | 功能未能确认。 | 未确认 | — |
| [0x112728](0x112728.c) | \`DemuxCBReadDir\` | 功能未能确认。 | 未确认 | — |
| [0x1127bc](0x1127bc.c) | \`DemuxCBCloseDir\` | 功能未能确认。 | 未确认 | — |
| [0x112820](0x112820.c) | \`DemuxCBOpenFile\` | 功能未能确认。 | 未确认 | — |
| [0x112890](0x112890.c) | \`DemuxCBAccessFile\` | 功能未能确认。 | 未确认 | — |
| [0x112910](0x112910.c) | \`ParserCallbackProcess\` | 功能未能确认；可见对 CdxParserGetMediaInfo、setMediaInfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x112f80](0x112f80.c) | \`DemuxCompCreate\` | 功能未能确认；可见对 GetConfigParamterInt、pthread\_mutex\_init 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x113648](0x113648.c) | \`DemuxCompDestroy\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | — |
| [0x1137c4](0x1137c4.c) | \`DemuxCompClear\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | — |
| [0x11384c](0x11384c.c) | \`DemuxCompSetUrlSource\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | — |
| [0x1138dc](0x1138dc.c) | \`DemuxCompSetFdSource\` | 功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。 | 未确认 | — |
| [0x11398c](0x11398c.c) | \`DemuxCompSetStreamSource\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x113a14](0x113a14.c) | \`DemuxCompSetMediaDataSource\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x113a9c](0x113a9c.c) | \`DemuxCompSetPlayer\` | 功能未能确认。 | 未确认 | — |
| [0x113ac8](0x113ac8.c) | \`DemuxCompSetHdcpOps\` | 功能未能确认。 | 未确认 | — |
| [0x113af4](0x113af4.c) | \`DemuxCompSetCallback\` | 功能未能确认。 | 未确认 | — |
| [0x113b30](0x113b30.c) | \`DemuxCompPrepareAsync\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x113b8c](0x113b8c.c) | \`DemuxCompCancelPrepare\` | 功能未能确认；可见对 CdxStreamControl、CdxParserControl 的调用。 | 未确认 | — |
| [0x113c64](0x113c64.c) | \`DemuxProbeH265RefPictureNumber\` | 功能未能确认；可见对 probeH265RefPictureNumber 的调用。 | 未确认 | — |
| [0x113c8c](0x113c8c.c) | \`DemuxCompGetMediaInfo\` | 功能未能确认；可见对 clearMediaInfo、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x114420](0x114420.c) | \`DemuxCompStart\` | 功能未能确认；可见对 pthread\_self、pthread\_equal 的调用。 | 未确认 | 全局起始猜测 |
| [0x1145d8](0x1145d8.c) | \`DemuxCompStop\` | 功能未能确认；可见对 CdxStreamControl、CdxParserControl 的调用。 | 未确认 | — |
| [0x1146bc](0x1146bc.c) | \`DemuxCompPause\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x114738](0x114738.c) | \`DemuxCompGetStatus\` | 功能未能确认。 | 未确认 | — |
| [0x114758](0x114758.c) | \`DemuxCompSeekTo\` | 功能未能确认；可见对 CdxParserControl、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x114864](0x114864.c) | \`DemuxCompSeekToResetUrl\` | 功能未能确认；可见对 CdxParserControl、AwMessageQueuePostMessage 的调用。 | 未确认 | 全局起始猜测 |
| [0x11494c](0x11494c.c) | \`DemuxCompCancelSeek\` | 功能未能确认；可见对 CdxParserControl、AwMessageQueuePostMessage 的调用。 | 未确认 | — |
| [0x1149fc](0x1149fc.c) | \`DemuxCompNotifyFirstFrameShowed\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x114a44](0x114a44.c) | \`DemuxCompSetCacheStatReportInterval\` | 功能未能确认。 | 未确认 | — |
| [0x114a7c](0x114a7c.c) | \`DemuxCompSetCachePolicy\` | 功能未能确认；可见对 DemuxCompUseDefaultCacheParams、abort 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x114c50](0x114c50.c) | \`DemuxCompGetLiveMode\` | 功能未能确认。 | 未确认 | — |
| [0x114c70](0x114c70.c) | \`DemuxCompSetLiveMode\` | 功能未能确认。 | 未确认 | — |
| [0x114c9c](0x114c9c.c) | \`DemuxCompGetCacheSize\` | 功能未能确认；可见对 StreamCacheGetSize 的调用。 | 未确认 | — |
| [0x114cc4](0x114cc4.c) | \`DemuxCompUseDefaultCacheParams\` | 功能未能确认；可见对 StreamCacheSetSize 的调用。 | 未确认 | — |
| [0x114ed0](0x114ed0.c) | \`DemuxCompSetBufferingSettings\` | 功能未能确认；可见对 StreamSetBufferingSettings 的调用。 | 未确认 | 全局起始猜测 |
| [0x115080](0x115080.c) | \`DemuxCompGetBufferingSettings\` | 功能未能确认；可见对 GetConfigParamterInt、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1151ac](0x1151ac.c) | \`AdjustCacheParams\` | 功能未能确认；可见对 PlayerGetVideoBitrate、PlayerGetAudioBitrate 的调用。 | 未确认 | 全局起始猜测 |
| [0x1152ac](0x1152ac.c) | \`DemuxCompAdjustCacheParamsWithBitrate\` | 功能未能确认；可见对 StreamCacheSetSize 的调用。 | 未确认 | — |
| [0x115420](0x115420.c) | \`setVideoStreamDataInfo\` | 设置 VideoStreamDataInfo。 | 已注释 | 全局起始猜测 |
| [0x11572c](0x11572c.c) | \`setAudioStreamDataInfo\` | 设置 AudioStreamDataInfo。 | 已注释 | 全局起始猜测 |
| [0x115a20](0x115a20.c) | \`setCacheNodeVideo\` | 设置 CacheNodeVideo。 | 已注释 | 全局起始猜测 |
| [0x115c9c](0x115c9c.c) | \`setCacheNodeAudio\` | 设置 CacheNodeAudio。 | 已注释 | 全局起始猜测 |
| [0x115f3c](0x115f3c.c) | \`DemuxThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x11a40c](0x11a40c.c) | \`CacheThread\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 全局起始猜测、重跑延迟死代码、子程序不返回 |
| [0x11b3c0](0x11b3c0.c) | \`clearDataSourceFields\` | 清除 DataSourceFields。 | 已注释 | — |
| [0x11b538](0x11b538.c) | \`setDataSourceFields\` | 设置 DataSourceFields。 | 已注释 | 全局起始猜测 |
| [0x11bbbc](0x11bbbc.c) | \`setMediaInfo\` | 设置 MediaInfo。 | 已注释 | 全局起始猜测 |
| [0x11c530](0x11c530.c) | \`clearMediaInfo\` | 清除 MediaInfo。 | 已注释 | — |
| [0x11c6ec](0x11c6ec.c) | \`PlayerBufferOverflow\` | 功能未能确认；可见对 PlayerHasVideo、PlayerGetValidPictureNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c9d0](0x11c9d0.c) | \`PlayerBufferUnderflow\` | 功能未能确认；可见对 PlayerHasVideo、PlayerGetValidPictureNum 的调用。 | 未确认 | 全局起始猜测 |
| [0x11cb40](0x11cb40.c) | \`GetCacheState\` | 功能未能确认；可见对 CdxParserControl 的调用。 | 未确认 | — |
| [0x11cb88](0x11cb88.c) | \`GetSysTime\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | 调用约定未知 |
| [0x11cbcc](0x11cbcc.c) | \`NotifyCacheState\` | 功能未能确认；可见对 GetCacheState、StreamCacheGetBufferFullness 的调用。 | 未确认 | 全局起始猜测 |
| [0x11cc9c](0x11cc9c.c) | \`PostReadMessage\` | 功能未能确认；可见对 AwMessageQueueGetCount、AwMessageQueuePostMessage 的调用。 | 未确认 | — |
| [0x11ccf0](0x11ccf0.c) | \`ShiftTimeMode\` | 功能未能确认；可见对 time、gmtime 的调用。 | 未确认 | 全局起始猜测 |
| [0x11ce28](0x11ce28.c) | \`e843419@0006\_00000054\_8f50\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x11de24](0x11de24.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x136000](0x136000.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136008](0x136008.c) | \`&lt;EXTERNAL&gt;::PlayerSetVideoStreamInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136010](0x136010.c) | \`&lt;EXTERNAL&gt;::probeH265RefPictureNumber\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136018](0x136018.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136020](0x136020.c) | \`&lt;EXTERNAL&gt;::PlayerStart\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136028](0x136028.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoStreamDataSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136030](0x136030.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136038](0x136038.c) | \`&lt;EXTERNAL&gt;::PlayerClear\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136040](0x136040.c) | \`&lt;EXTERNAL&gt;::PlayerGetPlayBackSettings\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136048](0x136048.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioBitrate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136050](0x136050.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136058](0x136058.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136060](0x136060.c) | \`&lt;EXTERNAL&gt;::AwMessageQueuePostMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136068](0x136068.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueTryGetMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136070](0x136070.c) | \`&lt;EXTERNAL&gt;::SemTimedWait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136078](0x136078.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136080](0x136080.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136088](0x136088.c) | \`&lt;EXTERNAL&gt;::gmtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136090](0x136090.c) | \`&lt;EXTERNAL&gt;::PlayerSetFirstPts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136098](0x136098.c) | \`&lt;EXTERNAL&gt;::PlayerGetSubtitleShowTimeAdjustment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360a0](0x1360a0.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueGetCount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360a8](0x1360a8.c) | \`&lt;EXTERNAL&gt;::PlayerPause\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360b0](0x1360b0.c) | \`&lt;EXTERNAL&gt;::PlayerSubmitStreamData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360b8](0x1360b8.c) | \`&lt;EXTERNAL&gt;::PlayerGetPosition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360c0](0x1360c0.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioStreamDataSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360c8](0x1360c8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360d0](0x1360d0.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioParam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360d8](0x1360d8.c) | \`&lt;EXTERNAL&gt;::PlayerGetPositionCMCC\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1360e0](0x1360e0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360f0](0x1360f0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1360f8](0x1360f8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136100](0x136100.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136108](0x136108.c) | \`&lt;EXTERNAL&gt;::PlayerCanSupportAudioStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136110](0x136110.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136118](0x136118.c) | \`&lt;EXTERNAL&gt;::PlayerRequestStreamBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136120](0x136120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136128](0x136128.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueGetMessage\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136130](0x136130.c) | \`&lt;EXTERNAL&gt;::PlayerSetCallback\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136138](0x136138.c) | \`&lt;EXTERNAL&gt;::PlayerSwitchSubtitle\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136140](0x136140.c) | \`&lt;EXTERNAL&gt;::PlayerSetSubCtrl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136148](0x136148.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136150](0x136150.c) | \`&lt;EXTERNAL&gt;::PlayerReset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136158](0x136158.c) | \`&lt;EXTERNAL&gt;::PlayerHasVideo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136160](0x136160.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136168](0x136168.c) | \`&lt;EXTERNAL&gt;::PlayerGetValidPictureNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136170](0x136170.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136178](0x136178.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136180](0x136180.c) | \`&lt;EXTERNAL&gt;::PlayerSetFlag\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136188](0x136188.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoFrameDuration\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136190](0x136190.c) | \`&lt;EXTERNAL&gt;::PlayerSetSubtitleStreamInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136198](0x136198.c) | \`&lt;EXTERNAL&gt;::PlayerGetPts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361a0](0x1361a0.c) | \`&lt;EXTERNAL&gt;::PlayerConfigVideoRotateDegree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361a8](0x1361a8.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361b0](0x1361b0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361b8](0x1361b8.c) | \`&lt;EXTERNAL&gt;::PlayerSwitchAudio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361c0](0x1361c0.c) | \`&lt;EXTERNAL&gt;::CdxKeyedVectorAdd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361c8](0x1361c8.c) | \`&lt;EXTERNAL&gt;::pthread\_equal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361d0](0x1361d0.c) | \`&lt;EXTERNAL&gt;::CdxKeyedVectorCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361d8](0x1361d8.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoStreamBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361e8](0x1361e8.c) | \`&lt;EXTERNAL&gt;::sem\_trywait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1361f0](0x1361f0.c) | \`&lt;EXTERNAL&gt;::PlayerSetSubtitleShowTimeAdjustment\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1361f8](0x1361f8.c) | \`&lt;EXTERNAL&gt;::PlayerFast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136200](0x136200.c) | \`&lt;EXTERNAL&gt;::PlayerProbeSubtitleStreamInfoFd\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136208](0x136208.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136210](0x136210.c) | \`&lt;EXTERNAL&gt;::bzero\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136218](0x136218.c) | \`&lt;EXTERNAL&gt;::PlayerDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136220](0x136220.c) | \`&lt;EXTERNAL&gt;::PlayerSetWindow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136228](0x136228.c) | \`&lt;EXTERNAL&gt;::PlayerSetDiscardAudio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136230](0x136230.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136238](0x136238.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136240](0x136240.c) | \`&lt;EXTERNAL&gt;::PlayerCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136248](0x136248.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136250](0x136250.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136258](0x136258.c) | \`&lt;EXTERNAL&gt;::PlayerSetEos\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136260](0x136260.c) | \`&lt;EXTERNAL&gt;::PlayerSetAudioSink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136268](0x136268.c) | \`&lt;EXTERNAL&gt;::dup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136270](0x136270.c) | \`&lt;EXTERNAL&gt;::PlayerSetDeinterlace\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136278](0x136278.c) | \`&lt;EXTERNAL&gt;::PlayerGetAudioPcmDataSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136280](0x136280.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136288](0x136288.c) | \`&lt;EXTERNAL&gt;::CdxKeyedVectorDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136290](0x136290.c) | \`&lt;EXTERNAL&gt;::PlayerHasAudio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136298](0x136298.c) | \`&lt;EXTERNAL&gt;::PlayerSetVideoAvgByteRate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362a0](0x1362a0.c) | \`&lt;EXTERNAL&gt;::PlayerCanSupportSubtitleStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362a8](0x1362a8.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoStreamFrameNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362b0](0x1362b0.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362b8](0x1362b8.c) | \`&lt;EXTERNAL&gt;::PlayerStopAudio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362c0](0x1362c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1362c8](0x1362c8.c) | \`&lt;EXTERNAL&gt;::PlayerGetStatus\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362d0](0x1362d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1362d8](0x1362d8.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1362e0](0x1362e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1362e8](0x1362e8.c) | \`&lt;EXTERNAL&gt;::PlayerGetVideoBitrate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362f0](0x1362f0.c) | \`&lt;EXTERNAL&gt;::PlayerConfigDropDelayFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1362f8](0x1362f8.c) | \`&lt;EXTERNAL&gt;::PlayerProbeSubtitleStreamInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136300](0x136300.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136308](0x136308.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136310](0x136310.c) | \`&lt;EXTERNAL&gt;::CdxParserPrepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136318](0x136318.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136320](0x136320.c) | \`&lt;EXTERNAL&gt;::PlayerStop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136328](0x136328.c) | \`&lt;EXTERNAL&gt;::PlayerConfigDispErrorFrame\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136330](0x136330.c) | \`&lt;EXTERNAL&gt;::PlayerStreamIndexValid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136338](0x136338.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136340](0x136340.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136348](0x136348.c) | \`&lt;EXTERNAL&gt;::PlayerSetPlayBackSettings\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136350](0x136350.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136358](0x136358.c) | \`&lt;EXTERNAL&gt;::AwMessageQueueCreate\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136360](0x136360.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136368](0x136368.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136370](0x136370.c) | \`&lt;EXTERNAL&gt;::PlayerSetAudioStreamInfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136378](0x136378.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x136380](0x136380.c) | \`&lt;EXTERNAL&gt;::GetConfigParamterInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136388](0x136388.c) | \`&lt;EXTERNAL&gt;::PlayerConfigVideoScaleDownRatio\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x136390](0x136390.c) | \`&lt;EXTERNAL&gt;::PlayerSetFloatSpeed\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
