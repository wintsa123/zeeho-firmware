<!-- index_readmes.py -->

# libasound_module_rate_speexrate.so · AArch64 · 5855ee1b440f 函数索引

[上级组件](../README.md)

正文 57 · 未确认 41 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 17

地址分段：[0x101038–0x115040](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101038](0x101038.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x101050](0x101050.c) | \`FUN\_00101050\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101070](0x101070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101080](0x101080.c) | \`alsa\_lib\_resampler\_destroy\` | 将调用转交给 alsa\_lib\_resampler\_destroy，不传入参数。 | 已注释 | — |
| [0x101090](0x101090.c) | \`alsa\_lib\_resampler\_get\_ratio\` | 将调用转交给 alsa\_lib\_resampler\_get\_ratio，不传入参数。 | 已注释 | — |
| [0x1010a0](0x1010a0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1010b0](0x1010b0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1010c0](0x1010c0.c) | \`&lt;EXTERNAL&gt;::sin\` | 将调用转发给外部函数 sin。 | 外部符号 | 调用约定未知 |
| [0x1010d0](0x1010d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1010e0](0x1010e0.c) | \`&lt;EXTERNAL&gt;::snd\_output\_printf\` | 将调用转发给外部函数 snd\_output\_printf。 | 外部符号 | — |
| [0x1010f0](0x1010f0.c) | \`alsa\_lib\_resampler\_init\_frac\` | 将调用转交给 alsa\_lib\_resampler\_init\_frac，不传入参数。 | 已注释 | — |
| [0x101100](0x101100.c) | \`alsa\_lib\_resampler\_process\_int\` | 将调用转交给 alsa\_lib\_resampler\_process\_int，不传入参数。 | 已注释 | — |
| [0x101110](0x101110.c) | \`alsa\_lib\_resampler\_set\_quality\` | 将调用转交给 alsa\_lib\_resampler\_set\_quality，不传入参数。 | 已注释 | — |
| [0x101120](0x101120.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101130](0x101130.c) | \`alsa\_lib\_resampler\_reset\_mem\` | 将调用转交给 alsa\_lib\_resampler\_reset\_mem，不传入参数。 | 已注释 | — |
| [0x101140](0x101140.c) | \`alsa\_lib\_resampler\_process\_float\` | 将调用转交给 alsa\_lib\_resampler\_process\_float，不传入参数。 | 已注释 | — |
| [0x101150](0x101150.c) | \`alsa\_lib\_resampler\_set\_rate\_frac\` | 将调用转交给 alsa\_lib\_resampler\_set\_rate\_frac，不传入参数。 | 已注释 | — |
| [0x101160](0x101160.c) | \`alsa\_lib\_resampler\_process\_interleaved\_int\` | 将调用转交给 alsa\_lib\_resampler\_process\_interleaved\_int，不传入参数。 | 已注释 | — |
| [0x101170](0x101170.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101188](0x101188.c) | \`FUN\_00101188\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1011b8](0x1011b8.c) | \`FUN\_001011b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1011f0](0x1011f0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101188。 | 未确认 | — |
| [0x101238](0x101238.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101260](0x101260.c) | \`FUN\_00101260\` | 功能未能确认；可见对 alsa\_lib\_resampler\_process\_interleaved\_int 的调用。 | 未确认 | — |
| [0x101290](0x101290.c) | \`FUN\_00101290\` | 功能未能确认；可见对 alsa\_lib\_resampler\_set\_rate\_frac 的调用。 | 未确认 | — |
| [0x101294](0x101294.c) | \`FUN\_00101294\` | 功能未能确认；可见对 alsa\_lib\_resampler\_set\_rate\_frac 的调用。 | 未确认 | — |
| [0x1012fc](0x1012fc.c) | \`FUN\_001012fc\` | 功能未能确认；可见对 alsa\_lib\_resampler\_destroy、alsa\_lib\_resampler\_init\_frac 的调用。 | 未确认 | — |
| [0x101300](0x101300.c) | \`FUN\_00101300\` | 功能未能确认；可见对 alsa\_lib\_resampler\_destroy、alsa\_lib\_resampler\_init\_frac 的调用。 | 未确认 | — |
| [0x10137c](0x10137c.c) | \`FUN\_0010137c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x101380](0x101380.c) | \`FUN\_00101380\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x101430](0x101430.c) | \`FUN\_00101430\` | 功能未能确认；可见对 alsa\_lib\_resampler\_get\_ratio 的调用。 | 未确认 | — |
| [0x101478](0x101478.c) | \`FUN\_00101478\` | 功能未能确认；可见对 alsa\_lib\_resampler\_get\_ratio 的调用。 | 未确认 | — |
| [0x1014c0](0x1014c0.c) | \`\_snd\_pcm\_rate\_speexrate\_open\` | 将调用转交给 FUN\_00101380，不传入参数。 | 已注释 | — |
| [0x1014c8](0x1014c8.c) | \`\_snd\_pcm\_rate\_speexrate\_best\_open\` | 将调用转交给 FUN\_00101380，不传入参数。 | 已注释 | — |
| [0x1014d0](0x1014d0.c) | \`\_snd\_pcm\_rate\_speexrate\_medium\_open\` | 将调用转交给 FUN\_00101380，不传入参数。 | 已注释 | — |
| [0x1014d8](0x1014d8.c) | \`FUN\_001014d8\` | 功能未能确认。 | 未确认 | — |
| [0x101828](0x101828.c) | \`FUN\_00101828\` | 功能未能确认；函数体调用了 FUN\_001014d8。 | 未确认 | — |
| [0x101a88](0x101a88.c) | \`FUN\_00101a88\` | 功能未能确认；函数体调用了 FUN\_001014d8。 | 未确认 | — |
| [0x101d44](0x101d44.c) | \`FUN\_00101d44\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x101d48](0x101d48.c) | \`FUN\_00101d48\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x101f30](0x101f30.c) | \`FUN\_00101f30\` | 功能未能确认；可见对 ABS、sin 的调用。 | 未确认 | — |
| [0x102088](0x102088.c) | \`FUN\_00102088\` | 功能未能确认；可见对 NEON\_ucvtf、calloc 的调用。 | 未确认 | — |
| [0x102798](0x102798.c) | \`alsa\_lib\_resampler\_destroy\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1027e0](0x1027e0.c) | \`alsa\_lib\_resampler\_process\_float\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x34 处的操作。 | 未确认 | — |
| [0x1027e4](0x1027e4.c) | \`FUN\_001027e4\` | 功能未能确认；可见将 0x100000001 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x1027e8](0x1027e8.c) | \`alsa\_lib\_resampler\_process\_int\` | 功能未能确认；可见将 0x100000001 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x10292c](0x10292c.c) | \`FUN\_0010292c\` | 功能未能确认；可见对 alsa\_lib\_resampler\_process\_float 的调用。 | 未确认 | — |
| [0x102930](0x102930.c) | \`alsa\_lib\_resampler\_process\_interleaved\_float\` | 功能未能确认；可见对 alsa\_lib\_resampler\_process\_float 的调用。 | 未确认 | — |
| [0x1029e0](0x1029e0.c) | \`alsa\_lib\_resampler\_process\_interleaved\_int\` | 功能未能确认；可见对 alsa\_lib\_resampler\_process\_int 的调用。 | 未确认 | — |
| [0x102a90](0x102a90.c) | \`alsa\_lib\_resampler\_get\_rate\` | 功能未能确认。 | 未确认 | — |
| [0x102aa8](0x102aa8.c) | \`alsa\_lib\_resampler\_set\_rate\_frac\` | 功能未能确认；检查条件 param\_1\[0xc\] != 0。 | 未确认 | — |
| [0x102bc8](0x102bc8.c) | \`alsa\_lib\_resampler\_set\_rate\` | 将调用转交给 alsa\_lib\_resampler\_set\_rate\_frac，不传入参数。 | 已注释 | — |
| [0x102bd8](0x102bd8.c) | \`alsa\_lib\_resampler\_get\_ratio\` | 功能未能确认。 | 未确认 | — |
| [0x102bf0](0x102bf0.c) | \`alsa\_lib\_resampler\_set\_quality\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x102c38](0x102c38.c) | \`alsa\_lib\_resampler\_init\_frac\` | 功能未能确认；可见对 calloc、alsa\_lib\_resampler\_set\_quality 的调用。 | 未确认 | — |
| [0x102d98](0x102d98.c) | \`alsa\_lib\_resampler\_init\` | 将调用转交给 alsa\_lib\_resampler\_init\_frac，不传入参数。 | 已注释 | — |
| [0x102db0](0x102db0.c) | \`alsa\_lib\_resampler\_get\_quality\` | 将 \*(undefined4 \*)(param\_1 + 0x10) 写入 \*param\_2。 | 已注释 | — |
| [0x102dc0](0x102dc0.c) | \`alsa\_lib\_resampler\_set\_input\_stride\` | 将 param\_2 写入 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x102dc8](0x102dc8.c) | \`alsa\_lib\_resampler\_get\_input\_stride\` | 将 \*(undefined4 \*)(param\_1 + 0x70) 写入 \*param\_2。 | 已注释 | — |
| [0x102dd8](0x102dd8.c) | \`alsa\_lib\_resampler\_set\_output\_stride\` | 将 param\_2 写入 param\_1 偏移 0x74 处的字段。 | 已注释 | — |
| [0x102de0](0x102de0.c) | \`alsa\_lib\_resampler\_get\_output\_stride\` | 将 \*(undefined4 \*)(param\_1 + 0x74) 写入 \*param\_2。 | 已注释 | — |
| [0x102df0](0x102df0.c) | \`alsa\_lib\_resampler\_skip\_zeros\` | 功能未能确认。 | 未确认 | — |
| [0x102e28](0x102e28.c) | \`alsa\_lib\_resampler\_reset\_mem\` | 功能未能确认。 | 未确认 | — |
| [0x102e68](0x102e68.c) | \`alsa\_lib\_resampler\_strerror\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x102ed4](0x102ed4.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x115000](0x115000.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115008](0x115008.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115010](0x115010.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115018](0x115018.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115020](0x115020.c) | \`&lt;EXTERNAL&gt;::sin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115028](0x115028.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115030](0x115030.c) | \`&lt;EXTERNAL&gt;::snd\_output\_printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x115038](0x115038.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x115040](0x115040.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
