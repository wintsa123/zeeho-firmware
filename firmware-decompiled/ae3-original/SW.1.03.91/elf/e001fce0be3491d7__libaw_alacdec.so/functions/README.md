<!-- index_readmes.py -->

# libaw_alacdec.so · AArch64 · e001fce0be34 函数索引

[上级组件](../README.md)

正文 103 · 未确认 68 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 20

地址分段：[0x1017e8–0x117050](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1017e8](0x1017e8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101800](0x101800.c) | \`FUN\_00101800\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101820](0x101820.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101830](0x101830.c) | \`VInit\` | 将调用转交给 VInit，不传入参数。 | 已注释 | — |
| [0x101840](0x101840.c) | \`AudioALACBitBufferReset\` | 将调用转交给 AudioALACBitBufferReset，不传入参数。 | 已注释 | — |
| [0x101850](0x101850.c) | \`AudioALACfunction\` | 将调用转交给 AudioALACfunction，不传入参数。 | 已注释 | — |
| [0x101860](0x101860.c) | \`AudioALACBitBufferInit\` | 将调用转交给 AudioALACBitBufferInit，不传入参数。 | 已注释 | — |
| [0x101870](0x101870.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101880](0x101880.c) | \`AudioALACDecode\` | 将调用转交给 AudioALACDecode，不传入参数。 | 已注释 | — |
| [0x101890](0x101890.c) | \`AudioALACcopyPredictorTo32Shift\` | 将调用转交给 AudioALACcopyPredictorTo32Shift，不传入参数。 | 已注释 | — |
| [0x1018a0](0x1018a0.c) | \`AudioALACBitBufferRead\` | 将调用转交给 AudioALACBitBufferRead，不传入参数。 | 已注释 | — |
| [0x1018b0](0x1018b0.c) | \`AudioALACset\_ag\_params\` | 将调用转交给 AudioALACset\_ag\_params，不传入参数。 | 已注释 | — |
| [0x1018c0](0x1018c0.c) | \`AudioALACcopyPredictorTo24\` | 将调用转交给 AudioALACcopyPredictorTo24，不传入参数。 | 已注释 | — |
| [0x1018d0](0x1018d0.c) | \`AudioALACunmix24\` | 将调用转交给 AudioALACunmix24，不传入参数。 | 已注释 | — |
| [0x1018e0](0x1018e0.c) | \`AudioALACunmix20\` | 将调用转交给 AudioALACunmix20，不传入参数。 | 已注释 | — |
| [0x1018f0](0x1018f0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101900](0x101900.c) | \`AudioALACcopyPredictorTo20\` | 将调用转交给 AudioALACcopyPredictorTo20，不传入参数。 | 已注释 | — |
| [0x101910](0x101910.c) | \`AudioALACBitBufferReadSmall\` | 将调用转交给 AudioALACBitBufferReadSmall，不传入参数。 | 已注释 | — |
| [0x101920](0x101920.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101930](0x101930.c) | \`AudioALACunmix16\` | 将调用转交给 AudioALACunmix16，不传入参数。 | 已注释 | — |
| [0x101940](0x101940.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101950](0x101950.c) | \`AudioALACSwap32BtoN\` | 将调用转交给 AudioALACSwap32BtoN，不传入参数。 | 已注释 | — |
| [0x101960](0x101960.c) | \`AudioALACBitBufferAdvance\` | 将调用转交给 AudioALACBitBufferAdvance，不传入参数。 | 已注释 | — |
| [0x101970](0x101970.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101980](0x101980.c) | \`AudioALACdyn\_decomp\` | 将调用转交给 AudioALACdyn\_decomp，不传入参数。 | 已注释 | — |
| [0x101990](0x101990.c) | \`AudioALACunmix32\` | 将调用转交给 AudioALACunmix32，不传入参数。 | 已注释 | — |
| [0x1019a0](0x1019a0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1019b0](0x1019b0.c) | \`AudioALACBitBufferWrite\` | 将调用转交给 AudioALACBitBufferWrite，不传入参数。 | 已注释 | — |
| [0x1019c0](0x1019c0.c) | \`AudioALACunpc\_block\` | 将调用转交给 AudioALACunpc\_block，不传入参数。 | 已注释 | — |
| [0x1019d0](0x1019d0.c) | \`AudioALACcopyPredictorTo32\` | 将调用转交给 AudioALACcopyPredictorTo32，不传入参数。 | 已注释 | — |
| [0x1019e0](0x1019e0.c) | \`AudioALACBitBufferReadOne\` | 将调用转交给 AudioALACBitBufferReadOne，不传入参数。 | 已注释 | — |
| [0x1019f0](0x1019f0.c) | \`AudioALACcopyPredictorTo24Shift\` | 将调用转交给 AudioALACcopyPredictorTo24Shift，不传入参数。 | 已注释 | — |
| [0x101a00](0x101a00.c) | \`AudioALACFpointer\` | 将调用转交给 AudioALACFpointer，不传入参数。 | 已注释 | — |
| [0x101a10](0x101a10.c) | \`AudioALACBitBufferByteAlign\` | 将调用转交给 AudioALACBitBufferByteAlign，不传入参数。 | 已注释 | — |
| [0x101a20](0x101a20.c) | \`AudioALACSwap16BtoN\` | 将调用转交给 AudioALACSwap16BtoN，不传入参数。 | 已注释 | — |
| [0x101a30](0x101a30.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101a40](0x101a40.c) | \`AudioALACSwap32NtoB\` | 将调用转交给 AudioALACSwap32NtoB，不传入参数。 | 已注释 | — |
| [0x101a50](0x101a50.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101a68](0x101a68.c) | \`FUN\_00101a68\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101aa0](0x101aa0.c) | \`FUN\_00101aa0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101adc](0x101adc.c) | \`FUN\_00101adc\` | 功能未能确认；函数体调用了 FUN\_00101a68。 | 未确认 | — |
| [0x101ae0](0x101ae0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101a68。 | 未确认 | — |
| [0x101b28](0x101b28.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x101b60](0x101b60.c) | \`AudioALACDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x101bc8](0x101bc8.c) | \`AudioALACDecExit\` | 功能未能确认；可见对 free、printf 的调用。 | 未确认 | — |
| [0x101bfc](0x101bfc.c) | \`FUN\_00101bfc\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x101c00](0x101c00.c) | \`ALACDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x101cb0](0x101cb0.c) | \`ALACDecExit\` | 功能未能确认；可见对 AudioALACFpointer 的调用。 | 未确认 | — |
| [0x101d34](0x101d34.c) | \`FUN\_00101d34\` | 功能未能确认；可见对 VInit、AudioALACBitBufferInit 的调用。 | 未确认 | — |
| [0x101d38](0x101d38.c) | \`ALACframeDec\` | 功能未能确认；可见对 VInit、AudioALACBitBufferInit 的调用。 | 未确认 | — |
| [0x1022a8](0x1022a8.c) | \`AudioALACset\_ag\_params\` | 功能未能确认。 | 未确认 | — |
| [0x1022d8](0x1022d8.c) | \`AudioALACset\_standard\_ag\_params\` | 将调用转交给 AudioALACset\_ag\_params。 | 已注释 | — |
| [0x1022f4](0x1022f4.c) | \`FUN\_001022f4\` | 功能未能确认；可见对 AudioALACBitBufferAdvance 的调用。 | 未确认 | — |
| [0x1022f8](0x1022f8.c) | \`AudioALACdyn\_decomp\` | 功能未能确认；可见对 AudioALACBitBufferAdvance 的调用。 | 未确认 | — |
| [0x1026bc](0x1026bc.c) | \`FUN\_001026bc\` | 功能未能确认；可见对 AudioALACSwap32NtoB、AudioALACSwap32BtoN 的调用。 | 未确认 | — |
| [0x1026c0](0x1026c0.c) | \`AudioALACdyn\_comp\` | 功能未能确认；可见对 AudioALACSwap32NtoB、AudioALACSwap32BtoN 的调用。 | 未确认 | — |
| [0x102ba8](0x102ba8.c) | \`AudioALACBitBufferInit\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x102bc0](0x102bc0.c) | \`AudioALACBitBufferRead\` | 功能未能确认。 | 未确认 | — |
| [0x102c18](0x102c18.c) | \`AudioALACBitBufferReadSmall\` | 功能未能确认。 | 未确认 | — |
| [0x102c60](0x102c60.c) | \`AudioALACBitBufferReadOne\` | 功能未能确认。 | 未确认 | — |
| [0x102c98](0x102c98.c) | \`AudioALACBitBufferPeek\` | 功能未能确认。 | 未确认 | — |
| [0x102cd0](0x102cd0.c) | \`AudioALACBitBufferPeekOne\` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x102cf0](0x102cf0.c) | \`AudioALACBitBufferUnpackBERSize\` | 功能未能确认；可见对 AudioALACBitBufferReadSmall 的调用。 | 未确认 | — |
| [0x102d30](0x102d30.c) | \`AudioALACBitBufferGetPosition\` | 功能未能确认。 | 未确认 | — |
| [0x102d48](0x102d48.c) | \`AudioALACBitBufferAdvance\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x102d70](0x102d70.c) | \`AudioALACBitBufferRewind\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x102de8](0x102de8.c) | \`AudioALACBitBufferWrite\` | 功能未能确认。 | 未确认 | — |
| [0x102e80](0x102e80.c) | \`AudioALACBitBufferByteAlign\` | 功能未能确认；可见对 AudioALACBitBufferAdvance、AudioALACBitBufferWrite 的调用。 | 未确认 | — |
| [0x102eac](0x102eac.c) | \`FUN\_00102eac\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x102eb0](0x102eb0.c) | \`AudioALACBitBufferReset\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x102ef8](0x102ef8.c) | \`AudioALACunpc\_block\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x103760](0x103760.c) | \`AudioALACinit\_coefs\` | 功能未能确认。 | 未确认 | — |
| [0x1037c0](0x1037c0.c) | \`AudioALACcopy\_coefs\` | 功能未能确认。 | 未确认 | — |
| [0x1037e4](0x1037e4.c) | \`FUN\_001037e4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1037e8](0x1037e8.c) | \`AudioALACpc\_block\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x104060](0x104060.c) | \`AudioALACSwap16NtoB\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104068](0x104068.c) | \`AudioALACSwap16BtoN\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104070](0x104070.c) | \`AudioALACSwap32NtoB\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104078](0x104078.c) | \`AudioALACSwap32BtoN\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104080](0x104080.c) | \`AudioALACSwap64BtoN\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104088](0x104088.c) | \`AudioALACSwap64NtoB\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104090](0x104090.c) | \`AudioALACSwapFloat32BtoN\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104098](0x104098.c) | \`AudioALACSwapFloat32NtoB\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1040a0](0x1040a0.c) | \`AudioALACSwapFloat64BtoN\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1040a8](0x1040a8.c) | \`AudioALACSwapFloat64NtoB\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1040b0](0x1040b0.c) | \`AudioALACSwap16\` | 将 \*param\_1 &gt;&gt; 8 \| \*param\_1 &lt;&lt; 8 写入 \*param\_1。 | 已注释 | — |
| [0x1040c8](0x1040c8.c) | \`AudioALACSwap24\` | 功能未能确认。 | 未确认 | — |
| [0x1040e0](0x1040e0.c) | \`AudioALACSwap32\` | 功能未能确认。 | 未确认 | — |
| [0x1040f0](0x1040f0.c) | \`AudioALACunmix16\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x104170](0x104170.c) | \`AudioALACunmix20\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x104248](0x104248.c) | \`AudioALACunmix24\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x104430](0x104430.c) | \`AudioALACunmix32\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x104528](0x104528.c) | \`AudioALACcopyPredictorTo24\` | 功能未能确认。 | 未确认 | — |
| [0x104568](0x104568.c) | \`AudioALACcopyPredictorTo24Shift\` | 功能未能确认。 | 未确认 | — |
| [0x1045b8](0x1045b8.c) | \`AudioALACcopyPredictorTo20\` | 功能未能确认。 | 未确认 | — |
| [0x1045f0](0x1045f0.c) | \`AudioALACcopyPredictorTo32\` | 功能未能确认。 | 未确认 | — |
| [0x104620](0x104620.c) | \`AudioALACcopyPredictorTo32Shift\` | 功能未能确认。 | 未确认 | — |
| [0x104660](0x104660.c) | \`AudioALACmix16\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x1046e8](0x1046e8.c) | \`AudioALACmix20\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x1047e0](0x1047e0.c) | \`AudioALACmix24\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x104a18](0x104a18.c) | \`AudioALACmix32\` | 功能未能确认；检查条件 param\_7 == 0。 | 未确认 | — |
| [0x104b20](0x104b20.c) | \`AudioALACcopy20ToPredictor\` | 功能未能确认。 | 未确认 | — |
| [0x104b68](0x104b68.c) | \`AudioALACcopy24ToPredictor\` | 功能未能确认。 | 未确认 | — |
| [0x104bac](0x104bac.c) | \`FUN\_00104bac\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x104bb0](0x104bb0.c) | \`AudioALACFpointer\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x104bfc](0x104bfc.c) | \`FUN\_00104bfc\` | 功能未能确认；可见对 AudioALACSwap32BtoN、AudioALACSwap16BtoN 的调用。 | 未确认 | — |
| [0x104c00](0x104c00.c) | \`AudioALACInit\` | 功能未能确认；可见对 AudioALACSwap32BtoN、AudioALACSwap16BtoN 的调用。 | 未确认 | — |
| [0x104dd8](0x104dd8.c) | \`VInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x104ec0](0x104ec0.c) | \`AudioALACDecode\` | 功能未能确认；可见对 AudioALACBitBufferReadSmall、AudioALACBitBufferRead 的调用。 | 未确认 | — |
| [0x105d24](0x105d24.c) | \`FUN\_00105d24\` | 功能未能确认；可见将 0 写入 lVar5 偏移 0x79 处的操作。 | 未确认 | — |
| [0x105d28](0x105d28.c) | \`AudioALACfunction\` | 功能未能确认；可见将 0 写入 lVar5 偏移 0x79 处的操作。 | 未确认 | — |
| [0x105e90](0x105e90.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x117000](0x117000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117008](0x117008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117010](0x117010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117018](0x117018.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117020](0x117020.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117028](0x117028.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117030](0x117030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117038](0x117038.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117040](0x117040.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117048](0x117048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117050](0x117050.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
