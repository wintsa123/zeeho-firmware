<!-- index_readmes.py -->

# libaw_wvdec.so · AArch64 · c3280cac6612 函数索引

[上级组件](../README.md)

正文 90 · 未确认 54 · 截断正文 12 · 无正文 1 · 外部符号 21 · 控制流预警 23

地址分段：[0x101430–0x11a058](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101430](0x101430.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101450](0x101450.c) | \`FUN\_00101450\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101470](0x101470.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101480](0x101480.c) | \`WavpackGetNumSamples\` | 将调用转交给 WavpackGetNumSamples，不传入参数。 | 已注释 | — |
| [0x101490](0x101490.c) | \`read\_metadata\_buff\` | 读取 metadata\_buff。 | 已注释 | — |
| [0x1014a0](0x1014a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1014b0](0x1014b0.c) | \`read\_config\_info\` | 读取 config\_info。 | 已注释 | — |
| [0x1014c0](0x1014c0.c) | \`get\_words\` | 将调用转交给 get\_words，不传入参数。 | 已注释 | — |
| [0x1014d0](0x1014d0.c) | \`read\_decorr\_samples\` | 读取 decorr\_samples。 | 已注释 | — |
| [0x1014e0](0x1014e0.c) | \`WavpackUnpackSamples\` | 将调用转交给 WavpackUnpackSamples，不传入参数。 | 已注释 | — |
| [0x1014f0](0x1014f0.c) | \`float\_values\` | 将调用转交给 float\_values，不传入参数。 | 已注释 | — |
| [0x101500](0x101500.c) | \`read\_int32\_info\` | 读取 int32\_info。 | 已注释 | — |
| [0x101510](0x101510.c) | \`check\_crc\_error\` | 检查 crc\_error。 | 已注释 | — |
| [0x101520](0x101520.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x101530](0x101530.c) | \`unpack\_init\` | 将调用转交给 unpack\_init，不传入参数。 | 已注释 | — |
| [0x101540](0x101540.c) | \`init\_wv\_bitstream\` | 初始化 wv\_bitstream。 | 已注释 | — |
| [0x101550](0x101550.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101560](0x101560.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101570](0x101570.c) | \`read\_entropy\_vars\` | 读取 entropy\_vars。 | 已注释 | — |
| [0x101580](0x101580.c) | \`WavpackGetBytesPerSample\` | 将调用转交给 WavpackGetBytesPerSample，不传入参数。 | 已注释 | — |
| [0x101590](0x101590.c) | \`read\_float\_info\` | 读取 float\_info。 | 已注释 | — |
| [0x1015a0](0x1015a0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x1015b0](0x1015b0.c) | \`unpack\_samples\` | 将调用转交给 unpack\_samples，不传入参数。 | 已注释 | — |
| [0x1015c0](0x1015c0.c) | \`read\_channel\_info\` | 读取 channel\_info。 | 已注释 | — |
| [0x1015d0](0x1015d0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1015e0](0x1015e0.c) | \`WavpackGetReducedChannels\` | 将调用转交给 WavpackGetReducedChannels，不传入参数。 | 已注释 | — |
| [0x1015f0](0x1015f0.c) | \`update\_error\_limit\` | 更新 error\_limit。 | 已注释 | — |
| [0x101600](0x101600.c) | \`read\_hybrid\_profile\` | 读取 hybrid\_profile。 | 已注释 | — |
| [0x101610](0x101610.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x101620](0x101620.c) | \`read\_decorr\_weights\` | 读取 decorr\_weights。 | 已注释 | — |
| [0x101630](0x101630.c) | \`process\_metadata\` | 将调用转交给 process\_metadata，不传入参数。 | 已注释 | — |
| [0x101640](0x101640.c) | \`little\_endian\_to\_native\` | 将调用转交给 little\_endian\_to\_native，不传入参数。 | 已注释 | — |
| [0x101650](0x101650.c) | \`bs\_open\_read\` | 将调用转交给 bs\_open\_read，不传入参数。 | 已注释 | — |
| [0x101660](0x101660.c) | \`read\_decorr\_terms\` | 读取 decorr\_terms。 | 已注释 | — |
| [0x101670](0x101670.c) | \`WavpackGetSampleRate\` | 将调用转交给 WavpackGetSampleRate，不传入参数。 | 已注释 | — |
| [0x101680](0x101680.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x101690](0x101690.c) | \`restore\_weight\` | 将调用转交给 restore\_weight，不传入参数。 | 已注释 | — |
| [0x1016a0](0x1016a0.c) | \`exp2s\` | 将调用转交给 exp2s，不传入参数。 | 已注释 | — |
| [0x1016b0](0x1016b0.c) | \`WavpackOpenFileInput\` | 将调用转交给 WavpackOpenFileInput，不传入参数。 | 已注释 | — |
| [0x1016c0](0x1016c0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1016d8](0x1016d8.c) | \`FUN\_001016d8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101710](0x101710.c) | \`FUN\_00101710\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10174c](0x10174c.c) | \`FUN\_0010174c\` | 功能未能确认；函数体调用了 FUN\_001016d8。 | 未确认 | — |
| [0x101750](0x101750.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001016d8。 | 未确认 | — |
| [0x101798](0x101798.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x1017d0](0x1017d0.c) | \`AudioWVDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x101838](0x101838.c) | \`AudioWVDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x101890](0x101890.c) | \`WVDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x101908](0x101908.c) | \`WVDecExit\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101950](0x101950.c) | \`wavpack\_seek\_func\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | — |
| [0x1019b0](0x1019b0.c) | \`WVframeDec\` | 功能未能确认；可见对 WavpackOpenFileInput、WavpackGetReducedChannels 的调用。 | 未确认 | — |
| [0x101ce8](0x101ce8.c) | \`FUN\_00101ce8\` | 功能未能确认；可见将 1 写入 param\_1 偏移 5 处的操作。 | 未确认 | — |
| [0x101db0](0x101db0.c) | \`bs\_open\_read\` | 功能未能确认；可见将 param\_5 写入 param\_1 偏移 4 处的操作。 | 未确认 | — |
| [0x101e00](0x101e00.c) | \`little\_endian\_to\_native\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x101eac](0x101eac.c) | \`FUN\_00101eac\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x101eb0](0x101eb0.c) | \`native\_to\_little\_endian\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x101f68](0x101f68.c) | \`read\_float\_info\` | 读取 float\_info。 | 已注释 | — |
| [0x101fb0](0x101fb0.c) | \`float\_values\` | 功能未能确认；检查条件 param\_3 != 0。 | 未确认 | — |
| [0x102058](0x102058.c) | \`read\_metadata\_buff\` | 读取 metadata\_buff。 | 已注释 | — |
| [0x1021a0](0x1021a0.c) | \`process\_metadata\` | 功能未能确认；可见对 read\_decorr\_terms、read\_decorr\_weights 的调用。 | 未确认 | — |
| [0x102228](0x102228.c) | \`FUN\_00102228\` | 功能未能确认；根据 uVar13 分派处理分支。 | 未确认 | — |
| [0x102a20](0x102a20.c) | \`unpack\_init\` | 功能未能确认；可见对 read\_metadata\_buff、process\_metadata 的调用。 | 未确认 | — |
| [0x102b94](0x102b94.c) | \`FUN\_00102b94\` | 功能未能确认；可见对 bs\_open\_read 的调用。 | 未确认 | — |
| [0x102b98](0x102b98.c) | \`init\_wv\_bitstream\` | 初始化 wv\_bitstream。 | 已注释 | — |
| [0x102c00](0x102c00.c) | \`read\_decorr\_terms\` | 读取 decorr\_terms。 | 已注释 | — |
| [0x102cd0](0x102cd0.c) | \`read\_decorr\_weights\` | 读取 decorr\_weights。 | 已注释 | — |
| [0x102de4](0x102de4.c) | \`FUN\_00102de4\` | 功能未能确认；可见对 exp2s 的调用。 | 未确认 | — |
| [0x102de8](0x102de8.c) | \`read\_decorr\_samples\` | 读取 decorr\_samples。 | 已注释 | — |
| [0x103058](0x103058.c) | \`read\_int32\_info\` | 读取 int32\_info。 | 已注释 | — |
| [0x1030a0](0x1030a0.c) | \`read\_channel\_info\` | 读取 channel\_info。 | 已注释 | — |
| [0x103110](0x103110.c) | \`read\_config\_info\` | 读取 config\_info。 | 已注释 | — |
| [0x103154](0x103154.c) | \`FUN\_00103154\` | 功能未能确认；可见对 get\_words、float\_values 的调用。 | 未确认 | — |
| [0x103158](0x103158.c) | \`unpack\_samples\` | 功能未能确认；可见对 get\_words、float\_values 的调用。 | 未确认 | — |
| [0x1041b0](0x1041b0.c) | \`check\_crc\_error\` | 检查 crc\_error。 | 已注释 | — |
| [0x1041c8](0x1041c8.c) | \`FUN\_001041c8\` | 功能未能确认；检查条件 param\_1 &lt; 0x100。 | 未确认 | — |
| [0x1042b8](0x1042b8.c) | \`init\_words\` | 初始化 words。 | 已注释 | — |
| [0x1042d8](0x1042d8.c) | \`log2s\` | 功能未能确认；检查条件 param\_1 &lt; 0。 | 未确认 | — |
| [0x104300](0x104300.c) | \`exp2s\` | 功能未能确认。 | 未确认 | — |
| [0x104360](0x104360.c) | \`read\_entropy\_vars\` | 读取 entropy\_vars。 | 已注释 | — |
| [0x104444](0x104444.c) | \`FUN\_00104444\` | 功能未能确认；可见对 exp2s 的调用。 | 未确认 | — |
| [0x104448](0x104448.c) | \`read\_hybrid\_profile\` | 读取 hybrid\_profile。 | 已注释 | — |
| [0x1045b4](0x1045b4.c) | \`FUN\_001045b4\` | 功能未能确认；可见对 exp2s 的调用。 | 未确认 | — |
| [0x1045b8](0x1045b8.c) | \`update\_error\_limit\` | 更新 error\_limit。 | 已注释 | — |
| [0x104764](0x104764.c) | \`FUN\_00104764\` | 功能未能确认；可见对 update\_error\_limit 的调用。 | 未确认 | — |
| [0x104768](0x104768.c) | \`get\_words\` | 读取 words。 | 已注释 | — |
| [0x105138](0x105138.c) | \`restore\_weight\` | 功能未能确认。 | 未确认 | — |
| [0x105150](0x105150.c) | \`FUN\_00105150\` | 功能未能确认；可见对 little\_endian\_to\_native、memcpy 的调用。 | 未确认 | — |
| [0x1052e8](0x1052e8.c) | \`WavpackOpenFileInput\` | 功能未能确认；可见对 builtin\_strncpy、unpack\_init 的调用。 | 未确认 | 全局起始猜测 |
| [0x1054f0](0x1054f0.c) | \`WavpackGetMode\` | 功能未能确认；检查 uVar2 与掩码 0x80 按位与的结果是否为零。 | 未确认 | — |
| [0x105558](0x105558.c) | \`WavpackUnpackSamples\` | 功能未能确认；可见对 unpack\_init、unpack\_samples 的调用。 | 未确认 | — |
| [0x105758](0x105758.c) | \`WavpackGetNumSamples\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x105770](0x105770.c) | \`WavpackGetSampleIndex\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x105788](0x105788.c) | \`WavpackGetNumErrors\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1057a0](0x1057a0.c) | \`WavpackLossyBlocks\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1057b8](0x1057b8.c) | \`WavpackGetSampleRate\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1057d0](0x1057d0.c) | \`WavpackGetNumChannels\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1057e8](0x1057e8.c) | \`WavpackGetBitsPerSample\` | 功能未能确认。 | 未确认 | — |
| [0x105800](0x105800.c) | \`WavpackGetBytesPerSample\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x105818](0x105818.c) | \`WavpackGetReducedChannels\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x105840](0x105840.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11a000](0x11a000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a008](0x11a008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a010](0x11a010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a018](0x11a018.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a020](0x11a020.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a028](0x11a028.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a030](0x11a030.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a038](0x11a038.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a040](0x11a040.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11a048](0x11a048.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a050](0x11a050.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11a058](0x11a058.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
