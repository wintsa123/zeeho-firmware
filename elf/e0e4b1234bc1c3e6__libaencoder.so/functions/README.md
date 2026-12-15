<!-- index_readmes.py -->

# libaencoder.so · AArch64 · e0e4b1234bc1 函数索引

[上级组件](../README.md)

正文 259 · 未确认 160 · 截断正文 23 · 无正文 4 · 外部符号 44 · 控制流预警 59

地址分段：[0x1045d8–0x1380b8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1045d8](0x1045d8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1045f0](0x1045f0.c) | \`FUN\_001045f0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x104610](0x104610.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x104620](0x104620.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x104630](0x104630.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x104640](0x104640.c) | \`AudioAACENCNoiselessBitCount\` | 将调用转交给 AudioAACENCNoiselessBitCount，不传入参数。 | 已注释 | — |
| [0x104650](0x104650.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x104660](0x104660.c) | \`FREADPCM\` | 将调用转交给 FREADPCM，不传入参数。 | 已注释 | — |
| [0x104670](0x104670.c) | \`AudioAACENCWriteScalefactors\` | 将调用转交给 AudioAACENCWriteScalefactors，不传入参数。 | 已注释 | — |
| [0x104680](0x104680.c) | \`ResvFrameBegin\` | 将调用转交给 ResvFrameBegin，不传入参数。 | 已注释 | — |
| [0x104690](0x104690.c) | \`AudioAACENCSortBookNumbers\` | 将调用转交给 AudioAACENCSortBookNumbers，不传入参数。 | 已注释 | — |
| [0x1046a0](0x1046a0.c) | \`AudioAACENCEncExit\` | 将调用转交给 AudioAACENCEncExit，不传入参数。 | 已注释 | — |
| [0x1046b0](0x1046b0.c) | \`AudioAACENCAACQuantize\` | 将调用转交给 AudioAACENCAACQuantize，不传入参数。 | 已注释 | — |
| [0x1046c0](0x1046c0.c) | \`AudioAACENCTnsEncode\` | 将调用转交给 AudioAACENCTnsEncode，不传入参数。 | 已注释 | — |
| [0x1046d0](0x1046d0.c) | \`FWRITEBS\` | 将调用转交给 FWRITEBS，不传入参数。 | 已注释 | — |
| [0x1046e0](0x1046e0.c) | \`AudioAACENCLtpReconstruct\` | 将调用转交给 AudioAACENCLtpReconstruct，不传入参数。 | 已注释 | — |
| [0x1046f0](0x1046f0.c) | \`AudioAACENCfaacEncClose\` | 将调用转交给 AudioAACENCfaacEncClose，不传入参数。 | 已注释 | — |
| [0x104700](0x104700.c) | \`AudioAACENCFilterBankInit\` | 将调用转交给 AudioAACENCFilterBankInit，不传入参数。 | 已注释 | — |
| [0x104710](0x104710.c) | \`AudioAACENCfaacEncEncode\` | 将调用转交给 AudioAACENCfaacEncEncode，不传入参数。 | 已注释 | — |
| [0x104720](0x104720.c) | \`AudioAACENCAACQuantizeEnd\` | 将调用转交给 AudioAACENCAACQuantizeEnd，不传入参数。 | 已注释 | — |
| [0x104730](0x104730.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x104740](0x104740.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x104750](0x104750.c) | \`AudioAACENClog2x\` | 将调用转交给 AudioAACENClog2x，不传入参数。 | 已注释 | — |
| [0x104760](0x104760.c) | \`AudioAACENCfaacEncSetConfiguration\` | 将调用转交给 AudioAACENCfaacEncSetConfiguration，不传入参数。 | 已注释 | — |
| [0x104770](0x104770.c) | \`PredCalcPrediction\` | 将调用转交给 PredCalcPrediction，不传入参数。 | 已注释 | — |
| [0x104780](0x104780.c) | \`GetPcmDataSize\` | 将调用转交给 GetPcmDataSize，不传入参数。 | 已注释 | — |
| [0x104790](0x104790.c) | \`quantize\_xrpow\_ISO\` | 将调用转交给 quantize\_xrpow\_ISO，不传入参数。 | 已注释 | — |
| [0x1047a0](0x1047a0.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 将调用转发给外部函数 sqrt。 | 外部符号 | 调用约定未知 |
| [0x1047b0](0x1047b0.c) | \`CopyPredInfo\` | 将调用转交给 CopyPredInfo，不传入参数。 | 已注释 | — |
| [0x1047c0](0x1047c0.c) | \`AudioAACENCfft\` | 将调用转交给 AudioAACENCfft，不传入参数。 | 已注释 | — |
| [0x1047d0](0x1047d0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1047e0](0x1047e0.c) | \`AudioMP3ENCmuls6\` | 将调用转交给 AudioMP3ENCmuls6，不传入参数。 | 已注释 | — |
| [0x1047f0](0x1047f0.c) | \`AudioMP3ENCmuls2\` | 将调用转交给 AudioMP3ENCmuls2，不传入参数。 | 已注释 | — |
| [0x104800](0x104800.c) | \`AudioAACENCSortForGrouping\` | 将调用转交给 AudioAACENCSortForGrouping，不传入参数。 | 已注释 | — |
| [0x104810](0x104810.c) | \`AudioAACENCGetSRIndex\` | 将调用转交给 AudioAACENCGetSRIndex，不传入参数。 | 已注释 | — |
| [0x104820](0x104820.c) | \`bin\_search\_StepSize\` | 将调用转交给 bin\_search\_StepSize，不传入参数。 | 已注释 | — |
| [0x104830](0x104830.c) | \`format\_bitstream\` | 将调用转交给 format\_bitstream，不传入参数。 | 已注释 | — |
| [0x104840](0x104840.c) | \`PutBit\` | 将调用转交给 PutBit，不传入参数。 | 已注释 | — |
| [0x104850](0x104850.c) | \`lame\_init\_old\` | 将调用转交给 lame\_init\_old，不传入参数。 | 已注释 | — |
| [0x104860](0x104860.c) | \`ResvFrameEnd\` | 将调用转交给 ResvFrameEnd，不传入参数。 | 已注释 | — |
| [0x104870](0x104870.c) | \`ReadPcmDataForEnc\` | 将调用转交给 ReadPcmDataForEnc，不传入参数。 | 已注释 | — |
| [0x104880](0x104880.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x104890](0x104890.c) | \`AudioAACENCCalcAvgEnrg\` | 将调用转交给 AudioAACENCCalcAvgEnrg，不传入参数。 | 已注释 | — |
| [0x1048a0](0x1048a0.c) | \`ix\_max\` | 将调用转交给 ix\_max，不传入参数。 | 已注释 | — |
| [0x1048b0](0x1048b0.c) | \`AudioAACENCLtpEncode\` | 将调用转交给 AudioAACENCLtpEncode，不传入参数。 | 已注释 | — |
| [0x1048c0](0x1048c0.c) | \`AudioAACENCfaacEncGetCurrentConfiguration\` | 将调用转交给 AudioAACENCfaacEncGetCurrentConfiguration，不传入参数。 | 已注释 | — |
| [0x1048d0](0x1048d0.c) | \`lame\_encode\_buffer\_sample\_t\` | 将调用转交给 lame\_encode\_buffer\_sample\_t，不传入参数。 | 已注释 | — |
| [0x1048e0](0x1048e0.c) | \`AudioAACENCTnsEncodeFilterOnly\` | 将调用转交给 AudioAACENCTnsEncodeFilterOnly，不传入参数。 | 已注释 | — |
| [0x1048f0](0x1048f0.c) | \`AudioPCMEncInit\` | 将调用转交给 AudioPCMEncInit，不传入参数。 | 已注释 | — |
| [0x104900](0x104900.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x104910](0x104910.c) | \`copy\_buffer\` | 复制 buffer。 | 已注释 | — |
| [0x104920](0x104920.c) | \`AudioAACENCGetChannelInfo\` | 将调用转交给 AudioAACENCGetChannelInfo，不传入参数。 | 已注释 | — |
| [0x104930](0x104930.c) | \`AudioAACENCTnsDecodeFilterOnly\` | 将调用转交给 AudioAACENCTnsDecodeFilterOnly，不传入参数。 | 已注释 | — |
| [0x104940](0x104940.c) | \`AudioAACENCHuffmanEnd\` | 将调用转交给 AudioAACENCHuffmanEnd，不传入参数。 | 已注释 | — |
| [0x104950](0x104950.c) | \`iteration\_loop\` | 将调用转交给 iteration\_loop，不传入参数。 | 已注释 | — |
| [0x104960](0x104960.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x104970](0x104970.c) | \`AudioAACENCWriteBitstream\` | 将调用转交给 AudioAACENCWriteBitstream，不传入参数。 | 已注释 | — |
| [0x104980](0x104980.c) | \`AudioMP3ENCcount\_bits\` | 将调用转交给 AudioMP3ENCcount\_bits，不传入参数。 | 已注释 | — |
| [0x104990](0x104990.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1049a0](0x1049a0.c) | \`AudioMP3ENCmuls\` | 将调用转交给 AudioMP3ENCmuls，不传入参数。 | 已注释 | — |
| [0x1049b0](0x1049b0.c) | \`AudioAACENCAACQuantizeInit\` | 将调用转交给 AudioAACENCAACQuantizeInit，不传入参数。 | 已注释 | — |
| [0x1049c0](0x1049c0.c) | \`get\_audio\` | 将调用转交给 get\_audio，不传入参数。 | 已注释 | — |
| [0x1049d0](0x1049d0.c) | \`AudioAACENCGetMaxPredSfb\` | 将调用转交给 AudioAACENCGetMaxPredSfb，不传入参数。 | 已注释 | — |
| [0x1049e0](0x1049e0.c) | \`AudioAACENCEncInit\` | 将调用转交给 AudioAACENCEncInit，不传入参数。 | 已注释 | — |
| [0x1049f0](0x1049f0.c) | \`on\_pe\` | 处理 pe 事件。 | 已注释 | — |
| [0x104a00](0x104a00.c) | \`&lt;EXTERNAL&gt;::pow\` | 将调用转发给外部函数 pow。 | 外部符号 | 调用约定未知 |
| [0x104a10](0x104a10.c) | \`AudioAACENCMSEncode\` | 将调用转交给 AudioAACENCMSEncode，不传入参数。 | 已注释 | — |
| [0x104a20](0x104a20.c) | \`AudioAACENCFilterBankEnd\` | 将调用转交给 AudioAACENCFilterBankEnd，不传入参数。 | 已注释 | — |
| [0x104a30](0x104a30.c) | \`AudioAACENCHuffmanInit\` | 将调用转交给 AudioAACENCHuffmanInit，不传入参数。 | 已注释 | — |
| [0x104a40](0x104a40.c) | \`AudioAACENCBitSearch\` | 将调用转交给 AudioAACENCBitSearch，不传入参数。 | 已注释 | — |
| [0x104a50](0x104a50.c) | \`AudioMP3ENCEncInit\` | 将调用转交给 AudioMP3ENCEncInit，不传入参数。 | 已注释 | — |
| [0x104a60](0x104a60.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x104a70](0x104a70.c) | \`mdct\_sub48\` | 将调用转交给 mdct\_sub48，不传入参数。 | 已注释 | — |
| [0x104a80](0x104a80.c) | \`AudioAACENCfft\_terminate\` | 将调用转交给 AudioAACENCfft\_terminate，不传入参数。 | 已注释 | — |
| [0x104a90](0x104a90.c) | \`AudioAACENCfaacEncOpen\` | 将调用转交给 AudioAACENCfaacEncOpen，不传入参数。 | 已注释 | — |
| [0x104aa0](0x104aa0.c) | \`BitrateIndex\` | 将调用转交给 BitrateIndex，不传入参数。 | 已注释 | — |
| [0x104ab0](0x104ab0.c) | \`AudioAACENCOutputBits\` | 将调用转交给 AudioAACENCOutputBits，不传入参数。 | 已注释 | — |
| [0x104ac0](0x104ac0.c) | \`AudioAACENCMaxBitrate\` | 将调用转交给 AudioAACENCMaxBitrate，不传入参数。 | 已注释 | — |
| [0x104ad0](0x104ad0.c) | \`AudioMP3ENCEncExit\` | 将调用转交给 AudioMP3ENCEncExit，不传入参数。 | 已注释 | — |
| [0x104ae0](0x104ae0.c) | \`AudioAACENCTnsInit\` | 将调用转交给 AudioAACENCTnsInit，不传入参数。 | 已注释 | — |
| [0x104af0](0x104af0.c) | \`count\_bit\_ESC\` | 将调用转交给 count\_bit\_ESC，不传入参数。 | 已注释 | — |
| [0x104b00](0x104b00.c) | \`lame\_init\_params\` | 将调用转交给 lame\_init\_params，不传入参数。 | 已注释 | — |
| [0x104b10](0x104b10.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x104b20](0x104b20.c) | \`AudioAACENCCalcBits\` | 将调用转交给 AudioAACENCCalcBits，不传入参数。 | 已注释 | — |
| [0x104b30](0x104b30.c) | \`lame\_encode\_mp3\_frame\` | 将调用转交给 lame\_encode\_mp3\_frame，不传入参数。 | 已注释 | — |
| [0x104b40](0x104b40.c) | \`AudioAACENCspecFilter\` | 将调用转交给 AudioAACENCspecFilter，不传入参数。 | 已注释 | — |
| [0x104b50](0x104b50.c) | \`&lt;EXTERNAL&gt;::log\` | 将调用转发给外部函数 log。 | 外部符号 | 调用约定未知 |
| [0x104b60](0x104b60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x104b70](0x104b70.c) | \`AudioAACENCLtpInit\` | 将调用转交给 AudioAACENCLtpInit，不传入参数。 | 已注释 | — |
| [0x104b80](0x104b80.c) | \`AudioAACENCLtpUpdate\` | 将调用转交给 AudioAACENCLtpUpdate，不传入参数。 | 已注释 | — |
| [0x104b90](0x104b90.c) | \`AudioMP3ENChuffman\_init\` | 将调用转交给 AudioMP3ENChuffman\_init，不传入参数。 | 已注释 | — |
| [0x104ba0](0x104ba0.c) | \`AudioPCMEncExit\` | 将调用转交给 AudioPCMEncExit，不传入参数。 | 已注释 | — |
| [0x104bb0](0x104bb0.c) | \`AudioAACENCLtpEnd\` | 将调用转交给 AudioAACENCLtpEnd，不传入参数。 | 已注释 | — |
| [0x104bc0](0x104bc0.c) | \`AudioAACENCIFilterBank\` | 将调用转交给 AudioAACENCIFilterBank，不传入参数。 | 已注释 | — |
| [0x104bd0](0x104bd0.c) | \`AudioMP3ENCmuls3\` | 将调用转交给 AudioMP3ENCmuls3，不传入参数。 | 已注释 | — |
| [0x104be0](0x104be0.c) | \`AudioAACENCFilterBank\` | 将调用转交给 AudioAACENCFilterBank，不传入参数。 | 已注释 | — |
| [0x104bf0](0x104bf0.c) | \`map2MP3FrequencyIndex\` | 将调用转交给 map2MP3FrequencyIndex，不传入参数。 | 已注释 | — |
| [0x104c00](0x104c00.c) | \`PredInit\` | 将调用转交给 PredInit，不传入参数。 | 已注释 | — |
| [0x104c10](0x104c10.c) | \`AudioAACENCrfft\` | 将调用转交给 AudioAACENCrfft，不传入参数。 | 已注释 | — |
| [0x104c20](0x104c20.c) | \`count\_bits\_long\` | 将调用转交给 count\_bits\_long，不传入参数。 | 已注释 | — |
| [0x104c30](0x104c30.c) | \`lame\_errorf\` | 将调用转交给 lame\_errorf，不传入参数。 | 已注释 | — |
| [0x104c40](0x104c40.c) | \`AudioAACENCAllocMemory\` | 将调用转交给 AudioAACENCAllocMemory，不传入参数。 | 已注释 | — |
| [0x104c50](0x104c50.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x104c60](0x104c60.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x104c70](0x104c70.c) | \`AudioAACENCCloseBitStream\` | 将调用转交给 AudioAACENCCloseBitStream，不传入参数。 | 已注释 | — |
| [0x104c80](0x104c80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x104c90](0x104c90.c) | \`AudioAACENCOpenBitStream\` | 将调用转交给 AudioAACENCOpenBitStream，不传入参数。 | 已注释 | — |
| [0x104ca0](0x104ca0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x104cb0](0x104cb0.c) | \`AudioAACENCfft\_initialize\` | 将调用转交给 AudioAACENCfft\_initialize，不传入参数。 | 已注释 | — |
| [0x104cc0](0x104cc0.c) | \`AudioAACENCFreeMemory\` | 将调用转交给 AudioAACENCFreeMemory，不传入参数。 | 已注释 | — |
| [0x104cd0](0x104cd0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x104ce4](0x104ce4.c) | \`FUN\_00104ce4\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104d18](0x104d18.c) | \`FUN\_00104d18\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104d50](0x104d50.c) | \`\_FINI\_0\` | 功能未能确认；可见将 1 写入 DAT\_00137d80 的操作。 | 未确认 | — |
| [0x104da0](0x104da0.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104db0](0x104db0.c) | \`AACEncInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x104e20](0x104e20.c) | \`AACEncExit\` | 功能未能确认；可见对 AudioAACENCfaacEncClose 的调用。 | 未确认 | — |
| [0x104e80](0x104e80.c) | \`AACframeEnc\` | 功能未能确认；可见对 AudioAACENCfaacEncOpen、AudioAACENCfaacEncGetCurrentConfiguration 的调用。 | 未确认 | — |
| [0x105120](0x105120.c) | \`AudioAACENCEncInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x105160](0x105160.c) | \`AudioAACENCEncExit\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x105180](0x105180.c) | \`AudioAACENClog2x\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x105270](0x105270.c) | \`AudioAACENCAACQuantizeEnd\` | 功能未能确认；可见对 AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x1052e0](0x1052e0.c) | \`AudioAACENCAACQuantizeInit\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCAACQuantizeEnd 的调用。 | 未确认 | — |
| [0x105398](0x105398.c) | \`AudioAACENCAACQuantize\` | 功能未能确认；可见对 NEON\_smaxv、NEON\_smax 的调用。 | 未确认 | — |
| [0x106858](0x106858.c) | \`AudioAACENCSortForGrouping\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x240 处的操作。 | 未确认 | — |
| [0x106b58](0x106b58.c) | \`AudioAACENCCalcAvgEnrg\` | 功能未能确认。 | 未确认 | — |
| [0x106bb8](0x106bb8.c) | \`PredInit\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x106bf0](0x106bf0.c) | \`CopyPredInfo\` | 功能未能确认；检查 uVar8 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x106d88](0x106d88.c) | \`PredCalcPrediction\` | 功能未能确认；可见对 CopyPredInfo 的调用。 | 未确认 | — |
| [0x107b60](0x107b60.c) | \`FUN\_00107b60\` | 功能未能确认；可见对 AudioAACENCSortBookNumbers、AudioAACENCWriteScalefactors 的调用。 | 未确认 | — |
| [0x107de0](0x107de0.c) | \`AudioAACENCOpenBitStream\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x107e28](0x107e28.c) | \`AudioAACENCCloseBitStream\` | 功能未能确认；可见返回表达式 uVar2 &gt;&gt; 3。 | 未确认 | — |
| [0x107e40](0x107e40.c) | \`PutBit\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x107f10](0x107f10.c) | \`FUN\_00107f10\` | 功能未能确认；可见对 PutBit 的调用。 | 未确认 | — |
| [0x1083f4](0x1083f4.c) | \`FUN\_001083f4\` | 功能未能确认；可见对 AudioAACENCSortBookNumbers、AudioAACENCWriteScalefactors 的调用。 | 未确认 | — |
| [0x1083f8](0x1083f8.c) | \`FUN\_001083f8\` | 功能未能确认；可见对 AudioAACENCSortBookNumbers、AudioAACENCWriteScalefactors 的调用。 | 未确认 | — |
| [0x1088e0](0x1088e0.c) | \`FUN\_001088e0\` | 功能未能确认；可见对 PutBit、AudioAACENCSortBookNumbers 的调用。 | 未确认 | — |
| [0x108bf0](0x108bf0.c) | \`AudioAACENCWriteBitstream\` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 未确认 | — |
| [0x109500](0x109500.c) | \`AudioAACENCGetChannelInfo\` | 功能未能确认；检查条件 param\_2 == 2。 | 未确认 | — |
| [0x1095f8](0x1095f8.c) | \`FUN\_001095f8\` | 功能未能确认；可见对 AudioAACENCAllocMemory 的调用。 | 未确认 | — |
| [0x1096dc](0x1096dc.c) | \`FUN\_001096dc\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x1096e0](0x1096e0.c) | \`AudioAACENCfft\_initialize\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x109984](0x109984.c) | \`FUN\_00109984\` | 功能未能确认；可见对 AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x109988](0x109988.c) | \`AudioAACENCfft\_terminate\` | 功能未能确认；可见对 AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x109a1c](0x109a1c.c) | \`FUN\_00109a1c\` | 功能未能确认；函数体调用了 FUN\_001095f8。 | 未确认 | — |
| [0x109a20](0x109a20.c) | \`AudioAACENCfft\` | 功能未能确认；函数体调用了 FUN\_001095f8。 | 未确认 | — |
| [0x109b6c](0x109b6c.c) | \`FUN\_00109b6c\` | 调用 memset 按字节填充内存；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x109b70](0x109b70.c) | \`AudioAACENCrfft\` | 调用 memset 按字节填充内存；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x109bec](0x109bec.c) | \`FUN\_00109bec\` | 功能未能确认；可见对 AudioAACENCfft 的调用。 | 未确认 | — |
| [0x109bf0](0x109bf0.c) | \`AudioAACENCffti\` | 功能未能确认；可见对 AudioAACENCfft 的调用。 | 未确认 | — |
| [0x109d50](0x109d50.c) | \`AudioAACENCFilterBankEnd\` | 功能未能确认；可见对 AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x109dd8](0x109dd8.c) | \`AudioAACENCFilterBankInit\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFilterBankEnd 的调用。 | 未确认 | — |
| [0x109e8c](0x109e8c.c) | \`FUN\_00109e8c\` | 功能未能确认；可见对 memcpy、a64\_TBL 的调用。 | 未确认 | 移除不可达块 |
| [0x109e90](0x109e90.c) | \`AudioAACENCFilterBank\` | 功能未能确认；可见对 memcpy、a64\_TBL 的调用。 | 未确认 | 移除不可达块 |
| [0x10a4b0](0x10a4b0.c) | \`AudioAACENCIFilterBank\` | 功能未能确认；可见对 AudioAACENCAllocMemory、memcpy 的调用。 | 未确认 | — |
| [0x10ac00](0x10ac00.c) | \`AudioAACENCspecFilter\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x10ac30](0x10ac30.c) | \`AudioAACENCfaacEncGetVersion\` | 功能未能确认。 | 未确认 | — |
| [0x10ac58](0x10ac58.c) | \`AudioAACENCfaacEncGetDecoderSpecificInfo\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCOpenBitStream 的调用。 | 未确认 | — |
| [0x10ad28](0x10ad28.c) | \`AudioAACENCfaacEncGetCurrentConfiguration\` | 返回表达式 param\_1 + 0x654fc 的值。 | 已注释 | — |
| [0x10ad34](0x10ad34.c) | \`FUN\_0010ad34\` | 功能未能确认；可见对 AudioAACENCTnsInit、AudioAACENCMaxBitrate 的调用。 | 未确认 | — |
| [0x10ad38](0x10ad38.c) | \`AudioAACENCfaacEncSetConfiguration\` | 功能未能确认；可见对 AudioAACENCTnsInit、AudioAACENCMaxBitrate 的调用。 | 未确认 | — |
| [0x10b1b8](0x10b1b8.c) | \`AudioAACENCfaacEncClose\` | 功能未能确认；可见对 AudioAACENCFilterBankEnd、AudioAACENCLtpEnd 的调用。 | 未确认 | — |
| [0x10b2d8](0x10b2d8.c) | \`AudioAACENCfaacEncOpen\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCGetSRIndex 的调用。 | 未确认 | — |
| [0x10b710](0x10b710.c) | \`AudioAACENCfaacEncEncode\` | 功能未能确认；可见对 AudioAACENCGetChannelInfo、AudioAACENCAllocMemory 的调用。 | 未确认 | — |
| [0x10c738](0x10c738.c) | \`AudioAACENCHuffmanEnd\` | 功能未能确认；可见对 AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x10c7c0](0x10c7c0.c) | \`AudioAACENCHuffmanInit\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCHuffmanEnd 的调用。 | 未确认 | — |
| [0x10c888](0x10c888.c) | \`AudioAACENCOutputBits\` | 功能未能确认；检查条件 param\_2 == 6。 | 未确认 | — |
| [0x10d648](0x10d648.c) | \`AudioAACENCCalcBits\` | 功能未能确认；检查条件 param\_2 == 6。 | 未确认 | — |
| [0x10dd08](0x10dd08.c) | \`AudioAACENCNoiselessBitCount\` | 功能未能确认；可见对 MP\_INT\_ABS、NEON\_smax 的调用。 | 未确认 | — |
| [0x10e180](0x10e180.c) | \`AudioAACENCBitSearch\` | 功能未能确认；可见对 AudioAACENClog2x、AudioAACENCNoiselessBitCount 的调用。 | 未确认 | — |
| [0x10e26c](0x10e26c.c) | \`FUN\_0010e26c\` | 功能未能确认；可见对 PutBit 的调用。 | 未确认 | — |
| [0x10e270](0x10e270.c) | \`AudioAACENCSortBookNumbers\` | 功能未能确认；可见对 PutBit 的调用。 | 未确认 | — |
| [0x10e51c](0x10e51c.c) | \`FUN\_0010e51c\` | 功能未能确认；可见对 PutBit 的调用。 | 未确认 | — |
| [0x10e520](0x10e520.c) | \`AudioAACENCWriteScalefactors\` | 功能未能确认；可见对 PutBit 的调用。 | 未确认 | — |
| [0x10e7b0](0x10e7b0.c) | \`FUN\_0010e7b0\` | 功能未能确认；检查条件 param\_5 == 2。 | 未确认 | — |
| [0x10e9c0](0x10e9c0.c) | \`AudioAACENCLtpEnd\` | 功能未能确认；可见对 AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x10ea7c](0x10ea7c.c) | \`FUN\_0010ea7c\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCLtpEnd 的调用。 | 未确认 | — |
| [0x10ea80](0x10ea80.c) | \`AudioAACENCLtpInit\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCLtpEnd 的调用。 | 未确认 | — |
| [0x10ebc0](0x10ebc0.c) | \`AudioAACENCLtpEncode\` | 功能未能确认；可见对 AudioAACENCTnsEncodeFilterOnly 的调用。 | 未确认 | 移除不可达块 |
| [0x10ee48](0x10ee48.c) | \`AudioAACENCLtpReconstruct\` | 功能未能确认。 | 未确认 | — |
| [0x10ef60](0x10ef60.c) | \`AudioAACENCLtpUpdate\` | 功能未能确认。 | 未确认 | — |
| [0x10f1d8](0x10f1d8.c) | \`AudioAACENCMSEncode\` | 功能未能确认；可见对 MP\_INT\_ABS、NEON\_smax 的调用。 | 未确认 | — |
| [0x10f7e0](0x10f7e0.c) | \`AudioAACENCMSReconstruct\` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 未确认 | — |
| [0x10fb60](0x10fb60.c) | \`FUN\_0010fb60\` | 功能未能确认；可见对 AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x10fc10](0x10fc10.c) | \`FUN\_0010fc10\` | 功能未能确认；可见对 memcpy、NEON\_scvtf 的调用。 | 未确认 | — |
| [0x110080](0x110080.c) | \`FUN\_00110080\` | 功能未能确认；可见对 sqrt、SQRT 的调用。 | 未确认 | — |
| [0x110b20](0x110b20.c) | \`FUN\_00110b20\` | 功能未能确认；函数体调用了 FUN\_00110080。 | 未确认 | — |
| [0x110bf8](0x110bf8.c) | \`FUN\_00110bf8\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x110d78](0x110d78.c) | \`FUN\_00110d78\` | 功能未能确认；可见对 NEON\_ext 的调用。 | 未确认 | — |
| [0x111114](0x111114.c) | \`FUN\_00111114\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x111118](0x111118.c) | \`FUN\_00111118\` | 功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCFreeMemory 的调用。 | 未确认 | — |
| [0x111300](0x111300.c) | \`AudioAACENCTnsInit\` | 功能未能确认；检查条件 param\_1\[0x19544\] == 1。 | 未确认 | — |
| [0x1114d0](0x1114d0.c) | \`AudioAACENCTnsEncode\` | 功能未能确认；可见对 ABS、NEON\_ext 的调用。 | 未确认 | — |
| [0x1118a0](0x1118a0.c) | \`AudioAACENCTnsEncodeFilterOnly\` | 功能未能确认；检查条件 param\_4 == 2。 | 未确认 | — |
| [0x111b80](0x111b80.c) | \`AudioAACENCTnsDecodeFilterOnly\` | 功能未能确认；检查条件 param\_4 == 2。 | 未确认 | — |
| [0x111df8](0x111df8.c) | \`AudioAACENCGetSRIndex\` | 功能未能确认；检查条件 param\_1 &lt; 0x3620。 | 未确认 | — |
| [0x111ed8](0x111ed8.c) | \`AudioAACENCMaxBitrate\` | 返回表达式 (int)((double)param\_1 \* 6144.0 \* 0.0009765625 + 0.5) 的值。 | 已注释 | — |
| [0x111f08](0x111f08.c) | \`AudioAACENCMinBitrate\` | 直接返回常量 8000。 | 已注释 | — |
| [0x111f10](0x111f10.c) | \`AudioAACENCGetMaxPredSfb\` | 返回表达式 \*(undefined4 \*)(AudioAACENCMaxPredSfb + (long)param\_1 \* 4) 的值。 | 已注释 | — |
| [0x111f20](0x111f20.c) | \`AudioAACENCBitAllocation\` | 功能未能确认；可见对 sqrt、SQRT 的调用。 | 未确认 | — |
| [0x111fb8](0x111fb8.c) | \`AudioAACENCMaxBitresSize\` | 返回表达式 0x1800 - (int)(((double)param\_1 / (double)param\_2) \* 1024.0) 的值。 | 已注释 | — |
| [0x111fd8](0x111fd8.c) | \`AudioAACENCAllocMemory\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x111ff0](0x111ff0.c) | \`AudioAACENCFreeMemory\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x112000](0x112000.c) | \`MP3EncInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x112050](0x112050.c) | \`MP3EncExit\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x112098](0x112098.c) | \`MP3Encframe\` | 功能未能确认；可见对 lame\_init\_old、lame\_init\_params 的调用。 | 未确认 | — |
| [0x112230](0x112230.c) | \`AudioMP3ENCEncInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x112270](0x112270.c) | \`AudioMP3ENCEncExit\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x112288](0x112288.c) | \`FWRITEBS\` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 2 处的操作。 | 未确认 | — |
| [0x1122a0](0x1122a0.c) | \`FREADPCM\` | 功能未能确认；可见对 ReadPcmDataForEnc 的调用。 | 未确认 | — |
| [0x1122d0](0x1122d0.c) | \`get\_audio\` | 读取 audio。 | 已注释 | — |
| [0x112410](0x112410.c) | \`FUN\_00112410\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x112860](0x112860.c) | \`format\_bitstream\` | 功能未能确认；可见对 lame\_errorf、memcpy 的调用。 | 未确认 | 子程序不返回 |
| [0x113e00](0x113e00.c) | \`copy\_buffer\` | 复制 buffer。 | 已注释 | 全局起始猜测、子程序不返回 |
| [0x113f98](0x113f98.c) | \`ix\_max\` | 功能未能确认。 | 未确认 | — |
| [0x114018](0x114018.c) | \`count\_bit\_ESC\` | 功能未能确认；可见将 0xf 写入 param\_1 偏移 0x58b0 处的操作。 | 未确认 | — |
| [0x114124](0x114124.c) | \`FUN\_00114124\` | 功能未能确认；可见对 ix\_max、count\_bit\_ESC 的调用。 | 未确认 | — |
| [0x114128](0x114128.c) | \`FUN\_00114128\` | 功能未能确认；可见对 ix\_max、count\_bit\_ESC 的调用。 | 未确认 | — |
| [0x114524](0x114524.c) | \`FUN\_00114524\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa148 处的操作。 | 未确认 | — |
| [0x114528](0x114528.c) | \`count\_bits\_long\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa148 处的操作。 | 未确认 | — |
| [0x114840](0x114840.c) | \`AudioMP3ENCcount\_bits\` | 功能未能确认；可见对 AudioMP3ENCmuls6、quantize\_xrpow\_ISO 的调用。 | 未确认 | — |
| [0x1148e8](0x1148e8.c) | \`AudioMP3ENChuffman\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1149f8](0x1149f8.c) | \`bin\_search\_StepSize\` | 功能未能确认；可见对 AudioMP3ENCcount\_bits 的调用。 | 未确认 | — |
| [0x114b4c](0x114b4c.c) | \`FUN\_00114b4c\` | 功能未能确认；可见对 ResvFrameBegin、on\_pe 的调用。 | 未确认 | — |
| [0x114b50](0x114b50.c) | \`iteration\_loop\` | 功能未能确认；可见对 ResvFrameBegin、on\_pe 的调用。 | 未确认 | — |
| [0x114f48](0x114f48.c) | \`ResvFrameBegin\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5628 处的操作。 | 未确认 | — |
| [0x114f88](0x114f88.c) | \`ResvFrameEnd\` | 功能未能确认。 | 未确认 | — |
| [0x114fd8](0x114fd8.c) | \`on\_pe\` | 处理 pe 事件。 | 已注释 | — |
| [0x115088](0x115088.c) | \`quantize\_xrpow\_ISO\` | 功能未能确认；可见对 AudioMP3ENCmuls6 的调用。 | 未确认 | — |
| [0x115168](0x115168.c) | \`lame\_encode\_mp3\_frame\` | 功能未能确认；可见对 mdct\_sub48、iteration\_loop 的调用。 | 未确认 | — |
| [0x115200](0x115200.c) | \`mul\` | 返回表达式 param\_1 \* param\_2 &gt;&gt; 0x20 的值。 | 已注释 | — |
| [0x115210](0x115210.c) | \`AudioMP3ENCmuls\` | 返回表达式 param\_1 \* param\_2 &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x115220](0x115220.c) | \`AudioMP3ENCmuls3\` | 返回表达式 param\_1 \* param\_2 &gt;&gt; 0x17 的值。 | 已注释 | — |
| [0x115230](0x115230.c) | \`muls4\` | 返回表达式 param\_1 \* param\_2 &gt;&gt; 0xe 的值。 | 已注释 | — |
| [0x115240](0x115240.c) | \`muls5\` | 返回表达式 param\_1 \* param\_2 &gt;&gt; ((ulong)(0x2d - param\_3) &amp; 0x3f) 的值。 | 已注释 | — |
| [0x115258](0x115258.c) | \`AudioMP3ENCmuls6\` | 功能未能确认。 | 未确认 | — |
| [0x115278](0x115278.c) | \`AudioMP3ENCmuls2\` | 返回表达式 param\_1 \* param\_2 &gt;&gt; 0x1e 的值。 | 已注释 | — |
| [0x115288](0x115288.c) | \`mulr\` | 返回表达式 param\_1 \* param\_2 + 0x80000000 &gt;&gt; 0x20 的值。 | 已注释 | — |
| [0x115298](0x115298.c) | \`mulsr\` | 返回表达式 param\_1 \* param\_2 \* 2 + 0x800000000 &gt;&gt; 0x20 的值。 | 已注释 | — |
| [0x1152b0](0x1152b0.c) | \`FUN\_001152b0\` | 功能未能确认；可见对 AudioMP3ENCmuls、AudioMP3ENCmuls2 的调用。 | 未确认 | — |
| [0x115e64](0x115e64.c) | \`FUN\_00115e64\` | 功能未能确认；可见对 AudioMP3ENCmuls3、AudioMP3ENCmuls 的调用。 | 未确认 | — |
| [0x115e68](0x115e68.c) | \`mdct\_sub48\` | 功能未能确认；可见对 AudioMP3ENCmuls3、AudioMP3ENCmuls 的调用。 | 未确认 | — |
| [0x116898](0x116898.c) | \`map2MP3Frequency\` | 功能未能确认；检查条件 param\_1 &lt; 0x1f41。 | 未确认 | — |
| [0x116910](0x116910.c) | \`BitrateIndex\` | 功能未能确认；可见将 0x12 写入 param\_1 偏移 0xbc 处的操作。 | 未确认 | — |
| [0x116a70](0x116a70.c) | \`lame\_debugf\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116a78](0x116a78.c) | \`lame\_msgf\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116a80](0x116a80.c) | \`lame\_errorf\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116a90](0x116a90.c) | \`map2MP3FrequencyIndex\` | 功能未能确认。 | 未确认 | — |
| [0x116b24](0x116b24.c) | \`FUN\_00116b24\` | 功能未能确认；可见对 BitrateIndex、map2MP3FrequencyIndex 的调用。 | 未确认 | — |
| [0x116b28](0x116b28.c) | \`lame\_init\_params\` | 功能未能确认；可见对 BitrateIndex、map2MP3FrequencyIndex 的调用。 | 未确认 | — |
| [0x116e10](0x116e10.c) | \`lame\_encode\_buffer\_sample\_t\` | 功能未能确认；可见对 lame\_encode\_mp3\_frame 的调用。 | 未确认 | — |
| [0x117290](0x117290.c) | \`lame\_init\_old\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xac 处的操作。 | 未确认 | — |
| [0x117310](0x117310.c) | \`AudioPCMENCPCMEncInit\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x117358](0x117358.c) | \`AudioPCMENCPCMEncExit\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x1173c0](0x1173c0.c) | \`AudioPCMENCPCMframeEnc\` | 功能未能确认；可见对 GetPcmDataSize、ReadPcmDataForEnc 的调用。 | 未确认 | — |
| [0x117570](0x117570.c) | \`AudioPCMENCEncInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1175b0](0x1175b0.c) | \`AudioPCMENCEncExit\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1175c8](0x1175c8.c) | \`FUN\_001175c8\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x117600](0x117600.c) | \`FUN\_00117600\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x117638](0x117638.c) | \`FUN\_00117638\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1177a8](0x1177a8.c) | \`FUN\_001177a8\` | 功能未能确认；可见对 pthread\_mutex\_lock、printf 的调用。 | 未确认 | — |
| [0x1178e4](0x1178e4.c) | \`FUN\_001178e4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x117a14](0x117a14.c) | \`FUN\_00117a14\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x117a18](0x117a18.c) | \`FUN\_00117a18\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x117b38](0x117b38.c) | \`FUN\_00117b38\` | 功能未能确认；可见对 AudioAACENCEncExit、AudioMP3ENCEncExit 的调用。 | 未确认 | — |
| [0x117c18](0x117c18.c) | \`GetPcmDataSize\` | 返回表达式 \*(undefined4 \*)(\*(long \*)(param\_1 + 0x30) + 0x20) 的值。 | 已注释 | — |
| [0x117c24](0x117c24.c) | \`FUN\_00117c24\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x117c28](0x117c28.c) | \`ReadPcmDataForEnc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x117d4c](0x117d4c.c) | \`FUN\_00117d4c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x117d50](0x117d50.c) | \`CreateAudioEncoder\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x117d9c](0x117d9c.c) | \`FUN\_00117d9c\` | 功能未能确认；可见对 calloc、AudioAACENCEncInit 的调用。 | 未确认 | — |
| [0x117da0](0x117da0.c) | \`InitializeAudioEncoder\` | 功能未能确认；可见对 calloc、AudioAACENCEncInit 的调用。 | 未确认 | — |
| [0x1180b0](0x1180b0.c) | \`ResetAudioEncoder\` | 功能未能确认；函数体调用了 FUN\_00117b38。 | 未确认 | — |
| [0x1180c8](0x1180c8.c) | \`DestroyAudioEncoder\` | 功能未能确认；可见对 AudioAACENCEncExit、AudioMP3ENCEncExit 的调用。 | 未确认 | — |
| [0x1180d0](0x1180d0.c) | \`EncodeAudioStream\` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1180d8](0x1180d8.c) | \`WriteAudioStreamBuffer\` | 通过表中偏移 0x10 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1180e0](0x1180e0.c) | \`RequestAudioFrameBuffer\` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1180e8](0x1180e8.c) | \`ReturnAudioFrameBuffer\` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1180f0](0x1180f0.c) | \`PCMEncInit\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x118138](0x118138.c) | \`PCMEncExit\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x1181a0](0x1181a0.c) | \`PCMframeEnc\` | 功能未能确认；可见对 GetPcmDataSize、ReadPcmDataForEnc 的调用。 | 未确认 | — |
| [0x118648](0x118648.c) | \`AudioPCMEncInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x118688](0x118688.c) | \`AudioPCMEncExit\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1186a0](0x1186a0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x138000](0x138000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138008](0x138008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138010](0x138010.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138018](0x138018.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138020](0x138020.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138028](0x138028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138030](0x138030.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138040](0x138040.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138048](0x138048.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138050](0x138050.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138058](0x138058.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138060](0x138060.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138068](0x138068.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x138070](0x138070.c) | \`&lt;EXTERNAL&gt;::pow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138078](0x138078.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138080](0x138080.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138088](0x138088.c) | \`&lt;EXTERNAL&gt;::log\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138090](0x138090.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x138098](0x138098.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1380a0](0x1380a0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1380a8](0x1380a8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1380b0](0x1380b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1380b8](0x1380b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
