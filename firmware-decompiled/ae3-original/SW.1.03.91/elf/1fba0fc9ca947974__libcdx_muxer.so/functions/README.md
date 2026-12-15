<!-- index_readmes.py -->

# libcdx_muxer.so · AArch64 · 1fba0fc9ca94 函数索引

[上级组件](../README.md)

正文 208 · 未确认 171 · 截断正文 37 · 无正文 1 · 外部符号 72 · 控制流预警 144

地址分段：[0x101ea8–0x128130](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101ea8](0x101ea8.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x101ec0](0x101ec0.c) | \`FUN\_00101ec0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101ee0](0x101ee0.c) | \`FsGetNowUs\` | 调用 FsGetNowUs 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x101ef0](0x101ef0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101f00](0x101f00.c) | \`Mp4WritePacket\` | 调用 Mp4WritePacket 并返回其结果。 | 已注释 | — |
| [0x101f10](0x101f10.c) | \`generateCRC32\` | 调用 generateCRC32 并返回其结果。 | 已注释 | — |
| [0x101f20](0x101f20.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x101f30](0x101f30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101f40](0x101f40.c) | \`DestroyFsWriter\` | 调用 DestroyFsWriter 并返回其结果。 | 已注释 | — |
| [0x101f50](0x101f50.c) | \`initMov\` | 初始化 Mov。 | 已注释 | — |
| [0x101f60](0x101f60.c) | \`InitFsSimpleCache\` | 调用 InitFsSimpleCache 并返回其结果。 | 已注释 | — |
| [0x101f70](0x101f70.c) | \`&lt;EXTERNAL&gt;::posix\_memalign\` | 将调用转发给外部函数 posix\_memalign。 | 外部符号 | 调用约定未知 |
| [0x101f80](0x101f80.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x101f90](0x101f90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101fa0](0x101fa0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x101fb0](0x101fb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101fc0](0x101fc0.c) | \`DeinitFsSimpleCache\` | 调用 DeinitFsSimpleCache 并返回其结果。 | 已注释 | — |
| [0x101fd0](0x101fd0.c) | \`TsWriteTrailer\` | 调用 TsWriteTrailer 并返回其结果。 | 已注释 | — |
| [0x101fe0](0x101fe0.c) | \`setVideoInfo\` | 设置 VideoInfo。 | 已注释 | — |
| [0x101ff0](0x101ff0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x102000](0x102000.c) | \`CdxSemDeinit\` | 将调用转交给 CdxSemDeinit。 | 已注释 | — |
| [0x102010](0x102010.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102020](0x102020.c) | \`&lt;EXTERNAL&gt;::remove\` | 将调用转发给外部函数 remove。 | 外部符号 | 调用约定未知 |
| [0x102030](0x102030.c) | \`setTsVideoInfo\` | 设置 TsVideoInfo。 | 已注释 | — |
| [0x102040](0x102040.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x102050](0x102050.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x102060](0x102060.c) | \`setTsAudioInfo\` | 设置 TsAudioInfo。 | 已注释 | — |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x102080](0x102080.c) | \`findAvcStartcode\` | 查找 AvcStartcode。 | 已注释 | — |
| [0x102090](0x102090.c) | \`Mp4WriteHeader\` | 调用 Mp4WriteHeader 并返回其结果。 | 已注释 | — |
| [0x1020a0](0x1020a0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1020c0](0x1020c0.c) | \`freeMov\` | 将调用转交给 freeMov。 | 已注释 | — |
| [0x1020d0](0x1020d0.c) | \`FileWriter\` | 调用 FileWriter 并返回其结果。 | 已注释 | — |
| [0x1020e0](0x1020e0.c) | \`CdxSemWait\` | 将调用转交给 CdxSemWait。 | 已注释 | — |
| [0x1020f0](0x1020f0.c) | \`CdxSemUpUnique\` | 将调用转交给 CdxSemUpUnique。 | 已注释 | — |
| [0x102100](0x102100.c) | \`CdxSemDown\` | 将调用转交给 CdxSemDown。 | 已注释 | — |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102120](0x102120.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x102130](0x102130.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x102140](0x102140.c) | \`CdxSemInit\` | 调用 CdxSemInit 并返回其结果。 | 已注释 | — |
| [0x102150](0x102150.c) | \`CdxSemUp\` | 将调用转交给 CdxSemUp。 | 已注释 | — |
| [0x102160](0x102160.c) | \`setAudioInfo\` | 设置 AudioInfo。 | 已注释 | — |
| [0x102170](0x102170.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x102180](0x102180.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102190](0x102190.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1021a0](0x1021a0.c) | \`Mp4CreateTmpFile\` | 调用 Mp4CreateTmpFile 并返回其结果。 | 已注释 | — |
| [0x1021b0](0x1021b0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x1021c0](0x1021c0.c) | \`DeinitFsCacheThreadContext\` | 调用 DeinitFsCacheThreadContext 并返回其结果。 | 已注释 | — |
| [0x1021d0](0x1021d0.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x1021e0](0x1021e0.c) | \`parseAvcNalus\` | 解析 AvcNalus。 | 已注释 | — |
| [0x1021f0](0x1021f0.c) | \`AwMuxerRegister\` | 调用 AwMuxerRegister 并返回其结果。 | 已注释 | — |
| [0x102200](0x102200.c) | \`TsWritePacket\` | 调用 TsWritePacket 并返回其结果。 | 已注释 | — |
| [0x102210](0x102210.c) | \`CreateFsWriter\` | 调用 CreateFsWriter 并返回其结果。 | 已注释 | — |
| [0x102220](0x102220.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102230](0x102230.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x102240](0x102240.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x102250](0x102250.c) | \`&lt;EXTERNAL&gt;::lseek\` | 将调用转发给外部函数 lseek。 | 外部符号 | 调用约定未知 |
| [0x102260](0x102260.c) | \`avccWriteSpsPps\` | 调用 avccWriteSpsPps 并返回其结果。 | 已注释 | — |
| [0x102270](0x102270.c) | \`InitFsCacheThreadContext\` | 调用 InitFsCacheThreadContext 并返回其结果。 | 已注释 | — |
| [0x102280](0x102280.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102290](0x102290.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x1022a0](0x1022a0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x1022b0](0x1022b0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x1022c0](0x1022c0.c) | \`Mp4WriteTrailer\` | 调用 Mp4WriteTrailer 并返回其结果。 | 已注释 | — |
| [0x1022d0](0x1022d0.c) | \`InitFsDirectWrite\` | 调用 InitFsDirectWrite 并返回其结果。 | 已注释 | — |
| [0x1022e0](0x1022e0.c) | \`DeinitFsDirectWrite\` | 调用 DeinitFsDirectWrite 并返回其结果。 | 已注释 | — |
| [0x1022f0](0x1022f0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x102300](0x102300.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x102310](0x102310.c) | \`CdxSemSignal\` | 将调用转交给 CdxSemSignal。 | 已注释 | — |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102330](0x102330.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102348](0x102348.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102378](0x102378.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1023b0](0x1023b0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1023f8](0x1023f8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1023fc](0x1023fc.c) | \`CdxWriterSeek\` | 功能未能确认。 | 未确认 | — |
| [0x102434](0x102434.c) | \`CdxWriterTell\` | 功能未能确认。 | 未确认 | — |
| [0x10245c](0x10245c.c) | \`FsCacheThreadWrite\` | 功能未能确认；可见对 memcpy、FsGetNowUs 的调用。 | 未确认 | 全局起始猜测 |
| [0x102a68](0x102a68.c) | \`FsCacheThreadSeek\` | 功能未能确认；可见对 CdxWriterSeek 的调用。 | 未确认 | — |
| [0x102abc](0x102abc.c) | \`FsCacheThreadTell\` | 功能未能确认；可见对 CdxWriterTell 的调用。 | 未确认 | — |
| [0x102b04](0x102b04.c) | \`FsCacheThreadFlush\` | 功能未能确认；可见对 CdxSemUpUnique、CdxSemDown 的调用。 | 未确认 | 全局起始猜测 |
| [0x102cd4](0x102cd4.c) | \`FsCacheWriteThread\` | 功能未能确认；可见对 CdxSemDown、FileWriter 的调用。 | 未确认 | 全局起始猜测 |
| [0x1039e4](0x1039e4.c) | \`InitFsCacheThreadContext\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | 全局起始猜测 |
| [0x103f60](0x103f60.c) | \`DeinitFsCacheThreadContext\` | 功能未能确认；可见对 CdxSemUpUnique、pthread\_join 的调用。 | 未确认 | 全局起始猜测 |
| [0x1040e4](0x1040e4.c) | \`e843419@0004\_00000038\_1c08\` | 功能未能确认；检查条件 \*param\_1 &lt; 7。 | 未确认 | 全局起始猜测 |
| [0x1050e0](0x1050e0.c) | \`CdxWriterSeek\` | 功能未能确认。 | 未确认 | — |
| [0x105118](0x105118.c) | \`CdxWriterTell\` | 功能未能确认。 | 未确认 | — |
| [0x105140](0x105140.c) | \`FsSimpleCacheWrite\` | 功能未能确认；可见对 memcpy、FileWriter 的调用。 | 未确认 | 全局起始猜测 |
| [0x105610](0x105610.c) | \`FsSimpleCacheSeek\` | 功能未能确认；可见对 CdxWriterSeek 的调用。 | 未确认 | — |
| [0x105664](0x105664.c) | \`FsSimpleCacheTell\` | 功能未能确认；可见对 CdxWriterTell 的调用。 | 未确认 | — |
| [0x1056ac](0x1056ac.c) | \`FsSimpleCacheFlush\` | 功能未能确认；可见对 FileWriter 的调用。 | 未确认 | 全局起始猜测 |
| [0x105764](0x105764.c) | \`InitFsSimpleCache\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | 全局起始猜测 |
| [0x105a9c](0x105a9c.c) | \`DeinitFsSimpleCache\` | 功能未能确认；可见对 printf、free 的调用。 | 未确认 | 全局起始猜测 |
| [0x105bd4](0x105bd4.c) | \`CdxWriterSeek\` | 功能未能确认。 | 未确认 | — |
| [0x105c0c](0x105c0c.c) | \`CdxWriterTell\` | 功能未能确认。 | 未确认 | — |
| [0x105c34](0x105c34.c) | \`FsDirectWrite\` | 功能未能确认；可见对 FileWriter 的调用。 | 未确认 | 全局起始猜测 |
| [0x105cc4](0x105cc4.c) | \`FsDirectSeek\` | 功能未能确认；可见对 CdxWriterSeek 的调用。 | 未确认 | — |
| [0x105d18](0x105d18.c) | \`FsDirectTell\` | 功能未能确认；可见对 CdxWriterTell 的调用。 | 未确认 | — |
| [0x105d60](0x105d60.c) | \`FsDirectFlush\` | 功能未能确认。 | 未确认 | — |
| [0x105d74](0x105d74.c) | \`InitFsDirectWrite\` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 未确认 | 全局起始猜测 |
| [0x105f48](0x105f48.c) | \`DeinitFsDirectWrite\` | 功能未能确认；可见对 printf、free 的调用。 | 未确认 | 全局起始猜测 |
| [0x105fe8](0x105fe8.c) | \`CdxWriterWrite\` | 功能未能确认。 | 未确认 | — |
| [0x106020](0x106020.c) | \`FsGetNowUs\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | 调用约定未知 |
| [0x106054](0x106054.c) | \`CreateFsWriter\` | 功能未能确认；可见对 InitFsCacheThreadContext、InitFsSimpleCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x1061f0](0x1061f0.c) | \`DestroyFsWriter\` | 功能未能确认；可见对 DeinitFsCacheThreadContext、DeinitFsSimpleCache 的调用。 | 未确认 | 全局起始猜测 |
| [0x10631c](0x10631c.c) | \`FileWriter\` | 功能未能确认；可见对 FsGetNowUs、CdxWriterWrite 的调用。 | 未确认 | 全局起始猜测 |
| [0x106510](0x106510.c) | \`\_\_CdxListAdd\` | 功能未能确认。 | 未确认 | — |
| [0x10655c](0x10655c.c) | \`CdxListAddTail\` | 功能未能确认；可见对 \_\_CdxListAdd 的调用。 | 未确认 | — |
| [0x106590](0x106590.c) | \`AwMuxerRegister\` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x106604](0x106604.c) | \`AwMuxerInit\` | 功能未能确认；可见对 AwMuxerRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x106724](0x106724.c) | \`CdxMuxerCreate\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1067f4](0x1067f4.c) | \`CdxSemInit\` | 功能未能确认；可见对 pthread\_cond\_init、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x106868](0x106868.c) | \`CdxSemDeinit\` | 功能未能确认；可见对 pthread\_cond\_destroy、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x106894](0x106894.c) | \`CdxSemDown\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | 全局起始猜测 |
| [0x1069f4](0x1069f4.c) | \`CdxSemUp\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 全局起始猜测 |
| [0x106a90](0x106a90.c) | \`CdxSemUpUnique\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x106aec](0x106aec.c) | \`CdxSemReset\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x106b24](0x106b24.c) | \`CdxSemWait\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x106b6c](0x106b6c.c) | \`CdxSemSignal\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x106ba4](0x106ba4.c) | \`CdxSemGetVal\` | 功能未能确认。 | 未确认 | — |
| [0x106bbc](0x106bbc.c) | \`CdxWriterWrite\` | 功能未能确认。 | 未确认 | — |
| [0x106bf4](0x106bf4.c) | \`\_\_AacMuxerWriteExtraData\` | 功能未能确认。 | 未确认 | — |
| [0x106c14](0x106c14.c) | \`\_\_AacMuxerWriteHeader\` | 功能未能确认。 | 未确认 | — |
| [0x106c30](0x106c30.c) | \`\_\_AacMuxerWritePacket\` | 功能未能确认；可见对 CdxWriterWrite 的调用。 | 未确认 | 全局起始猜测 |
| [0x106ce8](0x106ce8.c) | \`\_\_AacMuxerSetMediaInfo\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x106d4c](0x106d4c.c) | \`\_\_AacMuxerWriteTrailer\` | 功能未能确认。 | 未确认 | — |
| [0x106d60](0x106d60.c) | \`\_\_AacMuxerControl\` | 功能未能确认。 | 未确认 | — |
| [0x106d84](0x106d84.c) | \`\_\_AacMuxerClose\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x106dd0](0x106dd0.c) | \`\_\_CdxAacMuxerOpen\` | 功能未能确认；可见对 printf、malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x106e74](0x106e74.c) | \`aac\_sample\_rate\_index\` | 功能未能确认。 | 未确认 | — |
| [0x106ed0](0x106ed0.c) | \`initMov\` | 初始化 Mov。 | 已注释 | 全局起始猜测 |
| [0x107290](0x107290.c) | \`freeMov\` | 功能未能确认；可见对 close、remove 的调用。 | 未确认 | 全局起始猜测 |
| [0x10778c](0x10778c.c) | \`setVideoInfo\` | 设置 VideoInfo。 | 已注释 | 全局起始猜测 |
| [0x107938](0x107938.c) | \`setAudioInfo\` | 设置 AudioInfo。 | 已注释 | 全局起始猜测 |
| [0x107bdc](0x107bdc.c) | \`\_\_Mp4MuxerSetMediaInfo\` | 功能未能确认；可见对 initMov、setVideoInfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x107d60](0x107d60.c) | \`\_\_Mp4MuxerWriteHeader\` | 功能未能确认；可见对 CreateFsWriter、Mp4WriteHeader 的调用。 | 未确认 | 全局起始猜测 |
| [0x1080c4](0x1080c4.c) | \`\_\_Mp4MuxerWriteExtraData\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x108170](0x108170.c) | \`\_\_Mp4MuxerWritePacket\` | 功能未能确认；可见对 Mp4WritePacket 的调用。 | 未确认 | 全局起始猜测 |
| [0x1081f4](0x1081f4.c) | \`\_\_Mp4MuxerWriteTrailer\` | 功能未能确认；可见对 Mp4WriteTrailer 的调用。 | 未确认 | 全局起始猜测 |
| [0x108270](0x108270.c) | \`\_\_Mp4MuxerControl\` | 功能未能确认；可见复制字符串的操作。 | 未确认 | 全局起始猜测 |
| [0x1083bc](0x1083bc.c) | \`\_\_Mp4MuxerClose\` | 功能未能确认；可见对 freeMov、DestroyFsWriter 的调用。 | 未确认 | 全局起始猜测 |
| [0x1084d8](0x1084d8.c) | \`\_\_CdxMp4MuxerOpen\` | 功能未能确认；可见对 printf、malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10857c](0x10857c.c) | \`writeBufferStream\` | 写入 BufferStream。 | 已注释 | — |
| [0x1085b0](0x1085b0.c) | \`writeByteStream\` | 写入 ByteStream。 | 已注释 | — |
| [0x1085dc](0x1085dc.c) | \`writeTagStream\` | 写入 TagStream。 | 已注释 | — |
| [0x108640](0x108640.c) | \`writeBe16Stream\` | 写入 Be16Stream。 | 已注释 | — |
| [0x10869c](0x10869c.c) | \`writeBe24Stream\` | 写入 Be24Stream。 | 已注释 | — |
| [0x1086f8](0x1086f8.c) | \`writeBe32Stream\` | 写入 Be32Stream。 | 已注释 | — |
| [0x108750](0x108750.c) | \`writeLe32Stream\` | 写入 Le32Stream。 | 已注释 | — |
| [0x10877c](0x10877c.c) | \`movBswap32\` | 功能未能确认。 | 未确认 | — |
| [0x1087bc](0x1087bc.c) | \`findAvcStartcode\` | 查找 AvcStartcode。 | 已注释 | — |
| [0x108a2c](0x108a2c.c) | \`parseAvcNalus\` | 解析 AvcNalus。 | 已注释 | — |
| [0x108b64](0x108b64.c) | \`avccGetSpsPpsSize\` | 功能未能确认；可见对 parseAvcNalus 的调用。 | 未确认 | 全局起始猜测 |
| [0x108d68](0x108d68.c) | \`avccWriteSpsPps\` | 功能未能确认；可见对 parseAvcNalus、writeByteStream 的调用。 | 未确认 | — |
| [0x108fec](0x108fec.c) | \`videoGetAvccTagSize\` | 功能未能确认；可见对 avccGetSpsPpsSize 的调用。 | 未确认 | — |
| [0x109038](0x109038.c) | \`videoWriteAvccTag\` | 功能未能确认；可见对 videoGetAvccTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x1090a0](0x1090a0.c) | \`calDescrLength\` | 功能未能确认。 | 未确认 | — |
| [0x1090f4](0x1090f4.c) | \`writeDescrStream\` | 写入 DescrStream。 | 已注释 | — |
| [0x109190](0x109190.c) | \`videoGetEsdsTagSize\` | 功能未能确认；可见对 calDescrLength 的调用。 | 未确认 | — |
| [0x10921c](0x10921c.c) | \`videoWriteEsdsTag\` | 功能未能确认；可见对 videoGetEsdsTagSize、calDescrLength 的调用。 | 未确认 | — |
| [0x1093d8](0x1093d8.c) | \`stsdGetVideoTagSize\` | 功能未能确认；可见对 videoGetAvccTagSize、videoGetEsdsTagSize 的调用。 | 未确认 | — |
| [0x10945c](0x10945c.c) | \`stsdWriteVideoTag\` | 功能未能确认；可见对 stsdGetVideoTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x1095f8](0x1095f8.c) | \`stsdGetAudioTagSize\` | 功能未能确认；可见对 videoGetEsdsTagSize 的调用。 | 未确认 | — |
| [0x10967c](0x10967c.c) | \`stsdWriteAudioTag\` | 功能未能确认；可见对 stsdGetAudioTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x109898](0x109898.c) | \`stblGetStsdTagSize\` | 功能未能确认；可见对 stsdGetVideoTagSize、stsdGetAudioTagSize 的调用。 | 未确认 | — |
| [0x10990c](0x10990c.c) | \`stblWriteStsdTag\` | 功能未能确认；可见对 stblGetStsdTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x1099a8](0x1099a8.c) | \`movGetSttsTagSize\` | 功能未能确认。 | 未确认 | — |
| [0x109a08](0x109a08.c) | \`stblWriteSttsTag\` | 功能未能确认；可见对 writeBe32Stream、writeTagStream 的调用。 | 未确认 | 寄存器继承冲突、全局起始猜测、重跑延迟死代码 |
| [0x109f6c](0x109f6c.c) | \`stblGetStssTagSize\` | 功能未能确认。 | 未确认 | — |
| [0x109f9c](0x109f9c.c) | \`stblWriteStssTag\` | 功能未能确认；可见对 stblGetStssTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10a060](0x10a060.c) | \`stblGetStscTagSize\` | 功能未能确认。 | 未确认 | — |
| [0x10a08c](0x10a08c.c) | \`stblWriteStscTag\` | 功能未能确认；可见对 stblGetStscTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10a380](0x10a380.c) | \`stblGetStszTagSize\` | 功能未能确认。 | 未确认 | — |
| [0x10a3c4](0x10a3c4.c) | \`stblWriteStszTag\` | 功能未能确认；可见对 stblGetStszTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10a6dc](0x10a6dc.c) | \`stblGetStcoTagSize\` | 功能未能确认。 | 未确认 | — |
| [0x10a704](0x10a704.c) | \`stblWriteStcoTag\` | 功能未能确认；可见对 stblGetStcoTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10a9b8](0x10a9b8.c) | \`minfGetVmhdTagSize\` | 直接返回常量 0x14。 | 已注释 | 调用约定未知 |
| [0x10a9c0](0x10a9c0.c) | \`minfWriteVmhdTag\` | 功能未能确认；可见对 minfGetVmhdTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10aa28](0x10aa28.c) | \`minfGetSmhdTagSize\` | 直接返回常量 0x10。 | 已注释 | 调用约定未知 |
| [0x10aa30](0x10aa30.c) | \`minfWriteSmhdTag\` | 功能未能确认；可见对 minfGetSmhdTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10aa98](0x10aa98.c) | \`dinfGetDrefTagSize\` | 直接返回常量 0x1c。 | 已注释 | 调用约定未知 |
| [0x10aaa0](0x10aaa0.c) | \`dinfWriteDrefTag\` | 功能未能确认；可见对 dinfGetDrefTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10ab28](0x10ab28.c) | \`minfGetDinfTagSize\` | 功能未能确认；可见对 dinfGetDrefTagSize 的调用。 | 未确认 | 调用约定未知 |
| [0x10ab58](0x10ab58.c) | \`minfWriteDinfTag\` | 功能未能确认；可见对 minfGetDinfTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10aba8](0x10aba8.c) | \`minfGetStblTagSize\` | 功能未能确认；可见对 stblGetStsdTagSize、movGetSttsTagSize 的调用。 | 未确认 | — |
| [0x10ac68](0x10ac68.c) | \`minfWriteStblTag\` | 功能未能确认；可见对 minfGetStblTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10ad08](0x10ad08.c) | \`mdiaGetMdhdTagSize\` | 直接返回常量 0x20。 | 已注释 | 调用约定未知 |
| [0x10ad10](0x10ad10.c) | \`mdiaWriteMdhdTag\` | 功能未能确认；可见对 mdiaGetMdhdTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10ae04](0x10ae04.c) | \`mdiaGetHdlrTagSize\` | 功能未能确认。 | 未确认 | — |
| [0x10ae68](0x10ae68.c) | \`mdiaWriteHdlrTag\` | 功能未能确认；可见对 mdiaGetHdlrTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10afac](0x10afac.c) | \`mdiaGetMinfTagSize\` | 功能未能确认；可见对 minfGetVmhdTagSize、minfGetSmhdTagSize 的调用。 | 未确认 | — |
| [0x10b034](0x10b034.c) | \`mdiaWriteMinfTag\` | 功能未能确认；可见对 mdiaGetMinfTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10b0c0](0x10b0c0.c) | \`trakGetTkhdTagSize\` | 直接返回常量 0x5c。 | 已注释 | 调用约定未知 |
| [0x10b0c8](0x10b0c8.c) | \`trakWriteTkhdTag\` | 功能未能确认；可见对 trakGetTkhdTagSize、writeBe32Stream 的调用。 | 未确认 | 全局起始猜测 |
| [0x10b3a4](0x10b3a4.c) | \`trakGetMdiaTagSize\` | 功能未能确认；可见对 mdiaGetMdhdTagSize、mdiaGetHdlrTagSize 的调用。 | 未确认 | — |
| [0x10b408](0x10b408.c) | \`trakWriteMdiaTag\` | 功能未能确认；可见对 trakGetMdiaTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10b474](0x10b474.c) | \`writeLatitude\` | 写入 Latitude。 | 已注释 | — |
| [0x10b594](0x10b594.c) | \`writeLongitude\` | 写入 Longitude。 | 已注释 | — |
| [0x10b6b4](0x10b6b4.c) | \`moovGetUdtaTagSize\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x10b6cc](0x10b6cc.c) | \`moovWriteUdtaTag\` | 功能未能确认；可见对 moovGetUdtaTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10b77c](0x10b77c.c) | \`moovGetMvhdTagSize\` | 直接返回常量 0x6c。 | 已注释 | 调用约定未知 |
| [0x10b784](0x10b784.c) | \`moovWriteMvhdTag\` | 功能未能确认；可见对 moovGetMvhdTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10b9c8](0x10b9c8.c) | \`moovGetTrakTagSize\` | 功能未能确认；可见对 trakGetTkhdTagSize、trakGetMdiaTagSize 的调用。 | 未确认 | — |
| [0x10ba14](0x10ba14.c) | \`moovWriteTrakTag\` | 功能未能确认；可见对 moovGetTrakTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10ba74](0x10ba74.c) | \`fileWriteFtypTag\` | 功能未能确认；可见对 writeBe32Stream、writeTagStream 的调用。 | 未确认 | — |
| [0x10bb1c](0x10bb1c.c) | \`fileWriteMdatTag\` | 功能未能确认；可见对 writeBe32Stream、writeTagStream 的调用。 | 未确认 | — |
| [0x10bb98](0x10bb98.c) | \`fileGetMoovTagSize\` | 功能未能确认；可见对 moovGetUdtaTagSize、moovGetMvhdTagSize 的调用。 | 未确认 | — |
| [0x10bc88](0x10bc88.c) | \`fileWriteMoovTag\` | 功能未能确认；可见对 fileGetMoovTagSize、writeBe32Stream 的调用。 | 未确认 | — |
| [0x10be5c](0x10be5c.c) | \`findCodecTag\` | 查找 CodecTag。 | 已注释 | — |
| [0x10bf3c](0x10bf3c.c) | \`setPlayTimeLength\` | 设置 PlayTimeLength。 | 已注释 | — |
| [0x10bfd4](0x10bfd4.c) | \`Mp4WriteHeader\` | 功能未能确认；可见对 fileWriteFtypTag、findCodecTag 的调用。 | 未确认 | 全局起始猜测 |
| [0x10c0fc](0x10c0fc.c) | \`Mp4WritePacket\` | 功能未能确认；可见对 Mp4CreateTmpFile、lseek 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d81c](0x10d81c.c) | \`Mp4WriteTrailer\` | 功能未能确认；可见对 Mp4WritePacket、setPlayTimeLength 的调用。 | 未确认 | 全局起始猜测 |
| [0x10d940](0x10d940.c) | \`makeMovTmpFullFilePath\` | 功能未能确认；可见对 builtin\_strncpy、strcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x10db48](0x10db48.c) | \`openMovTmpFile\` | 打开 MovTmpFile。 | 已注释 | 全局起始猜测 |
| [0x10dc30](0x10dc30.c) | \`Mp4CreateTmpFile\` | 功能未能确认；可见对 mkdir、makeMovTmpFullFilePath 的调用。 | 未确认 | 全局起始猜测 |
| [0x10e048](0x10e048.c) | \`setTsVideoInfo\` | 设置 TsVideoInfo。 | 已注释 | 全局起始猜测 |
| [0x10e228](0x10e228.c) | \`setTsAudioInfo\` | 设置 TsAudioInfo。 | 已注释 | 全局起始猜测 |
| [0x10e4bc](0x10e4bc.c) | \`\_\_TsMuxerSetMediaInfo\` | 功能未能确认；可见对 setTsVideoInfo、setTsAudioInfo 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ebcc](0x10ebcc.c) | \`\_\_TsMuxerWriteHeader\` | 功能未能确认；可见对 CreateFsWriter 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ef20](0x10ef20.c) | \`\_\_TsMuxerWriteExtraData\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10efc0](0x10efc0.c) | \`\_\_TsMuxerWritePacket\` | 功能未能确认；可见对 TsWritePacket 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f044](0x10f044.c) | \`\_\_TsMuxerWriteTrailer\` | 功能未能确认；可见对 TsWriteTrailer 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f0c0](0x10f0c0.c) | \`\_\_TsMuxerControl\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f1c8](0x10f1c8.c) | \`\_\_TsMuxerClose\` | 功能未能确认；可见对 DestroyFsWriter 的调用。 | 未确认 | — |
| [0x10f370](0x10f370.c) | \`\_\_CdxTsMuxerOpen\` | 功能未能确认；可见对 printf、malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x10f418](0x10f418.c) | \`e843419@0010\_000000b8\_fbc\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x110414](0x110414.c) | \`tsWriteBufferStream\` | 功能未能确认。 | 未确认 | — |
| [0x110448](0x110448.c) | \`TsSectionWritePacket\` | 功能未能确认；可见对 tsWriteBufferStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x1104f8](0x1104f8.c) | \`generateCRC32\` | 功能未能确认。 | 未确认 | — |
| [0x110570](0x110570.c) | \`tsWriteSection\` | 功能未能确认；可见对 generateCRC32、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x1109c4](0x1109c4.c) | \`tsPut16Bits\` | 功能未能确认。 | 未确认 | — |
| [0x110a28](0x110a28.c) | \`tsWriteSection1\` | 功能未能确认；可见对 tsPut16Bits、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x110bac](0x110bac.c) | \`tsPutBe32Bits\` | 功能未能确认。 | 未确认 | — |
| [0x110c34](0x110c34.c) | \`tsWritePat\` | 功能未能确认；可见对 tsPut16Bits、tsWriteSection1 的调用。 | 未确认 | 全局起始猜测 |
| [0x110d78](0x110d78.c) | \`tsWritePmt\` | 功能未能确认；可见对 tsPut16Bits、tsWriteSection1 的调用。 | 未确认 | 全局起始猜测 |
| [0x111094](0x111094.c) | \`tsWritePcrTable\` | 功能未能确认；可见对 memcpy、tsWriteBufferStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x11134c](0x11134c.c) | \`tsRetransmitSiInfo\` | 功能未能确认；可见对 tsWritePat、tsWritePmt 的调用。 | 未确认 | 全局起始猜测 |
| [0x1116e4](0x1116e4.c) | \`tsWritePts\` | 功能未能确认。 | 未确认 | — |
| [0x1117d0](0x1117d0.c) | \`tsWritePes\` | 功能未能确认；可见对 tsRetransmitSiInfo、tsWritePts 的调用。 | 未确认 | 移除不可达块、全局起始猜测 |
| [0x112058](0x112058.c) | \`TsWritePacket\` | 功能未能确认；可见对 tsPutBe32Bits、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x112a24](0x112a24.c) | \`TsWriteTrailer\` | 功能未能确认；可见对 tsWriteBufferStream 的调用。 | 未确认 | 全局起始猜测 |
| [0x112bb8](0x112bb8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x128000](0x128000.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128008](0x128008.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128010](0x128010.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x128018](0x128018.c) | \`&lt;EXTERNAL&gt;::posix\_memalign\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128020](0x128020.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128030](0x128030.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128038](0x128038.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128040](0x128040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x128048](0x128048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x128050](0x128050.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x128060](0x128060.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128068](0x128068.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128070](0x128070.c) | \`&lt;EXTERNAL&gt;::remove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128078](0x128078.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128080](0x128080.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128088](0x128088.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128090](0x128090.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128098](0x128098.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280a0](0x1280a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280a8](0x1280a8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280b0](0x1280b0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280b8](0x1280b8.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280c0](0x1280c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280c8](0x1280c8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280d0](0x1280d0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280d8](0x1280d8.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280e0](0x1280e0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280e8](0x1280e8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280f0](0x1280f0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1280f8](0x1280f8.c) | \`&lt;EXTERNAL&gt;::lseek\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128100](0x128100.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128108](0x128108.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128110](0x128110.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128118](0x128118.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128120](0x128120.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128128](0x128128.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x128130](0x128130.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
