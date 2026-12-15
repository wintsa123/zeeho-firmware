<!-- index_readmes.py -->

# libfastjson.so.4.2.0 · AArch64 · 873d8f2746ff 函数索引

[上级组件](../README.md)

正文 120 · 未确认 127 · 截断正文 38 · 无正文 1 · 外部符号 74 · 控制流预警 78

地址分段：[0x101fb0–0x119130](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x101fb0](0x101fb0.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x101fd0](0x101fd0.c) | \`FUN\_00101fd0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101ff0](0x101ff0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102000](0x102000.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x102010](0x102010.c) | \`&lt;EXTERNAL&gt;::strtod\` | 将调用转发给外部函数 strtod。 | 外部符号 | 调用约定未知 |
| [0x102020](0x102020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102030](0x102030.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x102040](0x102040.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x102050](0x102050.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x102060](0x102060.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x102070](0x102070.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102080](0x102080.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x102090](0x102090.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x1020a0](0x1020a0.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 将调用转发给外部函数 bsearch。 | 外部符号 | 调用约定未知 |
| [0x1020b0](0x1020b0.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x1020c0](0x1020c0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x1020d0](0x1020d0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1020e0](0x1020e0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x1020f0](0x1020f0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x102100](0x102100.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102110](0x102110.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x102120](0x102120.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x102130](0x102130.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x102140](0x102140.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102150](0x102150.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x102160](0x102160.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x102170](0x102170.c) | \`&lt;EXTERNAL&gt;::modf\` | 将调用转发给外部函数 modf。 | 外部符号 | 调用约定未知 |
| [0x102180](0x102180.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x102190](0x102190.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x1021a0](0x1021a0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x1021b0](0x1021b0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x1021c0](0x1021c0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x1021d0](0x1021d0.c) | \`&lt;EXTERNAL&gt;::vprintf\` | 将调用转发给外部函数 vprintf。 | 外部符号 | 调用约定未知 |
| [0x1021e0](0x1021e0.c) | \`&lt;EXTERNAL&gt;::vsyslog\` | 将调用转发给外部函数 vsyslog。 | 外部符号 | 调用约定未知 |
| [0x1021f0](0x1021f0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x102200](0x102200.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 将调用转发给外部函数 vfprintf。 | 外部符号 | 调用约定未知 |
| [0x102210](0x102210.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x102220](0x102220.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 将调用转发给外部函数 setlocale。 | 外部符号 | 调用约定未知 |
| [0x102230](0x102230.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102248](0x102248.c) | \`FUN\_00102248\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x102278](0x102278.c) | \`FUN\_00102278\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1022b0](0x1022b0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00102248。 | 未确认 | — |
| [0x1022f8](0x1022f8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1022fc](0x1022fc.c) | \`fjson\_version\` | 功能未能确认。 | 未确认 | — |
| [0x102308](0x102308.c) | \`FUN\_00102308\` | 功能未能确认；函数体调用了 FUN\_00106778、FUN\_00106920。 | 未确认 | — |
| [0x102494](0x102494.c) | \`FUN\_00102494\` | 功能未能确认；函数体调用了 FUN\_001067e8、FUN\_00102308。 | 未确认 | — |
| [0x1024f0](0x1024f0.c) | \`FUN\_001024f0\` | 功能未能确认；函数体调用了 FUN\_00106920。 | 未确认 | — |
| [0x10251c](0x10251c.c) | \`FUN\_0010251c\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x102560](0x102560.c) | \`FUN\_00102560\` | 功能未能确认；可见对 fjson\_object\_iter\_begin、fjson\_object\_iter\_end 的调用。 | 未确认 | — |
| [0x102610](0x102610.c) | \`FUN\_00102610\` | 功能未能确认；函数体调用了 FUN\_00106778。 | 未确认 | — |
| [0x102654](0x102654.c) | \`FUN\_00102654\` | 功能未能确认；函数体调用了 FUN\_00106884。 | 未确认 | — |
| [0x10267c](0x10267c.c) | \`FUN\_0010267c\` | 功能未能确认；可见对 fjson\_object\_iter\_begin、fjson\_object\_iter\_end 的调用。 | 未确认 | — |
| [0x10284c](0x10284c.c) | \`FUN\_0010284c\` | 功能未能确认；可见调用方 fjson\_object\_new\_double\_s。 | 未确认 | — |
| [0x10287c](0x10287c.c) | \`FUN\_0010287c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1028a4](0x1028a4.c) | \`FUN\_001028a4\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1028d8](0x1028d8.c) | \`FUN\_001028d8\` | 功能未能确认；函数体调用了 FUN\_001062a0、FUN\_0010284c。 | 未确认 | — |
| [0x102900](0x102900.c) | \`FUN\_00102900\` | 功能未能确认；可见对 strlen、NAN 的调用。 | 未确认 | — |
| [0x102a64](0x102a64.c) | \`fjson\_global\_do\_case\_sensitive\_comparison\` | 将 param\_1 写入 DAT\_00118128。 | 已注释 | — |
| [0x102a70](0x102a70.c) | \`fjson\_object\_get\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x102a90](0x102a90.c) | \`fjson\_object\_put\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x102adc](0x102adc.c) | \`FUN\_00102adc\` | 功能未能确认；可见对 fjson\_object\_put 的调用。 | 未确认 | — |
| [0x102b70](0x102b70.c) | \`fjson\_object\_is\_type\` | 功能未能确认。 | 未确认 | — |
| [0x102b8c](0x102b8c.c) | \`fjson\_object\_get\_type\` | 功能未能确认。 | 未确认 | — |
| [0x102ba0](0x102ba0.c) | \`fjson\_object\_to\_json\_string\_ext\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x102c18](0x102c18.c) | \`fjson\_object\_to\_json\_string\` | 将调用转交给 fjson\_object\_to\_json\_string\_ext。 | 已注释 | — |
| [0x102c20](0x102c20.c) | \`fjson\_object\_new\_object\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x102c60](0x102c60.c) | \`fjson\_object\_object\_add\_ex\` | 功能未能确认；可见对 fjson\_object\_put、calloc 的调用。 | 未确认 | — |
| [0x102db0](0x102db0.c) | \`fjson\_object\_object\_add\` | 将调用转交给 fjson\_object\_object\_add\_ex，不传入参数。 | 已注释 | — |
| [0x102db8](0x102db8.c) | \`fjson\_object\_object\_length\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x102dc0](0x102dc0.c) | \`fjson\_object\_object\_get\_ex\` | 功能未能确认；检查条件 \*param\_1 == 4。 | 未确认 | — |
| [0x102e28](0x102e28.c) | \`fjson\_object\_object\_get\` | 功能未能确认；可见对 fjson\_object\_object\_get\_ex 的调用。 | 未确认 | — |
| [0x102e48](0x102e48.c) | \`fjson\_object\_object\_del\` | 功能未能确认；可见对 fjson\_object\_put 的调用。 | 未确认 | — |
| [0x102eb4](0x102eb4.c) | \`fjson\_object\_new\_boolean\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x102eec](0x102eec.c) | \`fjson\_object\_get\_boolean\` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 未确认 | — |
| [0x102f54](0x102f54.c) | \`fjson\_object\_new\_int\` | 功能未能确认；函数体调用了 FUN\_0010251c。 | 未确认 | — |
| [0x102f8c](0x102f8c.c) | \`fjson\_object\_get\_int\` | 功能未能确认；可见对 fjson\_parse\_int64 的调用。 | 未确认 | — |
| [0x103034](0x103034.c) | \`fjson\_object\_new\_int64\` | 功能未能确认；可见将 param\_1 写入 lVar1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x10306c](0x10306c.c) | \`fjson\_object\_get\_int64\` | 功能未能确认；可见对 fjson\_parse\_int64 的调用。 | 未确认 | — |
| [0x1030fc](0x1030fc.c) | \`fjson\_object\_new\_double\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x103138](0x103138.c) | \`fjson\_object\_new\_double\_s\` | 功能未能确认；可见对 fjson\_object\_new\_double、strdup 的调用。 | 未确认 | — |
| [0x10319c](0x10319c.c) | \`fjson\_object\_get\_double\` | 功能未能确认；可见对 \_\_errno\_location、strtod 的调用。 | 未确认 | — |
| [0x103290](0x103290.c) | \`fjson\_object\_new\_string\` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 未确认 | — |
| [0x103328](0x103328.c) | \`fjson\_object\_new\_string\_len\` | 功能未能确认；可见对 \_\_errno\_location、memcpy 的调用。 | 未确认 | — |
| [0x1033d8](0x1033d8.c) | \`fjson\_object\_get\_string\` | 功能未能确认；可见对 fjson\_object\_to\_json\_string 的调用。 | 未确认 | — |
| [0x103414](0x103414.c) | \`fjson\_object\_get\_string\_len\` | 功能未能确认。 | 未确认 | — |
| [0x103434](0x103434.c) | \`fjson\_object\_new\_array\` | 功能未能确认；函数体调用了 FUN\_0010251c、FUN\_00106244。 | 未确认 | — |
| [0x103488](0x103488.c) | \`fjson\_object\_get\_array\` | 功能未能确认。 | 未确认 | — |
| [0x1034a8](0x1034a8.c) | \`fjson\_object\_array\_sort\` | 将调用转交给 FUN\_001063d8。 | 已注释 | — |
| [0x1034b0](0x1034b0.c) | \`fjson\_object\_array\_bsearch\` | 功能未能确认；函数体调用了 FUN\_001063ec。 | 未确认 | — |
| [0x1034e4](0x1034e4.c) | \`fjson\_object\_array\_length\` | 将调用转交给 FUN\_00106400。 | 已注释 | — |
| [0x1034ec](0x1034ec.c) | \`fjson\_object\_array\_add\` | 将调用转交给 FUN\_001063cc。 | 已注释 | — |
| [0x1034f4](0x1034f4.c) | \`fjson\_object\_array\_put\_idx\` | 将调用转交给 FUN\_00106310。 | 已注释 | — |
| [0x1034fc](0x1034fc.c) | \`fjson\_object\_array\_get\_idx\` | 将调用转交给 FUN\_001062f0。 | 已注释 | — |
| [0x103504](0x103504.c) | \`FUN\_00103504\` | 功能未能确认；可见对 fjson\_object\_array\_length、fjson\_object\_array\_get\_idx 的调用。 | 未确认 | — |
| [0x103668](0x103668.c) | \`fjson\_object\_get\_member\_count\` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x103670](0x103670.c) | \`FUN\_00103670\` | 功能未能确认；可见调用方 fjson\_object\_dump\_buffered。 | 未确认 | — |
| [0x1036a8](0x1036a8.c) | \`FUN\_001036a8\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x103740](0x103740.c) | \`FUN\_00103740\` | 功能未能确认；可见对 vsnprintf、vasprintf 的调用。 | 未确认 | — |
| [0x103910](0x103910.c) | \`FUN\_00103910\` | 功能未能确认；函数体调用了 FUN\_001036a8、FUN\_00103740。 | 未确认 | — |
| [0x103abc](0x103abc.c) | \`FUN\_00103abc\` | 功能未能确认；检查 param\_2 与掩码 8 按位与的结果是否为零。 | 未确认 | — |
| [0x103b54](0x103b54.c) | \`FUN\_00103b54\` | 功能未能确认；可见对 NAN、ABS 的调用。 | 未确认 | — |
| [0x1040dc](0x1040dc.c) | \`fjson\_object\_dump\_buffered\` | 功能未能确认；函数体调用了 FUN\_00103b54、FUN\_00103670。 | 未确认 | — |
| [0x104130](0x104130.c) | \`fjson\_object\_dump\_ext\` | 功能未能确认；可见对 fjson\_object\_dump\_buffered 的调用。 | 未确认 | — |
| [0x10415c](0x10415c.c) | \`fjson\_object\_dump\` | 将调用转交给 fjson\_object\_dump\_ext。 | 已注释 | — |
| [0x10416c](0x10416c.c) | \`fjson\_object\_size\_ext\` | 将调用转交给 fjson\_object\_dump\_ext。 | 已注释 | — |
| [0x10417c](0x10417c.c) | \`fjson\_object\_size\` | 将调用转交给 fjson\_object\_dump。 | 已注释 | — |
| [0x10418c](0x10418c.c) | \`fjson\_object\_write\` | 将调用转交给 fjson\_object\_dump\_ext。 | 已注释 | — |
| [0x1041a0](0x1041a0.c) | \`fjson\_object\_write\_ext\` | 将调用转交给 fjson\_object\_dump\_ext。 | 已注释 | — |
| [0x1041b0](0x1041b0.c) | \`fjson\_object\_iter\_end\` | 功能未能确认。 | 未确认 | — |
| [0x1041bc](0x1041bc.c) | \`fjson\_object\_iter\_next\` | 功能未能确认。 | 未确认 | — |
| [0x10421c](0x10421c.c) | \`fjson\_object\_iter\_begin\` | 功能未能确认；可见对 fjson\_object\_iter\_next 的调用。 | 未确认 | — |
| [0x104270](0x104270.c) | \`fjson\_object\_iter\_peek\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104288](0x104288.c) | \`fjson\_object\_iter\_peek\_value\` | 功能未能确认。 | 未确认 | — |
| [0x1042a0](0x1042a0.c) | \`FUN\_001042a0\` | 返回表达式 \*(long \*)(param\_1 + 8) + (long)\*(int \*)(param\_1 + 4) \* 0x18 的值。 | 已注释 | — |
| [0x1042b4](0x1042b4.c) | \`fjson\_object\_iter\_equal\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1042fc](0x1042fc.c) | \`fjson\_object\_iter\_init\_default\` | 功能未能确认。 | 未确认 | — |
| [0x104308](0x104308.c) | \`FUN\_00104308\` | 功能未能确认；可见对 fjson\_object\_put 的调用。 | 未确认 | — |
| [0x104364](0x104364.c) | \`fjson\_tokener\_error\_desc\` | 功能未能确认；检查条件 param\_1 &lt; 0xf。 | 未确认 | — |
| [0x104388](0x104388.c) | \`fjson\_tokener\_get\_error\` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x104390](0x104390.c) | \`fjson\_tokener\_reset\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x1043d8](0x1043d8.c) | \`fjson\_tokener\_new\_ex\` | 功能未能确认；可见对 calloc、fjson\_tokener\_reset 的调用。 | 未确认 | — |
| [0x104444](0x104444.c) | \`fjson\_tokener\_new\` | 将调用转交给 fjson\_tokener\_new\_ex。 | 已注释 | — |
| [0x10444c](0x10444c.c) | \`fjson\_tokener\_free\` | 功能未能确认；可见对 fjson\_tokener\_reset 的调用。 | 未确认 | — |
| [0x104488](0x104488.c) | \`fjson\_tokener\_parse\_ex\` | 功能未能确认；可见对 setlocale、strdup 的调用。 | 未确认 | — |
| [0x105cf0](0x105cf0.c) | \`fjson\_tokener\_parse\_verbose\` | 功能未能确认；可见对 fjson\_tokener\_new、fjson\_tokener\_parse\_ex 的调用。 | 未确认 | — |
| [0x105d64](0x105d64.c) | \`fjson\_tokener\_parse\` | 功能未能确认；可见对 fjson\_tokener\_parse\_verbose 的调用。 | 未确认 | — |
| [0x105d7c](0x105d7c.c) | \`fjson\_tokener\_set\_flags\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x105d84](0x105d84.c) | \`fjson\_object\_from\_fd\` | 功能未能确认；可见对 read、fjson\_tokener\_parse 的调用。 | 未确认 | — |
| [0x105e50](0x105e50.c) | \`fjson\_object\_from\_file\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105eb8](0x105eb8.c) | \`fjson\_object\_to\_file\_ext\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105fc0](0x105fc0.c) | \`fjson\_object\_to\_file\` | 将调用转交给 fjson\_object\_to\_file\_ext。 | 已注释 | — |
| [0x105fc8](0x105fc8.c) | \`fjson\_parse\_double\` | 功能未能确认；可见对 sscanf 的调用。 | 未确认 | — |
| [0x105ff0](0x105ff0.c) | \`fjson\_parse\_int64\` | 功能未能确认；可见对 \_\_errno\_location、sscanf 的调用。 | 未确认 | — |
| [0x106204](0x106204.c) | \`fjson\_type\_to\_name\` | 功能未能确认；检查条件 param\_1 &lt; 7。 | 未确认 | — |
| [0x106244](0x106244.c) | \`FUN\_00106244\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1062a0](0x1062a0.c) | \`FUN\_001062a0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1062f0](0x1062f0.c) | \`FUN\_001062f0\` | 功能未能确认；可见调用方 fjson\_object\_array\_get\_idx。 | 未确认 | — |
| [0x106310](0x106310.c) | \`FUN\_00106310\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x1063cc](0x1063cc.c) | \`FUN\_001063cc\` | 将调用转交给 FUN\_00106310。 | 已注释 | — |
| [0x1063d8](0x1063d8.c) | \`FUN\_001063d8\` | 将调用转交给 qsort。 | 已注释 | — |
| [0x1063ec](0x1063ec.c) | \`FUN\_001063ec\` | 将调用转交给 bsearch。 | 已注释 | — |
| [0x106400](0x106400.c) | \`FUN\_00106400\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x10642c](0x10642c.c) | \`FUN\_0010642c\` | 功能未能确认；可见对 vprintf、vsyslog 的调用。 | 未确认 | — |
| [0x1064d8](0x1064d8.c) | \`FUN\_001064d8\` | 功能未能确认；可见对 vfprintf、vsyslog 的调用。 | 未确认 | 全局起始猜测 |
| [0x10657c](0x10657c.c) | \`FUN\_0010657c\` | 功能未能确认；可见对 vfprintf、vsyslog 的调用。 | 未确认 | 全局起始猜测 |
| [0x106620](0x106620.c) | \`FUN\_00106620\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x106680](0x106680.c) | \`fjson\_global\_set\_printbuf\_initial\_size\` | 将 param\_1 写入 DAT\_001182c0。 | 已注释 | — |
| [0x10668c](0x10668c.c) | \`FUN\_0010668c\` | 功能未能确认；可见调用方 fjson\_object\_to\_json\_string\_ext。 | 未确认 | — |
| [0x1066e0](0x1066e0.c) | \`FUN\_001066e0\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x106778](0x106778.c) | \`FUN\_00106778\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1067e8](0x1067e8.c) | \`FUN\_001067e8\` | 功能未能确认；函数体调用了 FUN\_00106620。 | 未确认 | — |
| [0x106838](0x106838.c) | \`FUN\_00106838\` | 功能未能确认；可见调用方 fjson\_object\_to\_json\_string\_ext。 | 未确认 | — |
| [0x106884](0x106884.c) | \`FUN\_00106884\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | — |
| [0x106920](0x106920.c) | \`FUN\_00106920\` | 功能未能确认；可见对 vsnprintf、vasprintf 的调用。 | 未确认 | — |
| [0x106a4c](0x106a4c.c) | \`FUN\_00106a4c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x106a5c](0x106a5c.c) | \`FUN\_00106a5c\` | 功能未能确认；可见调用方 fjson\_tokener\_free。 | 未确认 | — |
| [0x106a8c](0x106a8c.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x119000](0x119000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119008](0x119008.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119010](0x119010.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119018](0x119018.c) | \`&lt;EXTERNAL&gt;::strtod\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119020](0x119020.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119030](0x119030.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119038](0x119038.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119040](0x119040.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119048](0x119048.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119050](0x119050.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119058](0x119058.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119060](0x119060.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119068](0x119068.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119070](0x119070.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119078](0x119078.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119080](0x119080.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119088](0x119088.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119090](0x119090.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119098](0x119098.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1190a0](0x1190a0.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190a8](0x1190a8.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190b0](0x1190b0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190b8](0x1190b8.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190c0](0x1190c0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190c8](0x1190c8.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190d0](0x1190d0.c) | \`&lt;EXTERNAL&gt;::modf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190d8](0x1190d8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190e0](0x1190e0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190e8](0x1190e8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190f0](0x1190f0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1190f8](0x1190f8.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119100](0x119100.c) | \`&lt;EXTERNAL&gt;::vprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119108](0x119108.c) | \`&lt;EXTERNAL&gt;::vsyslog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119110](0x119110.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119118](0x119118.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x119120](0x119120.c) | \`&lt;EXTERNAL&gt;::vfprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119128](0x119128.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x119130](0x119130.c) | \`&lt;EXTERNAL&gt;::setlocale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
