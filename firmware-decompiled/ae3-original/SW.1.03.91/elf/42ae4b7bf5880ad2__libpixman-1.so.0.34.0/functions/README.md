<!-- index_readmes.py -->

# libpixman-1.so.0.34.0 · AArch64 · 42ae4b7bf588 函数索引

[上级组件](../README.md)

正文 516 · 未确认 456 · 截断正文 25 · 无正文 5 · 外部符号 48 · 控制流预警 62

地址分段：[0x107d50–0x15a0c8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107d50](0x107d50.c) | \`\_init\` | 调用 FUN\_00108310 并返回其结果。 | 已注释 | — |
| [0x107d70](0x107d70.c) | \`FUN\_00107d70\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x107d90](0x107d90.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x107da0](0x107da0.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x107db0](0x107db0.c) | \`pixman\_region32\_init\_rects\` | 将调用转交给 pixman\_region32\_init\_rects，不传入参数。 | 已注释 | — |
| [0x107dc0](0x107dc0.c) | \`&lt;EXTERNAL&gt;::atan2\` | 将调用转发给外部函数 atan2。 | 外部符号 | 调用约定未知 |
| [0x107dd0](0x107dd0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x107de0](0x107de0.c) | \`pixman\_image\_create\_solid\_fill\` | 将调用转交给 pixman\_image\_create\_solid\_fill，不传入参数。 | 已注释 | — |
| [0x107df0](0x107df0.c) | \`pixman\_rasterize\_edges\` | 将调用转交给 pixman\_rasterize\_edges，不传入参数。 | 已注释 | — |
| [0x107e00](0x107e00.c) | \`pixman\_edge\_init\` | 将调用转交给 pixman\_edge\_init，不传入参数。 | 已注释 | — |
| [0x107e10](0x107e10.c) | \`pixman\_rasterize\_trapezoid\` | 将调用转交给 pixman\_rasterize\_trapezoid，不传入参数。 | 已注释 | — |
| [0x107e20](0x107e20.c) | \`pixman\_image\_composite32\` | 将调用转交给 pixman\_image\_composite32，不传入参数。 | 已注释 | — |
| [0x107e30](0x107e30.c) | \`pixman\_region32\_fini\` | 将调用转交给 pixman\_region32\_fini，不传入参数。 | 已注释 | — |
| [0x107e40](0x107e40.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x107e50](0x107e50.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x107e60](0x107e60.c) | \`pixman\_f\_transform\_invert\` | 将调用转交给 pixman\_f\_transform\_invert，不传入参数。 | 已注释 | — |
| [0x107e70](0x107e70.c) | \`pixman\_region32\_not\_empty\` | 将调用转交给 pixman\_region32\_not\_empty，不传入参数。 | 已注释 | — |
| [0x107e80](0x107e80.c) | \`pixman\_region32\_init\` | 将调用转交给 pixman\_region32\_init，不传入参数。 | 已注释 | — |
| [0x107e90](0x107e90.c) | \`pixman\_region32\_intersect\_rect\` | 将调用转交给 pixman\_region32\_intersect\_rect，不传入参数。 | 已注释 | — |
| [0x107ea0](0x107ea0.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 将调用转发给外部函数 sqrt。 | 外部符号 | 调用约定未知 |
| [0x107eb0](0x107eb0.c) | \`pixman\_add\_trapezoids\` | 将调用转交给 pixman\_add\_trapezoids，不传入参数。 | 已注释 | — |
| [0x107ec0](0x107ec0.c) | \`pixman\_f\_transform\_init\_translate\` | 将调用转交给 pixman\_f\_transform\_init\_translate，不传入参数。 | 已注释 | — |
| [0x107ed0](0x107ed0.c) | \`pixman\_f\_transform\_init\_scale\` | 将调用转交给 pixman\_f\_transform\_init\_scale，不传入参数。 | 已注释 | — |
| [0x107ee0](0x107ee0.c) | \`pixman\_region32\_n\_rects\` | 将调用转交给 pixman\_region32\_n\_rects，不传入参数。 | 已注释 | — |
| [0x107ef0](0x107ef0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x107f00](0x107f00.c) | \`pixman\_region32\_copy\` | 将调用转交给 pixman\_region32\_copy，不传入参数。 | 已注释 | — |
| [0x107f10](0x107f10.c) | \`&lt;EXTERNAL&gt;::sqrtf\` | 将调用转发给外部函数 sqrtf。 | 外部符号 | 调用约定未知 |
| [0x107f20](0x107f20.c) | \`pixman\_transform\_point\_3d\` | 将调用转交给 pixman\_transform\_point\_3d，不传入参数。 | 已注释 | — |
| [0x107f30](0x107f30.c) | \`pixman\_region32\_extents\` | 将调用转交给 pixman\_region32\_extents，不传入参数。 | 已注释 | — |
| [0x107f40](0x107f40.c) | \`pixman\_transform\_point\_31\_16\` | 将调用转交给 pixman\_transform\_point\_31\_16，不传入参数。 | 已注释 | — |
| [0x107f50](0x107f50.c) | \`pixman\_region32\_intersect\` | 将调用转交给 pixman\_region32\_intersect，不传入参数。 | 已注释 | — |
| [0x107f60](0x107f60.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x107f70](0x107f70.c) | \`pixman\_region\_rectangles\` | 将调用转交给 pixman\_region\_rectangles，不传入参数。 | 已注释 | — |
| [0x107f80](0x107f80.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x107f90](0x107f90.c) | \`pixman\_region32\_rectangles\` | 将调用转交给 pixman\_region32\_rectangles，不传入参数。 | 已注释 | — |
| [0x107fa0](0x107fa0.c) | \`pixman\_image\_unref\` | 将调用转交给 pixman\_image\_unref，不传入参数。 | 已注释 | — |
| [0x107fb0](0x107fb0.c) | \`pixman\_transform\_init\_rotate\` | 将调用转交给 pixman\_transform\_init\_rotate，不传入参数。 | 已注释 | — |
| [0x107fc0](0x107fc0.c) | \`pixman\_region\_init\_rects\` | 将调用转交给 pixman\_region\_init\_rects，不传入参数。 | 已注释 | — |
| [0x107fd0](0x107fd0.c) | \`pixman\_fill\` | 将调用转交给 pixman\_fill，不传入参数。 | 已注释 | — |
| [0x107fe0](0x107fe0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x107ff0](0x107ff0.c) | \`pixman\_image\_get\_width\` | 将调用转交给 pixman\_image\_get\_width，不传入参数。 | 已注释 | — |
| [0x108000](0x108000.c) | \`pixman\_transform\_point\_31\_16\_3d\` | 将调用转交给 pixman\_transform\_point\_31\_16\_3d，不传入参数。 | 已注释 | — |
| [0x108010](0x108010.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x108020](0x108020.c) | \`pixman\_f\_transform\_multiply\` | 将调用转交给 pixman\_f\_transform\_multiply，不传入参数。 | 已注释 | — |
| [0x108030](0x108030.c) | \`pixman\_composite\_trapezoids\` | 将调用转交给 pixman\_composite\_trapezoids，不传入参数。 | 已注释 | — |
| [0x108040](0x108040.c) | \`pixman\_f\_transform\_init\_rotate\` | 将调用转交给 pixman\_f\_transform\_init\_rotate，不传入参数。 | 已注释 | — |
| [0x108050](0x108050.c) | \`&lt;EXTERNAL&gt;::sin\` | 将调用转发给外部函数 sin。 | 外部符号 | 调用约定未知 |
| [0x108060](0x108060.c) | \`pixman\_image\_get\_height\` | 将调用转交给 pixman\_image\_get\_height，不传入参数。 | 已注释 | — |
| [0x108070](0x108070.c) | \`pixman\_region\_union\` | 将调用转交给 pixman\_region\_union，不传入参数。 | 已注释 | — |
| [0x108080](0x108080.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x108090](0x108090.c) | \`pixman\_image\_ref\` | 将调用转交给 pixman\_image\_ref，不传入参数。 | 已注释 | — |
| [0x1080a0](0x1080a0.c) | \`pixman\_image\_get\_stride\` | 将调用转交给 pixman\_image\_get\_stride，不传入参数。 | 已注释 | — |
| [0x1080b0](0x1080b0.c) | \`pixman\_sample\_ceil\_y\` | 将调用转交给 pixman\_sample\_ceil\_y，不传入参数。 | 已注释 | — |
| [0x1080c0](0x1080c0.c) | \`pixman\_edge\_step\` | 将调用转交给 pixman\_edge\_step，不传入参数。 | 已注释 | — |
| [0x1080d0](0x1080d0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1080e0](0x1080e0.c) | \`pixman\_image\_fill\_boxes\` | 将调用转交给 pixman\_image\_fill\_boxes，不传入参数。 | 已注释 | — |
| [0x1080f0](0x1080f0.c) | \`pixman\_transform\_from\_pixman\_f\_transform\` | 将调用转交给 pixman\_transform\_from\_pixman\_f\_transform，不传入参数。 | 已注释 | — |
| [0x108100](0x108100.c) | \`pixman\_transform\_init\_scale\` | 将调用转交给 pixman\_transform\_init\_scale，不传入参数。 | 已注释 | — |
| [0x108110](0x108110.c) | \`pixman\_line\_fixed\_edge\_init\` | 将调用转交给 pixman\_line\_fixed\_edge\_init，不传入参数。 | 已注释 | — |
| [0x108120](0x108120.c) | \`pixman\_sample\_floor\_y\` | 将调用转交给 pixman\_sample\_floor\_y，不传入参数。 | 已注释 | — |
| [0x108130](0x108130.c) | \`pixman\_transform\_is\_identity\` | 将调用转交给 pixman\_transform\_is\_identity，不传入参数。 | 已注释 | — |
| [0x108140](0x108140.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x108150](0x108150.c) | \`pixman\_transform\_point\` | 将调用转交给 pixman\_transform\_point，不传入参数。 | 已注释 | — |
| [0x108160](0x108160.c) | \`pixman\_region32\_translate\` | 将调用转交给 pixman\_region32\_translate，不传入参数。 | 已注释 | — |
| [0x108170](0x108170.c) | \`pixman\_image\_set\_component\_alpha\` | 将调用转交给 pixman\_image\_set\_component\_alpha，不传入参数。 | 已注释 | — |
| [0x108180](0x108180.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x108190](0x108190.c) | \`pixman\_region\_intersect\` | 将调用转交给 pixman\_region\_intersect，不传入参数。 | 已注释 | — |
| [0x1081a0](0x1081a0.c) | \`pixman\_image\_create\_bits\` | 将调用转交给 pixman\_image\_create\_bits，不传入参数。 | 已注释 | — |
| [0x1081b0](0x1081b0.c) | \`pixman\_format\_supported\_source\` | 将调用转交给 pixman\_format\_supported\_source，不传入参数。 | 已注释 | — |
| [0x1081c0](0x1081c0.c) | \`pixman\_region32\_init\_rect\` | 将调用转交给 pixman\_region32\_init\_rect，不传入参数。 | 已注释 | — |
| [0x1081d0](0x1081d0.c) | \`pixman\_f\_transform\_point\` | 将调用转交给 pixman\_f\_transform\_point，不传入参数。 | 已注释 | — |
| [0x1081e0](0x1081e0.c) | \`pixman\_transform\_multiply\` | 将调用转交给 pixman\_transform\_multiply，不传入参数。 | 已注释 | — |
| [0x1081f0](0x1081f0.c) | \`pixman\_f\_transform\_from\_pixman\_transform\` | 将调用转交给 pixman\_f\_transform\_from\_pixman\_transform，不传入参数。 | 已注释 | — |
| [0x108200](0x108200.c) | \`pixman\_region32\_union\` | 将调用转交给 pixman\_region32\_union，不传入参数。 | 已注释 | — |
| [0x108210](0x108210.c) | \`pixman\_transform\_init\_translate\` | 将调用转交给 pixman\_transform\_init\_translate，不传入参数。 | 已注释 | — |
| [0x108220](0x108220.c) | \`pixman\_region\_init\_rect\` | 将调用转交给 pixman\_region\_init\_rect，不传入参数。 | 已注释 | — |
| [0x108230](0x108230.c) | \`pixman\_region\_copy\` | 将调用转交给 pixman\_region\_copy，不传入参数。 | 已注释 | — |
| [0x108240](0x108240.c) | \`pixman\_image\_get\_data\` | 将调用转交给 pixman\_image\_get\_data，不传入参数。 | 已注释 | — |
| [0x108250](0x108250.c) | \`pixman\_image\_composite\` | 将调用转交给 pixman\_image\_composite，不传入参数。 | 已注释 | — |
| [0x108260](0x108260.c) | \`&lt;EXTERNAL&gt;::exp\` | 将调用转发给外部函数 exp。 | 外部符号 | 调用约定未知 |
| [0x108270](0x108270.c) | \`pixman\_region\_init\` | 将调用转交给 pixman\_region\_init，不传入参数。 | 已注释 | — |
| [0x108280](0x108280.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x108290](0x108290.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1082a0](0x1082a0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x1082b0](0x1082b0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1082c0](0x1082c0.c) | \`pixman\_region\_fini\` | 将调用转交给 pixman\_region\_fini，不传入参数。 | 已注释 | — |
| [0x1082f0](0x1082f0.c) | \`entry\` | 将 FUN\_00139e98() 写入 DAT\_001592e0。 | 已注释 | — |
| [0x108310](0x108310.c) | \`FUN\_00108310\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x108328](0x108328.c) | \`FUN\_00108328\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x108358](0x108358.c) | \`FUN\_00108358\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x108390](0x108390.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00108328。 | 未确认 | — |
| [0x1083d8](0x1083d8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1083dc](0x1083dc.c) | \`FUN\_001083dc\` | 功能未能确认；可见对 pixman\_region32\_n\_rects、pixman\_region32\_rectangles 的调用。 | 未确认 | — |
| [0x10853c](0x10853c.c) | \`FUN\_0010853c\` | 功能未能确认；可见对 pixman\_transform\_point 的调用。 | 未确认 | — |
| [0x108654](0x108654.c) | \`FUN\_00108654\` | 功能未能确认；根据 param\_1\[0x11\] 分派处理分支。 | 未确认 | — |
| [0x108958](0x108958.c) | \`FUN\_00108958\` | 功能未能确认；函数体调用了 FUN\_001083dc。 | 未确认 | — |
| [0x108978](0x108978.c) | \`FUN\_00108978\` | 功能未能确认；可见对 pixman\_region32\_intersect\_rect、pixman\_region32\_not\_empty 的调用。 | 未确认 | — |
| [0x108b6c](0x108b6c.c) | \`pixman\_image\_composite32\` | 功能未能确认；可见对 pixman\_region32\_init、pixman\_region32\_extents 的调用。 | 未确认 | — |
| [0x108f38](0x108f38.c) | \`pixman\_image\_composite\` | 将调用转交给 pixman\_image\_composite32，不传入参数。 | 已注释 | — |
| [0x108f6c](0x108f6c.c) | \`pixman\_blt\` | 将调用转交给 FUN\_00139bd4。 | 已注释 | — |
| [0x108fd4](0x108fd4.c) | \`pixman\_fill\` | 将调用转交给 FUN\_00139c9c。 | 已注释 | — |
| [0x10901c](0x10901c.c) | \`pixman\_image\_fill\_boxes\` | 功能未能确认；可见对 pixman\_region32\_init\_rects、pixman\_region32\_intersect 的调用。 | 未确认 | — |
| [0x1092d0](0x1092d0.c) | \`pixman\_image\_fill\_rectangles\` | 功能未能确认；可见对 pixman\_image\_fill\_boxes 的调用。 | 未确认 | — |
| [0x1093b4](0x1093b4.c) | \`pixman\_version\` | 直接返回常量 0xd48。 | 已注释 | — |
| [0x1093bc](0x1093bc.c) | \`pixman\_version\_string\` | 功能未能确认。 | 未确认 | — |
| [0x1093c8](0x1093c8.c) | \`pixman\_format\_supported\_source\` | 功能未能确认；检查条件 param\_1 == 0x10024444。 | 未确认 | — |
| [0x109654](0x109654.c) | \`pixman\_format\_supported\_destination\` | 功能未能确认；可见对 pixman\_format\_supported\_source 的调用。 | 未确认 | — |
| [0x109674](0x109674.c) | \`pixman\_compute\_composite\_region\` | 功能未能确认；可见对 pixman\_region32\_init、pixman\_region32\_fini 的调用。 | 未确认 | — |
| [0x10bdc4](0x10bdc4.c) | \`FUN\_0010bdc4\` | 功能未能确认。 | 未确认 | — |
| [0x10c418](0x10c418.c) | \`FUN\_0010c418\` | 功能未能确认；函数体调用了 FUN\_0010bdc4。 | 未确认 | — |
| [0x10c48c](0x10c48c.c) | \`FUN\_0010c48c\` | 功能未能确认；函数体调用了 FUN\_001435ec。 | 未确认 | — |
| [0x10c528](0x10c528.c) | \`FUN\_0010c528\` | 功能未能确认；函数体调用了 FUN\_001435ec。 | 未确认 | — |
| [0x10c5e0](0x10c5e0.c) | \`FUN\_0010c5e0\` | 功能未能确认；函数体调用了 FUN\_001435ec。 | 未确认 | — |
| [0x10c73c](0x10c73c.c) | \`FUN\_0010c73c\` | 功能未能确认；函数体调用了 FUN\_001435ec、FUN\_0010bdc4。 | 未确认 | — |
| [0x10c7dc](0x10c7dc.c) | \`FUN\_0010c7dc\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10c888](0x10c888.c) | \`FUN\_0010c888\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10c91c](0x10c91c.c) | \`FUN\_0010c91c\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10c9e0](0x10c9e0.c) | \`FUN\_0010c9e0\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10ca74](0x10ca74.c) | \`FUN\_0010ca74\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10cb20](0x10cb20.c) | \`FUN\_0010cb20\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10cbb4](0x10cbb4.c) | \`FUN\_0010cbb4\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10cc78](0x10cc78.c) | \`FUN\_0010cc78\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10cd0c](0x10cd0c.c) | \`FUN\_0010cd0c\` | 调用 FUN\_0014362c 并返回其结果。 | 已注释 | — |
| [0x10cda4](0x10cda4.c) | \`FUN\_0010cda4\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x10ce3c](0x10ce3c.c) | \`FUN\_0010ce3c\` | 功能未能确认；通过 param\_5 + 0xe0 处的函数指针间接调用。 | 未确认 | — |
| [0x10ce70](0x10ce70.c) | \`FUN\_0010ce70\` | 功能未能确认；通过 param\_1 + 200 处的函数指针间接调用。 | 未确认 | — |
| [0x10ced0](0x10ced0.c) | \`FUN\_0010ced0\` | 功能未能确认；通过 param\_1 + 0xc0 处的函数指针间接调用。 | 未确认 | — |
| [0x10cf18](0x10cf18.c) | \`FUN\_0010cf18\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10cfd4](0x10cfd4.c) | \`FUN\_0010cfd4\` | 功能未能确认；函数体调用了 FUN\_001122b8。 | 未确认 | — |
| [0x10d044](0x10d044.c) | \`FUN\_0010d044\` | 功能未能确认。 | 未确认 | — |
| [0x10d0b4](0x10d0b4.c) | \`FUN\_0010d0b4\` | 功能未能确认。 | 未确认 | — |
| [0x10d148](0x10d148.c) | \`FUN\_0010d148\` | 功能未能确认。 | 未确认 | — |
| [0x10d1bc](0x10d1bc.c) | \`FUN\_0010d1bc\` | 功能未能确认。 | 未确认 | — |
| [0x10d230](0x10d230.c) | \`FUN\_0010d230\` | 功能未能确认；可见返回表达式 uVar1 \| 0xff000000。 | 未确认 | — |
| [0x10d268](0x10d268.c) | \`FUN\_0010d268\` | 功能未能确认。 | 未确认 | — |
| [0x10d2ec](0x10d2ec.c) | \`FUN\_0010d2ec\` | 功能未能确认。 | 未确认 | — |
| [0x10d370](0x10d370.c) | \`FUN\_0010d370\` | 功能未能确认。 | 未确认 | — |
| [0x10d3b8](0x10d3b8.c) | \`FUN\_0010d3b8\` | 功能未能确认。 | 未确认 | — |
| [0x10d440](0x10d440.c) | \`FUN\_0010d440\` | 功能未能确认。 | 未确认 | — |
| [0x10d4c4](0x10d4c4.c) | \`FUN\_0010d4c4\` | 功能未能确认。 | 未确认 | — |
| [0x10d510](0x10d510.c) | \`FUN\_0010d510\` | 功能未能确认。 | 未确认 | — |
| [0x10d5b0](0x10d5b0.c) | \`FUN\_0010d5b0\` | 功能未能确认。 | 未确认 | — |
| [0x10d63c](0x10d63c.c) | \`FUN\_0010d63c\` | 功能未能确认。 | 未确认 | — |
| [0x10d6a0](0x10d6a0.c) | \`FUN\_0010d6a0\` | 功能未能确认。 | 未确认 | — |
| [0x10d714](0x10d714.c) | \`FUN\_0010d714\` | 功能未能确认。 | 未确认 | — |
| [0x10d788](0x10d788.c) | \`FUN\_0010d788\` | 功能未能确认。 | 未确认 | — |
| [0x10d7c0](0x10d7c0.c) | \`FUN\_0010d7c0\` | 功能未能确认。 | 未确认 | — |
| [0x10d850](0x10d850.c) | \`FUN\_0010d850\` | 功能未能确认。 | 未确认 | — |
| [0x10d8d8](0x10d8d8.c) | \`FUN\_0010d8d8\` | 功能未能确认。 | 未确认 | — |
| [0x10d92c](0x10d92c.c) | \`FUN\_0010d92c\` | 功能未能确认。 | 未确认 | — |
| [0x10d9b4](0x10d9b4.c) | \`FUN\_0010d9b4\` | 功能未能确认。 | 未确认 | — |
| [0x10da38](0x10da38.c) | \`FUN\_0010da38\` | 功能未能确认。 | 未确认 | — |
| [0x10da84](0x10da84.c) | \`FUN\_0010da84\` | 功能未能确认。 | 未确认 | — |
| [0x10db0c](0x10db0c.c) | \`FUN\_0010db0c\` | 功能未能确认。 | 未确认 | — |
| [0x10db94](0x10db94.c) | \`FUN\_0010db94\` | 功能未能确认。 | 未确认 | — |
| [0x10dbe0](0x10dbe0.c) | \`FUN\_0010dbe0\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10dc9c](0x10dc9c.c) | \`FUN\_0010dc9c\` | 功能未能确认；通过 param\_1 + 0xf8 处的函数指针间接调用。 | 未确认 | — |
| [0x10dd48](0x10dd48.c) | \`FUN\_0010dd48\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10dddc](0x10dddc.c) | \`FUN\_0010dddc\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10deac](0x10deac.c) | \`FUN\_0010deac\` | 功能未能确认；通过 param\_1 + 0xf8 处的函数指针间接调用。 | 未确认 | — |
| [0x10df68](0x10df68.c) | \`FUN\_0010df68\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10e010](0x10e010.c) | \`FUN\_0010e010\` | 功能未能确认。 | 未确认 | — |
| [0x10e0b0](0x10e0b0.c) | \`FUN\_0010e0b0\` | 功能未能确认。 | 未确认 | — |
| [0x10e13c](0x10e13c.c) | \`FUN\_0010e13c\` | 功能未能确认。 | 未确认 | — |
| [0x10e1a0](0x10e1a0.c) | \`FUN\_0010e1a0\` | 功能未能确认。 | 未确认 | — |
| [0x10e240](0x10e240.c) | \`FUN\_0010e240\` | 功能未能确认。 | 未确认 | — |
| [0x10e2cc](0x10e2cc.c) | \`FUN\_0010e2cc\` | 功能未能确认。 | 未确认 | — |
| [0x10e330](0x10e330.c) | \`FUN\_0010e330\` | 功能未能确认。 | 未确认 | — |
| [0x10e3e8](0x10e3e8.c) | \`FUN\_0010e3e8\` | 功能未能确认。 | 未确认 | — |
| [0x10e47c](0x10e47c.c) | \`FUN\_0010e47c\` | 功能未能确认。 | 未确认 | — |
| [0x10e4f8](0x10e4f8.c) | \`FUN\_0010e4f8\` | 功能未能确认。 | 未确认 | — |
| [0x10e598](0x10e598.c) | \`FUN\_0010e598\` | 功能未能确认。 | 未确认 | — |
| [0x10e624](0x10e624.c) | \`FUN\_0010e624\` | 功能未能确认。 | 未确认 | — |
| [0x10e688](0x10e688.c) | \`FUN\_0010e688\` | 功能未能确认。 | 未确认 | — |
| [0x10e740](0x10e740.c) | \`FUN\_0010e740\` | 功能未能确认。 | 未确认 | — |
| [0x10e7d4](0x10e7d4.c) | \`FUN\_0010e7d4\` | 功能未能确认。 | 未确认 | — |
| [0x10e850](0x10e850.c) | \`FUN\_0010e850\` | 功能未能确认。 | 未确认 | — |
| [0x10e8f0](0x10e8f0.c) | \`FUN\_0010e8f0\` | 功能未能确认。 | 未确认 | — |
| [0x10e97c](0x10e97c.c) | \`FUN\_0010e97c\` | 功能未能确认。 | 未确认 | — |
| [0x10e9e0](0x10e9e0.c) | \`FUN\_0010e9e0\` | 功能未能确认。 | 未确认 | — |
| [0x10ea90](0x10ea90.c) | \`FUN\_0010ea90\` | 功能未能确认。 | 未确认 | — |
| [0x10eb24](0x10eb24.c) | \`FUN\_0010eb24\` | 功能未能确认。 | 未确认 | — |
| [0x10eb9c](0x10eb9c.c) | \`FUN\_0010eb9c\` | 功能未能确认。 | 未确认 | — |
| [0x10ec3c](0x10ec3c.c) | \`FUN\_0010ec3c\` | 功能未能确认。 | 未确认 | — |
| [0x10ecc8](0x10ecc8.c) | \`FUN\_0010ecc8\` | 功能未能确认。 | 未确认 | — |
| [0x10ed30](0x10ed30.c) | \`FUN\_0010ed30\` | 功能未能确认。 | 未确认 | — |
| [0x10ede0](0x10ede0.c) | \`FUN\_0010ede0\` | 功能未能确认。 | 未确认 | — |
| [0x10ee74](0x10ee74.c) | \`FUN\_0010ee74\` | 功能未能确认。 | 未确认 | — |
| [0x10eeec](0x10eeec.c) | \`FUN\_0010eeec\` | 功能未能确认。 | 未确认 | — |
| [0x10ef88](0x10ef88.c) | \`FUN\_0010ef88\` | 功能未能确认。 | 未确认 | — |
| [0x10f014](0x10f014.c) | \`FUN\_0010f014\` | 功能未能确认。 | 未确认 | — |
| [0x10f078](0x10f078.c) | \`FUN\_0010f078\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10f0ec](0x10f0ec.c) | \`FUN\_0010f0ec\` | 功能未能确认。 | 未确认 | — |
| [0x10f160](0x10f160.c) | \`FUN\_0010f160\` | 功能未能确认；可见返回表达式 iVar1 &lt;&lt; 0x18。 | 未确认 | — |
| [0x10f198](0x10f198.c) | \`FUN\_0010f198\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10f214](0x10f214.c) | \`FUN\_0010f214\` | 功能未能确认。 | 未确认 | — |
| [0x10f2ac](0x10f2ac.c) | \`FUN\_0010f2ac\` | 功能未能确认。 | 未确认 | — |
| [0x10f2fc](0x10f2fc.c) | \`FUN\_0010f2fc\` | 功能未能确认。 | 未确认 | — |
| [0x10f3b4](0x10f3b4.c) | \`FUN\_0010f3b4\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10f45c](0x10f45c.c) | \`FUN\_0010f45c\` | 功能未能确认。 | 未确认 | — |
| [0x10f4e8](0x10f4e8.c) | \`FUN\_0010f4e8\` | 功能未能确认。 | 未确认 | — |
| [0x10f554](0x10f554.c) | \`FUN\_0010f554\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10f5fc](0x10f5fc.c) | \`FUN\_0010f5fc\` | 功能未能确认。 | 未确认 | — |
| [0x10f684](0x10f684.c) | \`FUN\_0010f684\` | 功能未能确认。 | 未确认 | — |
| [0x10f6f0](0x10f6f0.c) | \`FUN\_0010f6f0\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10f7a8](0x10f7a8.c) | \`FUN\_0010f7a8\` | 功能未能确认。 | 未确认 | — |
| [0x10f83c](0x10f83c.c) | \`FUN\_0010f83c\` | 功能未能确认。 | 未确认 | — |
| [0x10f8b8](0x10f8b8.c) | \`FUN\_0010f8b8\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10f970](0x10f970.c) | \`FUN\_0010f970\` | 功能未能确认。 | 未确认 | — |
| [0x10fa04](0x10fa04.c) | \`FUN\_0010fa04\` | 功能未能确认。 | 未确认 | — |
| [0x10fa80](0x10fa80.c) | \`FUN\_0010fa80\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x10fafc](0x10fafc.c) | \`FUN\_0010fafc\` | 功能未能确认。 | 未确认 | — |
| [0x10fb70](0x10fb70.c) | \`FUN\_0010fb70\` | 功能未能确认。 | 未确认 | — |
| [0x10fbb0](0x10fbb0.c) | \`FUN\_0010fbb0\` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10fc60](0x10fc60.c) | \`FUN\_0010fc60\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10fd24](0x10fd24.c) | \`FUN\_0010fd24\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10fd88](0x10fd88.c) | \`FUN\_0010fd88\` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10fe38](0x10fe38.c) | \`FUN\_0010fe38\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10ff38](0x10ff38.c) | \`FUN\_0010ff38\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10ffac](0x10ffac.c) | \`FUN\_0010ffac\` | 功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x11009c](0x11009c.c) | \`FUN\_0011009c\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x110188](0x110188.c) | \`FUN\_00110188\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x110264](0x110264.c) | \`FUN\_00110264\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x110304](0x110304.c) | \`FUN\_00110304\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1103f0](0x1103f0.c) | \`FUN\_001103f0\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x1104cc](0x1104cc.c) | \`FUN\_001104cc\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x11056c](0x11056c.c) | \`FUN\_0011056c\` | 功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x110678](0x110678.c) | \`FUN\_00110678\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x11075c](0x11075c.c) | \`FUN\_0011075c\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x11081c](0x11081c.c) | \`FUN\_0011081c\` | 功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x110928](0x110928.c) | \`FUN\_00110928\` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x110a0c](0x110a0c.c) | \`FUN\_00110a0c\` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x110acc](0x110acc.c) | \`FUN\_00110acc\` | 功能未能确认。 | 未确认 | — |
| [0x110b70](0x110b70.c) | \`FUN\_00110b70\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x110c38](0x110c38.c) | \`FUN\_00110c38\` | 功能未能确认。 | 未确认 | — |
| [0x110c9c](0x110c9c.c) | \`FUN\_00110c9c\` | 功能未能确认。 | 未确认 | — |
| [0x110d38](0x110d38.c) | \`FUN\_00110d38\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x110e40](0x110e40.c) | \`FUN\_00110e40\` | 功能未能确认。 | 未确认 | — |
| [0x110ea0](0x110ea0.c) | \`FUN\_00110ea0\` | 功能未能确认。 | 未确认 | — |
| [0x1113a0](0x1113a0.c) | \`FUN\_001113a0\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x111478](0x111478.c) | \`FUN\_00111478\` | 功能未能确认。 | 未确认 | — |
| [0x11150c](0x11150c.c) | \`FUN\_0011150c\` | 功能未能确认；函数体调用了 FUN\_00110ea0。 | 未确认 | — |
| [0x1115e8](0x1115e8.c) | \`FUN\_001115e8\` | 功能未能确认；通过 param\_1 + 0xf8 处的函数指针间接调用。 | 未确认 | — |
| [0x1116a4](0x1116a4.c) | \`FUN\_001116a4\` | 功能未能确认；函数体调用了 FUN\_001435ec。 | 未确认 | — |
| [0x111918](0x111918.c) | \`FUN\_00111918\` | 功能未能确认；函数体调用了 FUN\_001435ec、FUN\_00110ea0。 | 未确认 | — |
| [0x1119d8](0x1119d8.c) | \`FUN\_001119d8\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x111a94](0x111a94.c) | \`FUN\_00111a94\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x111b48](0x111b48.c) | \`FUN\_00111b48\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x111c1c](0x111c1c.c) | \`FUN\_00111c1c\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x111cd0](0x111cd0.c) | \`FUN\_00111cd0\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x111d8c](0x111d8c.c) | \`FUN\_00111d8c\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x111e40](0x111e40.c) | \`FUN\_00111e40\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x111f14](0x111f14.c) | \`FUN\_00111f14\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x111fc8](0x111fc8.c) | \`FUN\_00111fc8\` | 功能未能确认；函数体调用了 FUN\_0014362c。 | 未确认 | — |
| [0x112070](0x112070.c) | \`FUN\_00112070\` | 功能未能确认；通过 param\_1 + 0xf0 处的函数指针间接调用。 | 未确认 | — |
| [0x112120](0x112120.c) | \`FUN\_00112120\` | 功能未能确认；通过 param\_5 + 0xe0 处的函数指针间接调用。 | 未确认 | — |
| [0x112154](0x112154.c) | \`FUN\_00112154\` | 功能未能确认；通过 param\_1 + 200 处的函数指针间接调用。 | 未确认 | — |
| [0x1121b4](0x1121b4.c) | \`FUN\_001121b4\` | 功能未能确认；通过 param\_1 + 0xc0 处的函数指针间接调用。 | 未确认 | — |
| [0x1121fc](0x1121fc.c) | \`FUN\_001121fc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1122b8](0x1122b8.c) | \`FUN\_001122b8\` | 功能未能确认。 | 未确认 | — |
| [0x112348](0x112348.c) | \`FUN\_00112348\` | 功能未能确认。 | 未确认 | — |
| [0x1126d4](0x1126d4.c) | \`FUN\_001126d4\` | 功能未能确认；通过 param\_1 + 200 处的函数指针间接调用。 | 未确认 | — |
| [0x11278c](0x11278c.c) | \`FUN\_0011278c\` | 功能未能确认；通过 lVar2 + 0xd0 处的函数指针间接调用。 | 未确认 | — |
| [0x112810](0x112810.c) | \`FUN\_00112810\` | 功能未能确认；通过 lVar2 + 0xe8 处的函数指针间接调用。 | 未确认 | — |
| [0x112894](0x112894.c) | \`FUN\_00112894\` | 功能未能确认；可见对 pixman\_transform\_point\_3d 的调用。 | 未确认 | — |
| [0x11363c](0x11363c.c) | \`FUN\_0011363c\` | 功能未能确认；可见对 pixman\_transform\_point\_3d 的调用。 | 未确认 | — |
| [0x114058](0x114058.c) | \`FUN\_00114058\` | 功能未能确认；通过 param\_1 + 0x40 处的函数指针间接调用。 | 未确认 | — |
| [0x1140a0](0x1140a0.c) | \`FUN\_001140a0\` | 功能未能确认；通过 lVar5 + 0xd8 处的函数指针间接调用。 | 未确认 | — |
| [0x114174](0x114174.c) | \`FUN\_00114174\` | 功能未能确认；通过 lVar6 + 0xc0 处的函数指针间接调用。 | 未确认 | — |
| [0x11425c](0x11425c.c) | \`FUN\_0011425c\` | 功能未能确认；通过 lVar1 + 0xc0 处的函数指针间接调用。 | 未确认 | — |
| [0x114418](0x114418.c) | \`FUN\_00114418\` | 功能未能确认；通过 lVar1 + 0xd8 处的函数指针间接调用。 | 未确认 | — |
| [0x1146c8](0x1146c8.c) | \`FUN\_001146c8\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1147ec](0x1147ec.c) | \`FUN\_001147ec\` | 功能未能确认；可见调用方 pixman\_image\_create\_bits。 | 未确认 | — |
| [0x1148c8](0x1148c8.c) | \`pixman\_image\_create\_bits\` | 将调用转交给 FUN\_001147ec，不传入参数。 | 已注释 | — |
| [0x1148d0](0x1148d0.c) | \`pixman\_image\_create\_bits\_no\_clear\` | 将调用转交给 FUN\_001147ec，不传入参数。 | 已注释 | — |
| [0x1148d8](0x1148d8.c) | \`FUN\_001148d8\` | 功能未能确认。 | 未确认 | — |
| [0x1149c0](0x1149c0.c) | \`FUN\_001149c0\` | 功能未能确认。 | 未确认 | — |
| [0x11570c](0x11570c.c) | \`FUN\_0011570c\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x115918](0x115918.c) | \`FUN\_00115918\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x115aa0](0x115aa0.c) | \`FUN\_00115aa0\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x115c48](0x115c48.c) | \`FUN\_00115c48\` | 功能未能确认。 | 未确认 | — |
| [0x115c70](0x115c70.c) | \`FUN\_00115c70\` | 功能未能确认；检查条件 param\_6 == 0。 | 未确认 | — |
| [0x115e38](0x115e38.c) | \`FUN\_00115e38\` | 功能未能确认；函数体调用了 FUN\_001148d8、FUN\_00115c48。 | 未确认 | — |
| [0x116008](0x116008.c) | \`FUN\_00116008\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x116180](0x116180.c) | \`FUN\_00116180\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x116334](0x116334.c) | \`FUN\_00116334\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x1164ac](0x1164ac.c) | \`FUN\_001164ac\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x116644](0x116644.c) | \`FUN\_00116644\` | 功能未能确认。 | 未确认 | — |
| [0x11666c](0x11666c.c) | \`FUN\_0011666c\` | 功能未能确认；检查条件 param\_6 == 0。 | 未确认 | — |
| [0x11683c](0x11683c.c) | \`FUN\_0011683c\` | 功能未能确认；函数体调用了 FUN\_001148d8、FUN\_00116644。 | 未确认 | — |
| [0x116a14](0x116a14.c) | \`FUN\_00116a14\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x116bc4](0x116bc4.c) | \`FUN\_00116bc4\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x116da8](0x116da8.c) | \`FUN\_00116da8\` | 功能未能确认；检查条件 param\_5 == 0。 | 未确认 | — |
| [0x116f38](0x116f38.c) | \`FUN\_00116f38\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x1170ec](0x1170ec.c) | \`FUN\_001170ec\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x117348](0x117348.c) | \`FUN\_00117348\` | 功能未能确认；函数体调用了 FUN\_001149c0。 | 未确认 | — |
| [0x117428](0x117428.c) | \`FUN\_00117428\` | 功能未能确认；函数体调用了 FUN\_001149c0。 | 未确认 | — |
| [0x117508](0x117508.c) | \`FUN\_00117508\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x117670](0x117670.c) | \`FUN\_00117670\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x1177d8](0x1177d8.c) | \`FUN\_001177d8\` | 功能未能确认；函数体调用了 FUN\_001148d8。 | 未确认 | — |
| [0x117954](0x117954.c) | \`FUN\_00117954\` | 功能未能确认。 | 未确认 | — |
| [0x1179e4](0x1179e4.c) | \`FUN\_001179e4\` | 功能未能确认；函数体调用了 FUN\_00117954。 | 未确认 | — |
| [0x117a38](0x117a38.c) | \`FUN\_00117a38\` | 功能未能确认；函数体调用了 FUN\_00117954。 | 未确认 | — |
| [0x117aec](0x117aec.c) | \`FUN\_00117aec\` | 功能未能确认；函数体调用了 FUN\_00117954。 | 未确认 | — |
| [0x117ba4](0x117ba4.c) | \`FUN\_00117ba4\` | 功能未能确认；函数体调用了 FUN\_00117954。 | 未确认 | — |
| [0x117ce4](0x117ce4.c) | \`FUN\_00117ce4\` | 功能未能确认。 | 未确认 | — |
| [0x123ca8](0x123ca8.c) | \`FUN\_00123ca8\` | 功能未能确认。 | 未确认 | — |
| [0x123e08](0x123e08.c) | \`FUN\_00123e08\` | 功能未能确认。 | 未确认 | — |
| [0x123ef4](0x123ef4.c) | \`FUN\_00123ef4\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | — |
| [0x124028](0x124028.c) | \`FUN\_00124028\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | — |
| [0x124154](0x124154.c) | \`FUN\_00124154\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | — |
| [0x12424c](0x12424c.c) | \`FUN\_0012424c\` | 功能未能确认；检查条件 param\_5 != 0。 | 未确认 | — |
| [0x124344](0x124344.c) | \`FUN\_00124344\` | 功能未能确认；可见对 sqrtf 的调用。 | 未确认 | — |
| [0x124914](0x124914.c) | \`FUN\_00124914\` | 功能未能确认；可见对 sqrtf 的调用。 | 未确认 | — |
| [0x124ed4](0x124ed4.c) | \`FUN\_00124ed4\` | 功能未能确认。 | 未确认 | — |
| [0x1253ac](0x1253ac.c) | \`FUN\_001253ac\` | 功能未能确认；可见对 atan2、pixman\_transform\_point\_3d 的调用。 | 未确认 | — |
| [0x125660](0x125660.c) | \`FUN\_00125660\` | 功能未能确认；函数体调用了 FUN\_001253ac、FUN\_001434f0。 | 未确认 | — |
| [0x1256c4](0x1256c4.c) | \`pixman\_image\_create\_conical\_gradient\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1257f4](0x1257f4.c) | \`FUN\_001257f4\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用、子程序不返回 |
| [0x125a6c](0x125a6c.c) | \`FUN\_00125a6c\` | 功能未能确认；可见调用方 pixman\_filter\_create\_separable\_convolution。 | 未确认 | — |
| [0x125e14](0x125e14.c) | \`pixman\_filter\_create\_separable\_convolution\` | 功能未能确认；可见对 ABS、memcpy 的调用。 | 未确认 | — |
| [0x125f60](0x125f60.c) | \`FUN\_00125f60\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x125f64](0x125f64.c) | \`FUN\_00125f64\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x125f68](0x125f68.c) | \`FUN\_00125f68\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x125f6c](0x125f6c.c) | \`FUN\_00125f6c\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x125f70](0x125f70.c) | \`pixman\_rasterize\_edges\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x127610](0x127610.c) | \`FUN\_00127610\` | 功能未能确认。 | 未确认 | — |
| [0x127f00](0x127f00.c) | \`FUN\_00127f00\` | 功能未能确认。 | 未确认 | — |
| [0x127f54](0x127f54.c) | \`FUN\_00127f54\` | 功能未能确认。 | 未确认 | — |
| [0x127fa8](0x127fa8.c) | \`FUN\_00127fa8\` | 功能未能确认；检查 uVar8 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x128114](0x128114.c) | \`FUN\_00128114\` | 功能未能确认；检查 uVar10 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x128294](0x128294.c) | \`FUN\_00128294\` | 功能未能确认。 | 未确认 | — |
| [0x1282e4](0x1282e4.c) | \`FUN\_001282e4\` | 功能未能确认。 | 未确认 | — |
| [0x12833c](0x12833c.c) | \`FUN\_0012833c\` | 功能未能确认；检查 uVar6 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x1284b4](0x1284b4.c) | \`FUN\_001284b4\` | 功能未能确认；检查 uVar8 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x128648](0x128648.c) | \`FUN\_00128648\` | 功能未能确认。 | 未确认 | — |
| [0x128698](0x128698.c) | \`FUN\_00128698\` | 功能未能确认。 | 未确认 | — |
| [0x1286f0](0x1286f0.c) | \`FUN\_001286f0\` | 功能未能确认；检查 uVar6 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x128860](0x128860.c) | \`FUN\_00128860\` | 功能未能确认；检查 uVar8 与掩码 0x3f 按位与的结果是否为零。 | 未确认 | — |
| [0x1377f4](0x1377f4.c) | \`FUN\_001377f4\` | 功能未能确认；函数体调用了 FUN\_00139864。 | 未确认 | — |
| [0x137828](0x137828.c) | \`FUN\_00137828\` | 功能未能确认；可见调用方 pixman\_glyph\_cache\_lookup。 | 未确认 | — |
| [0x137854](0x137854.c) | \`FUN\_00137854\` | 功能未能确认；可见调用方 pixman\_glyph\_cache\_remove。 | 未确认 | — |
| [0x1378b4](0x1378b4.c) | \`FUN\_001378b4\` | 功能未能确认；可见调用方 pixman\_glyph\_cache\_thaw。 | 未确认 | — |
| [0x137954](0x137954.c) | \`FUN\_00137954\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x13798c](0x13798c.c) | \`pixman\_glyph\_cache\_create\` | 功能未能确认；可见将 0 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x1379dc](0x1379dc.c) | \`pixman\_glyph\_cache\_destroy\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x137a48](0x137a48.c) | \`pixman\_glyph\_cache\_freeze\` | 功能未能确认。 | 未确认 | — |
| [0x137a58](0x137a58.c) | \`pixman\_glyph\_cache\_thaw\` | 功能未能确认；检查条件 param\_1\[1\] &lt; 0x4001。 | 未确认 | — |
| [0x137b00](0x137b00.c) | \`pixman\_glyph\_cache\_lookup\` | 功能未能确认；函数体调用了 FUN\_00137828。 | 未确认 | — |
| [0x137b04](0x137b04.c) | \`pixman\_glyph\_cache\_insert\` | 功能未能确认；可见对 pixman\_image\_create\_bits、pixman\_image\_composite32 的调用。 | 未确认 | — |
| [0x137cb0](0x137cb0.c) | \`pixman\_glyph\_cache\_remove\` | 功能未能确认；函数体调用了 FUN\_00137854、FUN\_001378b4。 | 未确认 | — |
| [0x137ce8](0x137ce8.c) | \`pixman\_glyph\_get\_extents\` | 功能未能确认。 | 未确认 | — |
| [0x137d7c](0x137d7c.c) | \`pixman\_glyph\_get\_mask\_format\` | 功能未能确认。 | 未确认 | — |
| [0x137dd4](0x137dd4.c) | \`pixman\_composite\_glyphs\_no\_mask\` | 功能未能确认；可见对 pixman\_region32\_init、pixman\_region32\_rectangles 的调用。 | 未确认 | — |
| [0x1380f4](0x1380f4.c) | \`pixman\_composite\_glyphs\` | 功能未能确认；可见对 pixman\_image\_create\_bits、pixman\_image\_set\_component\_alpha 的调用。 | 未确认 | — |
| [0x1387e8](0x1387e8.c) | \`FUN\_001387e8\` | 功能未能确认；函数体调用了 FUN\_00139864、FUN\_00117ce4。 | 未确认 | — |
| [0x138830](0x138830.c) | \`FUN\_00138830\` | 功能未能确认；可见将 1 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x138864](0x138864.c) | \`FUN\_00138864\` | 功能未能确认。 | 未确认 | — |
| [0x138c4c](0x138c4c.c) | \`FUN\_00138c4c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x138ce0](0x138ce0.c) | \`FUN\_00138ce0\` | 功能未能确认；可见对 pixman\_region32\_init 的调用。 | 未确认 | — |
| [0x138d38](0x138d38.c) | \`FUN\_00138d38\` | 功能未能确认；可见调用方 pixman\_image\_create\_conical\_gradient。 | 未确认 | — |
| [0x138d68](0x138d68.c) | \`pixman\_image\_ref\` | 功能未能确认。 | 未确认 | — |
| [0x138d78](0x138d78.c) | \`pixman\_image\_unref\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x138da8](0x138da8.c) | \`FUN\_00138da8\` | 功能未能确认；可见对 pixman\_region32\_fini、pixman\_image\_unref 的调用。 | 未确认 | 子程序不返回 |
| [0x138e80](0x138e80.c) | \`pixman\_image\_set\_destroy\_function\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x138e88](0x138e88.c) | \`pixman\_image\_get\_destroy\_data\` | 读取并返回 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x138e90](0x138e90.c) | \`FUN\_00138e90\` | 将 0 写入 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x138e98](0x138e98.c) | \`pixman\_disable\_out\_of\_bounds\_workaround\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x138e9c](0x138e9c.c) | \`FUN\_00138e9c\` | 功能未能确认；根据 param\_1\[0x11\] 分派处理分支。 | 未确认 | — |
| [0x1392bc](0x1392bc.c) | \`pixman\_image\_set\_clip\_region32\` | 功能未能确认；可见对 pixman\_region32\_copy 的调用。 | 未确认 | — |
| [0x139304](0x139304.c) | \`pixman\_image\_set\_clip\_region\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x13934c](0x13934c.c) | \`pixman\_image\_set\_has\_client\_clip\` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x139354](0x139354.c) | \`pixman\_image\_set\_transform\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x139410](0x139410.c) | \`pixman\_image\_set\_repeat\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x13942c](0x13942c.c) | \`pixman\_image\_set\_filter\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x139520](0x139520.c) | \`pixman\_image\_set\_source\_clipping\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 未确认 | — |
| [0x13953c](0x13953c.c) | \`pixman\_image\_set\_indexed\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x139558](0x139558.c) | \`pixman\_image\_set\_alpha\_map\` | 功能未能确认；可见对 pixman\_image\_unref、pixman\_image\_ref 的调用。 | 未确认 | — |
| [0x139620](0x139620.c) | \`pixman\_image\_set\_component\_alpha\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 未确认 | — |
| [0x13963c](0x13963c.c) | \`pixman\_image\_get\_component\_alpha\` | 读取并返回 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x139644](0x139644.c) | \`pixman\_image\_set\_accessors\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x139678](0x139678.c) | \`pixman\_image\_get\_data\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x139690](0x139690.c) | \`pixman\_image\_get\_width\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1396a8](0x1396a8.c) | \`pixman\_image\_get\_height\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1396c0](0x1396c0.c) | \`pixman\_image\_get\_stride\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x1396dc](0x1396dc.c) | \`pixman\_image\_get\_depth\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x139710](0x139710.c) | \`pixman\_image\_get\_format\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x139864](0x139864.c) | \`FUN\_00139864\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1398e4](0x1398e4.c) | \`FUN\_001398e4\` | 功能未能确认；可见将 param\_3 写入 lVar4 偏移 0xc 处的操作。 | 未确认 | — |
| [0x139bd4](0x139bd4.c) | \`FUN\_00139bd4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x139c9c](0x139c9c.c) | \`FUN\_00139c9c\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x139de4](0x139de4.c) | \`FUN\_00139de4\` | 功能未能确认；可见对 getenv、strlen 的调用。 | 未确认 | — |
| [0x139e98](0x139e98.c) | \`FUN\_00139e98\` | 功能未能确认；可见调用方 entry。 | 未确认 | — |
| [0x139f28](0x139f28.c) | \`FUN\_00139f28\` | 功能未能确认；可见对 pixman\_transform\_point\_3d 的调用。 | 未确认 | — |
| [0x13a1f8](0x13a1f8.c) | \`FUN\_0013a1f8\` | 功能未能确认；函数体调用了 FUN\_00139f28、FUN\_001434f0。 | 未确认 | — |
| [0x13a34c](0x13a34c.c) | \`pixman\_image\_create\_linear\_gradient\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13a3cc](0x13a3cc.c) | \`FUN\_0013a3cc\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13a4c0](0x13a4c0.c) | \`pixman\_transform\_point\_31\_16\` | 功能未能确认；可见对 \_\_assert\_fail、LZCOUNT 的调用。 | 未确认 | 子程序不返回 |
| [0x13a898](0x13a898.c) | \`pixman\_transform\_point\_31\_16\_affine\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13a9cc](0x13a9cc.c) | \`pixman\_transform\_point\_31\_16\_3d\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x13ab84](0x13ab84.c) | \`pixman\_transform\_init\_identity\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x13aba4](0x13aba4.c) | \`pixman\_transform\_point\_3d\` | 功能未能确认；可见对 pixman\_transform\_point\_31\_16\_3d 的调用。 | 未确认 | — |
| [0x13ac14](0x13ac14.c) | \`pixman\_transform\_point\` | 功能未能确认；可见对 pixman\_transform\_point\_31\_16 的调用。 | 未确认 | — |
| [0x13ac8c](0x13ac8c.c) | \`pixman\_transform\_multiply\` | 功能未能确认。 | 未确认 | — |
| [0x13ad40](0x13ad40.c) | \`pixman\_transform\_init\_scale\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x13ad64](0x13ad64.c) | \`pixman\_transform\_scale\` | 功能未能确认；可见对 pixman\_transform\_init\_scale、pixman\_transform\_multiply 的调用。 | 未确认 | — |
| [0x13ae20](0x13ae20.c) | \`pixman\_transform\_init\_rotate\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x13ae40](0x13ae40.c) | \`pixman\_transform\_rotate\` | 功能未能确认；可见对 pixman\_transform\_init\_rotate、pixman\_transform\_multiply 的调用。 | 未确认 | — |
| [0x13aee0](0x13aee0.c) | \`pixman\_transform\_init\_translate\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x13af08](0x13af08.c) | \`pixman\_transform\_translate\` | 功能未能确认；可见对 pixman\_transform\_init\_translate、pixman\_transform\_multiply 的调用。 | 未确认 | — |
| [0x13afa8](0x13afa8.c) | \`pixman\_transform\_bounds\` | 功能未能确认；可见对 pixman\_transform\_point 的调用。 | 未确认 | — |
| [0x13b0c4](0x13b0c4.c) | \`pixman\_transform\_is\_identity\` | 功能未能确认；可见返回表达式 iVar1 &lt; 3。 | 未确认 | — |
| [0x13b184](0x13b184.c) | \`pixman\_transform\_is\_scale\` | 功能未能确认；可见返回表达式 2 &lt; iVar1。 | 未确认 | — |
| [0x13b244](0x13b244.c) | \`pixman\_transform\_is\_int\_translate\` | 功能未能确认；可见返回表达式 iVar2 &lt; 3。 | 未确认 | — |
| [0x13b30c](0x13b30c.c) | \`pixman\_transform\_is\_inverse\` | 功能未能确认；可见对 pixman\_transform\_multiply、pixman\_transform\_is\_identity 的调用。 | 未确认 | — |
| [0x13b344](0x13b344.c) | \`pixman\_f\_transform\_from\_pixman\_transform\` | 功能未能确认。 | 未确认 | — |
| [0x13b394](0x13b394.c) | \`pixman\_transform\_from\_pixman\_f\_transform\` | 功能未能确认。 | 未确认 | — |
| [0x13b404](0x13b404.c) | \`pixman\_f\_transform\_invert\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13b540](0x13b540.c) | \`pixman\_transform\_invert\` | 功能未能确认；可见对 pixman\_f\_transform\_from\_pixman\_transform、pixman\_f\_transform\_invert 的调用。 | 未确认 | — |
| [0x13b58c](0x13b58c.c) | \`pixman\_f\_transform\_point\` | 功能未能确认。 | 未确认 | — |
| [0x13b60c](0x13b60c.c) | \`pixman\_f\_transform\_point\_3d\` | 功能未能确认。 | 未确认 | — |
| [0x13b664](0x13b664.c) | \`pixman\_f\_transform\_multiply\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13b6d8](0x13b6d8.c) | \`pixman\_f\_transform\_init\_scale\` | 功能未能确认。 | 未确认 | — |
| [0x13b6fc](0x13b6fc.c) | \`pixman\_f\_transform\_scale\` | 功能未能确认；可见对 NAN、pixman\_f\_transform\_init\_scale 的调用。 | 未确认 | — |
| [0x13b79c](0x13b79c.c) | \`pixman\_f\_transform\_init\_rotate\` | 功能未能确认。 | 未确认 | — |
| [0x13b7c0](0x13b7c0.c) | \`pixman\_f\_transform\_rotate\` | 功能未能确认；可见对 pixman\_f\_transform\_init\_rotate、pixman\_f\_transform\_multiply 的调用。 | 未确认 | — |
| [0x13b844](0x13b844.c) | \`pixman\_f\_transform\_init\_translate\` | 功能未能确认。 | 未确认 | — |
| [0x13b868](0x13b868.c) | \`pixman\_f\_transform\_translate\` | 功能未能确认；可见对 pixman\_f\_transform\_init\_translate、pixman\_f\_transform\_multiply 的调用。 | 未确认 | — |
| [0x13b8ec](0x13b8ec.c) | \`pixman\_f\_transform\_bounds\` | 功能未能确认；可见对 pixman\_f\_transform\_point 的调用。 | 未确认 | — |
| [0x13b9ec](0x13b9ec.c) | \`pixman\_f\_transform\_init\_identity\` | 功能未能确认。 | 未确认 | — |
| [0x13ba2c](0x13ba2c.c) | \`FUN\_0013ba2c\` | 功能未能确认；通过 piVar3 + 0x32 处的函数指针间接调用。 | 未确认 | — |
| [0x13ba8c](0x13ba8c.c) | \`FUN\_0013ba8c\` | 功能未能确认；通过 piVar2 + 0x38 处的函数指针间接调用。 | 未确认 | — |
| [0x13bb58](0x13bb58.c) | \`FUN\_0013bb58\` | 功能未能确认；函数体调用了 FUN\_00139864。 | 未确认 | — |
| [0x13bb80](0x13bb80.c) | \`FUN\_0013bb80\` | 功能未能确认；可见对 sqrt、NAN 的调用。 | 未确认 | — |
| [0x13bcb8](0x13bcb8.c) | \`FUN\_0013bcb8\` | 功能未能确认；可见对 pixman\_transform\_point\_3d 的调用。 | 未确认 | — |
| [0x13bf5c](0x13bf5c.c) | \`FUN\_0013bf5c\` | 功能未能确认；函数体调用了 FUN\_0013bcb8、FUN\_001434f0。 | 未确认 | — |
| [0x13bfc0](0x13bfc0.c) | \`pixman\_image\_create\_radial\_gradient\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13c0c0](0x13c0c0.c) | \`FUN\_0013c0c0\` | 功能未能确认；检查条件 param\_1 &lt; 0x20000000。 | 未确认 | — |
| [0x13c0f0](0x13c0f0.c) | \`FUN\_0013c0f0\` | 功能未能确认；检查条件 param\_2 == 2。 | 未确认 | — |
| [0x13c294](0x13c294.c) | \`FUN\_0013c294\` | 功能未能确认；可见调用方 pixman\_region\_contains\_rectangle。 | 未确认 | — |
| [0x13c2e0](0x13c2e0.c) | \`FUN\_0013c2e0\` | 功能未能确认；可见调用方 pixman\_region\_copy。 | 未确认 | — |
| [0x13c330](0x13c330.c) | \`FUN\_0013c330\` | 功能未能确认；可见调用方 pixman\_region\_copy。 | 未确认 | — |
| [0x13c350](0x13c350.c) | \`FUN\_0013c350\` | 功能未能确认；可见调用方 pixman\_region\_intersect。 | 未确认 | — |
| [0x13c448](0x13c448.c) | \`FUN\_0013c448\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x13c514](0x13c514.c) | \`FUN\_0013c514\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013c448。 | 未确认 | — |
| [0x13c6c4](0x13c6c4.c) | \`FUN\_0013c6c4\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013c448。 | 未确认 | — |
| [0x13c7f0](0x13c7f0.c) | \`FUN\_0013c7f0\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013c448。 | 未确认 | — |
| [0x13cc7c](0x13cc7c.c) | \`FUN\_0013cc7c\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013c448。 | 未确认 | — |
| [0x13cfbc](0x13cfbc.c) | \`FUN\_0013cfbc\` | 功能未能确认；函数体调用了 FUN\_0014391c。 | 未确认 | — |
| [0x13d0c8](0x13d0c8.c) | \`FUN\_0013d0c8\` | 功能未能确认；可见移动可重叠的内存区间、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x13d76c](0x13d76c.c) | \`FUN\_0013d76c\` | 功能未能确认；可见对 realloc、SBORROW8 的调用。 | 未确认 | — |
| [0x13dc68](0x13dc68.c) | \`FUN\_0013dc68\` | 功能未能确认；可见调用方 pixman\_region\_init\_from\_image。 | 未确认 | — |
| [0x13dd70](0x13dd70.c) | \`pixman\_region\_equal\` | 功能未能确认。 | 未确认 | — |
| [0x13de68](0x13de68.c) | \`FUN\_0013de68\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x13df38](0x13df38.c) | \`pixman\_region\_init\` | 功能未能确认。 | 未确认 | — |
| [0x13df58](0x13df58.c) | \`pixman\_region\_init\_rect\` | 功能未能确认；可见对 pixman\_region\_init 的调用。 | 未确认 | — |
| [0x13dfe4](0x13dfe4.c) | \`pixman\_region\_init\_with\_extents\` | 功能未能确认；可见对 pixman\_region\_init 的调用。 | 未确认 | — |
| [0x13e064](0x13e064.c) | \`pixman\_region\_fini\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13e07c](0x13e07c.c) | \`pixman\_region\_n\_rects\` | 功能未能确认。 | 未确认 | — |
| [0x13e094](0x13e094.c) | \`pixman\_region\_rectangles\` | 功能未能确认。 | 未确认 | — |
| [0x13e0c4](0x13e0c4.c) | \`pixman\_region\_copy\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x13e1a8](0x13e1a8.c) | \`pixman\_region\_intersect\` | 功能未能确认；可见对 pixman\_region\_copy 的调用。 | 未确认 | — |
| [0x13e3a8](0x13e3a8.c) | \`pixman\_region\_intersect\_rect\` | 功能未能确认；可见对 pixman\_region\_intersect 的调用。 | 未确认 | — |
| [0x13e3dc](0x13e3dc.c) | \`pixman\_region\_union\` | 功能未能确认；可见对 pixman\_region\_copy 的调用。 | 未确认 | — |
| [0x13e59c](0x13e59c.c) | \`pixman\_region\_union\_rect\` | 功能未能确认；可见对 pixman\_region\_union、pixman\_region\_copy 的调用。 | 未确认 | — |
| [0x13e634](0x13e634.c) | \`pixman\_region\_subtract\` | 功能未能确认；可见对 pixman\_region\_copy 的调用。 | 未确认 | — |
| [0x13e728](0x13e728.c) | \`pixman\_region\_inverse\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13e80c](0x13e80c.c) | \`pixman\_region\_contains\_rectangle\` | 功能未能确认；函数体调用了 FUN\_0013c294。 | 未确认 | — |
| [0x13ea1c](0x13ea1c.c) | \`pixman\_region\_translate\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13ecb4](0x13ecb4.c) | \`pixman\_region\_reset\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13ed2c](0x13ed2c.c) | \`pixman\_region\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x13ed78](0x13ed78.c) | \`pixman\_region\_contains\_point\` | 功能未能确认；函数体调用了 FUN\_0013c294。 | 未确认 | — |
| [0x13ee5c](0x13ee5c.c) | \`pixman\_region\_not\_empty\` | 功能未能确认。 | 未确认 | — |
| [0x13ee7c](0x13ee7c.c) | \`pixman\_region\_extents\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13ee80](0x13ee80.c) | \`pixman\_region\_selfcheck\` | 功能未能确认。 | 未确认 | — |
| [0x13efb4](0x13efb4.c) | \`pixman\_region\_init\_rects\` | 功能未能确认；可见对 pixman\_region\_init\_rect、pixman\_region\_init 的调用。 | 未确认 | — |
| [0x13f11c](0x13f11c.c) | \`pixman\_region\_init\_from\_image\` | 功能未能确认；可见对 pixman\_region\_init、pixman\_image\_get\_data 的调用。 | 未确认 | — |
| [0x13f4d4](0x13f4d4.c) | \`pixman\_region\_set\_static\_pointers\` | 功能未能确认。 | 未确认 | — |
| [0x13f4e8](0x13f4e8.c) | \`FUN\_0013f4e8\` | 功能未能确认；检查条件 param\_1 &lt; 0x10000000。 | 未确认 | — |
| [0x13f514](0x13f514.c) | \`FUN\_0013f514\` | 功能未能确认；检查条件 param\_2 == 2。 | 未确认 | — |
| [0x13f688](0x13f688.c) | \`FUN\_0013f688\` | 功能未能确认；可见调用方 pixman\_region32\_contains\_rectangle。 | 未确认 | — |
| [0x13f6d4](0x13f6d4.c) | \`FUN\_0013f6d4\` | 功能未能确认；可见调用方 pixman\_region32\_copy。 | 未确认 | — |
| [0x13f71c](0x13f71c.c) | \`FUN\_0013f71c\` | 功能未能确认；可见调用方 pixman\_region32\_copy。 | 未确认 | — |
| [0x13f73c](0x13f73c.c) | \`FUN\_0013f73c\` | 功能未能确认；可见调用方 pixman\_region32\_intersect。 | 未确认 | — |
| [0x13f838](0x13f838.c) | \`FUN\_0013f838\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x13f908](0x13f908.c) | \`FUN\_0013f908\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013f838。 | 未确认 | — |
| [0x13fa9c](0x13fa9c.c) | \`FUN\_0013fa9c\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013f838。 | 未确认 | — |
| [0x13fbc0](0x13fbc0.c) | \`FUN\_0013fbc0\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013f838。 | 未确认 | — |
| [0x140020](0x140020.c) | \`FUN\_00140020\` | 功能未能确认；函数体调用了 FUN\_0014391c、FUN\_0013f838。 | 未确认 | — |
| [0x140348](0x140348.c) | \`FUN\_00140348\` | 功能未能确认；函数体调用了 FUN\_0014391c。 | 未确认 | — |
| [0x140454](0x140454.c) | \`FUN\_00140454\` | 功能未能确认；可见移动可重叠的内存区间、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x140ad8](0x140ad8.c) | \`FUN\_00140ad8\` | 功能未能确认；可见对 realloc、SBORROW8 的调用。 | 未确认 | — |
| [0x140fcc](0x140fcc.c) | \`FUN\_00140fcc\` | 功能未能确认；可见调用方 pixman\_region32\_init\_from\_image。 | 未确认 | — |
| [0x1410cc](0x1410cc.c) | \`pixman\_region32\_equal\` | 功能未能确认。 | 未确认 | — |
| [0x1411c4](0x1411c4.c) | \`FUN\_001411c4\` | 功能未能确认；可见对 fputc 的调用。 | 未确认 | 全局起始猜测 |
| [0x141288](0x141288.c) | \`pixman\_region32\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1412a4](0x1412a4.c) | \`pixman\_region32\_init\_rect\` | 功能未能确认；可见对 pixman\_region32\_init 的调用。 | 未确认 | — |
| [0x141318](0x141318.c) | \`pixman\_region32\_init\_with\_extents\` | 功能未能确认；可见对 pixman\_region32\_init 的调用。 | 未确认 | — |
| [0x14139c](0x14139c.c) | \`pixman\_region32\_fini\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1413b4](0x1413b4.c) | \`pixman\_region32\_n\_rects\` | 功能未能确认。 | 未确认 | — |
| [0x1413cc](0x1413cc.c) | \`pixman\_region32\_rectangles\` | 功能未能确认。 | 未确认 | — |
| [0x1413fc](0x1413fc.c) | \`pixman\_region32\_copy\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x1414e0](0x1414e0.c) | \`pixman\_region32\_intersect\` | 功能未能确认；可见对 pixman\_region32\_copy 的调用。 | 未确认 | — |
| [0x1416d8](0x1416d8.c) | \`pixman\_region32\_intersect\_rect\` | 功能未能确认；可见对 pixman\_region32\_intersect 的调用。 | 未确认 | — |
| [0x141704](0x141704.c) | \`pixman\_region32\_union\` | 功能未能确认；可见对 pixman\_region32\_copy 的调用。 | 未确认 | — |
| [0x1418bc](0x1418bc.c) | \`pixman\_region32\_union\_rect\` | 功能未能确认；可见对 pixman\_region32\_union、pixman\_region32\_copy 的调用。 | 未确认 | — |
| [0x14193c](0x14193c.c) | \`pixman\_region32\_subtract\` | 功能未能确认；可见对 pixman\_region32\_copy 的调用。 | 未确认 | — |
| [0x141a38](0x141a38.c) | \`pixman\_region32\_inverse\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x141b24](0x141b24.c) | \`pixman\_region32\_contains\_rectangle\` | 功能未能确认；函数体调用了 FUN\_0013f688。 | 未确认 | — |
| [0x141d34](0x141d34.c) | \`pixman\_region32\_translate\` | 功能未能确认。 | 未确认 | — |
| [0x141dc0](0x141dc0.c) | \`pixman\_region32\_reset\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x141e38](0x141e38.c) | \`pixman\_region32\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x141e80](0x141e80.c) | \`pixman\_region32\_contains\_point\` | 功能未能确认；函数体调用了 FUN\_0013f688。 | 未确认 | — |
| [0x141f64](0x141f64.c) | \`pixman\_region32\_not\_empty\` | 功能未能确认。 | 未确认 | — |
| [0x141f84](0x141f84.c) | \`pixman\_region32\_extents\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x141f88](0x141f88.c) | \`pixman\_region32\_selfcheck\` | 功能未能确认。 | 未确认 | — |
| [0x1420b4](0x1420b4.c) | \`pixman\_region32\_init\_rects\` | 功能未能确认；可见对 pixman\_region32\_init\_rect、pixman\_region32\_init 的调用。 | 未确认 | — |
| [0x142218](0x142218.c) | \`pixman\_region32\_init\_from\_image\` | 功能未能确认；可见对 pixman\_region32\_init、pixman\_image\_get\_data 的调用。 | 未确认 | — |
| [0x1425d0](0x1425d0.c) | \`pixman\_image\_create\_solid\_fill\` | 功能未能确认；函数体调用了 FUN\_00138d38、FUN\_0014362c。 | 未确认 | — |
| [0x142688](0x142688.c) | \`FUN\_00142688\` | 功能未能确认；可见对 SBORROW4 的调用。 | 未确认 | — |
| [0x142834](0x142834.c) | \`pixman\_sample\_ceil\_y\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x142978](0x142978.c) | \`pixman\_sample\_floor\_y\` | 功能未能确认；检查条件 param\_2 == 1。 | 未确认 | — |
| [0x142a74](0x142a74.c) | \`pixman\_edge\_step\` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 未确认 | — |
| [0x142afc](0x142afc.c) | \`pixman\_edge\_init\` | 功能未能确认；可见对 pixman\_edge\_step 的调用。 | 未确认 | — |
| [0x142c1c](0x142c1c.c) | \`pixman\_line\_fixed\_edge\_init\` | 将调用转交给 pixman\_edge\_init，不传入参数。 | 已注释 | — |
| [0x142c64](0x142c64.c) | \`pixman\_add\_traps\` | 功能未能确认；可见对 pixman\_sample\_ceil\_y、pixman\_sample\_floor\_y 的调用。 | 未确认 | — |
| [0x142da8](0x142da8.c) | \`pixman\_rasterize\_trapezoid\` | 功能未能确认；可见对 pixman\_sample\_ceil\_y、pixman\_sample\_floor\_y 的调用。 | 未确认 | — |
| [0x142edc](0x142edc.c) | \`pixman\_add\_trapezoids\` | 功能未能确认；可见对 pixman\_rasterize\_trapezoid 的调用。 | 未确认 | — |
| [0x142f70](0x142f70.c) | \`pixman\_composite\_trapezoids\` | 功能未能确认；可见对 pixman\_rasterize\_trapezoid、pixman\_image\_create\_bits 的调用。 | 未确认 | — |
| [0x1432e8](0x1432e8.c) | \`pixman\_composite\_triangles\` | 功能未能确认；可见对 pixman\_composite\_trapezoids 的调用。 | 未确认 | — |
| [0x1433b4](0x1433b4.c) | \`pixman\_add\_triangles\` | 功能未能确认；可见对 pixman\_add\_trapezoids 的调用。 | 未确认 | — |
| [0x143430](0x143430.c) | \`FUN\_00143430\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x143444](0x143444.c) | \`FUN\_00143444\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x143458](0x143458.c) | \`FUN\_00143458\` | 返回表达式 0x7fffffffU - param\_2 &lt; param\_1 的值。 | 已注释 | — |
| [0x1434a0](0x1434a0.c) | \`FUN\_001434a0\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x1434f0](0x1434f0.c) | \`FUN\_001434f0\` | 功能未能确认；检查 param\_3 与掩码 0xffff 按位与的结果是否为零。 | 未确认 | — |
| [0x1435ec](0x1435ec.c) | \`FUN\_001435ec\` | 功能未能确认。 | 未确认 | — |
| [0x14362c](0x14362c.c) | \`FUN\_0014362c\` | 功能未能确认；可见调用方 pixman\_image\_create\_solid\_fill。 | 未确认 | — |
| [0x143658](0x143658.c) | \`FUN\_00143658\` | 功能未能确认。 | 未确认 | — |
| [0x143770](0x143770.c) | \`FUN\_00143770\` | 功能未能确认；可见对 pixman\_region32\_rectangles、pixman\_region\_fini 的调用。 | 未确认 | — |
| [0x143830](0x143830.c) | \`FUN\_00143830\` | 功能未能确认；可见对 pixman\_region\_rectangles、pixman\_region32\_fini 的调用。 | 未确认 | — |
| [0x14390c](0x14390c.c) | \`\_pixman\_internal\_only\_get\_implementation\` | 返回全局数据 DAT\_001592e0。 | 已注释 | — |
| [0x14391c](0x14391c.c) | \`FUN\_0014391c\` | 功能未能确认；可见调用方 pixman\_rasterize\_edges。 | 未确认 | 全局起始猜测 |
| [0x143970](0x143970.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x15a000](0x15a000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a008](0x15a008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a010](0x15a010.c) | \`&lt;EXTERNAL&gt;::atan2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a018](0x15a018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a020](0x15a020.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15a028](0x15a028.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15a030](0x15a030.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a040](0x15a040.c) | \`&lt;EXTERNAL&gt;::sqrt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a048](0x15a048.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a050](0x15a050.c) | \`&lt;EXTERNAL&gt;::sqrtf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a058](0x15a058.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a060](0x15a060.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a068](0x15a068.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a070](0x15a070.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a078](0x15a078.c) | \`&lt;EXTERNAL&gt;::sin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a080](0x15a080.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15a088](0x15a088.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a090](0x15a090.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a098](0x15a098.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a0a0](0x15a0a0.c) | \`&lt;EXTERNAL&gt;::exp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a0a8](0x15a0a8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x15a0b0](0x15a0b0.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a0b8](0x15a0b8.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a0c0](0x15a0c0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x15a0c8](0x15a0c8.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
