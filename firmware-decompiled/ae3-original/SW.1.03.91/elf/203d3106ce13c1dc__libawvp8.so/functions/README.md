<!-- index_readmes.py -->

# libawvp8.so · AArch64 · 203d3106ce13 函数索引

[上级组件](../README.md)

正文 114 · 未确认 89 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 33

地址分段：[0x102320–0x11d090](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x102320](0x102320.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x102340](0x102340.c) | \`FUN\_00102340\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102360](0x102360.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102370](0x102370.c) | \`vp8\_dc\_uv\_quant\` | 调用 vp8\_dc\_uv\_quant 并返回其结果。 | 已注释 | — |
| [0x102380](0x102380.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 将调用转发给外部函数 FbmCreate。 | 外部符号 | — |
| [0x102390](0x102390.c) | \`vp8\_initilize\_coef\_info\` | 将调用转交给 vp8\_initilize\_coef\_info。 | 已注释 | — |
| [0x1023a0](0x1023a0.c) | \`vp8\_init\_decode\` | 调用 vp8\_init\_decode 并返回其结果。 | 已注释 | — |
| [0x1023b0](0x1023b0.c) | \`vp8\_process\_refLfDelta\_info\` | 将调用转交给 vp8\_process\_refLfDelta\_info。 | 已注释 | — |
| [0x1023c0](0x1023c0.c) | \`vp8\_configure\_deblock\_register\` | 将调用转交给 vp8\_configure\_deblock\_register。 | 已注释 | — |
| [0x1023d0](0x1023d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1023e0](0x1023e0.c) | \`vp8\_kfread\_modes\` | 将调用转交给 vp8\_kfread\_modes。 | 已注释 | — |
| [0x1023f0](0x1023f0.c) | \`vp8\_configure\_bitStream\_register\` | 将调用转交给 vp8\_configure\_bitStream\_register。 | 已注释 | — |
| [0x102400](0x102400.c) | \`vp8\_request\_frame\_memory\` | 调用 vp8\_request\_frame\_memory 并返回其结果。 | 已注释 | — |
| [0x102410](0x102410.c) | \`vp8\_process\_frame\_info\` | 将调用转交给 vp8\_process\_frame\_info。 | 已注释 | — |
| [0x102420](0x102420.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 将调用转发给外部函数 FbmGetAlignValue。 | 外部符号 | — |
| [0x102430](0x102430.c) | \`vp8\_put\_out\_frame\` | 将调用转交给 vp8\_put\_out\_frame。 | 已注释 | — |
| [0x102440](0x102440.c) | \`vp8\_read\_bits\` | 调用 vp8\_read\_bits 并返回其结果。 | 已注释 | — |
| [0x102450](0x102450.c) | \`vp8\_ve\_isr\` | 调用 vp8\_ve\_isr 并返回其结果。 | 已注释 | — |
| [0x102460](0x102460.c) | \`vp8\_setup\_token\_decoder\` | 将调用转交给 vp8\_setup\_token\_decoder。 | 已注释 | — |
| [0x102470](0x102470.c) | \`vp8\_ac2quant\` | 调用 vp8\_ac2quant 并返回其结果。 | 已注释 | — |
| [0x102480](0x102480.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102490](0x102490.c) | \`Vp8CheckReturnBuffer\` | 调用 Vp8CheckReturnBuffer 并返回其结果。 | 已注释 | — |
| [0x1024a0](0x1024a0.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 将调用转发给外部函数 FbmRequestBuffer。 | 外部符号 | — |
| [0x1024b0](0x1024b0.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 将调用转发给外部函数 FbmShareBuffer。 | 外部符号 | — |
| [0x1024c0](0x1024c0.c) | \`vp8\_check\_refresh\_reference\_frame\` | 将调用转交给 vp8\_check\_refresh\_reference\_frame。 | 已注释 | — |
| [0x1024d0](0x1024d0.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 将调用转发给外部函数 cdc\_malloc。 | 外部符号 | — |
| [0x1024e0](0x1024e0.c) | \`vp8\_configure\_picInfo\_register\` | 将调用转交给 vp8\_configure\_picInfo\_register。 | 已注释 | — |
| [0x1024f0](0x1024f0.c) | \`vp8\_parse\_coeff\_probs\` | 将调用转交给 vp8\_parse\_coeff\_probs。 | 已注释 | — |
| [0x102500](0x102500.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102510](0x102510.c) | \`vp8\_parse\_data\_info\` | 调用 vp8\_parse\_data\_info 并返回其结果。 | 已注释 | — |
| [0x102520](0x102520.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 将调用转发给外部函数 GetBufferSize。 | 外部符号 | — |
| [0x102530](0x102530.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 将调用转发给外部函数 FbmDestroy。 | 外部符号 | — |
| [0x102540](0x102540.c) | \`vp8\_init\_dec\_frm\` | 将调用转交给 vp8\_init\_dec\_frm。 | 已注释 | — |
| [0x102550](0x102550.c) | \`vp8\_vbv\_update\_read\_pointer\` | 将调用转交给 vp8\_vbv\_update\_read\_pointer。 | 已注释 | — |
| [0x102560](0x102560.c) | \`vp8\_config\_coeff\_probs\_decoding\` | 将调用转交给 vp8\_config\_coeff\_probs\_decoding。 | 已注释 | — |
| [0x102570](0x102570.c) | \`vp8\_read\_default\_quantizers\` | 将调用转交给 vp8\_read\_default\_quantizers。 | 已注释 | — |
| [0x102580](0x102580.c) | \`vp8\_setup\_version\` | 将调用转交给 vp8\_setup\_version。 | 已注释 | — |
| [0x102590](0x102590.c) | \`vp8\_process\_segmentation\_info\` | 将调用转交给 vp8\_process\_segmentation\_info。 | 已注释 | — |
| [0x1025a0](0x1025a0.c) | \`vp8\_get\_empty\_frm\_buf\` | 调用 vp8\_get\_empty\_frm\_buf 并返回其结果。 | 已注释 | — |
| [0x1025b0](0x1025b0.c) | \`vp8\_dec\_set\_vbv\_buf\` | 将调用转交给 vp8\_dec\_set\_vbv\_buf。 | 已注释 | — |
| [0x1025c0](0x1025c0.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 将调用转发给外部函数 VDecoderRegister。 | 外部符号 | — |
| [0x1025d0](0x1025d0.c) | \`vp8\_dc2quant\` | 调用 vp8\_dc2quant 并返回其结果。 | 已注释 | — |
| [0x1025e0](0x1025e0.c) | \`vp8\_process\_pic\_finish\` | 将调用转交给 vp8\_process\_pic\_finish。 | 已注释 | — |
| [0x1025f0](0x1025f0.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 将调用转发给外部函数 FbmReturnBuffer。 | 外部符号 | — |
| [0x102600](0x102600.c) | \`vp8\_parse\_keyFrame\_info\` | 调用 vp8\_parse\_keyFrame\_info 并返回其结果。 | 已注释 | — |
| [0x102610](0x102610.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 将调用转发给外部函数 cdc\_free。 | 外部符号 | — |
| [0x102620](0x102620.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102630](0x102630.c) | \`vp8\_ac\_uv\_quant\` | 调用 vp8\_ac\_uv\_quant 并返回其结果。 | 已注释 | — |
| [0x102640](0x102640.c) | \`vp8\_set\_statusCtrl\_register\` | 将调用转交给 vp8\_set\_statusCtrl\_register。 | 已注释 | — |
| [0x102650](0x102650.c) | \`vp8\_flush\_pictures\` | 将调用转交给 vp8\_flush\_pictures。 | 已注释 | — |
| [0x102660](0x102660.c) | \`vp8\_ac\_yquant\` | 调用 vp8\_ac\_yquant 并返回其结果。 | 已注释 | — |
| [0x102670](0x102670.c) | \`vp8\_init\_de\_quantizer\` | 将调用转交给 vp8\_init\_de\_quantizer。 | 已注释 | — |
| [0x102680](0x102680.c) | \`vp8\_decode\_mode\_mvs\` | 将调用转交给 vp8\_decode\_mode\_mvs。 | 已注释 | — |
| [0x102690](0x102690.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1026a8](0x1026a8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1026d8](0x1026d8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102710](0x102710.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102758](0x102758.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10275c](0x10275c.c) | \`CdcMemPfree\` | 功能未能确认。 | 未确认 | — |
| [0x102798](0x102798.c) | \`CdcVeReset\` | 功能未能确认。 | 未确认 | — |
| [0x1027c4](0x1027c4.c) | \`CdcVeWaitInterrupt\` | 功能未能确认。 | 未确认 | — |
| [0x1027ec](0x1027ec.c) | \`CdcVeGetIcVeVersion\` | 功能未能确认。 | 未确认 | — |
| [0x102814](0x102814.c) | \`SbmBufferAddress\` | 功能未能确认。 | 未确认 | — |
| [0x102838](0x102838.c) | \`SbmBufferSize\` | 功能未能确认。 | 未确认 | — |
| [0x10285c](0x10285c.c) | \`CreateVp8Decoder\` | 功能未能确认；可见对 cdc\_malloc 的调用。 | 未确认 | — |
| [0x102930](0x102930.c) | \`CedarPluginVDInit\` | 功能未能确认；可见对 VDecoderRegister 的调用。 | 未确认 | 全局起始猜测、调用约定未知 |
| [0x102a00](0x102a00.c) | \`Vp8DecoderInit\` | 功能未能确认；可见对 memcpy、cdc\_malloc 的调用。 | 未确认 | 全局起始猜测 |
| [0x102c18](0x102c18.c) | \`Vp8DecoderReset\` | 功能未能确认；可见对 vp8\_flush\_pictures、CdcVeReset 的调用。 | 未确认 | — |
| [0x102cd0](0x102cd0.c) | \`Vp8DecoderSetSbm\` | 功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。 | 未确认 | 全局起始猜测 |
| [0x102ec0](0x102ec0.c) | \`Vp8DecoderGetFbmNum\` | 功能未能确认。 | 未确认 | — |
| [0x102ef4](0x102ef4.c) | \`Vp8DecoderGetFbm\` | 功能未能确认。 | 未确认 | — |
| [0x102f84](0x102f84.c) | \`Vp8DecoderDecode\` | 功能未能确认；可见对 vp8\_parse\_data\_info、memcpy 的调用。 | 未确认 | 全局起始猜测 |
| [0x103678](0x103678.c) | \`Destroy\` | 功能未能确认；可见对 FbmDestroy、CdcMemPfree 的调用。 | 未确认 | — |
| [0x103818](0x103818.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x10384c](0x10384c.c) | \`SbmRequestStream\` | 功能未能确认。 | 未确认 | — |
| [0x103870](0x103870.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x10389c](0x10389c.c) | \`vp8\_init\_dec\_frm\` | 功能未能确认；可见对 vp8\_initilize\_coef\_info 的调用。 | 未确认 | — |
| [0x1038f8](0x1038f8.c) | \`vp8\_kfread\_modes\` | 功能未能确认；可见对 vp8\_read\_bits、CdcMemFlushCache 的调用。 | 未确认 | — |
| [0x1039d8](0x1039d8.c) | \`vp8\_read\_mvcontexts\` | 功能未能确认；可见对 vp8\_read\_bits 的调用。 | 未确认 | — |
| [0x103aec](0x103aec.c) | \`vp8\_decode\_mode\_mvs\` | 功能未能确认；可见对 vp8\_read\_bits、vp8\_read\_mvcontexts 的调用。 | 未确认 | — |
| [0x103e1c](0x103e1c.c) | \`vp8\_process\_frame\_info\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x104234](0x104234.c) | \`vp8\_vbv\_update\_read\_pointer\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x1043cc](0x1043cc.c) | \`vp8\_put\_out\_frame\` | 功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。 | 未确认 | — |
| [0x104630](0x104630.c) | \`vp8\_parse\_data\_info\` | 功能未能确认；可见对 vp8\_vbv\_update\_read\_pointer、SbmFlushStream 的调用。 | 未确认 | — |
| [0x1048f0](0x1048f0.c) | \`vp8\_get\_empty\_frm\_buf\` | 功能未能确认；可见对 FbmRequestBuffer、FbmReturnBuffer 的调用。 | 未确认 | — |
| [0x104a08](0x104a08.c) | \`Vp8CheckReturnBuffer\` | 功能未能确认。 | 未确认 | — |
| [0x104abc](0x104abc.c) | \`vp8\_flush\_pictures\` | 功能未能确认；可见对 FbmReturnBuffer、Vp8CheckReturnBuffer 的调用。 | 未确认 | — |
| [0x104c30](0x104c30.c) | \`vp8\_exchange\_values\` | 功能未能确认。 | 未确认 | — |
| [0x104c74](0x104c74.c) | \`vp8\_process\_pic\_finish\` | 功能未能确认。 | 未确认 | — |
| [0x104e00](0x104e00.c) | \`CdcMemGetPhysicAddress\` | 功能未能确认。 | 未确认 | — |
| [0x104e28](0x104e28.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x104e58](0x104e58.c) | \`vp8\_set\_statusCtrl\_register\` | 功能未能确认。 | 未确认 | — |
| [0x104f5c](0x104f5c.c) | \`vp8\_configure\_bitStream\_register\` | 功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x10526c](0x10526c.c) | \`vp8\_read\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x105358](0x105358.c) | \`vp8\_config\_coeff\_probs\_decoding\` | 功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x1057dc](0x1057dc.c) | \`vp8\_configure\_picInfo\_register\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。 | 未确认 | — |
| [0x106690](0x106690.c) | \`vp8\_ve\_isr\` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 未确认 | — |
| [0x106744](0x106744.c) | \`vp8\_get\_regVal\` | 功能未能确认。 | 未确认 | — |
| [0x106764](0x106764.c) | \`vp8\_configure\_deblock\_register\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemGetPhysicAddress 的调用。 | 未确认 | — |
| [0x106894](0x106894.c) | \`vp8\_dc\_quant\` | 功能未能确认。 | 未确认 | — |
| [0x1068fc](0x1068fc.c) | \`vp8\_dc2quant\` | 功能未能确认。 | 未确认 | — |
| [0x106964](0x106964.c) | \`vp8\_dc\_uv\_quant\` | 功能未能确认。 | 未确认 | — |
| [0x1069dc](0x1069dc.c) | \`vp8\_ac\_yquant\` | 功能未能确认。 | 未确认 | — |
| [0x106a2c](0x106a2c.c) | \`vp8\_ac2quant\` | 功能未能确认。 | 未确认 | — |
| [0x106ac8](0x106ac8.c) | \`vp8\_ac\_uv\_quant\` | 功能未能确认。 | 未确认 | — |
| [0x106b2c](0x106b2c.c) | \`get\_delta\_q\` | 读取 delta\_q。 | 已注释 | — |
| [0x106bc8](0x106bc8.c) | \`vp8\_init\_de\_quantizer\` | 功能未能确认；可见对 vp8\_dc\_quant、vp8\_dc2quant 的调用。 | 未确认 | — |
| [0x106dec](0x106dec.c) | \`vp8\_read\_default\_quantizers\` | 功能未能确认；可见对 vp8\_read\_bits、get\_delta\_q 的调用。 | 未确认 | — |
| [0x106f20](0x106f20.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x106f58](0x106f58.c) | \`CdcMemFlushCache\` | 功能未能确认。 | 未确认 | — |
| [0x106f8c](0x106f8c.c) | \`CdcVeGetGroupRegAddr\` | 功能未能确认。 | 未确认 | — |
| [0x106fbc](0x106fbc.c) | \`vp8\_branch\_counts\` | 功能未能确认；可见对 u32 的调用。 | 未确认 | — |
| [0x107164](0x107164.c) | \`vp8\_tree\_probs\_from\_distribution\` | 功能未能确认；可见对 u32、vp8\_branch\_counts 的调用。 | 未确认 | — |
| [0x1072d0](0x1072d0.c) | \`vp8\_tokens\_from\_tree\` | 功能未能确认；可见对 vp8\_tokens\_from\_tree 的调用。 | 未确认 | — |
| [0x1073bc](0x1073bc.c) | \`vp8\_initilize\_coef\_info\` | 功能未能确认；可见对 vp8\_tree\_probs\_from\_distribution 的调用。 | 未确认 | — |
| [0x107698](0x107698.c) | \`vp8\_init\_decode\` | 功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemPalloc 的调用。 | 未确认 | — |
| [0x107988](0x107988.c) | \`vp8\_parse\_coeff\_probs\` | 功能未能确认；可见对 vp8\_read\_bits、memcpy 的调用。 | 未确认 | 类型传播不收敛 |
| [0x108314](0x108314.c) | \`CdcMemPalloc\` | 功能未能确认。 | 未确认 | — |
| [0x10834c](0x10834c.c) | \`SbmReturnStream\` | 功能未能确认。 | 未确认 | — |
| [0x108378](0x108378.c) | \`SbmFlushStream\` | 功能未能确认。 | 未确认 | — |
| [0x1083a4](0x1083a4.c) | \`vp8\_dec\_set\_vbv\_buf\` | 功能未能确认；可见对 SbmFlushStream 的调用。 | 未确认 | — |
| [0x1084a0](0x1084a0.c) | \`vp8\_setup\_version\` | 功能未能确认。 | 未确认 | — |
| [0x1085c4](0x1085c4.c) | \`vp8\_compute\_scale\_ratio\` | 功能未能确认。 | 未确认 | — |
| [0x10865c](0x10865c.c) | \`vp8\_request\_frame\_memory\` | 功能未能确认；可见对 CdcMemPalloc、FbmCreate 的调用。 | 未确认 | 全局起始猜测 |
| [0x108f30](0x108f30.c) | \`vp8\_parse\_keyFrame\_info\` | 功能未能确认；可见对 vp8\_vbv\_update\_read\_pointer、vp8\_request\_frame\_memory 的调用。 | 未确认 | 全局起始猜测 |
| [0x109230](0x109230.c) | \`vp8\_process\_segmentation\_info\` | 功能未能确认；可见对 vp8\_read\_bits 的调用。 | 未确认 | — |
| [0x1094a8](0x1094a8.c) | \`vp8\_process\_refLfDelta\_info\` | 功能未能确认；可见对 vp8\_read\_bits 的调用。 | 未确认 | — |
| [0x10968c](0x10968c.c) | \`vp8\_setup\_token\_decoder\` | 功能未能确认；可见对 vp8\_read\_bits 的调用。 | 未确认 | 全局起始猜测 |
| [0x109804](0x109804.c) | \`vp8\_check\_refresh\_reference\_frame\` | 功能未能确认；可见对 vp8\_read\_bits 的调用。 | 未确认 | — |
| [0x10992c](0x10992c.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11d000](0x11d000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d008](0x11d008.c) | \`&lt;EXTERNAL&gt;::FbmCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d010](0x11d010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d018](0x11d018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d020](0x11d020.c) | \`&lt;EXTERNAL&gt;::FbmGetAlignValue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d028](0x11d028.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d030](0x11d030.c) | \`&lt;EXTERNAL&gt;::FbmRequestBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d040](0x11d040.c) | \`&lt;EXTERNAL&gt;::FbmShareBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d048](0x11d048.c) | \`&lt;EXTERNAL&gt;::cdc\_malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d050](0x11d050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d060](0x11d060.c) | \`&lt;EXTERNAL&gt;::GetBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d068](0x11d068.c) | \`&lt;EXTERNAL&gt;::FbmDestroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d070](0x11d070.c) | \`&lt;EXTERNAL&gt;::VDecoderRegister\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d078](0x11d078.c) | \`&lt;EXTERNAL&gt;::FbmReturnBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d080](0x11d080.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d088](0x11d088.c) | \`&lt;EXTERNAL&gt;::cdc\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d090](0x11d090.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
