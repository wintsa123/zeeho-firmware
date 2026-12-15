<!-- index_readmes.py -->

# libaw_aacdec.so · AArch64 · 76c968fba5a3 函数索引

[上级组件](../README.md)

正文 213 · 未确认 132 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 20

地址分段：[0x102c60–0x12f050](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102c60](0x102c60.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102c80](0x102c80.c) | \`FUN\_00102c80\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102ca0](0x102ca0.c) | \`AACFreeDecoder\` | 将调用转交给 AACFreeDecoder，不传入参数。 | 已注释 | — |
| [0x102cb0](0x102cb0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102cc0](0x102cc0.c) | \`aw\_reeSBR\` | 将调用转交给 aw\_reeSBR，不传入参数。 | 已注释 | — |
| [0x102cd0](0x102cd0.c) | \`UnpackLATMHeader\` | 将调用转交给 UnpackLATMHeader，不传入参数。 | 已注释 | — |
| [0x102ce0](0x102ce0.c) | \`aacframe\_latm\` | 将调用转交给 aacframe\_latm，不传入参数。 | 已注释 | — |
| [0x102cf0](0x102cf0.c) | \`CalcBitsUsed\` | 将调用转交给 CalcBitsUsed，不传入参数。 | 已注释 | — |
| [0x102d00](0x102d00.c) | \`byteAlign\` | 将调用转交给 byteAlign，不传入参数。 | 已注释 | — |
| [0x102d10](0x102d10.c) | \`QMF\_Analysis\` | 将调用转交给 QMF\_Analysis，不传入参数。 | 已注释 | — |
| [0x102d20](0x102d20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102d30](0x102d30.c) | \`readBits\` | 读取 Bits。 | 已注释 | — |
| [0x102d40](0x102d40.c) | \`GetBits\` | 将调用转交给 GetBits，不传入参数。 | 已注释 | — |
| [0x102d50](0x102d50.c) | \`FFT\_32C\` | 将调用转交给 FFT\_32C，不传入参数。 | 已注释 | — |
| [0x102d60](0x102d60.c) | \`aw\_etADTSChannelMapping\` | 将调用转交给 aw\_etADTSChannelMapping，不传入参数。 | 已注释 | — |
| [0x102d70](0x102d70.c) | \`AACSetRawBlockParams\` | 将调用转交给 AACSetRawBlockParams，不传入参数。 | 已注释 | — |
| [0x102d80](0x102d80.c) | \`DecSpectrumLong\` | 将调用转交给 DecSpectrumLong，不传入参数。 | 已注释 | — |
| [0x102d90](0x102d90.c) | \`aw\_npackADTSHeader\` | 将调用转交给 aw\_npackADTSHeader，不传入参数。 | 已注释 | — |
| [0x102da0](0x102da0.c) | \`aw\_llocateBuffers\` | 将调用转交给 aw\_llocateBuffers，不传入参数。 | 已注释 | — |
| [0x102db0](0x102db0.c) | \`Dec\_SBRNoise\` | 将调用转交给 Dec\_SBRNoise，不传入参数。 | 已注释 | — |
| [0x102dc0](0x102dc0.c) | \`feedBitstream\` | 将调用转交给 feedBitstream，不传入参数。 | 已注释 | — |
| [0x102dd0](0x102dd0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102de0](0x102de0.c) | \`latm\_exit\` | 将调用转交给 latm\_exit，不传入参数。 | 已注释 | — |
| [0x102df0](0x102df0.c) | \`Uncouple\_SBRNoise\` | 将调用转交给 Uncouple\_SBRNoise，不传入参数。 | 已注释 | — |
| [0x102e00](0x102e00.c) | \`aw\_npackADIFHeader\` | 将调用转交给 aw\_npackADIFHeader，不传入参数。 | 已注释 | — |
| [0x102e10](0x102e10.c) | \`Sqrt\_Fix\` | 将调用转交给 Sqrt\_Fix，不传入参数。 | 已注释 | — |
| [0x102e20](0x102e20.c) | \`Unpack\_SBRChannelPair\` | 将调用转交给 Unpack\_SBRChannelPair，不传入参数。 | 已注释 | — |
| [0x102e30](0x102e30.c) | \`Ratio\_PowInv\` | 将调用转交给 Ratio\_PowInv，不传入参数。 | 已注释 | — |
| [0x102e40](0x102e40.c) | \`DWOShortNoClip\` | 将调用转交给 DWOShortNoClip，不传入参数。 | 已注释 | — |
| [0x102e50](0x102e50.c) | \`Calc\_FreqTables\` | 将调用转交给 Calc\_FreqTables，不传入参数。 | 已注释 | — |
| [0x102e60](0x102e60.c) | \`Inv\_RNormalized\` | 将调用转交给 Inv\_RNormalized，不传入参数。 | 已注释 | — |
| [0x102e70](0x102e70.c) | \`Unpack\_SBRHeader\` | 将调用转交给 Unpack\_SBRHeader，不传入参数。 | 已注释 | — |
| [0x102e80](0x102e80.c) | \`aw\_NS\` | 将调用转交给 aw\_NS，不传入参数。 | 已注释 | — |
| [0x102e90](0x102e90.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102ea0](0x102ea0.c) | \`ga\_config\_get\_data\` | 将调用转交给 ga\_config\_get\_data，不传入参数。 | 已注释 | — |
| [0x102eb0](0x102eb0.c) | \`aw\_einterleaveShortBlocks\` | 将调用转交给 aw\_einterleaveShortBlocks，不传入参数。 | 已注释 | — |
| [0x102ec0](0x102ec0.c) | \`AACFindSyncWord\_before\_LATM\` | 将调用转交给 AACFindSyncWord\_before\_LATM，不传入参数。 | 已注释 | — |
| [0x102ed0](0x102ed0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x102ee0](0x102ee0.c) | \`AudioAACfuntion\` | 将调用转交给 AudioAACfuntion，不传入参数。 | 已注释 | — |
| [0x102ef0](0x102ef0.c) | \`Generate\_HighFreq\` | 将调用转交给 Generate\_HighFreq，不传入参数。 | 已注释 | — |
| [0x102f00](0x102f00.c) | \`AACFindSyncWord\_LATM\` | 将调用转交给 AACFindSyncWord\_LATM，不传入参数。 | 已注释 | — |
| [0x102f10](0x102f10.c) | \`AACInitDecoder\` | 将调用转交给 AACInitDecoder，不传入参数。 | 已注释 | — |
| [0x102f20](0x102f20.c) | \`aw\_ecodeNoiselessData\` | 将调用转交给 aw\_ecodeNoiselessData，不传入参数。 | 已注释 | — |
| [0x102f30](0x102f30.c) | \`GetBeforeFrame\` | 将调用转交给 GetBeforeFrame，不传入参数。 | 已注释 | — |
| [0x102f40](0x102f40.c) | \`aw\_ecodeNextElement\` | 将调用转交给 aw\_ecodeNextElement，不传入参数。 | 已注释 | — |
| [0x102f50](0x102f50.c) | \`aw\_lushCodec\` | 将调用转交给 aw\_lushCodec，不传入参数。 | 已注释 | — |
| [0x102f60](0x102f60.c) | \`AACResetDecoder\` | 将调用转交给 AACResetDecoder，不传入参数。 | 已注释 | — |
| [0x102f70](0x102f70.c) | \`ByteAlignBitstream\` | 将调用转交给 ByteAlignBitstream，不传入参数。 | 已注释 | — |
| [0x102f80](0x102f80.c) | \`aw\_MDCT\` | 将调用转交给 aw\_MDCT，不传入参数。 | 已注释 | — |
| [0x102f90](0x102f90.c) | \`aw\_lushCodecSBR\` | 将调用转交给 aw\_lushCodecSBR，不传入参数。 | 已注释 | — |
| [0x102fa0](0x102fa0.c) | \`DWOLongStartNoClip\` | 将调用转交给 DWOLongStartNoClip，不传入参数。 | 已注释 | — |
| [0x102fb0](0x102fb0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102fc0](0x102fc0.c) | \`bitsLeftInBitstream\` | 将调用转交给 bitsLeftInBitstream，不传入参数。 | 已注释 | — |
| [0x102fd0](0x102fd0.c) | \`aw\_ecodeSBRBitstream\` | 将调用转交给 aw\_ecodeSBRBitstream，不传入参数。 | 已注释 | — |
| [0x102fe0](0x102fe0.c) | \`Adjust\_HighFreq\` | 将调用转交给 Adjust\_HighFreq，不传入参数。 | 已注释 | — |
| [0x102ff0](0x102ff0.c) | \`DecHuffmanScalar\` | 将调用转交给 DecHuffmanScalar，不传入参数。 | 已注释 | — |
| [0x103000](0x103000.c) | \`AACDecode\` | 将调用转交给 AACDecode，不传入参数。 | 已注释 | — |
| [0x103010](0x103010.c) | \`aw\_ecodeSBRData\` | 将调用转交给 aw\_ecodeSBRData，不传入参数。 | 已注释 | — |
| [0x103020](0x103020.c) | \`R4\_FFT\` | 将调用转交给 R4\_FFT，不传入参数。 | 已注释 | — |
| [0x103030](0x103030.c) | \`AACGetLastFrameInfo\` | 将调用转交给 AACGetLastFrameInfo，不传入参数。 | 已注释 | — |
| [0x103040](0x103040.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103050](0x103050.c) | \`DWONoClip\` | 将调用转交给 DWONoClip，不传入参数。 | 已注释 | — |
| [0x103060](0x103060.c) | \`aw\_etRawBlockParams\` | 将调用转交给 aw\_etRawBlockParams，不传入参数。 | 已注释 | — |
| [0x103070](0x103070.c) | \`AACFindSyncWord\` | 将调用转交给 AACFindSyncWord，不传入参数。 | 已注释 | — |
| [0x103080](0x103080.c) | \`QMF\_Synthesis\` | 将调用转交给 QMF\_Synthesis，不传入参数。 | 已注释 | — |
| [0x103090](0x103090.c) | \`aw\_NSFilter\` | 将调用转交给 aw\_NSFilter，不传入参数。 | 已注释 | — |
| [0x1030a0](0x1030a0.c) | \`setAtBitstream\` | 设置 AtBitstream。 | 已注释 | — |
| [0x1030b0](0x1030b0.c) | \`Get\_SampRateIdx\` | 将调用转交给 Get\_SampRateIdx，不传入参数。 | 已注释 | — |
| [0x1030c0](0x1030c0.c) | \`aw\_tereoProcess\` | 将调用转交给 aw\_tereoProcess，不传入参数。 | 已注释 | — |
| [0x1030d0](0x1030d0.c) | \`aw\_nitSBR\` | 将调用转交给 aw\_nitSBR，不传入参数。 | 已注释 | — |
| [0x1030e0](0x1030e0.c) | \`GetBitsNoAdvance\` | 将调用转交给 GetBitsNoAdvance，不传入参数。 | 已注释 | — |
| [0x1030f0](0x1030f0.c) | \`Uncouple\_SBREnvelope\` | 将调用转交给 Uncouple\_SBREnvelope，不传入参数。 | 已注释 | — |
| [0x103100](0x103100.c) | \`latm\_init\` | 将调用转交给 latm\_init，不传入参数。 | 已注释 | — |
| [0x103110](0x103110.c) | \`DecICSInfo\` | 将调用转交给 DecICSInfo，不传入参数。 | 已注释 | — |
| [0x103120](0x103120.c) | \`GetNextFrame\` | 将调用转交给 GetNextFrame，不传入参数。 | 已注释 | — |
| [0x103130](0x103130.c) | \`Unpack\_SBRSingleChannel\` | 将调用转交给 Unpack\_SBRSingleChannel，不传入参数。 | 已注释 | — |
| [0x103140](0x103140.c) | \`AACFindSyncWord\_before\` | 将调用转交给 AACFindSyncWord\_before，不传入参数。 | 已注释 | — |
| [0x103150](0x103150.c) | \`AdvanceBitstream\` | 将调用转交给 AdvanceBitstream，不传入参数。 | 已注释 | — |
| [0x103160](0x103160.c) | \`dec\_program\_config\_element\` | 将调用转交给 dec\_program\_config\_element，不传入参数。 | 已注释 | — |
| [0x103170](0x103170.c) | \`Dec\_SBREnvelope\` | 将调用转交给 Dec\_SBREnvelope，不传入参数。 | 已注释 | — |
| [0x103180](0x103180.c) | \`aw\_equantize\` | 将调用转交给 aw\_equantize，不传入参数。 | 已注释 | — |
| [0x103190](0x103190.c) | \`DWOLongStopNoClip\` | 将调用转交给 DWOLongStopNoClip，不传入参数。 | 已注释 | — |
| [0x1031a0](0x1031a0.c) | \`DCT4\` | 将调用转交给 DCT4，不传入参数。 | 已注释 | — |
| [0x1031b0](0x1031b0.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1031c0](0x1031c0.c) | \`aw\_reeBuffers\` | 将调用转交给 aw\_reeBuffers，不传入参数。 | 已注释 | — |
| [0x1031d0](0x1031d0.c) | \`SetBitstreamPointer\` | 将调用转交给 SetBitstreamPointer，不传入参数。 | 已注释 | — |
| [0x1031e0](0x1031e0.c) | \`aw\_esetSBR\` | 将调用转交给 aw\_esetSBR，不传入参数。 | 已注释 | — |
| [0x1031f0](0x1031f0.c) | \`aw\_repareRawBlock\` | 将调用转交给 aw\_repareRawBlock，不传入参数。 | 已注释 | — |
| [0x103200](0x103200.c) | \`aw\_learBuffer\` | 将调用转交给 aw\_learBuffer，不传入参数。 | 已注释 | — |
| [0x103210](0x103210.c) | \`DecSpectrumShort\` | 将调用转交给 DecSpectrumShort，不传入参数。 | 已注释 | — |
| [0x103220](0x103220.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103238](0x103238.c) | \`FUN\_00103238\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103270](0x103270.c) | \`FUN\_00103270\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1032ac](0x1032ac.c) | \`FUN\_001032ac\` | 功能未能确认；函数体调用了 FUN\_00103238。 | 未确认 | — |
| [0x1032b0](0x1032b0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103238。 | 未确认 | — |
| [0x1032f8](0x1032f8.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x103330](0x103330.c) | \`AudioAACDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1033a0](0x1033a0.c) | \`AudioAACDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x1033d0](0x1033d0.c) | \`FUN\_001033d0\` | 功能未能确认；通过 \*param\_1 + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x1034c0](0x1034c0.c) | \`AudioAACAudioDecIoCtrl\` | 功能未能确认。 | 未确认 | — |
| [0x1034f0](0x1034f0.c) | \`AACDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1035a0](0x1035a0.c) | \`AACDecExit\` | 功能未能确认；可见对 AACFreeDecoder 的调用。 | 未确认 | — |
| [0x1035f8](0x1035f8.c) | \`AACFindSyncWord\_before\` | 功能未能确认。 | 未确认 | — |
| [0x103648](0x103648.c) | \`AACFindSyncWord\_before\_LATM\` | 功能未能确认。 | 未确认 | — |
| [0x103698](0x103698.c) | \`GetBeforeFrame\` | 功能未能确认；可见对 AACFindSyncWord\_before\_LATM、AACFindSyncWord\_before 的调用。 | 未确认 | — |
| [0x1039b0](0x1039b0.c) | \`GetNextFrame\` | 功能未能确认；可见对 AACFindSyncWord、AACFindSyncWord\_LATM 的调用。 | 未确认 | — |
| [0x103d44](0x103d44.c) | \`FUN\_00103d44\` | 功能未能确认；可见对 memcpy、AACInitDecoder 的调用。 | 未确认 | — |
| [0x103d48](0x103d48.c) | \`AACframeDec\` | 功能未能确认；可见对 memcpy、AACInitDecoder 的调用。 | 未确认 | — |
| [0x105418](0x105418.c) | \`AudioAACfuntion\` | 功能未能确认；可见对 GetBeforeFrame、GetNextFrame 的调用。 | 未确认 | — |
| [0x105680](0x105680.c) | \`FUN\_00105680\` | 功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。 | 未确认 | — |
| [0x105818](0x105818.c) | \`AACResetDecoder\` | 功能未能确认；可见对 aw\_esetSBR 的调用。 | 未确认 | — |
| [0x105878](0x105878.c) | \`AACFreeDecoder\` | 功能未能确认；可见对 latm\_exit、aw\_reeBuffers 的调用。 | 未确认 | — |
| [0x1058d4](0x1058d4.c) | \`FUN\_001058d4\` | 功能未能确认；可见对 aw\_llocateBuffers、latm\_init 的调用。 | 未确认 | — |
| [0x1058d8](0x1058d8.c) | \`AACInitDecoder\` | 功能未能确认；可见对 aw\_llocateBuffers、latm\_init 的调用。 | 未确认 | — |
| [0x105958](0x105958.c) | \`AACFindSyncWord\` | 功能未能确认。 | 未确认 | — |
| [0x1059a8](0x1059a8.c) | \`AACFindSyncWord\_LATM\` | 功能未能确认。 | 未确认 | — |
| [0x1059f8](0x1059f8.c) | \`AACGetLastFrameInfo\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x105a88](0x105a88.c) | \`AACSetRawBlockParams\` | 功能未能确认；可见对 aw\_etRawBlockParams 的调用。 | 未确认 | — |
| [0x105ac8](0x105ac8.c) | \`AACFlushCodec\` | 功能未能确认；可见对 aw\_lushCodec、aw\_lushCodecSBR 的调用。 | 未确认 | — |
| [0x105b1c](0x105b1c.c) | \`FUN\_00105b1c\` | 功能未能确认；可见对 aw\_npackADIFHeader、AACFindSyncWord 的调用。 | 未确认 | — |
| [0x105b20](0x105b20.c) | \`AACDecode\` | 功能未能确认；可见对 aw\_npackADIFHeader、AACFindSyncWord 的调用。 | 未确认 | — |
| [0x106390](0x106390.c) | \`SetBitstreamPointer\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1063a0](0x1063a0.c) | \`GetBits\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1064d8](0x1064d8.c) | \`GetBitsNoAdvance\` | 功能未能确认。 | 未确认 | — |
| [0x106548](0x106548.c) | \`AdvanceBitstream\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x106670](0x106670.c) | \`CalcBitsUsed\` | 功能未能确认。 | 未确认 | — |
| [0x106690](0x106690.c) | \`ByteAlignBitstream\` | 将调用转交给 AdvanceBitstream。 | 已注释 | — |
| [0x1066a0](0x1066a0.c) | \`aw\_learBuffer\` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1066b0](0x1066b0.c) | \`aw\_reeBuffers\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1066e4](0x1066e4.c) | \`FUN\_001066e4\` | 功能未能确认；可见对 aw\_learBuffer、aw\_reeBuffers 的调用。 | 未确认 | — |
| [0x1066e8](0x1066e8.c) | \`aw\_llocateBuffers\` | 功能未能确认；可见对 aw\_learBuffer、aw\_reeBuffers 的调用。 | 未确认 | — |
| [0x106750](0x106750.c) | \`DCT4\` | 功能未能确认；可见对 R4\_FFT 的调用。 | 未确认 | — |
| [0x106b38](0x106b38.c) | \`dec\_program\_config\_element\` | 功能未能确认；可见对 GetBits、ByteAlignBitstream 的调用。 | 未确认 | — |
| [0x106ea8](0x106ea8.c) | \`aw\_ecodeNextElement\` | 功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。 | 未确认 | — |
| [0x107258](0x107258.c) | \`aw\_equantize\` | 功能未能确认；可见将 0 写入 lVar2 偏移 0xbd8 处的操作。 | 未确认 | — |
| [0x107858](0x107858.c) | \`aw\_einterleaveShortBlocks\` | 直接返回常量 0。 | 已注释 | — |
| [0x107a58](0x107a58.c) | \`R4\_FFT\` | 功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x107e10](0x107e10.c) | \`aw\_npackADTSHeader\` | 功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。 | 未确认 | — |
| [0x108108](0x108108.c) | \`UnpackLATMHeader\` | 功能未能确认；可见对 aacframe\_latm 的调用。 | 未确认 | — |
| [0x108288](0x108288.c) | \`aw\_etADTSChannelMapping\` | 功能未能确认；可见对 aw\_ecodeNextElement、aw\_ecodeNoiselessData 的调用。 | 未确认 | — |
| [0x108390](0x108390.c) | \`aw\_npackADIFHeader\` | 功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。 | 未确认 | — |
| [0x108788](0x108788.c) | \`aw\_etRawBlockParams\` | 功能未能确认；可见将 param\_3 写入 lVar5 偏移 0x870 处的操作。 | 未确认 | — |
| [0x108818](0x108818.c) | \`aw\_repareRawBlock\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x108850](0x108850.c) | \`aw\_lushCodec\` | 功能未能确认；可见对 aw\_learBuffer 的调用。 | 未确认 | — |
| [0x1088a8](0x1088a8.c) | \`DecHuffmanScalar\` | 功能未能确认。 | 未确认 | — |
| [0x1088f8](0x1088f8.c) | \`FUN\_001088f8\` | 功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。 | 未确认 | — |
| [0x108a48](0x108a48.c) | \`FUN\_00108a48\` | 功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。 | 未确认 | — |
| [0x108b64](0x108b64.c) | \`FUN\_00108b64\` | 功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。 | 未确认 | — |
| [0x108b68](0x108b68.c) | \`FUN\_00108b68\` | 功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。 | 未确认 | — |
| [0x108d0c](0x108d0c.c) | \`FUN\_00108d0c\` | 功能未能确认；函数体调用了 FUN\_001088f8、FUN\_00108a48。 | 未确认 | — |
| [0x108d10](0x108d10.c) | \`DecSpectrumLong\` | 功能未能确认；函数体调用了 FUN\_001088f8、FUN\_00108a48。 | 未确认 | — |
| [0x109030](0x109030.c) | \`DecSpectrumShort\` | 功能未能确认；函数体调用了 FUN\_00108a48、FUN\_00108b68。 | 未确认 | — |
| [0x109388](0x109388.c) | \`aw\_MDCT\` | 功能未能确认；可见对 DCT4、DWONoClip 的调用。 | 未确认 | — |
| [0x10a100](0x10a100.c) | \`FUN\_0010a100\` | 功能未能确认；可见对 GetBits、ByteAlignBitstream 的调用。 | 未确认 | — |
| [0x10a450](0x10a450.c) | \`FUN\_0010a450\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x10a4b4](0x10a4b4.c) | \`FUN\_0010a4b4\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x10a4b8](0x10a4b8.c) | \`FUN\_0010a4b8\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x10a704](0x10a704.c) | \`FUN\_0010a704\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x10a708](0x10a708.c) | \`FUN\_0010a708\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x10a754](0x10a754.c) | \`FUN\_0010a754\` | 功能未能确认；可见对 GetBits、ByteAlignBitstream 的调用。 | 未确认 | — |
| [0x10a758](0x10a758.c) | \`FUN\_0010a758\` | 功能未能确认；可见对 GetBits、ByteAlignBitstream 的调用。 | 未确认 | — |
| [0x10b650](0x10b650.c) | \`FUN\_0010b650\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x10b6b8](0x10b6b8.c) | \`latm\_init\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x10b6c4](0x10b6c4.c) | \`FUN\_0010b6c4\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x10b6c8](0x10b6c8.c) | \`aw\_atm\_reset\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x10b6f8](0x10b6f8.c) | \`latm\_exit\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10b720](0x10b720.c) | \`latm\_getinfo\` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x10b728](0x10b728.c) | \`aacframe\_latm\` | 功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。 | 未确认 | — |
| [0x10bc0c](0x10bc0c.c) | \`FUN\_0010bc0c\` | 功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。 | 未确认 | — |
| [0x10bc10](0x10bc10.c) | \`FUN\_0010bc10\` | 功能未能确认；可见对 GetBitsNoAdvance、DecHuffmanScalar 的调用。 | 未确认 | — |
| [0x10bc78](0x10bc78.c) | \`DecICSInfo\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x10be60](0x10be60.c) | \`aw\_ecodeNoiselessData\` | 功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。 | 未确认 | — |
| [0x10c768](0x10c768.c) | \`aw\_NS\` | 功能未能确认；检查 uVar21 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10cd30](0x10cd30.c) | \`aw\_tereoProcess\` | 功能未能确认；检查 uVar20 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10d260](0x10d260.c) | \`aw\_NSFilter\` | 功能未能确认。 | 未确认 | — |
| [0x10d6f0](0x10d6f0.c) | \`FUN\_0010d6f0\` | 功能未能确认；可见将 0xff 写入 puVar1 偏移 100 处的操作。 | 未确认 | — |
| [0x10d750](0x10d750.c) | \`aw\_nitSBR\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10d7a0](0x10d7a0.c) | \`aw\_esetSBR\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10d7d8](0x10d7d8.c) | \`aw\_reeSBR\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10d7f0](0x10d7f0.c) | \`aw\_ecodeSBRBitstream\` | 功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。 | 未确认 | — |
| [0x10da00](0x10da00.c) | \`aw\_ecodeSBRData\` | 功能未能确认；可见对 QMF\_Analysis、QMF\_Synthesis 的调用。 | 未确认 | — |
| [0x10e048](0x10e048.c) | \`aw\_lushCodecSBR\` | 功能未能确认；函数体调用了 FUN\_0010d6f0。 | 未确认 | — |
| [0x10e078](0x10e078.c) | \`FFT\_32C\` | 功能未能确认。 | 未确认 | — |
| [0x10e47c](0x10e47c.c) | \`FUN\_0010e47c\` | 功能未能确认；可见对 Ratio\_PowInv 的调用。 | 未确认 | — |
| [0x10e480](0x10e480.c) | \`Calc\_FreqTables\` | 功能未能确认；可见对 Ratio\_PowInv 的调用。 | 未确认 | — |
| [0x10eed0](0x10eed0.c) | \`Adjust\_HighFreq\` | 功能未能确认；可见对 Inv\_RNormalized、Sqrt\_Fix 的调用。 | 未确认 | — |
| [0x1104b0](0x1104b0.c) | \`Generate\_HighFreq\` | 功能未能确认；可见对 Inv\_RNormalized 的调用。 | 未确认 | — |
| [0x111254](0x111254.c) | \`FUN\_00111254\` | 功能未能确认；可见对 GetBitsNoAdvance、AdvanceBitstream 的调用。 | 未确认 | — |
| [0x111258](0x111258.c) | \`FUN\_00111258\` | 功能未能确认；可见对 GetBitsNoAdvance、AdvanceBitstream 的调用。 | 未确认 | — |
| [0x111308](0x111308.c) | \`Dec\_SBREnvelope\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x111924](0x111924.c) | \`FUN\_00111924\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x111928](0x111928.c) | \`Dec\_SBRNoise\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x111ba0](0x111ba0.c) | \`Uncouple\_SBREnvelope\` | 功能未能确认。 | 未确认 | — |
| [0x111cd0](0x111cd0.c) | \`Uncouple\_SBRNoise\` | 功能未能确认。 | 未确认 | — |
| [0x111db0](0x111db0.c) | \`DWONoClip\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x111f10](0x111f10.c) | \`DWOLongStartNoClip\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x112078](0x112078.c) | \`DWOLongStopNoClip\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x1121d8](0x1121d8.c) | \`DWOShortNoClip\` | 功能未能确认；检查条件 param\_5 == 1。 | 未确认 | — |
| [0x1124c0](0x1124c0.c) | \`Inv\_RNormalized\` | 功能未能确认。 | 未确认 | — |
| [0x1124f8](0x1124f8.c) | \`Ratio\_PowInv\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x1125c0](0x1125c0.c) | \`Sqrt\_Fix\` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 未确认 | — |
| [0x112678](0x112678.c) | \`FUN\_00112678\` | 功能未能确认；可见调用方 QMF\_Analysis。 | 未确认 | — |
| [0x112730](0x112730.c) | \`FUN\_00112730\` | 功能未能确认；可见调用方 QMF\_Analysis。 | 未确认 | — |
| [0x1127e4](0x1127e4.c) | \`FUN\_001127e4\` | 功能未能确认；可见对 FFT\_32C 的调用。 | 未确认 | — |
| [0x1127e8](0x1127e8.c) | \`QMF\_Analysis\` | 功能未能确认；可见对 FFT\_32C 的调用。 | 未确认 | — |
| [0x112c28](0x112c28.c) | \`QMF\_Synthesis\` | 功能未能确认；可见对 FFT\_32C 的调用。 | 未确认 | — |
| [0x112f40](0x112f40.c) | \`FUN\_00112f40\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x112fd0](0x112fd0.c) | \`FUN\_00112fd0\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x113060](0x113060.c) | \`FUN\_00113060\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x113730](0x113730.c) | \`Get\_SampRateIdx\` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffffffff。 | 未确认 | — |
| [0x113768](0x113768.c) | \`Unpack\_SBRHeader\` | 功能未能确认；可见对 GetBits 的调用。 | 未确认 | — |
| [0x113960](0x113960.c) | \`Unpack\_SBRSingleChannel\` | 功能未能确认；可见对 GetBits、Dec\_SBREnvelope 的调用。 | 未确认 | — |
| [0x113bd8](0x113bd8.c) | \`Unpack\_SBRChannelPair\` | 功能未能确认；可见对 GetBits、Dec\_SBREnvelope 的调用。 | 未确认 | — |
| [0x11425c](0x11425c.c) | \`FUN\_0011425c\` | 功能未能确认；可见对 readBits、byteAlign 的调用。 | 未确认 | — |
| [0x114260](0x114260.c) | \`ga\_config\_get\_data\` | 功能未能确认；可见对 readBits、byteAlign 的调用。 | 未确认 | — |
| [0x114750](0x114750.c) | \`readBits\` | 读取 Bits。 | 已注释 | — |
| [0x114808](0x114808.c) | \`unreadBits\` | 功能未能确认。 | 未确认 | — |
| [0x114848](0x114848.c) | \`byteAlign\` | 功能未能确认。 | 未确认 | — |
| [0x114868](0x114868.c) | \`feedBitstream\` | 功能未能确认。 | 未确认 | — |
| [0x114880](0x114880.c) | \`bitsLeftInBitstream\` | 功能未能确认。 | 未确认 | — |
| [0x1148a0](0x1148a0.c) | \`setAtBitstream\` | 设置 AtBitstream。 | 已注释 | — |
| [0x1148c8](0x1148c8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12f000](0x12f000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12f008](0x12f008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12f010](0x12f010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12f018](0x12f018.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12f020](0x12f020.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12f028](0x12f028.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12f030](0x12f030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12f038](0x12f038.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12f040](0x12f040.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12f048](0x12f048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12f050](0x12f050.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
