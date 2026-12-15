<!-- index_readmes.py -->

# libadecoder.so · AArch64 · 5fb451691805 函数索引

[上级组件](../README.md)

正文 92 · 未确认 83 · 截断正文 22 · 无正文 2 · 外部符号 41 · 控制流预警 47

地址分段：[0x1024e8–0x1190a8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1024e8](0x1024e8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102500](0x102500.c) | \`FUN\_00102500\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102520](0x102520.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102530](0x102530.c) | \`do\_AuMIX\` | 将调用转交给 do\_AuMIX，不传入参数。 | 已注释 | — |
| [0x102540](0x102540.c) | \`SetAudioBsHeader\_PCM\` | 将调用转交给 SetAudioBsHeader\_PCM，不传入参数。 | 已注释 | — |
| [0x102550](0x102550.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102560](0x102560.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x102570](0x102570.c) | \`clip\` | 将调用转交给 clip，不传入参数。 | 已注释 | — |
| [0x102580](0x102580.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x102590](0x102590.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1025a0](0x1025a0.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x1025b0](0x1025b0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x1025c0](0x1025c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1025d0](0x1025d0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1025e0](0x1025e0.c) | \`AdCedarUpdateAACPacketHdr\` | 将调用转交给 AdCedarUpdateAACPacketHdr，不传入参数。 | 已注释 | — |
| [0x1025f0](0x1025f0.c) | \`blackman\` | 将调用转交给 blackman，不传入参数。 | 已注释 | — |
| [0x102600](0x102600.c) | \`&lt;EXTERNAL&gt;::sin\` | 将调用转发给外部函数 sin。 | 外部符号 | 调用约定未知 |
| [0x102610](0x102610.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x102620](0x102620.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102630](0x102630.c) | \`PreAMP\` | 将调用转交给 PreAMP，不传入参数。 | 已注释 | — |
| [0x102640](0x102640.c) | \`AudioInternalCtl\` | 将调用转交给 AudioInternalCtl，不传入参数。 | 已注释 | — |
| [0x102650](0x102650.c) | \`AudioDecoderSeek\` | 将调用转交给 AudioDecoderSeek，不传入参数。 | 已注释 | — |
| [0x102660](0x102660.c) | \`Init\_ResampleInfo\` | 将调用转交给 Init\_ResampleInfo，不传入参数。 | 已注释 | — |
| [0x102670](0x102670.c) | \`AudioMixFuc\` | 将调用转交给 AudioMixFuc，不传入参数。 | 已注释 | — |
| [0x102680](0x102680.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102690](0x102690.c) | \`AudioResample\` | 将调用转交给 AudioResample，不传入参数。 | 已注释 | — |
| [0x1026a0](0x1026a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1026b0](0x1026b0.c) | \`Register\_RW\_APIs\` | 将调用转交给 Register\_RW\_APIs，不传入参数。 | 已注释 | — |
| [0x1026c0](0x1026c0.c) | \`gcd\` | 将调用转交给 gcd，不传入参数。 | 无正文 | — |
| [0x1026d0](0x1026d0.c) | \`AdCedarBuildAACPacketHdr\` | 将调用转交给 AdCedarBuildAACPacketHdr，不传入参数。 | 已注释 | — |
| [0x1026e0](0x1026e0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x1026f0](0x1026f0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102700](0x102700.c) | \`Destroy\_ResampleInfo\` | 将调用转交给 Destroy\_ResampleInfo，不传入参数。 | 已注释 | — |
| [0x102710](0x102710.c) | \`&lt;EXTERNAL&gt;::cos\` | 将调用转发给外部函数 cos。 | 外部符号 | 调用约定未知 |
| [0x102720](0x102720.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102730](0x102730.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102740](0x102740.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102758](0x102758.c) | \`FUN\_00102758\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102790](0x102790.c) | \`FUN\_00102790\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1027cc](0x1027cc.c) | \`FUN\_001027cc\` | 功能未能确认；函数体调用了 FUN\_00102758。 | 未确认 | — |
| [0x1027d0](0x1027d0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102758。 | 未确认 | — |
| [0x102818](0x102818.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x102850](0x102850.c) | \`ParserRequestBsBuffer\` | 通过表中偏移 0x80108 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x102860](0x102860.c) | \`ParserUpdateBsBuffer\` | 通过表中偏移 0x80110 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x102870](0x102870.c) | \`BsQueryQuality\` | 通过表中偏移 0x80118 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x102880](0x102880.c) | \`AudioStreamDataSize\` | 通过表中偏移 0x80100 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x102890](0x102890.c) | \`AudioPCMDataSize\` | 读取并返回 param\_1 偏移 0x9c 处的字段。 | 已注释 | — |
| [0x102898](0x102898.c) | \`DecRequestPcmBuffer\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9c 处的操作。 | 未确认 | — |
| [0x1029a8](0x1029a8.c) | \`DecUpdatePcmBuffer\` | 功能未能确认；可见将 param\_2 写入 lVar3 偏移 0x18 处的操作。 | 未确认 | — |
| [0x102ab4](0x102ab4.c) | \`FUN\_00102ab4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x102ab8](0x102ab8.c) | \`PlybkRequestPcmBuffer\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x102be4](0x102be4.c) | \`FUN\_00102be4\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x102be8](0x102be8.c) | \`PlybkUpdatePcmBuffer\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x102d74](0x102d74.c) | \`FUN\_00102d74\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x102d78](0x102d78.c) | \`PlybkRequestPcmPts\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x102e34](0x102e34.c) | \`FUN\_00102e34\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x102e38](0x102e38.c) | \`ParserSetDecodingEOS\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x102e78](0x102e78.c) | \`PcmQueryQuality\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x102ed8](0x102ed8.c) | \`AudioDecoderSeek\` | 功能未能确认；通过 param\_1 + 0x20048 处的函数指针间接调用。 | 未确认 | — |
| [0x102f5c](0x102f5c.c) | \`FUN\_00102f5c\` | 功能未能确认；可见对 AudioInternalCtl、calloc 的调用。 | 未确认 | 移除不可达块 |
| [0x102f60](0x102f60.c) | \`InitializeAudioDecoder\` | 功能未能确认；可见对 AudioInternalCtl、calloc 的调用。 | 未确认 | 移除不可达块 |
| [0x103214](0x103214.c) | \`FUN\_00103214\` | 功能未能确认；可见对 AudioDecoderSeek 的调用。 | 未确认 | — |
| [0x103218](0x103218.c) | \`ResetAudioDecoder\` | 功能未能确认；可见对 AudioDecoderSeek 的调用。 | 未确认 | — |
| [0x103230](0x103230.c) | \`DecodeAudioStream\` | 功能未能确认；可见对 do\_AuMIX、memcpy 的调用。 | 未确认 | — |
| [0x1037f8](0x1037f8.c) | \`DestroyAudioDecoder\` | 功能未能确认；可见对 pthread\_mutex\_destroy、Destroy\_ResampleInfo 的调用。 | 未确认 | — |
| [0x1038a8](0x1038a8.c) | \`CreateAudioDecoder\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x103990](0x103990.c) | \`CheckAudioDecoder\` | 直接返回常量 0。 | 已注释 | — |
| [0x103998](0x103998.c) | \`SetRawPlayParam\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x800e0 处的操作。 | 未确认 | — |
| [0x1039d0](0x1039d0.c) | \`AudioStreamBufferSize\` | 直接返回常量 0x400000。 | 已注释 | — |
| [0x1039d8](0x1039d8.c) | \`AudioStreamBufferMaxFrameNum\` | 直接返回常量 0x1000。 | 已注释 | — |
| [0x1039e0](0x1039e0.c) | \`FUN\_001039e0\` | 功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。 | 未确认 | — |
| [0x103a40](0x103a40.c) | \`FUN\_00103a40\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x30 处的操作。 | 未确认 | — |
| [0x103be8](0x103be8.c) | \`FUN\_00103be8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x103d14](0x103d14.c) | \`FUN\_00103d14\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x103d18](0x103d18.c) | \`FUN\_00103d18\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x103df0](0x103df0.c) | \`FUN\_00103df0\` | 功能未能确认；可见对 memcpy、usleep 的调用。 | 未确认 | — |
| [0x103ff0](0x103ff0.c) | \`FUN\_00103ff0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x12 处的操作。 | 未确认 | — |
| [0x1040cc](0x1040cc.c) | \`FUN\_001040cc\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x1040d0](0x1040d0.c) | \`FUN\_001040d0\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x104100](0x104100.c) | \`FUN\_00104100\` | 功能未能确认；可见对 dlopen、calloc 的调用。 | 未确认 | — |
| [0x1042a8](0x1042a8.c) | \`FUN\_001042a8\` | 功能未能确认；可见对 dlclose 的调用。 | 未确认 | — |
| [0x104318](0x104318.c) | \`Register\_RW\_APIs\` | 功能未能确认。 | 未确认 | — |
| [0x104368](0x104368.c) | \`AudioInternalCtl\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104394](0x104394.c) | \`FUN\_00104394\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x104398](0x104398.c) | \`ParseRequestAudioBitstreamBuffer\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x104580](0x104580.c) | \`ParseUpdateAudioBitstreamData\` | 功能未能确认；可见对 AdCedarUpdateAACPacketHdr、memcpy 的调用。 | 未确认 | — |
| [0x104780](0x104780.c) | \`ParseAudioStreamDataSize\` | 读取并返回 param\_1 偏移 0xa8 处的字段。 | 已注释 | — |
| [0x104788](0x104788.c) | \`BitstreamQueryQuality\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1047e0](0x1047e0.c) | \`ParseBitstreamSeekSync\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa8 处的操作。 | 未确认 | — |
| [0x10490c](0x10490c.c) | \`FUN\_0010490c\` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 未确认 | 类型传播不收敛 |
| [0x104910](0x104910.c) | \`InitializeAudioDecodeLib\` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 未确认 | 类型传播不收敛 |
| [0x105508](0x105508.c) | \`DecodeAudioFrame\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x180 处的操作。 | 未确认 | — |
| [0x105538](0x105538.c) | \`DestroyAudioDecodeLib\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x105600](0x105600.c) | \`SetAudiolibRawParam\` | 功能未能确认。 | 未确认 | — |
| [0x105610](0x105610.c) | \`SetAudioDecEOS\` | 将 0 写入 param\_1 偏移 0x164 处的字段。 | 已注释 | — |
| [0x105618](0x105618.c) | \`CreateAudioDecodeLib\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x105650](0x105650.c) | \`CheckAudioVersion\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x1056a0](0x1056a0.c) | \`AdCedarBuildAACPacketHdr\` | 功能未能确认；可见将 0 写入 param\_4 偏移 1 处的操作。 | 未确认 | — |
| [0x105838](0x105838.c) | \`AdCedarUpdateAACPacketHdr\` | 功能未能确认；检查条件 param\_2 == 7。 | 未确认 | — |
| [0x105878](0x105878.c) | \`split\_xiph\_headers\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x105c60](0x105c60.c) | \`SetAudioBsHeader\_PCM\` | 功能未能确认；可见将 2 写入 puVar15 偏移 9 处的操作。 | 未确认 | — |
| [0x105fc8](0x105fc8.c) | \`Init\_ResampleInfo\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x105fd8](0x105fd8.c) | \`Destroy\_ResampleInfo\` | 功能未能确认；可见对 free、printf 的调用。 | 未确认 | — |
| [0x106010](0x106010.c) | \`clip\` | 功能未能确认。 | 未确认 | — |
| [0x106030](0x106030.c) | \`PreAMP\` | 功能未能确认；可见对 clip 的调用。 | 未确认 | — |
| [0x106098](0x106098.c) | \`AudioMixFuc\` | 功能未能确认；可见对 PreAMP、clip 的调用。 | 未确认 | — |
| [0x1063c0](0x1063c0.c) | \`blackman\` | 功能未能确认；可见对 cos、ABS 的调用。 | 未确认 | — |
| [0x106508](0x106508.c) | \`gcd\` | 功能未能确认。 | 未确认 | — |
| [0x106524](0x106524.c) | \`FUN\_00106524\` | 功能未能确认；可见对 memcpy、gcd 的调用。 | 未确认 | — |
| [0x106528](0x106528.c) | \`AudioResample\` | 功能未能确认；可见对 memcpy、gcd 的调用。 | 未确认 | — |
| [0x106d24](0x106d24.c) | \`FUN\_00106d24\` | 功能未能确认；可见对 memcpy、PreAMP 的调用。 | 未确认 | — |
| [0x106d28](0x106d28.c) | \`do\_AuMIX\` | 功能未能确认；可见对 memcpy、PreAMP 的调用。 | 未确认 | — |
| [0x106e98](0x106e98.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x119000](0x119000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119008](0x119008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119010](0x119010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119018](0x119018.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119020](0x119020.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119028](0x119028.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119030](0x119030.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119038](0x119038.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119040](0x119040.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119048](0x119048.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119050](0x119050.c) | \`&lt;EXTERNAL&gt;::sin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119058](0x119058.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119060](0x119060.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119068](0x119068.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119070](0x119070.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119078](0x119078.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119080](0x119080.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119088](0x119088.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119090](0x119090.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119098](0x119098.c) | \`&lt;EXTERNAL&gt;::cos\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190a0](0x1190a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190a8](0x1190a8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
