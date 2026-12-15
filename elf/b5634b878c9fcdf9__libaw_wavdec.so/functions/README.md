<!-- index_readmes.py -->

# libaw_wavdec.so · AArch64 · b5634b878c9f 函数索引

[上级组件](../README.md)

正文 209 · 未确认 147 · 截断正文 11 · 无正文 1 · 外部符号 19 · 控制流预警 23

地址分段：[0x102800–0x122050](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102800](0x102800.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x102820](0x102820.c) | \`FUN\_00102820\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102840](0x102840.c) | \`gsm610Reset\` | 将调用转交给 gsm610Reset，不传入参数。 | 已注释 | — |
| [0x102850](0x102850.c) | \`pcm\_dvd\_decode\_frame\` | 将调用转交给 pcm\_dvd\_decode\_frame，不传入参数。 | 已注释 | — |
| [0x102860](0x102860.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102870](0x102870.c) | \`AudioWAVaw\_freep\` | 将调用转交给 AudioWAVaw\_freep，不传入参数。 | 已注释 | — |
| [0x102880](0x102880.c) | \`acmdDriverConfigure\` | 将调用转交给 acmdDriverConfigure，不传入参数。 | 已注释 | — |
| [0x102890](0x102890.c) | \`acmdStreamOpen\` | 将调用转交给 acmdStreamOpen，不传入参数。 | 已注释 | — |
| [0x1028a0](0x1028a0.c) | \`g726\_decode\` | 将调用转交给 g726\_decode，不传入参数。 | 已注释 | — |
| [0x1028b0](0x1028b0.c) | \`pcm\_dvd\_decode\_init\` | 将调用转交给 pcm\_dvd\_decode\_init，不传入参数。 | 已注释 | — |
| [0x1028c0](0x1028c0.c) | \`gsm610Decode\` | 将调用转交给 gsm610Decode，不传入参数。 | 已注释 | — |
| [0x1028d0](0x1028d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1028e0](0x1028e0.c) | \`AudioWAVpredictor\_pole\` | 将调用转交给 AudioWAVpredictor\_pole，不传入参数。 | 已注释 | — |
| [0x1028f0](0x1028f0.c) | \`gsm610IsValidFormat\` | 将调用转交给 gsm610IsValidFormat，不传入参数。 | 已注释 | — |
| [0x102900](0x102900.c) | \`AudioWAVaw\_clip\` | 将调用转交给 AudioWAVaw\_clip，不传入参数。 | 已注释 | — |
| [0x102910](0x102910.c) | \`AudioWAVpcm\_bluray\_decode\_frame\` | 将调用转交给 AudioWAVpcm\_bluray\_decode\_frame，不传入参数。 | 已注释 | — |
| [0x102920](0x102920.c) | \`AudioWAVadpcm\_decode\_frame\` | 将调用转交给 AudioWAVadpcm\_decode\_frame，不传入参数。 | 已注释 | — |
| [0x102930](0x102930.c) | \`AudioWAVput\_bits\_count\` | 将调用转交给 AudioWAVput\_bits\_count，不传入参数。 | 已注释 | — |
| [0x102940](0x102940.c) | \`AudioWAVget\_bits1\` | 将调用转交给 AudioWAVget\_bits1，不传入参数。 | 已注释 | — |
| [0x102950](0x102950.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102960](0x102960.c) | \`AudioWAVlinear2alaw\` | 将调用转交给 AudioWAVlinear2alaw，不传入参数。 | 已注释 | — |
| [0x102970](0x102970.c) | \`AudioWAVpbBufPtr\` | 将调用转交给 AudioWAVpbBufPtr，不传入参数。 | 已注释 | — |
| [0x102980](0x102980.c) | \`AudioWAVtandem\_adjust\_ulaw\` | 将调用转交给 AudioWAVtandem\_adjust\_ulaw，不传入参数。 | 已注释 | — |
| [0x102990](0x102990.c) | \`pcm\_dvd\_decode\_uninit\` | 将调用转交给 pcm\_dvd\_decode\_uninit，不传入参数。 | 已注释 | — |
| [0x1029a0](0x1029a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1029b0](0x1029b0.c) | \`AudioWAVadpcm\_decoder\` | 将调用转交给 AudioWAVadpcm\_decoder，不传入参数。 | 已注释 | — |
| [0x1029c0](0x1029c0.c) | \`AudioWAVlinear2ulaw\` | 将调用转交给 AudioWAVlinear2ulaw，不传入参数。 | 已注释 | — |
| [0x1029d0](0x1029d0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1029e0](0x1029e0.c) | \`AudioWAVfuntionpcm\` | 将调用转交给 AudioWAVfuntionpcm，不传入参数。 | 已注释 | — |
| [0x1029f0](0x1029f0.c) | \`AudioWAVstep\_size\` | 将调用转交给 AudioWAVstep\_size，不传入参数。 | 已注释 | — |
| [0x102a00](0x102a00.c) | \`AudioWAVbswap\_32\` | 将调用转交给 AudioWAVbswap\_32，不传入参数。 | 已注释 | — |
| [0x102a10](0x102a10.c) | \`gsm610decodeframe\` | 将调用转交给 gsm610decodeframe，不传入参数。 | 已注释 | — |
| [0x102a20](0x102a20.c) | \`AudioWAVskip\_bits\` | 将调用转交给 AudioWAVskip\_bits，不传入参数。 | 已注释 | — |
| [0x102a30](0x102a30.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102a40](0x102a40.c) | \`g726\_initcpp\` | 将调用转交给 g726\_initcpp，不传入参数。 | 已注释 | — |
| [0x102a50](0x102a50.c) | \`AudioWAVshow\_bits\` | 将调用转交给 AudioWAVshow\_bits，不传入参数。 | 已注释 | — |
| [0x102a60](0x102a60.c) | \`AudioWAVget\_bits\_count\` | 将调用转交给 AudioWAVget\_bits\_count，不传入参数。 | 已注释 | — |
| [0x102a70](0x102a70.c) | \`AudioWAVaw\_log2\_16bit\` | 将调用转交给 AudioWAVaw\_log2\_16bit，不传入参数。 | 已注释 | — |
| [0x102a80](0x102a80.c) | \`AudioWAVpredictor\_zero\` | 将调用转交给 AudioWAVpredictor\_zero，不传入参数。 | 已注释 | — |
| [0x102a90](0x102a90.c) | \`AudioWAVinit\_get\_bits\` | 将调用转交给 AudioWAVinit\_get\_bits，不传入参数。 | 已注释 | — |
| [0x102aa0](0x102aa0.c) | \`AudioWAVupdate\` | 将调用转交给 AudioWAVupdate，不传入参数。 | 已注释 | — |
| [0x102ab0](0x102ab0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102ac0](0x102ac0.c) | \`AudioWAVCodecContextFree\` | 将调用转交给 AudioWAVCodecContextFree，不传入参数。 | 已注释 | — |
| [0x102ad0](0x102ad0.c) | \`AudioWAVaw\_malloc\` | 将调用转交给 AudioWAVaw\_malloc，不传入参数。 | 已注释 | — |
| [0x102ae0](0x102ae0.c) | \`acmdFormatSuggest\` | 将调用转交给 acmdFormatSuggest，不传入参数。 | 已注释 | — |
| [0x102af0](0x102af0.c) | \`AudioWAVbswap\_16\` | 将调用转交给 AudioWAVbswap\_16，不传入参数。 | 已注释 | — |
| [0x102b00](0x102b00.c) | \`AudioWAVulaw2linear\` | 将调用转交给 AudioWAVulaw2linear，不传入参数。 | 已注释 | — |
| [0x102b10](0x102b10.c) | \`AudioWAVreconstruct\` | 将调用转交给 AudioWAVreconstruct，不传入参数。 | 已注释 | — |
| [0x102b20](0x102b20.c) | \`gsm610Init\` | 将调用转交给 gsm610Init，不传入参数。 | 已注释 | — |
| [0x102b30](0x102b30.c) | \`AudioWAVCodecContextInit\` | 将调用转交给 AudioWAVCodecContextInit，不传入参数。 | 已注释 | — |
| [0x102b40](0x102b40.c) | \`AudioWAVfuntionblock\` | 将调用转交给 AudioWAVfuntionblock，不传入参数。 | 已注释 | — |
| [0x102b50](0x102b50.c) | \`AudioWAVaw\_clip\_int16\` | 将调用转交给 AudioWAVaw\_clip\_int16，不传入参数。 | 已注释 | — |
| [0x102b60](0x102b60.c) | \`AudioWAVaw\_realloc\` | 将调用转交给 AudioWAVaw\_realloc，不传入参数。 | 已注释 | — |
| [0x102b70](0x102b70.c) | \`AudioWAVskip\_put\_bytes\` | 将调用转交给 AudioWAVskip\_put\_bytes，不传入参数。 | 已注释 | — |
| [0x102b80](0x102b80.c) | \`pcm\_dvd\_parse\_header\` | 将调用转交给 pcm\_dvd\_parse\_header，不传入参数。 | 已注释 | — |
| [0x102b90](0x102b90.c) | \`AudioWAVquantize\` | 将调用转交给 AudioWAVquantize，不传入参数。 | 已注释 | — |
| [0x102ba0](0x102ba0.c) | \`put\_bits\` | 将调用转交给 put\_bits，不传入参数。 | 已注释 | — |
| [0x102bb0](0x102bb0.c) | \`AudioWAVget\_bits\_long\` | 将调用转交给 AudioWAVget\_bits\_long，不传入参数。 | 已注释 | — |
| [0x102bc0](0x102bc0.c) | \`get\_bits\` | 将调用转交给 get\_bits，不传入参数。 | 已注释 | — |
| [0x102bd0](0x102bd0.c) | \`AudioWAVtandem\_adjust\_alaw\` | 将调用转交给 AudioWAVtandem\_adjust\_alaw，不传入参数。 | 已注释 | — |
| [0x102be0](0x102be0.c) | \`AudioWAVflush\_put\_bits\` | 将调用转交给 AudioWAVflush\_put\_bits，不传入参数。 | 已注释 | — |
| [0x102bf0](0x102bf0.c) | \`pcmIsValidFormat\` | 将调用转交给 pcmIsValidFormat，不传入参数。 | 已注释 | — |
| [0x102c00](0x102c00.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102c10](0x102c10.c) | \`AudioWAVget\_sbits\` | 将调用转交给 AudioWAVget\_sbits，不传入参数。 | 已注释 | — |
| [0x102c20](0x102c20.c) | \`KinitBit\` | 将调用转交给 KinitBit，不传入参数。 | 已注释 | — |
| [0x102c30](0x102c30.c) | \`AudioWAValaw2linear\` | 将调用转交给 AudioWAValaw2linear，不传入参数。 | 已注释 | — |
| [0x102c40](0x102c40.c) | \`AudioWAVaw\_free\` | 将调用转交给 AudioWAVaw\_free，不传入参数。 | 已注释 | — |
| [0x102c50](0x102c50.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102c68](0x102c68.c) | \`FUN\_00102c68\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102ca0](0x102ca0.c) | \`FUN\_00102ca0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102cdc](0x102cdc.c) | \`FUN\_00102cdc\` | 功能未能确认；函数体调用了 FUN\_00102c68。 | 未确认 | — |
| [0x102ce0](0x102ce0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102c68。 | 未确认 | — |
| [0x102d28](0x102d28.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x102d60](0x102d60.c) | \`AudioWAVDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x102dc8](0x102dc8.c) | \`AudioWAVDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x102df8](0x102df8.c) | \`WAVDecInit\` | 功能未能确认；可见对 calloc、AudioWAVCodecContextInit 的调用。 | 未确认 | — |
| [0x102eb0](0x102eb0.c) | \`WAVDecExit\` | 功能未能确认；可见对 pcm\_dvd\_decode\_uninit、AudioWAVCodecContextFree 的调用。 | 未确认 | — |
| [0x102f44](0x102f44.c) | \`FUN\_00102f44\` | 功能未能确认；可见对 gsm610Init、pcm\_dvd\_decode\_init 的调用。 | 未确认 | 类型传播不收敛 |
| [0x102f48](0x102f48.c) | \`WAVframeDec\` | 功能未能确认；可见对 gsm610Init、pcm\_dvd\_decode\_init 的调用。 | 未确认 | 类型传播不收敛 |
| [0x105178](0x105178.c) | \`AudioWAVadpcm\_coder\` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 未确认 | — |
| [0x105378](0x105378.c) | \`AudioWAVadpcm\_decoder\` | 功能未能确认；检查 uVar5 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x105540](0x105540.c) | \`FUN\_00105540\` | 功能未能确认；可见调用方 AudioWAVpredictor\_zero。 | 未确认 | — |
| [0x105620](0x105620.c) | \`AudioWAVg72x\_init\_state\` | 功能未能确认；可见将 0x220 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x105680](0x105680.c) | \`AudioWAVpredictor\_zero\` | 功能未能确认；函数体调用了 FUN\_00105540。 | 未确认 | — |
| [0x1056cc](0x1056cc.c) | \`FUN\_001056cc\` | 功能未能确认；可见返回表达式 iVar1 + iVar2。 | 未确认 | — |
| [0x1056d0](0x1056d0.c) | \`AudioWAVpredictor\_pole\` | 功能未能确认；可见返回表达式 iVar1 + iVar2。 | 未确认 | — |
| [0x105710](0x105710.c) | \`AudioWAVstep\_size\` | 功能未能确认。 | 未确认 | — |
| [0x105770](0x105770.c) | \`AudioWAVquantize\` | 功能未能确认。 | 未确认 | — |
| [0x105840](0x105840.c) | \`AudioWAVreconstruct\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x105890](0x105890.c) | \`AudioWAVupdate\` | 功能未能确认；可见将 0x220 写入 param\_8 偏移 1 处的操作。 | 未确认 | — |
| [0x105db4](0x105db4.c) | \`FUN\_00105db4\` | 功能未能确认；可见对 AudioWAVlinear2alaw、AudioWAValaw2linear 的调用。 | 未确认 | — |
| [0x105db8](0x105db8.c) | \`AudioWAVtandem\_adjust\_alaw\` | 功能未能确认；可见对 AudioWAVlinear2alaw、AudioWAValaw2linear 的调用。 | 未确认 | — |
| [0x105f10](0x105f10.c) | \`AudioWAVtandem\_adjust\_ulaw\` | 功能未能确认；可见对 AudioWAVlinear2ulaw、AudioWAVulaw2linear 的调用。 | 未确认 | — |
| [0x106040](0x106040.c) | \`AudioWAVlinear2alaw\` | 功能未能确认；可见返回表达式 bVar4 ^ 0x7f。 | 未确认 | — |
| [0x1060d8](0x1060d8.c) | \`AudioWAValaw2linear\` | 功能未能确认；检查 uVar2 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x106130](0x106130.c) | \`AudioWAVlinear2ulaw\` | 功能未能确认；检查条件 param\_1 &lt; 0。 | 未确认 | — |
| [0x1061a0](0x1061a0.c) | \`AudioWAVulaw2linear\` | 功能未能确认；可见返回表达式 0x84 - iVar1。 | 未确认 | — |
| [0x1061d8](0x1061d8.c) | \`AudioWAValaw2ulaw\` | 功能未能确认。 | 未确认 | — |
| [0x106220](0x106220.c) | \`AudioWAVulaw2alaw\` | 功能未能确认。 | 未确认 | — |
| [0x106274](0x106274.c) | \`FUN\_00106274\` | 功能未能确认；可见对 AudioWAValaw2linear、AudioWAVulaw2linear 的调用。 | 未确认 | — |
| [0x106278](0x106278.c) | \`AudioWAVg721\_encoder\` | 功能未能确认；可见对 AudioWAValaw2linear、AudioWAVulaw2linear 的调用。 | 未确认 | — |
| [0x1063c8](0x1063c8.c) | \`AudioWAVg721\_decoder\` | 功能未能确认；可见对 AudioWAVpredictor\_zero、AudioWAVpredictor\_pole 的调用。 | 未确认 | — |
| [0x106568](0x106568.c) | \`AudioWAVg723\_24\_encoder\` | 功能未能确认；可见对 AudioWAValaw2linear、AudioWAVulaw2linear 的调用。 | 未确认 | — |
| [0x1066b8](0x1066b8.c) | \`AudioWAVg723\_24\_decoder\` | 功能未能确认；可见对 AudioWAVpredictor\_zero、AudioWAVpredictor\_pole 的调用。 | 未确认 | — |
| [0x106850](0x106850.c) | \`AudioWAVg723\_40\_encoder\` | 功能未能确认；可见对 AudioWAValaw2linear、AudioWAVulaw2linear 的调用。 | 未确认 | — |
| [0x1069a0](0x1069a0.c) | \`AudioWAVg723\_40\_decoder\` | 功能未能确认；可见对 AudioWAVpredictor\_zero、AudioWAVpredictor\_pole 的调用。 | 未确认 | — |
| [0x106b40](0x106b40.c) | \`AudioWAVfuntionpcm\` | 功能未能确认；可见将 0 写入 lVar7 偏移 0x4b 处的操作。 | 未确认 | — |
| [0x106d1c](0x106d1c.c) | \`FUN\_00106d1c\` | 功能未能确认；可见将 0 写入 lVar8 偏移 0x4b 处的操作。 | 未确认 | — |
| [0x106d20](0x106d20.c) | \`AudioWAVfuntionblock\` | 功能未能确认；可见将 0 写入 lVar8 偏移 0x4b 处的操作。 | 未确认 | — |
| [0x106f50](0x106f50.c) | \`AudioWAVfuntion\` | 功能未能确认。 | 未确认 | — |
| [0x107018](0x107018.c) | \`AudioWAVbswap\_16\` | 返回表达式 (param\_1 &amp; 0xff00ff00) &gt;&gt; 8 \| (param\_1 &amp; 0xff00ff) &lt;&lt; 8 的值。 | 已注释 | — |
| [0x107020](0x107020.c) | \`AudioWAVbswap\_32\` | 功能未能确认。 | 未确认 | — |
| [0x107028](0x107028.c) | \`AudioWAVaw\_clip\` | 功能未能确认。 | 未确认 | — |
| [0x107048](0x107048.c) | \`AudioWAVaw\_clip\_uint8\` | 功能未能确认；检查 param\_1 与掩码 0xffffff00 按位与的结果是否为零。 | 未确认 | — |
| [0x107068](0x107068.c) | \`AudioWAVaw\_clip\_int16\` | 功能未能确认。 | 未确认 | — |
| [0x107090](0x107090.c) | \`FUN\_00107090\` | 功能未能确认；可见对 AudioWAVaw\_clip\_int16 的调用。 | 未确认 | — |
| [0x10711c](0x10711c.c) | \`FUN\_0010711c\` | 功能未能确认；可见对 AudioWAVaw\_clip\_int16 的调用。 | 未确认 | — |
| [0x107120](0x107120.c) | \`FUN\_00107120\` | 功能未能确认；可见对 AudioWAVaw\_clip\_int16 的调用。 | 未确认 | — |
| [0x1071b0](0x1071b0.c) | \`FUN\_001071b0\` | 功能未能确认；可见对 AudioWAVaw\_clip\_int16、AudioWAVaw\_clip 的调用。 | 未确认 | — |
| [0x10724c](0x10724c.c) | \`FUN\_0010724c\` | 功能未能确认；可见对 AudioWAVaw\_clip 的调用。 | 未确认 | — |
| [0x107250](0x107250.c) | \`FUN\_00107250\` | 功能未能确认；可见对 AudioWAVaw\_clip 的调用。 | 未确认 | — |
| [0x107310](0x107310.c) | \`FUN\_00107310\` | 功能未能确认；可见对 AudioWAVaw\_clip\_int16、AudioWAVaw\_clip 的调用。 | 未确认 | — |
| [0x1073c4](0x1073c4.c) | \`FUN\_001073c4\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1073c8](0x1073c8.c) | \`AudioWAVCodecContextInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x107434](0x107434.c) | \`FUN\_00107434\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x107438](0x107438.c) | \`AudioWAVCodecContextFree\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x107478](0x107478.c) | \`AudioWAVadpcm\_decode\_init\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x107510](0x107510.c) | \`AudioWAVadpcm\_decode\_frame\` | 功能未能确认；可见对 AudioWAVaw\_clip\_int16、AudioWAVaw\_clip 的调用。 | 未确认 | — |
| [0x1091a0](0x1091a0.c) | \`AudioWAVaw\_malloc\` | 功能未能确认；检查条件 param\_1 &lt; 0x7ffffff0。 | 未确认 | — |
| [0x1091c0](0x1091c0.c) | \`AudioWAVaw\_realloc\` | 功能未能确认；检查条件 param\_2 &lt; 0x7ffffff0。 | 未确认 | — |
| [0x109200](0x109200.c) | \`FUN\_00109200\` | 功能未能确认；可见对 AudioWAVaw\_realloc 的调用。 | 未确认 | — |
| [0x109620](0x109620.c) | \`AudioWAVaw\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10962c](0x10962c.c) | \`FUN\_0010962c\` | 功能未能确认；可见对 AudioWAVaw\_free 的调用。 | 未确认 | — |
| [0x109630](0x109630.c) | \`AudioWAVaw\_freep\` | 功能未能确认；可见对 AudioWAVaw\_free 的调用。 | 未确认 | — |
| [0x109658](0x109658.c) | \`AudioWAVaw\_mallocz\` | 功能未能确认；可见对 AudioWAVaw\_malloc 的调用。 | 未确认 | — |
| [0x109690](0x109690.c) | \`AudioWAVget\_xbits\` | 功能未能确认。 | 未确认 | — |
| [0x1096f8](0x1096f8.c) | \`AudioWAVget\_sbits\` | 功能未能确认。 | 未确认 | — |
| [0x109748](0x109748.c) | \`get\_bits\` | 读取 bits。 | 已注释 | — |
| [0x109798](0x109798.c) | \`AudioWAVshow\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x1097e0](0x1097e0.c) | \`AudioWAVskip\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x1097f0](0x1097f0.c) | \`AudioWAVget\_bits1\` | 功能未能确认。 | 未确认 | — |
| [0x109818](0x109818.c) | \`AudioWAVshow\_bits1\` | 将调用转交给 AudioWAVshow\_bits。 | 已注释 | — |
| [0x109820](0x109820.c) | \`AudioWAVskip\_bits1\` | 将调用转交给 AudioWAVskip\_bits。 | 已注释 | — |
| [0x109828](0x109828.c) | \`AudioWAVget\_bits\_long\` | 功能未能确认；可见对 get\_bits 的调用。 | 未确认 | — |
| [0x109878](0x109878.c) | \`AudioWAVshow\_bits\_long\` | 功能未能确认；可见对 AudioWAVshow\_bits、AudioWAVget\_bits\_long 的调用。 | 未确认 | — |
| [0x1098d0](0x1098d0.c) | \`AudioWAVcheck\_marker\` | 将调用转交给 AudioWAVget\_bits1，不传入参数。 | 已注释 | — |
| [0x1098d8](0x1098d8.c) | \`AudioWAVinit\_get\_bits\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x109918](0x109918.c) | \`AudioWAVget\_vlc2\` | 功能未能确认。 | 未确认 | — |
| [0x109a48](0x109a48.c) | \`AudioWAVdecode012\` | 功能未能确认；可见对 AudioWAVget\_bits1 的调用。 | 未确认 | — |
| [0x109a88](0x109a88.c) | \`AudioWAVdecode210\` | 功能未能确认；可见对 AudioWAVget\_bits1 的调用。 | 未确认 | — |
| [0x109ad0](0x109ad0.c) | \`AudioWAVinit\_put\_bits\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x109b10](0x109b10.c) | \`AudioWAVput\_bits\_count\` | 功能未能确认。 | 未确认 | — |
| [0x109b30](0x109b30.c) | \`AudioWAVflush\_put\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x109b80](0x109b80.c) | \`AudioWAVget\_bits\_count\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x109b88](0x109b88.c) | \`AudioWAValign\_get\_bits\` | 功能未能确认；可见对 AudioWAVget\_bits\_count、AudioWAVskip\_bits 的调用。 | 未确认 | — |
| [0x109bc8](0x109bc8.c) | \`AudioWAVskip\_bits\_long\` | 功能未能确认。 | 未确认 | — |
| [0x109bd8](0x109bd8.c) | \`put\_bits\` | 功能未能确认；可见对 AudioWAVbswap\_32 的调用。 | 未确认 | — |
| [0x109c78](0x109c78.c) | \`AudioWAVput\_sbits\` | 功能未能确认；可见对 put\_bits 的调用。 | 未确认 | — |
| [0x109ca0](0x109ca0.c) | \`AudioWAVpbBufPtr\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x109ca8](0x109ca8.c) | \`AudioWAVskip\_put\_bytes\` | 功能未能确认；可见对 AudioWAVput\_bits\_count 的调用。 | 未确认 | — |
| [0x109cf8](0x109cf8.c) | \`AudioWAVskip\_put\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x109d20](0x109d20.c) | \`AudioWAVset\_put\_bits\_buffer\_size\` | 功能未能确认。 | 未确认 | — |
| [0x109d30](0x109d30.c) | \`AudioWAValign\_put\_bits\` | 将调用转交给 put\_bits。 | 已注释 | — |
| [0x109d40](0x109d40.c) | \`AudioWAVaw\_put\_string\` | 功能未能确认；可见对 put\_bits 的调用。 | 未确认 | — |
| [0x109db0](0x109db0.c) | \`AudioWAVaw\_copy\_bits\` | 功能未能确认；可见对 AudioWAVput\_bits\_count、put\_bits 的调用。 | 未确认 | — |
| [0x109ec0](0x109ec0.c) | \`AudioWAVinit\_vlc\_sparse\` | 功能未能确认；可见对 AudioWAVaw\_freep 的调用。 | 未确认 | — |
| [0x109f78](0x109f78.c) | \`AudioWAVfree\_vlc\` | 将调用转交给 AudioWAVaw\_freep。 | 已注释 | — |
| [0x109f80](0x109f80.c) | \`AudioWAVaw\_log2\_16bit\` | 功能未能确认；检查 param\_1 与掩码 0xff00 按位与的结果是否为零。 | 未确认 | — |
| [0x109fa8](0x109fa8.c) | \`FUN\_00109fa8\` | 功能未能确认；可见对 AudioWAVaw\_log2\_16bit 的调用。 | 未确认 | — |
| [0x10a030](0x10a030.c) | \`FUN\_0010a030\` | 功能未能确认；可见对 AudioWAVaw\_clip 的调用。 | 未确认 | — |
| [0x10a540](0x10a540.c) | \`AudioWAVg726\_init\` | 功能未能确认；可见将 0x20 写入 puVar7 偏移 2 处的操作。 | 未确认 | — |
| [0x10a5f8](0x10a5f8.c) | \`AudioWAVg726\_decode\_frame\` | 功能未能确认；可见对 AudioWAVinit\_get\_bits、get\_bits 的调用。 | 未确认 | — |
| [0x10a710](0x10a710.c) | \`FUN\_0010a710\` | 功能未能确认；检查 uVar5 与掩码 0xf0f0f0f0 按位与的结果是否为零。 | 未确认 | — |
| [0x10a850](0x10a850.c) | \`FUN\_0010a850\` | 功能未能确认；检查 uVar3 与掩码 0xf0f0f0f0 按位与的结果是否为零。 | 未确认 | — |
| [0x10a958](0x10a958.c) | \`FUN\_0010a958\` | 功能未能确认；可见将 0x220 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x10aedc](0x10aedc.c) | \`FUN\_0010aedc\` | 功能未能确认；检查 extraout\_w11 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x10aee0](0x10aee0.c) | \`FUN\_0010aee0\` | 功能未能确认；检查 extraout\_w11 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x10b080](0x10b080.c) | \`FUN\_0010b080\` | 功能未能确认；检查 uVar8 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x10b230](0x10b230.c) | \`FUN\_0010b230\` | 功能未能确认；检查 extraout\_w10 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x10b3d8](0x10b3d8.c) | \`FUN\_0010b3d8\` | 功能未能确认；检查 uVar7 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x10b588](0x10b588.c) | \`FUN\_0010b588\` | 功能未能确认；检查 extraout\_w10 与掩码 8 按位与的结果是否为零。 | 未确认 | — |
| [0x10b730](0x10b730.c) | \`FUN\_0010b730\` | 功能未能确认；检查 uVar7 与掩码 8 按位与的结果是否为零。 | 未确认 | — |
| [0x10b8e0](0x10b8e0.c) | \`FUN\_0010b8e0\` | 功能未能确认；检查 extraout\_w10 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x10ba88](0x10ba88.c) | \`FUN\_0010ba88\` | 功能未能确认；检查 uVar7 与掩码 0x10 按位与的结果是否为零。 | 未确认 | — |
| [0x10bc38](0x10bc38.c) | \`g726\_initcpp\` | 功能未能确认；可见将 0x220 写入 piVar2 偏移 3 处的操作。 | 未确认 | — |
| [0x10bd8c](0x10bd8c.c) | \`FUN\_0010bd8c\` | 功能未能确认；可见返回表达式 uVar7 &amp; 0xffffffff。 | 未确认 | — |
| [0x10bd90](0x10bd90.c) | \`g726\_decode\` | 功能未能确认；可见返回表达式 uVar7 &amp; 0xffffffff。 | 未确认 | — |
| [0x10be4c](0x10be4c.c) | \`FUN\_0010be4c\` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 未确认 | — |
| [0x10be50](0x10be50.c) | \`g726\_encode\` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 未确认 | — |
| [0x10bf08](0x10bf08.c) | \`FUN\_0010bf08\` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x3c0 处的操作。 | 未确认 | — |
| [0x10bfe0](0x10bfe0.c) | \`AudioWAVpcm\_bluray\_decode\_frame\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10cbdc](0x10cbdc.c) | \`FUN\_0010cbdc\` | 功能未能确认；可见对 KinitBit 的调用。 | 未确认 | — |
| [0x10cbe0](0x10cbe0.c) | \`FUN\_0010cbe0\` | 功能未能确认；可见对 KinitBit 的调用。 | 未确认 | — |
| [0x10d028](0x10d028.c) | \`pcm\_dvd\_decode\_init\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10d080](0x10d080.c) | \`pcm\_dvd\_decode\_uninit\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x10d0c8](0x10d0c8.c) | \`pcm\_dvd\_parse\_header\` | 功能未能确认；根据 iVar2 分派处理分支。 | 未确认 | — |
| [0x10d1b8](0x10d1b8.c) | \`pcm\_dvd\_decode\_frame\` | 功能未能确认；可见对 pcm\_dvd\_parse\_header、memcpy 的调用。 | 未确认 | — |
| [0x10d39c](0x10d39c.c) | \`FUN\_0010d39c\` | 功能未能确认；检查条件 param\_1\[2\] != 1。 | 未确认 | — |
| [0x10d3a0](0x10d3a0.c) | \`FUN\_0010d3a0\` | 功能未能确认；检查条件 param\_1\[2\] != 1。 | 未确认 | — |
| [0x10d574](0x10d574.c) | \`FUN\_0010d574\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x10d578](0x10d578.c) | \`FUN\_0010d578\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x10d694](0x10d694.c) | \`FUN\_0010d694\` | 功能未能确认；可见将 0 写入 param\_3 偏移 1 处的操作。 | 未确认 | — |
| [0x10d698](0x10d698.c) | \`KinitBit\` | 功能未能确认；可见将 0 写入 param\_3 偏移 1 处的操作。 | 未确认 | — |
| [0x10d728](0x10d728.c) | \`pcmIsValidFormat\` | 直接返回常量 1。 | 已注释 | — |
| [0x10d730](0x10d730.c) | \`gsm610IsValidFormat\` | 功能未能确认。 | 未确认 | — |
| [0x10d7c0](0x10d7c0.c) | \`acmdDriverConfigure\` | 直接返回常量 0。 | 已注释 | — |
| [0x10d7c8](0x10d7c8.c) | \`acmdFormatSuggest\` | 功能未能确认；可见对 pcmIsValidFormat、gsm610IsValidFormat 的调用。 | 未确认 | — |
| [0x10d990](0x10d990.c) | \`acmdStreamOpen\` | 功能未能确认；可见对 pcmIsValidFormat、gsm610IsValidFormat 的调用。 | 未确认 | — |
| [0x10db08](0x10db08.c) | \`DriverProc\` | 功能未能确认；可见对 acmdDriverConfigure、acmdFormatSuggest 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10db68](0x10db68.c) | \`FUN\_0010db68\` | 功能未能确认；可见调用方 gsm610Encode。 | 未确认 | — |
| [0x10dc58](0x10dc58.c) | \`FUN\_0010dc58\` | 功能未能确认；可见调用方 gsm610Decode。 | 未确认 | — |
| [0x10dd40](0x10dd40.c) | \`FUN\_0010dd40\` | 功能未能确认；可见调用方 gsm610Encode。 | 未确认 | — |
| [0x10de20](0x10de20.c) | \`gsm610Reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x23c 处的操作。 | 未确认 | — |
| [0x10deb0](0x10deb0.c) | \`gsm610Init\` | 功能未能确认；可见对 calloc、gsm610IsValidFormat 的调用。 | 未确认 | — |
| [0x10dfb8](0x10dfb8.c) | \`gsm610Encode\` | 功能未能确认；可见对 gsm610Reset 的调用。 | 未确认 | — |
| [0x10f948](0x10f948.c) | \`gsm610Decode\` | 功能未能确认；可见对 gsm610Reset 的调用。 | 未确认 | — |
| [0x1104d0](0x1104d0.c) | \`gsm610decodeframe\` | 功能未能确认；可见对 gsm610Decode 的调用。 | 未确认 | — |
| [0x110508](0x110508.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x122000](0x122000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122008](0x122008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122010](0x122010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122018](0x122018.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122020](0x122020.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122028](0x122028.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122030](0x122030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122038](0x122038.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x122040](0x122040.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122048](0x122048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x122050](0x122050.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
