<!-- index_readmes.py -->

# libaw_atrcdec.so · AArch64 · 81aec720fe31 函数索引

[上级组件](../README.md)

正文 395 · 未确认 341 · 截断正文 12 · 无正文 1 · 外部符号 21 · 控制流预警 22

地址分段：[0x103188–0x12a058](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103188](0x103188.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1031a0](0x1031a0.c) | \`FUN\_001031a0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1031c0](0x1031c0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x1031d0](0x1031d0.c) | \`AudioATRComa\_read\_packet\` | 将调用转交给 AudioATRComa\_read\_packet，不传入参数。 | 已注释 | — |
| [0x1031e0](0x1031e0.c) | \`AudioATRCav\_freep\` | 将调用转交给 AudioATRCav\_freep，不传入参数。 | 已注释 | — |
| [0x1031f0](0x1031f0.c) | \`AudioATRCav\_get\_packet\` | 将调用转交给 AudioATRCav\_get\_packet，不传入参数。 | 已注释 | — |
| [0x103200](0x103200.c) | \`AudioATRCbswap\_32\` | 将调用转交给 AudioATRCbswap\_32，不传入参数。 | 已注释 | — |
| [0x103210](0x103210.c) | \`AudioATRCj\_rev\_dct4\` | 将调用转交给 AudioATRCj\_rev\_dct4，不传入参数。 | 已注释 | — |
| [0x103220](0x103220.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103230](0x103230.c) | \`AudioATRCav\_mallocz\` | 将调用转交给 AudioATRCav\_mallocz，不传入参数。 | 已注释 | — |
| [0x103240](0x103240.c) | \`AudioATRCshow\_bits\` | 将调用转交给 AudioATRCshow\_bits，不传入参数。 | 已注释 | — |
| [0x103250](0x103250.c) | \`AudioATRCj\_rev\_dct2\` | 将调用转交给 AudioATRCj\_rev\_dct2，不传入参数。 | 已注释 | — |
| [0x103260](0x103260.c) | \`AudioATRCAVCodecContextInit\` | 将调用转交给 AudioATRCAVCodecContextInit，不传入参数。 | 已注释 | — |
| [0x103270](0x103270.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103280](0x103280.c) | \`oma\_rmvb\_init\` | 将调用转交给 oma\_rmvb\_init，不传入参数。 | 已注释 | — |
| [0x103290](0x103290.c) | \`AudioATRCff\_fft\_end\` | 将调用转交给 AudioATRCff\_fft\_end，不传入参数。 | 已注释 | — |
| [0x1032a0](0x1032a0.c) | \`AudioATRCj\_rev\_dct\` | 将调用转交给 AudioATRCj\_rev\_dct，不传入参数。 | 已注释 | — |
| [0x1032b0](0x1032b0.c) | \`AudioATRCflush\_put\_bits\` | 将调用转交给 AudioATRCflush\_put\_bits，不传入参数。 | 已注释 | — |
| [0x1032c0](0x1032c0.c) | \`AudioATRCav\_clip\_int16\` | 将调用转交给 AudioATRCav\_clip\_int16，不传入参数。 | 已注释 | — |
| [0x1032d0](0x1032d0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1032e0](0x1032e0.c) | \`AudioATRCff\_fft\_init\` | 将调用转交给 AudioATRCff\_fft\_init，不传入参数。 | 已注释 | — |
| [0x1032f0](0x1032f0.c) | \`AudioATRCff\_check\_alignment\` | 将调用转交给 AudioATRCff\_check\_alignment，不传入参数。 | 已注释 | — |
| [0x103300](0x103300.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x103310](0x103310.c) | \`AudioATRCget\_bits1\` | 将调用转交给 AudioATRCget\_bits1，不传入参数。 | 已注释 | — |
| [0x103320](0x103320.c) | \`AudioATRCav\_init\_packet\` | 将调用转交给 AudioATRCav\_init\_packet，不传入参数。 | 已注释 | — |
| [0x103330](0x103330.c) | \`AudioATRCspectral\_coeff\_tabfree\` | 将调用转交给 AudioATRCspectral\_coeff\_tabfree，不传入参数。 | 已注释 | — |
| [0x103340](0x103340.c) | \`AudioATRCav\_realloc\` | 将调用转交给 AudioATRCav\_realloc，不传入参数。 | 已注释 | — |
| [0x103350](0x103350.c) | \`AudioATRCput\_bits\_count\` | 将调用转交给 AudioATRCput\_bits\_count，不传入参数。 | 已注释 | — |
| [0x103360](0x103360.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103370](0x103370.c) | \`AudioATRCfree\_vlc\` | 将调用转交给 AudioATRCfree\_vlc，不传入参数。 | 已注释 | — |
| [0x103380](0x103380.c) | \`AudioATRCatrac3\_decode\_frame\` | 将调用转交给 AudioATRCatrac3\_decode\_frame，不传入参数。 | 已注释 | — |
| [0x103390](0x103390.c) | \`AudioATRCav\_set\_pts\_info\` | 将调用转交给 AudioATRCav\_set\_pts\_info，不传入参数。 | 已注释 | — |
| [0x1033a0](0x1033a0.c) | \`AudioATRCfuntion\` | 将调用转交给 AudioATRCfuntion，不传入参数。 | 已注释 | — |
| [0x1033b0](0x1033b0.c) | \`AudioATRCskip\_bits\` | 将调用转交给 AudioATRCskip\_bits，不传入参数。 | 已注释 | — |
| [0x1033c0](0x1033c0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1033d0](0x1033d0.c) | \`AudioATRCatrac3\_decode\_init\` | 将调用转交给 AudioATRCatrac3\_decode\_init，不传入参数。 | 已注释 | — |
| [0x1033e0](0x1033e0.c) | \`AudioATRCget\_bits\` | 将调用转交给 AudioATRCget\_bits，不传入参数。 | 已注释 | — |
| [0x1033f0](0x1033f0.c) | \`AudioATRComa\_read\_header\` | 将调用转交给 AudioATRComa\_read\_header，不传入参数。 | 已注释 | — |
| [0x103400](0x103400.c) | \`AudioATRCinit\_get\_bits\` | 将调用转交给 AudioATRCinit\_get\_bits，不传入参数。 | 已注释 | — |
| [0x103410](0x103410.c) | \`AudioATRCget\_bits\_long\` | 将调用转交给 AudioATRCget\_bits\_long，不传入参数。 | 已注释 | — |
| [0x103420](0x103420.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103430](0x103430.c) | \`AudioATRCav\_clip\` | 将调用转交给 AudioATRCav\_clip，不传入参数。 | 已注释 | — |
| [0x103440](0x103440.c) | \`AudioATRCcodec\_get\_id\` | 将调用转交给 AudioATRCcodec\_get\_id，不传入参数。 | 已注释 | — |
| [0x103450](0x103450.c) | \`AudioATRCAVCodecContextFree\` | 将调用转交给 AudioATRCAVCodecContextFree，不传入参数。 | 已注释 | — |
| [0x103460](0x103460.c) | \`AudioATRCinit\_vlc\_sparse\` | 将调用转交给 AudioATRCinit\_vlc\_sparse，不传入参数。 | 已注释 | — |
| [0x103470](0x103470.c) | \`AudioATRCav\_free\` | 将调用转交给 AudioATRCav\_free，不传入参数。 | 已注释 | — |
| [0x103480](0x103480.c) | \`AudioATRCMULT32\` | 将调用转交给 AudioATRCMULT32，不传入参数。 | 已注释 | — |
| [0x103490](0x103490.c) | \`AudioATRCav\_malloc\` | 将调用转交给 AudioATRCav\_malloc，不传入参数。 | 已注释 | — |
| [0x1034a0](0x1034a0.c) | \`AudioATRCget\_vlc2\` | 将调用转交给 AudioATRCget\_vlc2，不传入参数。 | 已注释 | — |
| [0x1034b0](0x1034b0.c) | \`AudioATRCget\_bits\_count\` | 将调用转交给 AudioATRCget\_bits\_count，不传入参数。 | 已注释 | — |
| [0x1034c0](0x1034c0.c) | \`AudioATRCmid\_pred\` | 将调用转交给 AudioATRCmid\_pred，不传入参数。 | 已注释 | — |
| [0x1034d0](0x1034d0.c) | \`AudioATRCput\_bits\` | 将调用转交给 AudioATRCput\_bits，不传入参数。 | 已注释 | — |
| [0x1034e0](0x1034e0.c) | \`AudioATRCpbBufPtr\` | 将调用转交给 AudioATRCpbBufPtr，不传入参数。 | 已注释 | — |
| [0x1034f0](0x1034f0.c) | \`AudioATRComa\_free\_header\` | 将调用转交给 AudioATRComa\_free\_header，不传入参数。 | 已注释 | — |
| [0x103500](0x103500.c) | \`AudioATRCav\_new\_packet\` | 将调用转交给 AudioATRCav\_new\_packet，不传入参数。 | 已注释 | — |
| [0x103510](0x103510.c) | \`AudioATRCbswap\_16\` | 将调用转交给 AudioATRCbswap\_16，不传入参数。 | 已注释 | — |
| [0x103520](0x103520.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x103530](0x103530.c) | \`AudioATRCget\_sbits\` | 将调用转交给 AudioATRCget\_sbits，不传入参数。 | 已注释 | — |
| [0x103540](0x103540.c) | \`AudioATRCatrac3\_decode\_close\` | 将调用转交给 AudioATRCatrac3\_decode\_close，不传入参数。 | 已注释 | — |
| [0x103550](0x103550.c) | \`AudioATRCav\_new\_stream\` | 将调用转交给 AudioATRCav\_new\_stream，不传入参数。 | 已注释 | — |
| [0x103560](0x103560.c) | \`AudioATRCskip\_put\_bytes\` | 将调用转交给 AudioATRCskip\_put\_bytes，不传入参数。 | 已注释 | — |
| [0x103570](0x103570.c) | \`AudioATRCff\_mdct\_init\` | 将调用转交给 AudioATRCff\_mdct\_init，不传入参数。 | 已注释 | — |
| [0x103580](0x103580.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103598](0x103598.c) | \`FUN\_00103598\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1035d0](0x1035d0.c) | \`FUN\_001035d0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10360c](0x10360c.c) | \`FUN\_0010360c\` | 功能未能确认；函数体调用了 FUN\_00103598。 | 未确认 | — |
| [0x103610](0x103610.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103598。 | 未确认 | — |
| [0x103658](0x103658.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x103690](0x103690.c) | \`AudioATRCDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1036f8](0x1036f8.c) | \`AudioATRCDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x103728](0x103728.c) | \`ATRACDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1037c8](0x1037c8.c) | \`ATRACDecExit\` | 功能未能确认；可见对 AudioATRCatrac3\_decode\_close、AudioATRCAVCodecContextFree 的调用。 | 未确认 | — |
| [0x103844](0x103844.c) | \`FUN\_00103844\` | 功能未能确认；可见对 oma\_rmvb\_init、memcpy 的调用。 | 未确认 | — |
| [0x103848](0x103848.c) | \`ATRACframeDec\` | 功能未能确认；可见对 oma\_rmvb\_init、memcpy 的调用。 | 未确认 | — |
| [0x103c08](0x103c08.c) | \`FUN\_00103c08\` | 功能未能确认；可见对 AudioATRCget\_vlc2、AudioATRCget\_sbits 的调用。 | 未确认 | — |
| [0x103e04](0x103e04.c) | \`FUN\_00103e04\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x103e08](0x103e08.c) | \`FUN\_00103e08\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x103f68](0x103f68.c) | \`AudioATRCMULT32\` | 返回表达式 (ulong)((long)param\_1 \* (long)param\_2) &gt;&gt; 0x20 的值。 | 已注释 | — |
| [0x103f78](0x103f78.c) | \`FUN\_00103f78\` | 功能未能确认；可见对 AudioATRCget\_bits、AudioATRCget\_bits1 的调用。 | 未确认 | — |
| [0x10415c](0x10415c.c) | \`FUN\_0010415c\` | 功能未能确认；可见对 AudioATRCget\_bits、AudioATRCget\_bits1 的调用。 | 未确认 | — |
| [0x104160](0x104160.c) | \`FUN\_00104160\` | 功能未能确认；可见对 AudioATRCget\_bits、AudioATRCget\_bits1 的调用。 | 未确认 | — |
| [0x104a24](0x104a24.c) | \`FUN\_00104a24\` | 功能未能确认；可见对 AudioATRCav\_mallocz、AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x104a28](0x104a28.c) | \`AudioATRCAVCodecContextInit\` | 功能未能确认；可见对 AudioATRCav\_mallocz、AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x104a8c](0x104a8c.c) | \`FUN\_00104a8c\` | 功能未能确认；可见对 AudioATRCfree\_vlc 的调用。 | 未确认 | — |
| [0x104a90](0x104a90.c) | \`AudioATRCspectral\_coeff\_tabfree\` | 功能未能确认；可见对 AudioATRCfree\_vlc 的调用。 | 未确认 | — |
| [0x104acc](0x104acc.c) | \`FUN\_00104acc\` | 功能未能确认；可见对 AudioATRCav\_free、AudioATRCff\_fft\_end 的调用。 | 未确认 | — |
| [0x104ad0](0x104ad0.c) | \`AudioATRCAVCodecContextFree\` | 功能未能确认；可见对 AudioATRCav\_free、AudioATRCff\_fft\_end 的调用。 | 未确认 | — |
| [0x104b28](0x104b28.c) | \`AudioATRCatrac3\_decode\_close\` | 功能未能确认；可见对 AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x104b64](0x104b64.c) | \`FUN\_00104b64\` | 功能未能确认；可见对 AudioATRCbswap\_32、AudioATRCinit\_get\_bits 的调用。 | 未确认 | — |
| [0x104b68](0x104b68.c) | \`AudioATRCatrac3\_decode\_frame\` | 功能未能确认；可见对 AudioATRCbswap\_32、AudioATRCinit\_get\_bits 的调用。 | 未确认 | — |
| [0x105330](0x105330.c) | \`AudioATRCatrac3\_decode\_init\` | 功能未能确认；可见对 AudioATRCav\_mallocz、AudioATRCinit\_vlc\_sparse 的调用。 | 未确认 | — |
| [0x105608](0x105608.c) | \`AudioATRCbswap\_16\` | 返回表达式 (param\_1 &amp; 0xff00ff00) &gt;&gt; 8 \| (param\_1 &amp; 0xff00ff) &lt;&lt; 8 的值。 | 已注释 | — |
| [0x105610](0x105610.c) | \`AudioATRCbswap\_32\` | 功能未能确认。 | 未确认 | — |
| [0x105618](0x105618.c) | \`AudioATRCav\_clip\` | 功能未能确认。 | 未确认 | — |
| [0x105638](0x105638.c) | \`AudioATRCav\_clip\_uint8\` | 功能未能确认；检查 param\_1 与掩码 0xffffff00 按位与的结果是否为零。 | 未确认 | — |
| [0x105658](0x105658.c) | \`AudioATRCav\_clip\_int16\` | 功能未能确认。 | 未确认 | — |
| [0x105680](0x105680.c) | \`AudioATRCmid\_pred\` | 功能未能确认。 | 未确认 | — |
| [0x1056b8](0x1056b8.c) | \`AudioATRCav\_malloc\` | 功能未能确认；检查条件 param\_1 &lt; 0x7ffffff0。 | 未确认 | — |
| [0x1056d8](0x1056d8.c) | \`AudioATRCav\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1056e4](0x1056e4.c) | \`FUN\_001056e4\` | 功能未能确认；可见对 AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x1056e8](0x1056e8.c) | \`AudioATRCav\_freep\` | 功能未能确认；可见对 AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x105710](0x105710.c) | \`AudioATRCav\_mallocz\` | 功能未能确认；可见对 AudioATRCav\_malloc 的调用。 | 未确认 | — |
| [0x105748](0x105748.c) | \`AudioATRCav\_realloc\` | 功能未能确认；可见对 AudioATRCav\_mallocz、AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x105790](0x105790.c) | \`FUN\_00105790\` | 功能未能确认；可见对 AudioATRCav\_realloc、AudioATRCav\_mallocz 的调用。 | 未确认 | — |
| [0x105bf0](0x105bf0.c) | \`AudioATRCget\_xbits\` | 功能未能确认。 | 未确认 | — |
| [0x105c58](0x105c58.c) | \`AudioATRCget\_sbits\` | 功能未能确认。 | 未确认 | — |
| [0x105ca8](0x105ca8.c) | \`AudioATRCget\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x105cf8](0x105cf8.c) | \`AudioATRCshow\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x105d40](0x105d40.c) | \`AudioATRCskip\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x105d50](0x105d50.c) | \`AudioATRCget\_bits1\` | 功能未能确认。 | 未确认 | — |
| [0x105d78](0x105d78.c) | \`show\_bits1\` | 显示 bits1。 | 已注释 | — |
| [0x105d80](0x105d80.c) | \`AudioATRCskip\_bits1\` | 将调用转交给 AudioATRCskip\_bits。 | 已注释 | — |
| [0x105d88](0x105d88.c) | \`AudioATRCget\_bits\_long\` | 功能未能确认；可见对 AudioATRCget\_bits 的调用。 | 未确认 | — |
| [0x105dd8](0x105dd8.c) | \`AudioATRCshow\_bits\_long\` | 功能未能确认；可见对 AudioATRCshow\_bits、AudioATRCget\_bits\_long 的调用。 | 未确认 | — |
| [0x105e30](0x105e30.c) | \`AudioATRCcheck\_marker\` | 将调用转交给 AudioATRCget\_bits1，不传入参数。 | 已注释 | — |
| [0x105e38](0x105e38.c) | \`AudioATRCinit\_get\_bits\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x105e78](0x105e78.c) | \`AudioATRCget\_vlc2\` | 功能未能确认。 | 未确认 | — |
| [0x105fa8](0x105fa8.c) | \`AudioATRCdecode012\` | 功能未能确认；可见对 AudioATRCget\_bits1 的调用。 | 未确认 | — |
| [0x105fe8](0x105fe8.c) | \`AudioATRCdecode210\` | 功能未能确认；可见对 AudioATRCget\_bits1 的调用。 | 未确认 | — |
| [0x106030](0x106030.c) | \`AudioATRCinit\_put\_bits\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x106070](0x106070.c) | \`AudioATRCput\_bits\_count\` | 功能未能确认。 | 未确认 | — |
| [0x106090](0x106090.c) | \`AudioATRCflush\_put\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x1060e0](0x1060e0.c) | \`AudioATRCget\_bits\_count\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1060e8](0x1060e8.c) | \`AudioATRCalign\_get\_bits\` | 功能未能确认；可见对 AudioATRCget\_bits\_count、AudioATRCskip\_bits 的调用。 | 未确认 | — |
| [0x106128](0x106128.c) | \`skip\_bits\_long\` | 功能未能确认。 | 未确认 | — |
| [0x106138](0x106138.c) | \`AudioATRCput\_bits\` | 功能未能确认；可见对 AudioATRCbswap\_32 的调用。 | 未确认 | — |
| [0x1061d8](0x1061d8.c) | \`AudioATRCpbBufPtr\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1061e0](0x1061e0.c) | \`AudioATRCskip\_put\_bytes\` | 功能未能确认；可见对 AudioATRCput\_bits\_count 的调用。 | 未确认 | — |
| [0x106230](0x106230.c) | \`AudioATRCskip\_put\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x106258](0x106258.c) | \`AudioATRCset\_put\_bits\_buffer\_size\` | 功能未能确认。 | 未确认 | — |
| [0x106268](0x106268.c) | \`AudioATRCalign\_put\_bits\` | 将调用转交给 AudioATRCput\_bits。 | 已注释 | — |
| [0x106278](0x106278.c) | \`AudioATRCff\_put\_string\` | 功能未能确认；可见对 AudioATRCput\_bits 的调用。 | 未确认 | — |
| [0x1062e8](0x1062e8.c) | \`AudioATRCff\_copy\_bits\` | 功能未能确认；可见对 AudioATRCput\_bits\_count、AudioATRCput\_bits 的调用。 | 未确认 | — |
| [0x1063f8](0x1063f8.c) | \`AudioATRCinit\_vlc\_sparse\` | 功能未能确认；可见对 AudioATRCav\_freep 的调用。 | 未确认 | — |
| [0x1064a8](0x1064a8.c) | \`AudioATRCfree\_vlc\` | 功能未能确认；可见对 AudioATRCav\_freep 的调用。 | 未确认 | — |
| [0x106a28](0x106a28.c) | \`FUN\_00106a28\` | 功能未能确认。 | 未确认 | — |
| [0x106b20](0x106b20.c) | \`FUN\_00106b20\` | 功能未能确认。 | 未确认 | — |
| [0x106db8](0x106db8.c) | \`FUN\_00106db8\` | 功能未能确认。 | 未确认 | — |
| [0x106e30](0x106e30.c) | \`FUN\_00106e30\` | 功能未能确认。 | 未确认 | — |
| [0x106ed8](0x106ed8.c) | \`FUN\_00106ed8\` | 功能未能确认；可见调用方 AudioATRCff\_avg\_qpel8\_mc12\_old\_c。 | 未确认 | — |
| [0x106f80](0x106f80.c) | \`FUN\_00106f80\` | 功能未能确认。 | 未确认 | — |
| [0x106ff8](0x106ff8.c) | \`FUN\_00106ff8\` | 功能未能确认。 | 未确认 | — |
| [0x1070d0](0x1070d0.c) | \`FUN\_001070d0\` | 功能未能确认；可见调用方 AudioATRCff\_avg\_qpel8\_mc11\_old\_c。 | 未确认 | — |
| [0x1073d0](0x1073d0.c) | \`FUN\_001073d0\` | 功能未能确认。 | 未确认 | — |
| [0x107568](0x107568.c) | \`FUN\_00107568\` | 功能未能确认。 | 未确认 | — |
| [0x107700](0x107700.c) | \`FUN\_00107700\` | 功能未能确认；函数体调用了 FUN\_00106ed8。 | 未确认 | — |
| [0x10775c](0x10775c.c) | \`FUN\_0010775c\` | 功能未能确认；函数体调用了 FUN\_00106ed8。 | 未确认 | — |
| [0x107760](0x107760.c) | \`FUN\_00107760\` | 功能未能确认；函数体调用了 FUN\_00106ed8。 | 未确认 | — |
| [0x1077bc](0x1077bc.c) | \`FUN\_001077bc\` | 功能未能确认；函数体调用了 FUN\_001073d0。 | 未确认 | — |
| [0x1077c0](0x1077c0.c) | \`FUN\_001077c0\` | 功能未能确认；函数体调用了 FUN\_001073d0。 | 未确认 | — |
| [0x1077fc](0x1077fc.c) | \`FUN\_001077fc\` | 功能未能确认；函数体调用了 FUN\_00106db8。 | 未确认 | — |
| [0x107800](0x107800.c) | \`FUN\_00107800\` | 功能未能确认；函数体调用了 FUN\_00106db8。 | 未确认 | — |
| [0x107838](0x107838.c) | \`FUN\_00107838\` | 功能未能确认；函数体调用了 FUN\_00106e30。 | 未确认 | — |
| [0x107894](0x107894.c) | \`FUN\_00107894\` | 功能未能确认；函数体调用了 FUN\_00106e30。 | 未确认 | — |
| [0x107898](0x107898.c) | \`FUN\_00107898\` | 功能未能确认；函数体调用了 FUN\_00106e30。 | 未确认 | — |
| [0x1078f4](0x1078f4.c) | \`FUN\_001078f4\` | 功能未能确认；函数体调用了 FUN\_00107568。 | 未确认 | — |
| [0x1078f8](0x1078f8.c) | \`FUN\_001078f8\` | 功能未能确认；函数体调用了 FUN\_00107568。 | 未确认 | — |
| [0x107a08](0x107a08.c) | \`FUN\_00107a08\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel8\_mc12\_old\_c。 | 未确认 | — |
| [0x107a88](0x107a88.c) | \`FUN\_00107a88\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel8\_mc12\_old\_c。 | 未确认 | — |
| [0x107b04](0x107b04.c) | \`FUN\_00107b04\` | 功能未能确认；函数体调用了 FUN\_00107a88。 | 未确认 | — |
| [0x107b08](0x107b08.c) | \`FUN\_00107b08\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel16\_mc12\_old\_c。 | 未确认 | — |
| [0x107b54](0x107b54.c) | \`FUN\_00107b54\` | 功能未能确认；函数体调用了 FUN\_00107a08。 | 未确认 | — |
| [0x107b58](0x107b58.c) | \`FUN\_00107b58\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel16\_mc12\_old\_c。 | 未确认 | — |
| [0x107c08](0x107c08.c) | \`FUN\_00107c08\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel8\_mc11\_old\_c。 | 未确认 | — |
| [0x107e98](0x107e98.c) | \`FUN\_00107e98\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel8\_mc11\_old\_c。 | 未确认 | — |
| [0x108178](0x108178.c) | \`FUN\_00108178\` | 功能未能确认。 | 未确认 | — |
| [0x1082d0](0x1082d0.c) | \`FUN\_001082d0\` | 功能未能确认。 | 未确认 | — |
| [0x108428](0x108428.c) | \`FUN\_00108428\` | 功能未能确认；函数体调用了 FUN\_00107a88。 | 未确认 | — |
| [0x10847c](0x10847c.c) | \`FUN\_0010847c\` | 功能未能确认；函数体调用了 FUN\_00107a88。 | 未确认 | — |
| [0x108480](0x108480.c) | \`FUN\_00108480\` | 功能未能确认；函数体调用了 FUN\_00107a88。 | 未确认 | — |
| [0x1084d4](0x1084d4.c) | \`FUN\_001084d4\` | 功能未能确认；函数体调用了 FUN\_00108178。 | 未确认 | — |
| [0x1084d8](0x1084d8.c) | \`FUN\_001084d8\` | 功能未能确认；函数体调用了 FUN\_00108178。 | 未确认 | — |
| [0x108518](0x108518.c) | \`FUN\_00108518\` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 未确认 | — |
| [0x108598](0x108598.c) | \`FUN\_00108598\` | 功能未能确认；函数体调用了 FUN\_00107a08。 | 未确认 | — |
| [0x1085ec](0x1085ec.c) | \`FUN\_001085ec\` | 功能未能确认；函数体调用了 FUN\_00107a08。 | 未确认 | — |
| [0x1085f0](0x1085f0.c) | \`FUN\_001085f0\` | 功能未能确认；函数体调用了 FUN\_00107a08。 | 未确认 | — |
| [0x108644](0x108644.c) | \`FUN\_00108644\` | 功能未能确认；函数体调用了 FUN\_001082d0。 | 未确认 | — |
| [0x108648](0x108648.c) | \`FUN\_00108648\` | 功能未能确认；函数体调用了 FUN\_001082d0。 | 未确认 | — |
| [0x109100](0x109100.c) | \`FUN\_00109100\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel8\_mc11\_old\_c。 | 未确认 | — |
| [0x1093e8](0x1093e8.c) | \`FUN\_001093e8\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel8\_mc11\_old\_c。 | 未确认 | — |
| [0x1096c0](0x1096c0.c) | \`FUN\_001096c0\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel16\_mc11\_old\_c。 | 未确认 | — |
| [0x109c88](0x109c88.c) | \`FUN\_00109c88\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel16\_mc11\_old\_c。 | 未确认 | — |
| [0x10a214](0x10a214.c) | \`FUN\_0010a214\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a218](0x10a218.c) | \`FUN\_0010a218\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a27c](0x10a27c.c) | \`FUN\_0010a27c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a280](0x10a280.c) | \`FUN\_0010a280\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a2d4](0x10a2d4.c) | \`FUN\_0010a2d4\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00107a88。 | 未确认 | — |
| [0x10a2d8](0x10a2d8.c) | \`FUN\_0010a2d8\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00107a88。 | 未确认 | — |
| [0x10a368](0x10a368.c) | \`FUN\_0010a368\` | 功能未能确认；函数体调用了 FUN\_001093e8。 | 未确认 | — |
| [0x10a3b4](0x10a3b4.c) | \`FUN\_0010a3b4\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00107a88。 | 未确认 | — |
| [0x10a3b8](0x10a3b8.c) | \`FUN\_0010a3b8\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00107a88。 | 未确认 | — |
| [0x10a448](0x10a448.c) | \`FUN\_0010a448\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a514](0x10a514.c) | \`FUN\_0010a514\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a518](0x10a518.c) | \`FUN\_0010a518\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a5e4](0x10a5e4.c) | \`FUN\_0010a5e4\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a5e8](0x10a5e8.c) | \`FUN\_0010a5e8\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a6b4](0x10a6b4.c) | \`FUN\_0010a6b4\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a6b8](0x10a6b8.c) | \`FUN\_0010a6b8\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a784](0x10a784.c) | \`FUN\_0010a784\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x10a788](0x10a788.c) | \`FUN\_0010a788\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x10a800](0x10a800.c) | \`FUN\_0010a800\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x10a878](0x10a878.c) | \`FUN\_0010a878\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a910](0x10a910.c) | \`FUN\_0010a910\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10a9a8](0x10a9a8.c) | \`FUN\_0010a9a8\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x10a9ec](0x10a9ec.c) | \`FUN\_0010a9ec\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10a9f0](0x10a9f0.c) | \`FUN\_0010a9f0\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10aa54](0x10aa54.c) | \`FUN\_0010aa54\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10aa58](0x10aa58.c) | \`FUN\_0010aa58\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10aab0](0x10aab0.c) | \`FUN\_0010aab0\` | 功能未能确认；函数体调用了 FUN\_00109c88、FUN\_00107b08。 | 未确认 | — |
| [0x10ab50](0x10ab50.c) | \`FUN\_0010ab50\` | 功能未能确认；函数体调用了 FUN\_00109c88。 | 未确认 | — |
| [0x10aba8](0x10aba8.c) | \`FUN\_0010aba8\` | 功能未能确认；函数体调用了 FUN\_00109c88、FUN\_00107b08。 | 未确认 | — |
| [0x10ac48](0x10ac48.c) | \`FUN\_0010ac48\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10ad28](0x10ad28.c) | \`FUN\_0010ad28\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10ae08](0x10ae08.c) | \`FUN\_0010ae08\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10aee8](0x10aee8.c) | \`FUN\_0010aee8\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10afc8](0x10afc8.c) | \`FUN\_0010afc8\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x10b048](0x10b048.c) | \`FUN\_0010b048\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x10b0c8](0x10b0c8.c) | \`FUN\_0010b0c8\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10b180](0x10b180.c) | \`FUN\_0010b180\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10b238](0x10b238.c) | \`FUN\_0010b238\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x10b280](0x10b280.c) | \`FUN\_0010b280\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel8\_mc11\_old\_c。 | 未确认 | — |
| [0x10b568](0x10b568.c) | \`FUN\_0010b568\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel8\_mc11\_old\_c。 | 未确认 | — |
| [0x10b840](0x10b840.c) | \`FUN\_0010b840\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel16\_mc11\_old\_c。 | 未确认 | — |
| [0x10be08](0x10be08.c) | \`FUN\_0010be08\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel16\_mc11\_old\_c。 | 未确认 | — |
| [0x10c3d0](0x10c3d0.c) | \`FUN\_0010c3d0\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c434](0x10c434.c) | \`FUN\_0010c434\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c438](0x10c438.c) | \`FUN\_0010c438\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c48c](0x10c48c.c) | \`FUN\_0010c48c\` | 功能未能确认；函数体调用了 FUN\_0010b568、FUN\_00107a08。 | 未确认 | — |
| [0x10c490](0x10c490.c) | \`FUN\_0010c490\` | 功能未能确认；函数体调用了 FUN\_0010b568、FUN\_00107a08。 | 未确认 | — |
| [0x10c520](0x10c520.c) | \`FUN\_0010c520\` | 功能未能确认；函数体调用了 FUN\_0010b568。 | 未确认 | — |
| [0x10c56c](0x10c56c.c) | \`FUN\_0010c56c\` | 功能未能确认；函数体调用了 FUN\_0010b568、FUN\_00107a08。 | 未确认 | — |
| [0x10c570](0x10c570.c) | \`FUN\_0010c570\` | 功能未能确认；函数体调用了 FUN\_0010b568、FUN\_00107a08。 | 未确认 | — |
| [0x10c600](0x10c600.c) | \`FUN\_0010c600\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c6cc](0x10c6cc.c) | \`FUN\_0010c6cc\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c6d0](0x10c6d0.c) | \`FUN\_0010c6d0\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c79c](0x10c79c.c) | \`FUN\_0010c79c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c7a0](0x10c7a0.c) | \`FUN\_0010c7a0\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c86c](0x10c86c.c) | \`FUN\_0010c86c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c870](0x10c870.c) | \`FUN\_0010c870\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10c93c](0x10c93c.c) | \`FUN\_0010c93c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x10c940](0x10c940.c) | \`FUN\_0010c940\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x10c9b8](0x10c9b8.c) | \`FUN\_0010c9b8\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x10ca30](0x10ca30.c) | \`FUN\_0010ca30\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10cac8](0x10cac8.c) | \`FUN\_0010cac8\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_00107a08。 | 未确认 | — |
| [0x10cb60](0x10cb60.c) | \`FUN\_0010cb60\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x10cbb8](0x10cbb8.c) | \`FUN\_0010cbb8\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10cc1c](0x10cc1c.c) | \`FUN\_0010cc1c\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10cc20](0x10cc20.c) | \`FUN\_0010cc20\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10cc78](0x10cc78.c) | \`FUN\_0010cc78\` | 功能未能确认；函数体调用了 FUN\_0010be08、FUN\_00107b58。 | 未确认 | — |
| [0x10cd18](0x10cd18.c) | \`FUN\_0010cd18\` | 功能未能确认；函数体调用了 FUN\_0010be08。 | 未确认 | — |
| [0x10cd70](0x10cd70.c) | \`FUN\_0010cd70\` | 功能未能确认；函数体调用了 FUN\_0010be08、FUN\_00107b58。 | 未确认 | — |
| [0x10ce10](0x10ce10.c) | \`FUN\_0010ce10\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10cef0](0x10cef0.c) | \`FUN\_0010cef0\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10cfd0](0x10cfd0.c) | \`FUN\_0010cfd0\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10d0b0](0x10d0b0.c) | \`FUN\_0010d0b0\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10d190](0x10d190.c) | \`FUN\_0010d190\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x10d210](0x10d210.c) | \`FUN\_0010d210\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x10d290](0x10d290.c) | \`FUN\_0010d290\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10d348](0x10d348.c) | \`FUN\_0010d348\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_00107b58。 | 未确认 | — |
| [0x10d400](0x10d400.c) | \`FUN\_0010d400\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x10d444](0x10d444.c) | \`FUN\_0010d444\` | 功能未能确认。 | 未确认 | — |
| [0x10d448](0x10d448.c) | \`FUN\_0010d448\` | 功能未能确认。 | 未确认 | — |
| [0x10d7a0](0x10d7a0.c) | \`FUN\_0010d7a0\` | 功能未能确认。 | 未确认 | — |
| [0x10de38](0x10de38.c) | \`FUN\_0010de38\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00106ed8。 | 未确认 | — |
| [0x10de8c](0x10de8c.c) | \`FUN\_0010de8c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00106ed8。 | 未确认 | — |
| [0x10de90](0x10de90.c) | \`FUN\_0010de90\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00106ed8。 | 未确认 | — |
| [0x10dee4](0x10dee4.c) | \`FUN\_0010dee4\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00106ed8。 | 未确认 | — |
| [0x10dee8](0x10dee8.c) | \`FUN\_0010dee8\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00106ed8。 | 未确认 | — |
| [0x10df78](0x10df78.c) | \`FUN\_0010df78\` | 功能未能确认；函数体调用了 FUN\_0010d448。 | 未确认 | — |
| [0x10dfc4](0x10dfc4.c) | \`FUN\_0010dfc4\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00106ed8。 | 未确认 | — |
| [0x10dfc8](0x10dfc8.c) | \`FUN\_0010dfc8\` | 功能未能确认；函数体调用了 FUN\_001093e8、FUN\_00106ed8。 | 未确认 | — |
| [0x10e058](0x10e058.c) | \`FUN\_0010e058\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e124](0x10e124.c) | \`FUN\_0010e124\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e128](0x10e128.c) | \`FUN\_0010e128\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e1f4](0x10e1f4.c) | \`FUN\_0010e1f4\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e1f8](0x10e1f8.c) | \`FUN\_0010e1f8\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e2c4](0x10e2c4.c) | \`FUN\_0010e2c4\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e2c8](0x10e2c8.c) | \`FUN\_0010e2c8\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e394](0x10e394.c) | \`FUN\_0010e394\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x10e398](0x10e398.c) | \`FUN\_0010e398\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x10e410](0x10e410.c) | \`FUN\_0010e410\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x10e488](0x10e488.c) | \`FUN\_0010e488\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e520](0x10e520.c) | \`FUN\_0010e520\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_00107a88。 | 未确认 | — |
| [0x10e5b8](0x10e5b8.c) | \`FUN\_0010e5b8\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_0010d448。 | 未确认 | — |
| [0x10e608](0x10e608.c) | \`FUN\_0010e608\` | 功能未能确认；函数体调用了 FUN\_0010d7a0。 | 未确认 | — |
| [0x10e660](0x10e660.c) | \`FUN\_0010e660\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10e718](0x10e718.c) | \`FUN\_0010e718\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x10e7d0](0x10e7d0.c) | \`FUN\_0010e7d0\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_0010d7a0。 | 未确认 | — |
| [0x10ea9c](0x10ea9c.c) | \`FUN\_0010ea9c\` | 功能未能确认。 | 未确认 | — |
| [0x10eaa0](0x10eaa0.c) | \`FUN\_0010eaa0\` | 功能未能确认。 | 未确认 | — |
| [0x10ecec](0x10ecec.c) | \`FUN\_0010ecec\` | 功能未能确认；检查条件 param\_5 == 0x10。 | 未确认 | — |
| [0x10ecf0](0x10ecf0.c) | \`FUN\_0010ecf0\` | 功能未能确认；检查条件 param\_5 == 0x10。 | 未确认 | — |
| [0x10ee08](0x10ee08.c) | \`AudioATRCff\_vector\_fmul\_add\_add\_c\` | 功能未能确认。 | 未确认 | — |
| [0x10ee48](0x10ee48.c) | \`AudioATRCff\_float\_to\_int16\_c\` | 功能未能确认；检查 uVar1 与掩码 0xf0000 按位与的结果是否为零。 | 未确认 | — |
| [0x10eee0](0x10eee0.c) | \`AudioATRCff\_gmc\_c\` | 功能未能确认；可见对 AudioATRCav\_clip 的调用。 | 未确认 | — |
| [0x10f1ec](0x10f1ec.c) | \`FUN\_0010f1ec\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct4 的调用。 | 未确认 | — |
| [0x10f1f0](0x10f1f0.c) | \`FUN\_0010f1f0\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct4 的调用。 | 未确认 | — |
| [0x10f298](0x10f298.c) | \`FUN\_0010f298\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct4 的调用。 | 未确认 | — |
| [0x10f320](0x10f320.c) | \`FUN\_0010f320\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct2 的调用。 | 未确认 | — |
| [0x10f3a0](0x10f3a0.c) | \`FUN\_0010f3a0\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct2 的调用。 | 未确认 | — |
| [0x10f414](0x10f414.c) | \`FUN\_0010f414\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct 的调用。 | 未确认 | — |
| [0x10f418](0x10f418.c) | \`FUN\_0010f418\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct 的调用。 | 未确认 | — |
| [0x10f458](0x10f458.c) | \`FUN\_0010f458\` | 功能未能确认；可见对 AudioATRCj\_rev\_dct 的调用。 | 未确认 | — |
| [0x10f498](0x10f498.c) | \`FUN\_0010f498\` | 功能未能确认；可见对 AudioATRCbswap\_32 的调用。 | 未确认 | — |
| [0x10f5b8](0x10f5b8.c) | \`FUN\_0010f5b8\` | 功能未能确认；可见对 AudioATRCmid\_pred 的调用。 | 未确认 | — |
| [0x10f654](0x10f654.c) | \`FUN\_0010f654\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10f658](0x10f658.c) | \`FUN\_0010f658\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10f8d8](0x10f8d8.c) | \`FUN\_0010f8d8\` | 功能未能确认；可见返回表达式 iVar18 - iVar3。 | 未确认 | — |
| [0x10faa0](0x10faa0.c) | \`FUN\_0010faa0\` | 功能未能确认；检查条件 param\_5 == 0x10。 | 未确认 | — |
| [0x110530](0x110530.c) | \`FUN\_00110530\` | 功能未能确认；可见调用方 AudioATRCff\_put\_no\_rnd\_qpel16\_mc11\_old\_c。 | 未确认 | — |
| [0x1105d0](0x1105d0.c) | \`FUN\_001105d0\` | 功能未能确认；可见调用方 AudioATRCff\_put\_qpel16\_mc11\_old\_c。 | 未确认 | — |
| [0x110670](0x110670.c) | \`FUN\_00110670\` | 功能未能确认；可见调用方 AudioATRCff\_avg\_qpel16\_mc11\_old\_c。 | 未确认 | — |
| [0x11070c](0x11070c.c) | \`FUN\_0011070c\` | 功能未能确认；函数体调用了 FUN\_00106ed8。 | 未确认 | — |
| [0x110710](0x110710.c) | \`FUN\_00110710\` | 功能未能确认；可见调用方 AudioATRCff\_avg\_qpel16\_mc12\_old\_c。 | 未确认 | — |
| [0x1107e0](0x1107e0.c) | \`FUN\_001107e0\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x110858](0x110858.c) | \`FUN\_00110858\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x110930](0x110930.c) | \`FUN\_00110930\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x110a08](0x110a08.c) | \`FUN\_00110a08\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x110ae0](0x110ae0.c) | \`FUN\_00110ae0\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00107b08。 | 未确认 | — |
| [0x110bb8](0x110bb8.c) | \`FUN\_00110bb8\` | 功能未能确认；函数体调用了 FUN\_00109c88、FUN\_00110710。 | 未确认 | — |
| [0x110c50](0x110c50.c) | \`FUN\_00110c50\` | 功能未能确认；函数体调用了 FUN\_00109c88、FUN\_00110710。 | 未确认 | — |
| [0x110ce8](0x110ce8.c) | \`FUN\_00110ce8\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00110710。 | 未确认 | — |
| [0x110d34](0x110d34.c) | \`FUN\_00110d34\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00110710。 | 未确认 | — |
| [0x110d38](0x110d38.c) | \`FUN\_00110d38\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00110710。 | 未确认 | — |
| [0x110d88](0x110d88.c) | \`AudioATRCff\_init\_scantable\` | 功能未能确认。 | 未确认 | — |
| [0x110dd8](0x110dd8.c) | \`AudioATRCff\_emulated\_edge\_mc\` | 功能未能确认；检查条件 param\_5 &lt; 1。 | 未确认 | — |
| [0x111058](0x111058.c) | \`AudioATRCff\_put\_qpel8\_mc11\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x111140](0x111140.c) | \`AudioATRCff\_put\_qpel8\_mc31\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x111230](0x111230.c) | \`AudioATRCff\_put\_qpel8\_mc13\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x111318](0x111318.c) | \`AudioATRCff\_put\_qpel8\_mc33\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x111400](0x111400.c) | \`AudioATRCff\_put\_qpel8\_mc12\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x1114cc](0x1114cc.c) | \`FUN\_001114cc\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x1114d0](0x1114d0.c) | \`AudioATRCff\_put\_qpel8\_mc32\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x1115a0](0x1115a0.c) | \`AudioATRCff\_put\_qpel16\_mc11\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x111678](0x111678.c) | \`AudioATRCff\_put\_qpel16\_mc31\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x111758](0x111758.c) | \`AudioATRCff\_put\_qpel16\_mc13\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x111830](0x111830.c) | \`AudioATRCff\_put\_qpel16\_mc33\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x111908](0x111908.c) | \`AudioATRCff\_put\_qpel16\_mc12\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x1119e8](0x1119e8.c) | \`AudioATRCff\_put\_qpel16\_mc32\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x111ac8](0x111ac8.c) | \`AudioATRCff\_put\_no\_rnd\_qpel8\_mc11\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x111bb0](0x111bb0.c) | \`AudioATRCff\_put\_no\_rnd\_qpel8\_mc31\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x111ca0](0x111ca0.c) | \`AudioATRCff\_put\_no\_rnd\_qpel8\_mc13\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x111d88](0x111d88.c) | \`AudioATRCff\_put\_no\_rnd\_qpel8\_mc33\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x111e70](0x111e70.c) | \`AudioATRCff\_put\_no\_rnd\_qpel8\_mc12\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x111f3c](0x111f3c.c) | \`FUN\_00111f3c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x111f40](0x111f40.c) | \`AudioATRCff\_put\_no\_rnd\_qpel8\_mc32\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b280、FUN\_0010b568。 | 未确认 | — |
| [0x112010](0x112010.c) | \`AudioATRCff\_put\_no\_rnd\_qpel16\_mc11\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x1120e8](0x1120e8.c) | \`AudioATRCff\_put\_no\_rnd\_qpel16\_mc31\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x1121c8](0x1121c8.c) | \`AudioATRCff\_put\_no\_rnd\_qpel16\_mc13\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x1122a0](0x1122a0.c) | \`AudioATRCff\_put\_no\_rnd\_qpel16\_mc33\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x112378](0x112378.c) | \`AudioATRCff\_put\_no\_rnd\_qpel16\_mc12\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x112458](0x112458.c) | \`AudioATRCff\_put\_no\_rnd\_qpel16\_mc32\_old\_c\` | 功能未能确认；函数体调用了 FUN\_0010b840、FUN\_0010be08。 | 未确认 | — |
| [0x112538](0x112538.c) | \`AudioATRCff\_avg\_qpel8\_mc11\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x112620](0x112620.c) | \`AudioATRCff\_avg\_qpel8\_mc31\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x112710](0x112710.c) | \`AudioATRCff\_avg\_qpel8\_mc13\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x1127f8](0x1127f8.c) | \`AudioATRCff\_avg\_qpel8\_mc33\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x1128e0](0x1128e0.c) | \`AudioATRCff\_avg\_qpel8\_mc12\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x1129ac](0x1129ac.c) | \`FUN\_001129ac\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x1129b0](0x1129b0.c) | \`AudioATRCff\_avg\_qpel8\_mc32\_old\_c\` | 功能未能确认；函数体调用了 FUN\_00109100、FUN\_001093e8。 | 未确认 | — |
| [0x112a80](0x112a80.c) | \`AudioATRCff\_avg\_qpel16\_mc11\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x112b58](0x112b58.c) | \`AudioATRCff\_avg\_qpel16\_mc31\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x112c38](0x112c38.c) | \`AudioATRCff\_avg\_qpel16\_mc13\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x112d10](0x112d10.c) | \`AudioATRCff\_avg\_qpel16\_mc33\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x112de8](0x112de8.c) | \`AudioATRCff\_avg\_qpel16\_mc12\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x112ec0](0x112ec0.c) | \`AudioATRCff\_avg\_qpel16\_mc32\_old\_c\` | 功能未能确认；函数体调用了 FUN\_001096c0、FUN\_00109c88。 | 未确认 | — |
| [0x112f98](0x112f98.c) | \`AudioATRCff\_block\_permute\` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 未确认 | — |
| [0x113008](0x113008.c) | \`AudioATRCff\_set\_cmp\` | 功能未能确认；根据 param\_3 分派处理分支。 | 未确认 | — |
| [0x1131e4](0x1131e4.c) | \`FUN\_001131e4\` | 功能未能确认。 | 未确认 | — |
| [0x1131e8](0x1131e8.c) | \`AudioATRCff\_wmv2\_idct\_c\` | 功能未能确认。 | 未确认 | — |
| [0x113518](0x113518.c) | \`AudioATRCdsputil\_static\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1135b0](0x1135b0.c) | \`AudioATRCff\_check\_alignment\` | 功能未能确认；可见将 1 写入 DAT\_00128588 的操作。 | 未确认 | — |
| [0x1135d8](0x1135d8.c) | \`AudioATRCdsputil\_init\` | 功能未能确认；可见对 AudioATRCff\_check\_alignment 的调用。 | 未确认 | — |
| [0x1140e4](0x1140e4.c) | \`FUN\_001140e4\` | 功能未能确认；可见对 AudioATRCMULT32 的调用。 | 未确认 | — |
| [0x1140e8](0x1140e8.c) | \`AudioATRCff\_fft\_calc\_c\` | 功能未能确认；可见对 AudioATRCMULT32 的调用。 | 未确认 | — |
| [0x11434c](0x11434c.c) | \`FUN\_0011434c\` | 功能未能确认；可见对 AudioATRCav\_malloc、AudioATRCav\_freep 的调用。 | 未确认 | — |
| [0x114350](0x114350.c) | \`AudioATRCff\_fft\_init\` | 功能未能确认；可见对 AudioATRCav\_malloc、AudioATRCav\_freep 的调用。 | 未确认 | — |
| [0x114428](0x114428.c) | \`AudioATRCff\_fft\_permute\` | 功能未能确认。 | 未确认 | — |
| [0x114488](0x114488.c) | \`AudioATRCff\_fft\_end\` | 将调用转交给 AudioATRCav\_freep。 | 已注释 | — |
| [0x114490](0x114490.c) | \`AudioATRCj\_rev\_dct\` | 功能未能确认。 | 未确认 | — |
| [0x114ed0](0x114ed0.c) | \`AudioATRCj\_rev\_dct4\` | 功能未能确认。 | 未确认 | — |
| [0x115128](0x115128.c) | \`AudioATRCj\_rev\_dct2\` | 功能未能确认。 | 未确认 | — |
| [0x115188](0x115188.c) | \`AudioATRCj\_rev\_dct1\` | 将 (short)(\*param\_1 + 4 &gt;&gt; 3) 写入 \*param\_1。 | 已注释 | — |
| [0x11519c](0x11519c.c) | \`FUN\_0011519c\` | 功能未能确认；可见对 AudioATRCff\_fft\_init 的调用。 | 未确认 | — |
| [0x1151a0](0x1151a0.c) | \`AudioATRCff\_mdct\_init\` | 功能未能确认；可见对 AudioATRCff\_fft\_init 的调用。 | 未确认 | — |
| [0x1151e8](0x1151e8.c) | \`AudioATRCff\_imdct\_calc\` | 功能未能确认；可见对 AudioATRCMULT32 的调用。 | 未确认 | — |
| [0x1154d0](0x1154d0.c) | \`AudioATRCff\_mdct\_calc\` | 功能未能确认。 | 未确认 | — |
| [0x1156b8](0x1156b8.c) | \`AudioATRCav\_destruct\_packet\_nofree\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1156c4](0x1156c4.c) | \`FUN\_001156c4\` | 功能未能确认；可见对 AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x1156c8](0x1156c8.c) | \`AudioATRCav\_destruct\_packet\` | 功能未能确认；可见对 AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x1156f8](0x1156f8.c) | \`AudioATRCav\_init\_packet\` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x11571c](0x11571c.c) | \`FUN\_0011571c\` | 功能未能确认；可见对 AudioATRCav\_malloc、AudioATRCav\_init\_packet 的调用。 | 未确认 | — |
| [0x115720](0x115720.c) | \`AudioATRCav\_new\_packet\` | 功能未能确认；可见对 AudioATRCav\_malloc、AudioATRCav\_init\_packet 的调用。 | 未确认 | — |
| [0x11579c](0x11579c.c) | \`FUN\_0011579c\` | 功能未能确认；可见对 AudioATRCav\_new\_packet 的调用。 | 未确认 | — |
| [0x1157a0](0x1157a0.c) | \`AudioATRCav\_get\_packet\` | 功能未能确认；可见对 AudioATRCav\_new\_packet 的调用。 | 未确认 | — |
| [0x115810](0x115810.c) | \`AudioATRCcodec\_get\_id\` | 功能未能确认。 | 未确认 | — |
| [0x115938](0x115938.c) | \`AudioATRCav\_set\_pts\_info\` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x115948](0x115948.c) | \`AudioATRCav\_new\_stream\` | 功能未能确认；可见对 AudioATRCav\_mallocz、AudioATRCav\_set\_pts\_info 的调用。 | 未确认 | — |
| [0x115a18](0x115a18.c) | \`AudioATRComa\_free\_header\` | 功能未能确认；可见对 AudioATRCav\_free 的调用。 | 未确认 | — |
| [0x115ae8](0x115ae8.c) | \`oma\_rmvb\_init\` | 功能未能确认；可见对 AudioATRCav\_new\_stream、AudioATRCav\_mallocz 的调用。 | 未确认 | — |
| [0x115b3c](0x115b3c.c) | \`FUN\_00115b3c\` | 功能未能确认；可见对 memcmp、AudioATRCav\_new\_stream 的调用。 | 未确认 | — |
| [0x115b40](0x115b40.c) | \`AudioATRComa\_read\_header\` | 功能未能确认；可见对 memcmp、AudioATRCav\_new\_stream 的调用。 | 未确认 | — |
| [0x1160b8](0x1160b8.c) | \`AudioATRComa\_read\_packet\` | 功能未能确认；可见对 AudioATRCav\_get\_packet 的调用。 | 未确认 | — |
| [0x1160f4](0x1160f4.c) | \`FUN\_001160f4\` | 功能未能确认；可见将 0 写入 lVar10 偏移 0x4b 处的操作。 | 未确认 | — |
| [0x1160f8](0x1160f8.c) | \`AudioATRCfuntion\` | 功能未能确认；可见将 0 写入 lVar10 偏移 0x4b 处的操作。 | 未确认 | — |
| [0x1162e0](0x1162e0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12a000](0x12a000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a008](0x12a008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a010](0x12a010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a018](0x12a018.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a020](0x12a020.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a028](0x12a028.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a030](0x12a030.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a038](0x12a038.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a040](0x12a040.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a048](0x12a048.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a050](0x12a050.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a058](0x12a058.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
