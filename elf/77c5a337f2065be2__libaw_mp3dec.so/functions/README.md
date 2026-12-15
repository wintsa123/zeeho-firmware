<!-- index_readmes.py -->

# libaw_mp3dec.so · AArch64 · 77c5a337f206 函数索引

[上级组件](../README.md)

正文 178 · 未确认 115 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 20

地址分段：[0x1022e0–0x123050](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1022e0](0x1022e0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102300](0x102300.c) | \`FUN\_00102300\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102330](0x102330.c) | \`mad\_stream\_buffer\` | 将调用转交给 mad\_stream\_buffer，不传入参数。 | 已注释 | — |
| [0x102340](0x102340.c) | \`AwMP3FreeDecoder\` | 将调用转交给 AwMP3FreeDecoder，不传入参数。 | 已注释 | — |
| [0x102350](0x102350.c) | \`FameLengthcal\` | 将调用转交给 FameLengthcal，不传入参数。 | 已注释 | — |
| [0x102360](0x102360.c) | \`Mp3RevFrameHeaderSync\` | 将调用转交给 Mp3RevFrameHeaderSync，不传入参数。 | 已注释 | — |
| [0x102370](0x102370.c) | \`UnpackFrameHeader2\` | 将调用转交给 UnpackFrameHeader2，不传入参数。 | 已注释 | — |
| [0x102380](0x102380.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102390](0x102390.c) | \`VBRI\_SeekPosition\` | 将调用转交给 VBRI\_SeekPosition，不传入参数。 | 已注释 | — |
| [0x1023a0](0x1023a0.c) | \`MP3RevSKIPframe\` | 将调用转交给 MP3RevSKIPframe，不传入参数。 | 已注释 | — |
| [0x1023b0](0x1023b0.c) | \`output\` | 将调用转交给 output，不传入参数。 | 已注释 | — |
| [0x1023c0](0x1023c0.c) | \`VBRFseek\` | 将调用转交给 VBRFseek，不传入参数。 | 已注释 | — |
| [0x1023d0](0x1023d0.c) | \`xmp3\_AwPolyphaseStereo\` | 将调用转交给 xmp3\_AwPolyphaseStereo，不传入参数。 | 已注释 | — |
| [0x1023e0](0x1023e0.c) | \`xmp3\_AWFDCT32\` | 将调用转交给 xmp3\_AWFDCT32，不传入参数。 | 已注释 | — |
| [0x1023f0](0x1023f0.c) | \`xmp3\_AwMidSideProc\` | 将调用转交给 xmp3\_AwMidSideProc，不传入参数。 | 已注释 | — |
| [0x102400](0x102400.c) | \`aw\_mad\_bit\_init\` | 将调用转交给 aw\_mad\_bit\_init，不传入参数。 | 已注释 | — |
| [0x102410](0x102410.c) | \`xmp3\_AwIntensityProcMPEG2\` | 将调用转交给 xmp3\_AwIntensityProcMPEG2，不传入参数。 | 已注释 | — |
| [0x102420](0x102420.c) | \`do\_func\` | 将调用转交给 do\_func，不传入参数。 | 已注释 | — |
| [0x102430](0x102430.c) | \`ExtractIn\` | 将调用转交给 ExtractIn，不传入参数。 | 已注释 | — |
| [0x102440](0x102440.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102450](0x102450.c) | \`IMDCT\` | 将调用转交给 IMDCT，不传入参数。 | 已注释 | — |
| [0x102460](0x102460.c) | \`CheckPadBit\` | 将调用转交给 CheckPadBit，不传入参数。 | 已注释 | — |
| [0x102470](0x102470.c) | \`mad\_synth\_init\` | 将调用转交给 mad\_synth\_init，不传入参数。 | 已注释 | — |
| [0x102480](0x102480.c) | \`BuffersAllocate\` | 将调用转交给 BuffersAllocate，不传入参数。 | 已注释 | — |
| [0x102490](0x102490.c) | \`MADD64\` | 将调用转交给 MADD64，不传入参数。 | 已注释 | — |
| [0x1024a0](0x1024a0.c) | \`mad\_layer\_II\` | 将调用转交给 mad\_layer\_II，不传入参数。 | 已注释 | — |
| [0x1024b0](0x1024b0.c) | \`ExtractI4\` | 将调用转交给 ExtractI4，不传入参数。 | 已注释 | — |
| [0x1024c0](0x1024c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1024d0](0x1024d0.c) | \`Time2Frame\` | 将调用转交给 Time2Frame，不传入参数。 | 已注释 | — |
| [0x1024e0](0x1024e0.c) | \`UnpackFrameHeader\` | 将调用转交给 UnpackFrameHeader，不传入参数。 | 已注释 | — |
| [0x1024f0](0x1024f0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x102500](0x102500.c) | \`checkheader\` | 将调用转交给 checkheader，不传入参数。 | 已注释 | — |
| [0x102510](0x102510.c) | \`xmp3\_AwDequantChannel\` | 将调用转交给 xmp3\_AwDequantChannel，不传入参数。 | 已注释 | — |
| [0x102520](0x102520.c) | \`DecodeHuffman\` | 将调用转交给 DecodeHuffman，不传入参数。 | 已注释 | — |
| [0x102530](0x102530.c) | \`xmp3\_AwSetBitstreamPointer\` | 将调用转交给 xmp3\_AwSetBitstreamPointer，不传入参数。 | 已注释 | — |
| [0x102540](0x102540.c) | \`MP3FRAMEDEC\` | 将调用转交给 MP3FRAMEDEC，不传入参数。 | 已注释 | — |
| [0x102550](0x102550.c) | \`XING\_SeekPosition\` | 将调用转交给 XING\_SeekPosition，不传入参数。 | 已注释 | — |
| [0x102560](0x102560.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102570](0x102570.c) | \`FillReadBuffer\` | 将调用转交给 FillReadBuffer，不传入参数。 | 已注释 | — |
| [0x102580](0x102580.c) | \`AwMP3FindSyncWord\` | 将调用转交给 AwMP3FindSyncWord，不传入参数。 | 已注释 | — |
| [0x102590](0x102590.c) | \`CalNowTime\` | 将调用转交给 CalNowTime，不传入参数。 | 已注释 | — |
| [0x1025a0](0x1025a0.c) | \`mad\_synth\_frame\` | 将调用转交给 mad\_synth\_frame，不传入参数。 | 已注释 | — |
| [0x1025b0](0x1025b0.c) | \`mad\_layer\_I\` | 将调用转交给 mad\_layer\_I，不传入参数。 | 已注释 | — |
| [0x1025c0](0x1025c0.c) | \`mad\_synth\_mute\` | 将调用转交给 mad\_synth\_mute，不传入参数。 | 已注释 | — |
| [0x1025d0](0x1025d0.c) | \`MP3RevEndCheck\` | 将调用转交给 MP3RevEndCheck，不传入参数。 | 已注释 | — |
| [0x1025e0](0x1025e0.c) | \`MP3FFEndCheck\` | 将调用转交给 MP3FFEndCheck，不传入参数。 | 已注释 | — |
| [0x1025f0](0x1025f0.c) | \`AwMP3InitDecoder\` | 将调用转交给 AwMP3InitDecoder，不传入参数。 | 已注释 | — |
| [0x102600](0x102600.c) | \`GETTAG\_VBRI\` | 将调用转交给 GETTAG\_VBRI，不传入参数。 | 已注释 | — |
| [0x102610](0x102610.c) | \`AwMP3Decode\` | 将调用转交给 AwMP3Decode，不传入参数。 | 已注释 | — |
| [0x102620](0x102620.c) | \`xmp3\_AwCalcBitsUsed\` | 将调用转交给 xmp3\_AwCalcBitsUsed，不传入参数。 | 已注释 | — |
| [0x102630](0x102630.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102640](0x102640.c) | \`scale\` | 将调用转交给 scale，不传入参数。 | 已注释 | — |
| [0x102650](0x102650.c) | \`VBRITagCheck\` | 将调用转交给 VBRITagCheck，不传入参数。 | 已注释 | — |
| [0x102660](0x102660.c) | \`AW\_MULSHIFT32\` | 将调用转交给 AW\_MULSHIFT32，不传入参数。 | 已注释 | — |
| [0x102670](0x102670.c) | \`xmp3\_AwGetBits\` | 将调用转交给 xmp3\_AwGetBits，不传入参数。 | 已注释 | — |
| [0x102680](0x102680.c) | \`layerI\_IIDec\` | 将调用转交给 layerI\_IIDec，不传入参数。 | 已注释 | — |
| [0x102690](0x102690.c) | \`Dequantize\` | 将调用转交给 Dequantize，不传入参数。 | 已注释 | — |
| [0x1026a0](0x1026a0.c) | \`xmp3\_AwIntensityProcMPEG1\` | 将调用转交给 xmp3\_AwIntensityProcMPEG1，不传入参数。 | 已注释 | — |
| [0x1026b0](0x1026b0.c) | \`ExtractScaleFactors\` | 将调用转交给 ExtractScaleFactors，不传入参数。 | 已注释 | — |
| [0x1026c0](0x1026c0.c) | \`MP3FFSKIPframe\` | 将调用转交给 MP3FFSKIPframe，不传入参数。 | 已注释 | — |
| [0x1026d0](0x1026d0.c) | \`Subband\` | 将调用转交给 Subband，不传入参数。 | 已注释 | — |
| [0x1026e0](0x1026e0.c) | \`MP3FrameHeaderSync\` | 将调用转交给 MP3FrameHeaderSync，不传入参数。 | 已注释 | — |
| [0x1026f0](0x1026f0.c) | \`UnpackSideInfo\` | 将调用转交给 UnpackSideInfo，不传入参数。 | 已注释 | — |
| [0x102700](0x102700.c) | \`Read4or5byteHeadAndCheck\` | 将调用转交给 Read4or5byteHeadAndCheck，不传入参数。 | 已注释 | — |
| [0x102710](0x102710.c) | \`AW\_FASTABS\` | 将调用转交给 AW\_FASTABS，不传入参数。 | 已注释 | — |
| [0x102720](0x102720.c) | \`AwMP3GetLastFrameInfo\` | 将调用转交给 AwMP3GetLastFrameInfo，不传入参数。 | 已注释 | — |
| [0x102730](0x102730.c) | \`layerI\_IIDecInit\` | 将调用转交给 layerI\_IIDecInit，不传入参数。 | 已注释 | — |
| [0x102740](0x102740.c) | \`xmp3\_AwPolyphaseMono\` | 将调用转交给 xmp3\_AwPolyphaseMono，不传入参数。 | 已注释 | — |
| [0x102750](0x102750.c) | \`BufferDataCheck\` | 将调用转交给 BufferDataCheck，不传入参数。 | 已注释 | — |
| [0x102760](0x102760.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102770](0x102770.c) | \`aw\_mad\_bit\_read\` | 将调用转交给 aw\_mad\_bit\_read，不传入参数。 | 已注释 | — |
| [0x102780](0x102780.c) | \`BuffersFree\` | 将调用转交给 BuffersFree，不传入参数。 | 已注释 | — |
| [0x102790](0x102790.c) | \`GETTAG\_XING\` | 将调用转交给 GETTAG\_XING，不传入参数。 | 已注释 | — |
| [0x1027a0](0x1027a0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1027b8](0x1027b8.c) | \`FUN\_001027b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1027f0](0x1027f0.c) | \`FUN\_001027f0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10282c](0x10282c.c) | \`FUN\_0010282c\` | 功能未能确认；函数体调用了 FUN\_001027b8。 | 未确认 | — |
| [0x102830](0x102830.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001027b8。 | 未确认 | — |
| [0x102878](0x102878.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x1028b0](0x1028b0.c) | \`AudioMP3DecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x102918](0x102918.c) | \`AudioMP3DecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x102948](0x102948.c) | \`mp3DecInit\` | 功能未能确认；可见对 calloc、AwMP3InitDecoder 的调用。 | 未确认 | — |
| [0x102a30](0x102a30.c) | \`mp3DecExit\` | 功能未能确认；可见对 AwMP3FreeDecoder 的调用。 | 未确认 | — |
| [0x102a8c](0x102a8c.c) | \`FUN\_00102a8c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x102a90](0x102a90.c) | \`FillReadBuffer\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x102b58](0x102b58.c) | \`BufferDataCheck\` | 功能未能确认；可见对 FillReadBuffer 的调用。 | 未确认 | — |
| [0x102b74](0x102b74.c) | \`FUN\_00102b74\` | 功能未能确认；可见对 FillReadBuffer 的调用。 | 未确认 | — |
| [0x102bd8](0x102bd8.c) | \`MP3FRAMEDEC\` | 功能未能确认；可见对 BufferDataCheck、AwMP3FindSyncWord 的调用。 | 未确认 | — |
| [0x102ef0](0x102ef0.c) | \`mp3frameDec\` | 功能未能确认；可见对 do\_func、MP3FRAMEDEC 的调用。 | 未确认 | — |
| [0x1031e0](0x1031e0.c) | \`aw\_mad\_bit\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1031f8](0x1031f8.c) | \`aw\_mad\_bit\_length\` | 功能未能确认。 | 未确认 | — |
| [0x103228](0x103228.c) | \`aw\_mad\_bit\_nextbyte\` | 功能未能确认。 | 未确认 | — |
| [0x103248](0x103248.c) | \`aw\_mad\_bit\_read\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x103330](0x103330.c) | \`aw\_mad\_bit\_crc\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x1034f0](0x1034f0.c) | \`xmp3\_AwSetBitstreamPointer\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x103500](0x103500.c) | \`xmp3\_AwCalcBitsUsed\` | 功能未能确认。 | 未确认 | — |
| [0x103520](0x103520.c) | \`xmp3\_AwGetBits\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x103640](0x103640.c) | \`CheckPadBit\` | 功能未能确认。 | 未确认 | — |
| [0x103668](0x103668.c) | \`UnpackFrameHeader2\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x818 处的操作。 | 未确认 | — |
| [0x103880](0x103880.c) | \`UnpackFrameHeader\` | 功能未能确认；可见对 UnpackFrameHeader2 的调用。 | 未确认 | — |
| [0x1039e0](0x1039e0.c) | \`UnpackSideInfo\` | 功能未能确认；可见对 xmp3\_AwSetBitstreamPointer、xmp3\_AwGetBits 的调用。 | 未确认 | — |
| [0x103da0](0x103da0.c) | \`BuffersFree\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x103e34](0x103e34.c) | \`FUN\_00103e34\` | 功能未能确认；可见对 BuffersFree 的调用。 | 未确认 | — |
| [0x103e38](0x103e38.c) | \`BuffersAllocate\` | 功能未能确认；可见对 BuffersFree 的调用。 | 未确认 | — |
| [0x103fe0](0x103fe0.c) | \`xmp3\_AWFDCT32\` | 功能未能确认；可见对 AW\_MULSHIFT32 的调用。 | 未确认 | — |
| [0x104960](0x104960.c) | \`Dequantize\` | 功能未能确认；可见对 xmp3\_AwDequantChannel、xmp3\_AwMidSideProc 的调用。 | 未确认 | — |
| [0x104d2c](0x104d2c.c) | \`FUN\_00104d2c\` | 功能未能确认；可见对 AW\_MULSHIFT32 的调用。 | 未确认 | — |
| [0x104d30](0x104d30.c) | \`FUN\_00104d30\` | 功能未能确认；可见对 AW\_MULSHIFT32 的调用。 | 未确认 | — |
| [0x104fa8](0x104fa8.c) | \`xmp3\_AwDequantChannel\` | 功能未能确认；函数体调用了 FUN\_00104d30。 | 未确认 | — |
| [0x105428](0x105428.c) | \`ExtractI4\` | 功能未能确认。 | 未确认 | — |
| [0x105448](0x105448.c) | \`GETTAG\_XING\` | 功能未能确认；可见对 ExtractI4 的调用。 | 未确认 | — |
| [0x105578](0x105578.c) | \`ExtractIn\` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 未确认 | — |
| [0x1055c0](0x1055c0.c) | \`Time2Frame\` | 功能未能确认。 | 未确认 | — |
| [0x10564c](0x10564c.c) | \`FUN\_0010564c\` | 功能未能确认；可见对 Time2Frame 的调用。 | 未确认 | — |
| [0x105650](0x105650.c) | \`XING\_SeekPosition\` | 功能未能确认；可见对 Time2Frame 的调用。 | 未确认 | — |
| [0x10575c](0x10575c.c) | \`FUN\_0010575c\` | 功能未能确认；可见对 ExtractI4、ExtractIn 的调用。 | 未确认 | — |
| [0x105760](0x105760.c) | \`GETTAG\_VBRI\` | 功能未能确认；可见对 ExtractI4、ExtractIn 的调用。 | 未确认 | — |
| [0x105874](0x105874.c) | \`FUN\_00105874\` | 功能未能确认；可见对 GETTAG\_XING、GETTAG\_VBRI 的调用。 | 未确认 | — |
| [0x105878](0x105878.c) | \`VBRITagCheck\` | 功能未能确认；可见对 GETTAG\_XING、GETTAG\_VBRI 的调用。 | 未确认 | — |
| [0x105a8c](0x105a8c.c) | \`FUN\_00105a8c\` | 功能未能确认；可见对 Time2Frame、CalNowTime 的调用。 | 未确认 | — |
| [0x105a90](0x105a90.c) | \`VBRI\_SeekPosition\` | 功能未能确认；可见对 Time2Frame、CalNowTime 的调用。 | 未确认 | — |
| [0x105b5c](0x105b5c.c) | \`FUN\_00105b5c\` | 功能未能确认；可见对 VBRI\_SeekPosition、XING\_SeekPosition 的调用。 | 未确认 | — |
| [0x105b60](0x105b60.c) | \`VBRFseek\` | 功能未能确认；可见对 VBRI\_SeekPosition、XING\_SeekPosition 的调用。 | 未确认 | — |
| [0x105be0](0x105be0.c) | \`CalNowTime\` | 功能未能确认。 | 未确认 | — |
| [0x105c0c](0x105c0c.c) | \`FUN\_00105c0c\` | 功能未能确认；可见对 BufferDataCheck、AwMP3FindSyncWord 的调用。 | 未确认 | — |
| [0x105c10](0x105c10.c) | \`MP3FrameHeaderSync\` | 功能未能确认；可见对 BufferDataCheck、AwMP3FindSyncWord 的调用。 | 未确认 | — |
| [0x105d0c](0x105d0c.c) | \`FUN\_00105d0c\` | 功能未能确认；可见对 FillReadBuffer 的调用。 | 未确认 | — |
| [0x105d10](0x105d10.c) | \`MP3FFSKIPframe\` | 功能未能确认；可见对 FillReadBuffer 的调用。 | 未确认 | — |
| [0x105da8](0x105da8.c) | \`MP3FFEndCheck\` | 功能未能确认；可见对 CalNowTime 的调用。 | 未确认 | — |
| [0x105df8](0x105df8.c) | \`FameLengthcal\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x105ee4](0x105ee4.c) | \`FUN\_00105ee4\` | 功能未能确认；可见对 FillReadBuffer 的调用。 | 未确认 | — |
| [0x105ee8](0x105ee8.c) | \`MP3RevSKIPframe\` | 功能未能确认；可见对 FillReadBuffer 的调用。 | 未确认 | — |
| [0x105fb0](0x105fb0.c) | \`checkheader\` | 功能未能确认。 | 未确认 | — |
| [0x106060](0x106060.c) | \`Read4or5byteHeadAndCheck\` | 功能未能确认；可见对 checkheader 的调用。 | 未确认 | — |
| [0x106130](0x106130.c) | \`Mp3RevFrameHeaderSync\` | 功能未能确认；可见对 FameLengthcal、MP3RevSKIPframe 的调用。 | 未确认 | — |
| [0x10624c](0x10624c.c) | \`FUN\_0010624c\` | 功能未能确认；可见对 CalNowTime 的调用。 | 未确认 | — |
| [0x106250](0x106250.c) | \`MP3RevEndCheck\` | 功能未能确认；可见对 CalNowTime 的调用。 | 未确认 | — |
| [0x1062a0](0x1062a0.c) | \`do\_func\` | 功能未能确认；可见对 Time2Frame、FillReadBuffer 的调用。 | 未确认 | — |
| [0x1068e0](0x1068e0.c) | \`DecodeHuffman\` | 功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10729c](0x10729c.c) | \`FUN\_0010729c\` | 功能未能确认；可见对 AW\_MULSHIFT32 的调用。 | 未确认 | — |
| [0x1072a0](0x1072a0.c) | \`FUN\_001072a0\` | 功能未能确认；可见对 AW\_MULSHIFT32 的调用。 | 未确认 | — |
| [0x1074b0](0x1074b0.c) | \`FUN\_001074b0\` | 功能未能确认；可见对 AW\_FASTABS 的调用。 | 未确认 | — |
| [0x1076d0](0x1076d0.c) | \`IMDCT\` | 功能未能确认；可见对 AW\_MULSHIFT32、AW\_FASTABS 的调用。 | 未确认 | — |
| [0x108d68](0x108d68.c) | \`AwMP3InitDecoder\` | 将调用转交给 BuffersAllocate，不传入参数。 | 已注释 | — |
| [0x108d70](0x108d70.c) | \`AwMP3FreeDecoder\` | 功能未能确认；可见对 BuffersFree 的调用。 | 未确认 | — |
| [0x108d80](0x108d80.c) | \`AwMP3FindSyncWord\` | 功能未能确认。 | 未确认 | — |
| [0x108dd0](0x108dd0.c) | \`AwMP3GetLastFrameInfo\` | 功能未能确认；可见将 0 写入 param\_2 偏移 3 处的操作。 | 未确认 | — |
| [0x108e30](0x108e30.c) | \`AwMP3GetNextFrameInfo\` | 功能未能确认；可见对 UnpackFrameHeader、AwMP3GetLastFrameInfo 的调用。 | 未确认 | — |
| [0x108e88](0x108e88.c) | \`AwMP3Decode\` | 功能未能确认；可见对 UnpackFrameHeader、BufferDataCheck 的调用。 | 未确认 | — |
| [0x1094b0](0x1094b0.c) | \`xmp3\_AwPolyphaseMono\` | 功能未能确认；可见对 MADD64 的调用。 | 未确认 | — |
| [0x1099b4](0x1099b4.c) | \`FUN\_001099b4\` | 功能未能确认；可见对 MADD64 的调用。 | 未确认 | — |
| [0x1099b8](0x1099b8.c) | \`xmp3\_AwPolyphaseStereo\` | 功能未能确认；可见对 MADD64 的调用。 | 未确认 | — |
| [0x10a5a0](0x10a5a0.c) | \`ExtractScaleFactors\` | 功能未能确认；可见对 xmp3\_AwSetBitstreamPointer、xmp3\_AwGetBits 的调用。 | 未确认 | — |
| [0x10af94](0x10af94.c) | \`FUN\_0010af94\` | 功能未能确认；可见对 AW\_FASTABS 的调用。 | 未确认 | — |
| [0x10af98](0x10af98.c) | \`xmp3\_AwMidSideProc\` | 功能未能确认；可见对 AW\_FASTABS 的调用。 | 未确认 | — |
| [0x10b03c](0x10b03c.c) | \`FUN\_0010b03c\` | 功能未能确认；可见对 AW\_MULSHIFT32、AW\_FASTABS 的调用。 | 未确认 | — |
| [0x10b040](0x10b040.c) | \`xmp3\_AwIntensityProcMPEG1\` | 功能未能确认；可见对 AW\_MULSHIFT32、AW\_FASTABS 的调用。 | 未确认 | — |
| [0x10b4b0](0x10b4b0.c) | \`xmp3\_AwIntensityProcMPEG2\` | 功能未能确认；可见对 AW\_MULSHIFT32、AW\_FASTABS 的调用。 | 未确认 | — |
| [0x10b8e0](0x10b8e0.c) | \`Subband\` | 功能未能确认；可见对 xmp3\_AWFDCT32、xmp3\_AwPolyphaseStereo 的调用。 | 未确认 | — |
| [0x10ba54](0x10ba54.c) | \`FUN\_0010ba54\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x10ba58](0x10ba58.c) | \`FUN\_0010ba58\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x10bad4](0x10bad4.c) | \`FUN\_0010bad4\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x10bad8](0x10bad8.c) | \`FUN\_0010bad8\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x10bbd4](0x10bbd4.c) | \`FUN\_0010bbd4\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x10bbd8](0x10bbd8.c) | \`mad\_layer\_I\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x10bf10](0x10bf10.c) | \`mad\_layer\_II\` | 功能未能确认；可见对 aw\_mad\_bit\_read 的调用。 | 未确认 | — |
| [0x10c770](0x10c770.c) | \`layerI\_IIDec\` | 功能未能确认；可见对 mad\_layer\_I、mad\_layer\_II 的调用。 | 未确认 | — |
| [0x10c7f8](0x10c7f8.c) | \`layerI\_IIDecInit\` | 将调用转交给 mad\_synth\_init，不传入参数。 | 已注释 | — |
| [0x10c7fc](0x10c7fc.c) | \`FUN\_0010c7fc\` | 功能未能确认；可见对 UnpackFrameHeader、layerI\_IIDec 的调用。 | 未确认 | — |
| [0x10c800](0x10c800.c) | \`pvmp12\_framedecoder\` | 功能未能确认；可见对 UnpackFrameHeader、layerI\_IIDec 的调用。 | 未确认 | — |
| [0x10c880](0x10c880.c) | \`pvmp12\_allocatoutputFilledlen\` | 功能未能确认。 | 未确认 | — |
| [0x10c89c](0x10c89c.c) | \`FUN\_0010c89c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10c8a0](0x10c8a0.c) | \`pvmp12\_InitDecoder\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10c900](0x10c900.c) | \`pvmp12\_freeDecoder\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10c938](0x10c938.c) | \`mad\_stream\_buffer\` | 功能未能确认；可见对 aw\_mad\_bit\_init 的调用。 | 未确认 | — |
| [0x10c958](0x10c958.c) | \`mad\_synth\_mute\` | 功能未能确认。 | 未确认 | — |
| [0x10c9a0](0x10c9a0.c) | \`mad\_synth\_init\` | 功能未能确认；可见对 mad\_synth\_mute 的调用。 | 未确认 | — |
| [0x10c9d4](0x10c9d4.c) | \`FUN\_0010c9d4\` | 功能未能确认。 | 未确认 | — |
| [0x10c9d8](0x10c9d8.c) | \`mad\_synth\_frame\` | 功能未能确认。 | 未确认 | — |
| [0x10dc40](0x10dc40.c) | \`scale\` | 功能未能确认；可见返回表达式 param\_1 &gt;&gt; 0xd。 | 未确认 | — |
| [0x10dc64](0x10dc64.c) | \`FUN\_0010dc64\` | 功能未能确认；可见对 scale 的调用。 | 未确认 | — |
| [0x10dc68](0x10dc68.c) | \`output\` | 功能未能确认；可见对 scale 的调用。 | 未确认 | — |
| [0x10dd08](0x10dd08.c) | \`AW\_MULSHIFT32\` | 返回表达式 (long)param\_1 \* (long)param\_2 &gt;&gt; 0x20 的值。 | 已注释 | — |
| [0x10dd14](0x10dd14.c) | \`AW\_FASTABS\` | 返回表达式 ((int)param\_1 &gt;&gt; 0x1f ^ param\_1) - ((int)param\_1 &gt;&gt; 0x1f) 的值。 | 已注释 | — |
| [0x10dd2c](0x10dd2c.c) | \`MADD64\` | 返回表达式 param\_1 + (long)param\_2 \* (long)param\_3 的值。 | 已注释 | — |
| [0x10dd34](0x10dd34.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x123000](0x123000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x123008](0x123008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x123010](0x123010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x123018](0x123018.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x123020](0x123020.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x123028](0x123028.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x123030](0x123030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x123038](0x123038.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x123040](0x123040.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x123048](0x123048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x123050](0x123050.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
