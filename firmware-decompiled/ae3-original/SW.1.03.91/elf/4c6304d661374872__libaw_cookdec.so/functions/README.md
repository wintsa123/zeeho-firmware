<!-- index_readmes.py -->

# libaw_cookdec.so · AArch64 · 4c6304d66137 函数索引

[上级组件](../README.md)

正文 162 · 未确认 128 · 截断正文 14 · 无正文 1 · 外部符号 25 · 控制流预警 35

地址分段：[0x102b70–0x122068](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102b70](0x102b70.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102b90](0x102b90.c) | \`FUN\_00102b90\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102bb0](0x102bb0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102bc0](0x102bc0.c) | \`Gecko2Decode\` | 将调用转交给 Gecko2Decode，不传入参数。 | 已注释 | — |
| [0x102bd0](0x102bd0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x102be0](0x102be0.c) | \`cook\_CategorizeAndExpand\` | 将调用转交给 cook\_CategorizeAndExpand，不传入参数。 | 已注释 | — |
| [0x102bf0](0x102bf0.c) | \`AudioCOOKra\_decode\_create2\` | 将调用转交给 AudioCOOKra\_decode\_create2，不传入参数。 | 已注释 | — |
| [0x102c00](0x102c00.c) | \`cook\_CopyGainInfo\` | 将调用转交给 cook\_CopyGainInfo，不传入参数。 | 已注释 | — |
| [0x102c10](0x102c10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102c20](0x102c20.c) | \`AudioCOOKra\_decode\_init\` | 将调用转交给 AudioCOOKra\_decode\_init，不传入参数。 | 已注释 | — |
| [0x102c30](0x102c30.c) | \`AudioCOOKra\_decode\_destroy\` | 将调用转交给 AudioCOOKra\_decode\_destroy，不传入参数。 | 已注释 | — |
| [0x102c40](0x102c40.c) | \`cook\_GetBits\` | 将调用转交给 cook\_GetBits，不传入参数。 | 已注释 | — |
| [0x102c50](0x102c50.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102c60](0x102c60.c) | \`AudioCOOKrm\_unpack32\` | 将调用转交给 AudioCOOKrm\_unpack32，不传入参数。 | 已注释 | — |
| [0x102c70](0x102c70.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102c80](0x102c80.c) | \`cook\_AdvanceBitstream\` | 将调用转交给 cook\_AdvanceBitstream，不传入参数。 | 已注释 | — |
| [0x102c90](0x102c90.c) | \`AudioCOOKra\_decode\_getmaxsize\` | 将调用转交给 AudioCOOKra\_decode\_getmaxsize，不传入参数。 | 已注释 | — |
| [0x102ca0](0x102ca0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x102cb0](0x102cb0.c) | \`cook\_IMLTNoWindow\` | 将调用转交给 cook\_IMLTNoWindow，不传入参数。 | 已注释 | — |
| [0x102cc0](0x102cc0.c) | \`AudioCOOKra\_decode\_getchannels\` | 将调用转交给 AudioCOOKra\_decode\_getchannels，不传入参数。 | 已注释 | — |
| [0x102cd0](0x102cd0.c) | \`cook\_R4FFT\` | 将调用转交给 cook\_R4FFT，不传入参数。 | 已注释 | — |
| [0x102ce0](0x102ce0.c) | \`Gecko2InitDecoder\` | 将调用转交给 Gecko2InitDecoder，不传入参数。 | 已注释 | — |
| [0x102cf0](0x102cf0.c) | \`cook\_DecodeGainInfo\` | 将调用转交给 cook\_DecodeGainInfo，不传入参数。 | 已注释 | — |
| [0x102d00](0x102d00.c) | \`AudioCOOKrm\_stream\_is\_realvideo\_mimetype\` | 将调用转交给 AudioCOOKrm\_stream\_is\_realvideo\_mimetype，不传入参数。 | 已注释 | — |
| [0x102d10](0x102d10.c) | \`AudioCOOKrm\_unpack\_rule\_map\` | 将调用转交给 AudioCOOKrm\_unpack\_rule\_map，不传入参数。 | 已注释 | — |
| [0x102d20](0x102d20.c) | \`cook\_DecodeEnvelope\` | 将调用转交给 cook\_DecodeEnvelope，不传入参数。 | 已注释 | — |
| [0x102d30](0x102d30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102d40](0x102d40.c) | \`AudioCOOKra\_decode\_create\` | 将调用转交给 AudioCOOKra\_decode\_create，不传入参数。 | 已注释 | — |
| [0x102d50](0x102d50.c) | \`cook\_DecodeSideInfo\` | 将调用转交给 cook\_DecodeSideInfo，不传入参数。 | 已注释 | — |
| [0x102d60](0x102d60.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x102d70](0x102d70.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102d80](0x102d80.c) | \`AudioCOOKrm\_cleanup\_rule\_map\` | 将调用转交给 AudioCOOKrm\_cleanup\_rule\_map，不传入参数。 | 已注释 | — |
| [0x102d90](0x102d90.c) | \`AudioCOOKrm\_stream\_is\_realevent\_mimetype\` | 将调用转交给 AudioCOOKrm\_stream\_is\_realevent\_mimetype，不传入参数。 | 已注释 | — |
| [0x102da0](0x102da0.c) | \`AudioCOOKra\_decode\_decode\` | 将调用转交给 AudioCOOKra\_decode\_decode，不传入参数。 | 已注释 | — |
| [0x102db0](0x102db0.c) | \`cook\_FreeBuffers\` | 将调用转交给 cook\_FreeBuffers，不传入参数。 | 已注释 | — |
| [0x102dc0](0x102dc0.c) | \`AudioCOOKrm\_stream\_is\_realaudio\_mimetype\` | 将调用转交给 AudioCOOKrm\_stream\_is\_realaudio\_mimetype，不传入参数。 | 已注释 | — |
| [0x102dd0](0x102dd0.c) | \`cook\_JointDecodeMLT\` | 将调用转交给 cook\_JointDecodeMLT，不传入参数。 | 已注释 | — |
| [0x102de0](0x102de0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x102df0](0x102df0.c) | \`AudioCOOKrm\_unpack16\` | 将调用转交给 AudioCOOKrm\_unpack16，不传入参数。 | 已注释 | — |
| [0x102e00](0x102e00.c) | \`cook\_DecWindowWithAttacks\` | 将调用转交给 cook\_DecWindowWithAttacks，不传入参数。 | 已注释 | — |
| [0x102e10](0x102e10.c) | \`ra8lbr\_decode\_init\` | 将调用转交给 ra8lbr\_decode\_init，不传入参数。 | 已注释 | — |
| [0x102e20](0x102e20.c) | \`cook\_DecodeTransform\` | 将调用转交给 cook\_DecodeTransform，不传入参数。 | 已注释 | — |
| [0x102e30](0x102e30.c) | \`AudioCOOKra\_decode\_getrate\` | 将调用转交给 AudioCOOKra\_decode\_getrate，不传入参数。 | 已注释 | — |
| [0x102e40](0x102e40.c) | \`cook\_AllocateBuffers\` | 将调用转交给 cook\_AllocateBuffers，不传入参数。 | 已注释 | — |
| [0x102e50](0x102e50.c) | \`cook\_DecodeHuffmanScalar\` | 将调用转交给 cook\_DecodeHuffmanScalar，不传入参数。 | 已注释 | — |
| [0x102e60](0x102e60.c) | \`Gecko2FreeDecoder\` | 将调用转交给 Gecko2FreeDecoder，不传入参数。 | 已注释 | — |
| [0x102e70](0x102e70.c) | \`cook\_DecWindowNoAttacks\` | 将调用转交给 cook\_DecWindowNoAttacks，不传入参数。 | 已注释 | — |
| [0x102e80](0x102e80.c) | \`AudioCOOKfuntion\` | 将调用转交给 AudioCOOKfuntion，不传入参数。 | 已注释 | — |
| [0x102e90](0x102e90.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102ea0](0x102ea0.c) | \`AudioCOOKrm\_unpack8\` | 将调用转交给 AudioCOOKrm\_unpack8，不传入参数。 | 已注释 | — |
| [0x102eb0](0x102eb0.c) | \`cook\_DecodeCoupleInfo\` | 将调用转交给 cook\_DecodeCoupleInfo，不传入参数。 | 已注释 | — |
| [0x102ec0](0x102ec0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102ed8](0x102ed8.c) | \`FUN\_00102ed8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102f10](0x102f10.c) | \`FUN\_00102f10\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102f4c](0x102f4c.c) | \`FUN\_00102f4c\` | 功能未能确认；函数体调用了 FUN\_00102ed8。 | 未确认 | — |
| [0x102f50](0x102f50.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102ed8。 | 未确认 | — |
| [0x102f98](0x102f98.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x102fd0](0x102fd0.c) | \`AudioCOOKDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x103038](0x103038.c) | \`AudioCOOKDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x103068](0x103068.c) | \`AudioCOOKrm2wav\_error\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10306c](0x10306c.c) | \`FUN\_0010306c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x103070](0x103070.c) | \`COOKDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x103108](0x103108.c) | \`COOKDecExit\` | 功能未能确认；可见对 AudioCOOKra\_decode\_destroy 的调用。 | 未确认 | — |
| [0x103160](0x103160.c) | \`COOKframeDec\` | 功能未能确认；可见对 AudioCOOKra\_decode\_create、AudioCOOKra\_decode\_init 的调用。 | 未确认 | — |
| [0x1037f8](0x1037f8.c) | \`AudioCOOKrm\_cleanup\_rule\_map\` | 功能未能确认；可见将 0 写入 param\_3 偏移 2 处的操作。 | 未确认 | — |
| [0x103850](0x103850.c) | \`AudioCOOKrm\_unpack\_rule\_map\` | 功能未能确认；可见对 AudioCOOKrm\_cleanup\_rule\_map、AudioCOOKrm\_unpack16 的调用。 | 未确认 | — |
| [0x103970](0x103970.c) | \`AudioCOOKrm\_unpack\_multistream\_hdr\` | 功能未能确认；可见对 AudioCOOKrm\_unpack32、AudioCOOKrm\_unpack\_rule\_map 的调用。 | 未确认 | — |
| [0x103a50](0x103a50.c) | \`AudioCOOKrm\_cleanup\_multistream\_hdr\` | 功能未能确认；可见对 AudioCOOKrm\_cleanup\_rule\_map 的调用。 | 未确认 | — |
| [0x103a68](0x103a68.c) | \`AudioCOOKrm\_stream\_get\_number\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103a80](0x103a80.c) | \`AudioCOOKrm\_stream\_get\_max\_bit\_rate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103a98](0x103a98.c) | \`AudioCOOKrm\_stream\_get\_avg\_bit\_rate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103ab0](0x103ab0.c) | \`AudioCOOKrm\_stream\_get\_max\_packet\_size\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103ac8](0x103ac8.c) | \`AudioCOOKrm\_stream\_get\_avg\_packet\_size\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103ae0](0x103ae0.c) | \`AudioCOOKrm\_stream\_get\_start\_time\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103af8](0x103af8.c) | \`AudioCOOKrm\_stream\_get\_preroll\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103b10](0x103b10.c) | \`AudioCOOKrm\_stream\_get\_duration\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103b28](0x103b28.c) | \`AudioCOOKrm\_stream\_get\_name\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x103b40](0x103b40.c) | \`AudioCOOKrm\_stream\_get\_mime\_type\` | 功能未能确认。 | 未确认 | — |
| [0x103b58](0x103b58.c) | \`AudioCOOKrm\_stream\_get\_properties\` | 功能未能确认。 | 未确认 | — |
| [0x103b80](0x103b80.c) | \`AudioCOOKrm\_stream\_is\_realaudio\_mimetype\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x103bf0](0x103bf0.c) | \`AudioCOOKrm\_stream\_is\_realaudio\` | 功能未能确认；可见对 AudioCOOKrm\_stream\_is\_realaudio\_mimetype 的调用。 | 未确认 | — |
| [0x103c08](0x103c08.c) | \`AudioCOOKrm\_stream\_is\_realvideo\_mimetype\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x103c78](0x103c78.c) | \`AudioCOOKrm\_stream\_is\_realvideo\` | 功能未能确认；可见对 AudioCOOKrm\_stream\_is\_realvideo\_mimetype 的调用。 | 未确认 | — |
| [0x103c90](0x103c90.c) | \`AudioCOOKrm\_stream\_is\_realevent\_mimetype\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x103d70](0x103d70.c) | \`AudioCOOKrm\_stream\_is\_realevent\` | 功能未能确认；可见对 AudioCOOKrm\_stream\_is\_realevent\_mimetype 的调用。 | 未确认 | — |
| [0x103d88](0x103d88.c) | \`AudioCOOKrm\_stream\_is\_real\_mimetype\` | 功能未能确认；可见对 AudioCOOKrm\_stream\_is\_realaudio\_mimetype、AudioCOOKrm\_stream\_is\_realvideo\_mimetype 的调用。 | 未确认 | — |
| [0x103dd8](0x103dd8.c) | \`rm\_stream\_get\_property\_int\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x103e88](0x103e88.c) | \`AudioCOOKrm\_stream\_get\_property\_buf\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x103f60](0x103f60.c) | \`AudioCOOKrm\_stream\_get\_property\_str\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x104018](0x104018.c) | \`AudioCOOKrm\_pack32\` | 功能未能确认。 | 未确认 | — |
| [0x104070](0x104070.c) | \`AudioCOOKrm\_pack32\_le\` | 功能未能确认。 | 未确认 | — |
| [0x1040c8](0x1040c8.c) | \`AudioCOOKrm\_pack16\` | 功能未能确认。 | 未确认 | — |
| [0x104110](0x104110.c) | \`AudioCOOKrm\_pack16\_le\` | 功能未能确认。 | 未确认 | — |
| [0x104158](0x104158.c) | \`AudioCOOKrm\_pack8\` | 功能未能确认。 | 未确认 | — |
| [0x104198](0x104198.c) | \`AudioCOOKrm\_unpack32\` | 功能未能确认。 | 未确认 | — |
| [0x1041e0](0x1041e0.c) | \`AudioCOOKrm\_unpack16\` | 功能未能确认。 | 未确认 | — |
| [0x104228](0x104228.c) | \`AudioCOOKrm\_unpack32\_nse\` | 功能未能确认。 | 未确认 | — |
| [0x104248](0x104248.c) | \`AudioCOOKrm\_unpack16\_nse\` | 功能未能确认。 | 未确认 | — |
| [0x104270](0x104270.c) | \`AudioCOOKrm\_unpack8\` | 功能未能确认。 | 未确认 | — |
| [0x1042a8](0x1042a8.c) | \`AudioCOOKrm\_unpack\_string\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x104398](0x104398.c) | \`AudioCOOKrm\_unpack\_buffer\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x104480](0x104480.c) | \`AudioCOOKrm\_unpack\_array\` | 功能未能确认；可见对 AudioCOOKrm\_unpack32、AudioCOOKrm\_unpack16 的调用。 | 未确认 | — |
| [0x1045c8](0x1045c8.c) | \`AudioCOOKrm\_unpack32\_from\_byte\_string\` | 功能未能确认；可见对 AudioCOOKrm\_unpack8、AudioCOOKrm\_unpack32 的调用。 | 未确认 | — |
| [0x1045ec](0x1045ec.c) | \`FUN\_001045ec\` | 功能未能确认；可见对 AudioCOOKrm\_unpack8、AudioCOOKrm\_unpack32 的调用。 | 未确认 | — |
| [0x104648](0x104648.c) | \`AudioCOOKrm\_packet\_get\_timestamp\` | 功能未能确认。 | 未确认 | — |
| [0x104660](0x104660.c) | \`AudioCOOKrm\_packet\_get\_stream\_number\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104678](0x104678.c) | \`AudioCOOKrm\_packet\_get\_asm\_flags\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104690](0x104690.c) | \`AudioCOOKrm\_packet\_get\_asm\_rule\_number\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1046a8](0x1046a8.c) | \`AudioCOOKrm\_packet\_get\_data\_length\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1046c0](0x1046c0.c) | \`AudioCOOKrm\_packet\_get\_data\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1046d8](0x1046d8.c) | \`AudioCOOKrm\_packet\_is\_lost\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1046f8](0x1046f8.c) | \`AudioCOOKfuntion\` | 功能未能确认；可见将 0 写入 lVar3 偏移 0x4b 处的操作。 | 未确认 | — |
| [0x104790](0x104790.c) | \`AudioCOOKcopy\_string\` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 未确认 | — |
| [0x104808](0x104808.c) | \`AudioCOOKfree\_string\` | 功能未能确认。 | 未确认 | — |
| [0x104850](0x104850.c) | \`AudioCOOKrm\_memory\_default\_malloc\` | 分配堆内存（malloc）。 | 已注释 | — |
| [0x104858](0x104858.c) | \`AudioCOOKrm\_memory\_default\_free\` | 释放堆内存（free）。 | 已注释 | — |
| [0x104860](0x104860.c) | \`AudioCOOKrm\_error\_default\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104868](0x104868.c) | \`AudioCOOKra\_decode\_create2\` | 功能未能确认。 | 未确认 | — |
| [0x1048f0](0x1048f0.c) | \`AudioCOOKra\_decode\_create\` | 功能未能确认；可见对 AudioCOOKra\_decode\_create2 的调用。 | 未确认 | — |
| [0x104908](0x104908.c) | \`AudioCOOKra\_decode\_destroy\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104980](0x104980.c) | \`AudioCOOKra\_decode\_init\` | 功能未能确认；可见对 ra8lbr\_decode\_init 的调用。 | 未确认 | — |
| [0x104a18](0x104a18.c) | \`AudioCOOKra\_decode\_reset\` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104a40](0x104a40.c) | \`AudioCOOKra\_decode\_conceal\` | 功能未能确认；通过 param\_1 + 0x38 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104a68](0x104a68.c) | \`AudioCOOKra\_decode\_decode\` | 功能未能确认；通过 param\_1 + 0x40 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104a90](0x104a90.c) | \`AudioCOOKra\_decode\_getmaxsize\` | 功能未能确认；通过 param\_1 + 0x48 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104ab8](0x104ab8.c) | \`AudioCOOKra\_decode\_getchannels\` | 功能未能确认；通过 param\_1 + 0x50 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104ae0](0x104ae0.c) | \`AudioCOOKra\_decode\_getchannelmask\` | 功能未能确认；通过 param\_1 + 0x58 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104b08](0x104b08.c) | \`AudioCOOKra\_decode\_getrate\` | 功能未能确认；通过 param\_1 + 0x60 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104b30](0x104b30.c) | \`AudioCOOKra\_decode\_getdelay\` | 功能未能确认；通过 param\_1 + 0x68 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x104b58](0x104b58.c) | \`AudioCOOKrm\_property\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104b70](0x104b70.c) | \`AudioCOOKrm\_property\_get\_type\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104b88](0x104b88.c) | \`AudioCOOKrm\_property\_get\_value\_uint32\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104ba0](0x104ba0.c) | \`AudioCOOKrm\_property\_get\_value\_cstring\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104bb8](0x104bb8.c) | \`AudioCOOKrm\_property\_get\_value\_buffer\_length\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104bd0](0x104bd0.c) | \`AudioCOOKrm\_property\_get\_value\_buffer\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x104be8](0x104be8.c) | \`AudioCOOKrm\_enforce\_buffer\_min\_size\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x104cb8](0x104cb8.c) | \`AudioCOOKcopy\_buffer\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x104d30](0x104d30.c) | \`cook\_DecodeTransform\` | 功能未能确认；可见对 cook\_AdvanceBitstream 的调用。 | 未确认 | — |
| [0x105370](0x105370.c) | \`cook\_DecodeEnvelope\` | 功能未能确认；可见对 cook\_GetBits、cook\_DecodeHuffmanScalar 的调用。 | 未确认 | — |
| [0x105500](0x105500.c) | \`cook\_CategorizeAndExpand\` | 功能未能确认。 | 未确认 | — |
| [0x105a40](0x105a40.c) | \`cook\_DecodeCoupleInfo\` | 功能未能确认；可见对 cook\_GetBits、cook\_DecodeHuffmanScalar 的调用。 | 未确认 | — |
| [0x105ba8](0x105ba8.c) | \`cook\_JointDecodeMLT\` | 功能未能确认；检查 uVar15 与掩码 3 按位与的结果是否为零。 | 未确认 | — |
| [0x106060](0x106060.c) | \`cook\_DecodeGainInfo\` | 功能未能确认；可见对 cook\_GetBits 的调用。 | 未确认 | — |
| [0x106188](0x106188.c) | \`cook\_CopyGainInfo\` | 功能未能确认。 | 未确认 | — |
| [0x106514](0x106514.c) | \`FUN\_00106514\` | 功能未能确认；可见对 NEON\_smax、NEON\_smaxv 的调用。 | 未确认 | — |
| [0x106518](0x106518.c) | \`cook\_DecWindowWithAttacks\` | 功能未能确认；可见对 NEON\_smax、NEON\_smaxv 的调用。 | 未确认 | — |
| [0x107830](0x107830.c) | \`cook\_DecWindowNoAttacks\` | 功能未能确认。 | 未确认 | — |
| [0x107940](0x107940.c) | \`Gecko2FreeDecoder\` | 功能未能确认；可见对 cook\_FreeBuffers 的调用。 | 未确认 | — |
| [0x107950](0x107950.c) | \`Gecko2InitDecoder\` | 功能未能确认；可见对 cook\_AllocateBuffers、Gecko2FreeDecoder 的调用。 | 未确认 | — |
| [0x107b0c](0x107b0c.c) | \`FUN\_00107b0c\` | 功能未能确认；可见对 cook\_DecodeSideInfo、cook\_CategorizeAndExpand 的调用。 | 未确认 | — |
| [0x107b10](0x107b10.c) | \`Gecko2Decode\` | 功能未能确认；可见对 cook\_DecodeSideInfo、cook\_CategorizeAndExpand 的调用。 | 未确认 | — |
| [0x1080a0](0x1080a0.c) | \`cook\_DecodeHuffmanScalar\` | 功能未能确认。 | 未确认 | — |
| [0x108100](0x108100.c) | \`cook\_AllocateBuffers\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x108110](0x108110.c) | \`cook\_FreeBuffers\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10811c](0x10811c.c) | \`FUN\_0010811c\` | 功能未能确认；可见对 Gecko2InitDecoder 的调用。 | 未确认 | — |
| [0x108120](0x108120.c) | \`ra8lbr\_decode\_init\` | 功能未能确认；可见对 Gecko2InitDecoder 的调用。 | 未确认 | — |
| [0x108440](0x108440.c) | \`ra8lbr\_decode\_reset\` | 功能未能确认；可见对 Gecko2Decode 的调用。 | 未确认 | — |
| [0x108648](0x108648.c) | \`ra8lbr\_decode\_conceal\` | 功能未能确认。 | 未确认 | — |
| [0x108660](0x108660.c) | \`ra8lbr\_decode\_decode\` | 功能未能确认；可见对 Gecko2Decode 的调用。 | 未确认 | — |
| [0x109160](0x109160.c) | \`ra8lbr\_decode\_getmaxsize\` | 功能未能确认。 | 未确认 | — |
| [0x109180](0x109180.c) | \`ra8lbr\_decode\_getchannels\` | 功能未能确认。 | 未确认 | — |
| [0x109190](0x109190.c) | \`ra8lbr\_decode\_getchannelmask\` | 功能未能确认。 | 未确认 | — |
| [0x1091a0](0x1091a0.c) | \`ra8lbr\_decode\_getrate\` | 功能未能确认。 | 未确认 | — |
| [0x1091b0](0x1091b0.c) | \`ra8lbr\_decode\_getdelay\` | 功能未能确认。 | 未确认 | — |
| [0x1091bc](0x1091bc.c) | \`FUN\_001091bc\` | 功能未能确认；可见对 Gecko2FreeDecoder 的调用。 | 未确认 | — |
| [0x1091c0](0x1091c0.c) | \`ra8lbr\_decode\_close\` | 功能未能确认；可见对 Gecko2FreeDecoder 的调用。 | 未确认 | — |
| [0x109244](0x109244.c) | \`FUN\_00109244\` | 功能未能确认；可见对 cook\_R4FFT 的调用。 | 未确认 | — |
| [0x109248](0x109248.c) | \`cook\_IMLTNoWindow\` | 功能未能确认；可见对 cook\_R4FFT 的调用。 | 未确认 | — |
| [0x109838](0x109838.c) | \`cook\_R4FFT\` | 功能未能确认；可见对 SUB124 的调用。 | 未确认 | — |
| [0x10a2d0](0x10a2d0.c) | \`cook\_GetBits\` | 功能未能确认；检查 param\_2 与掩码 0x1f 按位与的结果是否为零。 | 未确认 | — |
| [0x10a3c0](0x10a3c0.c) | \`cook\_AdvanceBitstream\` | 功能未能确认。 | 未确认 | — |
| [0x10a3ec](0x10a3ec.c) | \`FUN\_0010a3ec\` | 功能未能确认；可见对 cook\_DecodeGainInfo、cook\_CopyGainInfo 的调用。 | 未确认 | — |
| [0x10a3f0](0x10a3f0.c) | \`cook\_DecodeSideInfo\` | 功能未能确认；可见对 cook\_DecodeGainInfo、cook\_CopyGainInfo 的调用。 | 未确认 | — |
| [0x10a4c0](0x10a4c0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x122000](0x122000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122008](0x122008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122010](0x122010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122018](0x122018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122020](0x122020.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122028](0x122028.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122030](0x122030.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122038](0x122038.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122040](0x122040.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122048](0x122048.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122050](0x122050.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122058](0x122058.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122060](0x122060.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122068](0x122068.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
