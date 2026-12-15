<!-- index_readmes.py -->

# libaw_flacdec.so · AArch64 · fdf45692fd28 函数索引

[上级组件](../README.md)

正文 148 · 未确认 106 · 截断正文 15 · 无正文 1 · 外部符号 27 · 控制流预警 28

地址分段：[0x103e20–0x11c070](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103e20](0x103e20.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x103e40](0x103e40.c) | \`FUN\_00103e40\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x103e60](0x103e60.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x103e70](0x103e70.c) | \`AudioFLACfuntion\` | 将调用转交给 AudioFLACfuntion，不传入参数。 | 已注释 | — |
| [0x103e80](0x103e80.c) | \`AudioFLAC\_bitreader\_skip\_byte\_block\_aligned\_no\_crc\` | 将调用转交给 AudioFLAC\_bitreader\_skip\_byte\_block\_aligned\_no\_crc，不传入参数。 | 已注释 | — |
| [0x103e90](0x103e90.c) | \`AudioFLAC\_stream\_decoder\_delete\` | 将调用转交给 AudioFLAC\_stream\_decoder\_delete，不传入参数。 | 已注释 | — |
| [0x103ea0](0x103ea0.c) | \`AudioFLAC\_stream\_decoder\_reset\` | 将调用转交给 AudioFLAC\_stream\_decoder\_reset，不传入参数。 | 已注释 | — |
| [0x103eb0](0x103eb0.c) | \`AudioFLAC\_format\_get\_max\_rice\_partition\_order\_from\_blocksize\_limited\_max\_and\_predictor\_order\` | 功能未能确认。 | 未确认 | — |
| [0x103ec0](0x103ec0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x103ed0](0x103ed0.c) | \`AudioFLAC\_stream\_decoder\_set\_md5\_checking\` | 将调用转交给 AudioFLAC\_stream\_decoder\_set\_md5\_checking，不传入参数。 | 已注释 | — |
| [0x103ee0](0x103ee0.c) | \`&lt;EXTERNAL&gt;::fputc\` | 将调用转发给外部函数 fputc。 | 外部符号 | 调用约定未知 |
| [0x103ef0](0x103ef0.c) | \`AudioFLAC\_bitreader\_free\` | 将调用转交给 AudioFLAC\_bitreader\_free，不传入参数。 | 已注释 | — |
| [0x103f00](0x103f00.c) | \`AudioFLAC\_crc8\` | 将调用转交给 AudioFLAC\_crc8，不传入参数。 | 已注释 | — |
| [0x103f10](0x103f10.c) | \`AudioFLAC\_stream\_decoder\_init\_FILE\` | 将调用转交给 AudioFLAC\_stream\_decoder\_init\_FILE，不传入参数。 | 已注释 | — |
| [0x103f20](0x103f20.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x103f30](0x103f30.c) | \`AudioFLAC\_bitreader\_read\_utf8\_uint64\` | 将调用转交给 AudioFLAC\_bitreader\_read\_utf8\_uint64，不传入参数。 | 已注释 | — |
| [0x103f40](0x103f40.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103f50](0x103f50.c) | \`AudioFLACframe\_sync\_\` | 将调用转交给 AudioFLACframe\_sync\_，不传入参数。 | 已注释 | — |
| [0x103f60](0x103f60.c) | \`AudioFLAC\_stream\_decoder\_flush\` | 将调用转交给 AudioFLAC\_stream\_decoder\_flush，不传入参数。 | 已注释 | — |
| [0x103f70](0x103f70.c) | \`AudioFLAC\_bitreader\_get\_read\_crc16\` | 将调用转交给 AudioFLAC\_bitreader\_get\_read\_crc16，不传入参数。 | 已注释 | — |
| [0x103f80](0x103f80.c) | \`AudioFLAC\_bitmath\_ilog2\` | 将调用转交给 AudioFLAC\_bitmath\_ilog2，不传入参数。 | 已注释 | — |
| [0x103f90](0x103f90.c) | \`AudioFLAC\_bitreader\_read\_unary\_unsigned\` | 将调用转交给 AudioFLAC\_bitreader\_read\_unary\_unsigned，不传入参数。 | 已注释 | — |
| [0x103fa0](0x103fa0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x103fb0](0x103fb0.c) | \`AudioFLAC\_bitmath\_silog2\_wide\` | 将调用转交给 AudioFLAC\_bitmath\_silog2\_wide，不传入参数。 | 已注释 | — |
| [0x103fc0](0x103fc0.c) | \`AudioFLAC\_format\_entropy\_coding\_method\_partitioned\_rice\_contents\_clear\` | 功能未能确认。 | 未确认 | — |
| [0x103fd0](0x103fd0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x103fe0](0x103fe0.c) | \`AudioFLAC\_stream\_decoder\_new\` | 将调用转交给 AudioFLAC\_stream\_decoder\_new，不传入参数。 | 已注释 | — |
| [0x103ff0](0x103ff0.c) | \`AudioFLACbitreader\_read\_from\_client\_\` | 将调用转交给 AudioFLACbitreader\_read\_from\_client\_，不传入参数。 | 已注释 | — |
| [0x104000](0x104000.c) | \`AudioFLAC\_bitreader\_clear\` | 将调用转交给 AudioFLAC\_bitreader\_clear，不传入参数。 | 已注释 | — |
| [0x104010](0x104010.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x104020](0x104020.c) | \`AudioFLAC\_bitreader\_read\_raw\_int32\` | 将调用转交给 AudioFLAC\_bitreader\_read\_raw\_int32，不传入参数。 | 已注释 | — |
| [0x104030](0x104030.c) | \`AudioFLAC\_bitreader\_delete\` | 将调用转交给 AudioFLAC\_bitreader\_delete，不传入参数。 | 已注释 | — |
| [0x104040](0x104040.c) | \`AudioFLAC\_bitreader\_read\_raw\_uint32\` | 将调用转交给 AudioFLAC\_bitreader\_read\_raw\_uint32，不传入参数。 | 已注释 | — |
| [0x104050](0x104050.c) | \`raw\_parse\` | 将调用转交给 raw\_parse，不传入参数。 | 已注释 | — |
| [0x104060](0x104060.c) | \`AudioFLAC\_stream\_decoder\_process\_until\_end\_of\_metadata\` | 将调用转交给 AudioFLAC\_stream\_decoder\_process\_until\_end\_of\_metadata，不传入参数。 | 已注释 | — |
| [0x104070](0x104070.c) | \`AudioFLAC\_stream\_decoder\_finish\` | 将调用转交给 AudioFLAC\_stream\_decoder\_finish，不传入参数。 | 已注释 | — |
| [0x104080](0x104080.c) | \`AudioFLAC\_fixed\_restore\_signal\` | 将调用转交给 AudioFLAC\_fixed\_restore\_signal，不传入参数。 | 已注释 | — |
| [0x104090](0x104090.c) | \`AudioFLAC\_bitreader\_read\_utf8\_uint32\` | 将调用转交给 AudioFLAC\_bitreader\_read\_utf8\_uint32，不传入参数。 | 已注释 | — |
| [0x1040a0](0x1040a0.c) | \`AudioFLAC\_format\_entropy\_coding\_method\_partitioned\_rice\_contents\_init\` | 功能未能确认。 | 未确认 | — |
| [0x1040b0](0x1040b0.c) | \`AudioFLAC\_bitreader\_reset\_read\_crc16\` | 将调用转交给 AudioFLAC\_bitreader\_reset\_read\_crc16，不传入参数。 | 已注释 | — |
| [0x1040c0](0x1040c0.c) | \`AudioFLAC\_bitreader\_new\` | 将调用转交给 AudioFLAC\_bitreader\_new，不传入参数。 | 已注释 | — |
| [0x1040d0](0x1040d0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1040e0](0x1040e0.c) | \`AudioFLAC\_bitreader\_is\_consumed\_byte\_aligned\` | 将调用转交给 AudioFLAC\_bitreader\_is\_consumed\_byte\_aligned，不传入参数。 | 已注释 | — |
| [0x1040f0](0x1040f0.c) | \`AudioFLAC\_stream\_decoder\_process\_oneframe\_stream\` | 将调用转交给 AudioFLAC\_stream\_decoder\_process\_oneframe\_stream，不传入参数。 | 已注释 | — |
| [0x104100](0x104100.c) | \`AudioFLAC\_bitreader\_bits\_left\_for\_byte\_alignment\` | 将调用转交给 AudioFLAC\_bitreader\_bits\_left\_for\_byte\_alignment，不传入参数。 | 已注释 | — |
| [0x104110](0x104110.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x104120](0x104120.c) | \`AudioFLAC\_format\_get\_max\_rice\_partition\_order\_from\_blocksize\` | 将调用转交给 AudioFLAC\_format\_get\_max\_rice\_partition\_order\_from\_blocksize，不传入参数。 | 已注释 | — |
| [0x104130](0x104130.c) | \`AudioFLACread\_frame\_header\_\` | 将调用转交给 AudioFLACread\_frame\_header\_，不传入参数。 | 已注释 | — |
| [0x104140](0x104140.c) | \`AudioFLAC\_format\_entropy\_coding\_method\_partitioned\_rice\_contents\_ensure\_size\` | 功能未能确认。 | 未确认 | — |
| [0x104150](0x104150.c) | \`AudioFLACfindsync\` | 将调用转交给 AudioFLACfindsync，不传入参数。 | 已注释 | — |
| [0x104160](0x104160.c) | \`AudioFLAC\_bitreader\_read\_byte\_block\_aligned\_no\_crc\` | 将调用转交给 AudioFLAC\_bitreader\_read\_byte\_block\_aligned\_no\_crc，不传入参数。 | 已注释 | — |
| [0x104170](0x104170.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x104180](0x104180.c) | \`AudioFLAC\_bitreader\_read\_raw\_uint64\` | 将调用转交给 AudioFLAC\_bitreader\_read\_raw\_uint64，不传入参数。 | 已注释 | — |
| [0x104190](0x104190.c) | \`AudioFLAC\_bitreader\_init\` | 将调用转交给 AudioFLAC\_bitreader\_init，不传入参数。 | 已注释 | — |
| [0x1041a0](0x1041a0.c) | \`AudioFLAC\_stream\_decoder\_get\_total\_samples\` | 将调用转交给 AudioFLAC\_stream\_decoder\_get\_total\_samples，不传入参数。 | 已注释 | — |
| [0x1041b0](0x1041b0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1041c0](0x1041c0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1041d8](0x1041d8.c) | \`FUN\_001041d8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104210](0x104210.c) | \`FUN\_00104210\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10424c](0x10424c.c) | \`FUN\_0010424c\` | 功能未能确认；函数体调用了 FUN\_001041d8。 | 未确认 | — |
| [0x104250](0x104250.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001041d8。 | 未确认 | — |
| [0x104298](0x104298.c) | \`\_INIT\_0\` | 功能未能确认；可见对 \_Jv\_RegisterClasses 的调用。 | 未确认 | — |
| [0x1042d0](0x1042d0.c) | \`AudioFLACDecInit\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x104338](0x104338.c) | \`AudioFLACDecExit\` | 调用 free 释放堆内存；调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x104e2c](0x104e2c.c) | \`FUN\_00104e2c\` | 功能未能确认；可见对 calloc、AudioFLAC\_stream\_decoder\_new 的调用。 | 未确认 | — |
| [0x104e30](0x104e30.c) | \`FLACDecInit\` | 功能未能确认；可见对 calloc、AudioFLAC\_stream\_decoder\_new 的调用。 | 未确认 | — |
| [0x104f30](0x104f30.c) | \`FLACDecExit\` | 功能未能确认；可见对 AudioFLAC\_stream\_decoder\_delete 的调用。 | 未确认 | — |
| [0x104f88](0x104f88.c) | \`FLACframeDec\` | 功能未能确认；可见对 AudioFLAC\_stream\_decoder\_process\_until\_end\_of\_metadata、raw\_parse 的调用。 | 未确认 | — |
| [0x1051e0](0x1051e0.c) | \`AudioFLACfile\_read\_callback\_\` | 功能未能确认；通过 lVar2 + 0x60 处的函数指针间接调用。 | 未确认 | — |
| [0x105258](0x105258.c) | \`AudioFLACfile\_eof\_callback\_\` | 直接返回常量 0。 | 已注释 | — |
| [0x105260](0x105260.c) | \`AudioFLACfindsync\` | 功能未能确认；可见对 AudioFLACframe\_sync\_、AudioFLAC\_bitreader\_reset\_read\_crc16 的调用。 | 未确认 | — |
| [0x105310](0x105310.c) | \`AudioFLACfuntion\` | 功能未能确认；可见对 AudioFLACfindsync、AudioFLAC\_stream\_decoder\_get\_total\_samples 的调用。 | 未确认 | — |
| [0x1054e8](0x1054e8.c) | \`FUN\_001054e8\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLAC\_bitreader\_read\_raw\_int32 的调用。 | 未确认 | — |
| [0x10579c](0x10579c.c) | \`FUN\_0010579c\` | 功能未能确认；检查条件 \*param\_2 != 0。 | 未确认 | — |
| [0x1057a0](0x1057a0.c) | \`FUN\_001057a0\` | 功能未能确认；检查条件 \*param\_2 != 0。 | 未确认 | — |
| [0x1058a4](0x1058a4.c) | \`FUN\_001058a4\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1058a8](0x1058a8.c) | \`FUN\_001058a8\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x105908](0x105908.c) | \`FUN\_00105908\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLAC\_bitreader\_skip\_byte\_block\_aligned\_no\_crc 的调用。 | 未确认 | — |
| [0x105b40](0x105b40.c) | \`FUN\_00105b40\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLAC\_bitreader\_read\_raw\_uint64 的调用。 | 未确认 | — |
| [0x105d54](0x105d54.c) | \`FUN\_00105d54\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLAC\_bitreader\_skip\_byte\_block\_aligned\_no\_crc 的调用。 | 未确认 | — |
| [0x105d58](0x105d58.c) | \`FUN\_00105d58\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLAC\_bitreader\_skip\_byte\_block\_aligned\_no\_crc 的调用。 | 未确认 | — |
| [0x105e8c](0x105e8c.c) | \`FUN\_00105e8c\` | 功能未能确认；可见对 calloc、AudioFLAC\_bitreader\_new 的调用。 | 未确认 | — |
| [0x105e90](0x105e90.c) | \`AudioFLAC\_stream\_decoder\_new\` | 功能未能确认；可见对 calloc、AudioFLAC\_bitreader\_new 的调用。 | 未确认 | — |
| [0x105ff8](0x105ff8.c) | \`AudioFLAC\_stream\_decoder\_finish\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_free、fclose 的调用。 | 未确认 | — |
| [0x106100](0x106100.c) | \`AudioFLAC\_stream\_decoder\_delete\` | 功能未能确认；可见对 AudioFLAC\_stream\_decoder\_finish、AudioFLAC\_bitreader\_delete 的调用。 | 未确认 | — |
| [0x106180](0x106180.c) | \`AudioFLAC\_stream\_decoder\_set\_md5\_checking\` | 功能未能确认。 | 未确认 | — |
| [0x1061a8](0x1061a8.c) | \`AudioFLAC\_stream\_decoder\_get\_state\` | 返回表达式 \*(undefined4 \*)\*param\_1 的值。 | 已注释 | — |
| [0x1061b8](0x1061b8.c) | \`AudioFLAC\_stream\_decoder\_get\_total\_samples\` | 功能未能确认。 | 未确认 | — |
| [0x1061d8](0x1061d8.c) | \`AudioFLAC\_stream\_decoder\_get\_channels\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 4) 的值。 | 已注释 | — |
| [0x1061e8](0x1061e8.c) | \`AudioFLAC\_stream\_decoder\_get\_channel\_assignment\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 8) 的值。 | 已注释 | — |
| [0x1061f8](0x1061f8.c) | \`AudioFLAC\_stream\_decoder\_get\_bits\_per\_sample\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x106208](0x106208.c) | \`AudioFLAC\_stream\_decoder\_get\_sample\_rate\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x10) 的值。 | 已注释 | — |
| [0x106218](0x106218.c) | \`AudioFLAC\_stream\_decoder\_get\_blocksize\` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x14) 的值。 | 已注释 | — |
| [0x106224](0x106224.c) | \`FUN\_00106224\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_clear 的调用。 | 未确认 | — |
| [0x106228](0x106228.c) | \`AudioFLAC\_stream\_decoder\_flush\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_clear 的调用。 | 未确认 | — |
| [0x106284](0x106284.c) | \`FUN\_00106284\` | 功能未能确认；可见对 AudioFLAC\_stream\_decoder\_flush 的调用。 | 未确认 | — |
| [0x106288](0x106288.c) | \`AudioFLAC\_stream\_decoder\_reset\` | 功能未能确认；可见对 AudioFLAC\_stream\_decoder\_flush 的调用。 | 未确认 | — |
| [0x1062f0](0x1062f0.c) | \`FUN\_001062f0\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_init、AudioFLAC\_stream\_decoder\_reset 的调用。 | 未确认 | — |
| [0x106430](0x106430.c) | \`AudioFLAC\_stream\_decoder\_init\_stream\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_init、AudioFLAC\_stream\_decoder\_reset 的调用。 | 未确认 | — |
| [0x106438](0x106438.c) | \`AudioFLAC\_stream\_decoder\_init\_FILE\` | 功能未能确认；函数体调用了 FUN\_001062f0。 | 未确认 | — |
| [0x1064d0](0x1064d0.c) | \`AudioFLAC\_stream\_decoder\_process\_until\_end\_of\_metadata\` | 功能未能确认；根据 \*(undefined4 \*)\*param\_1 分派处理分支。 | 未确认 | — |
| [0x10657c](0x10657c.c) | \`FUN\_0010657c\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0x1d8 处的操作。 | 未确认 | — |
| [0x106580](0x106580.c) | \`raw\_parse\` | 功能未能确认；可见将 1 写入 lVar3 偏移 0x1d8 处的操作。 | 未确认 | — |
| [0x106608](0x106608.c) | \`AudioFLACframe\_sync\_\` | 功能未能确认；可见对 AudioFLAC\_stream\_decoder\_get\_total\_samples、AudioFLAC\_bitreader\_is\_consumed\_byte\_aligned 的调用。 | 未确认 | — |
| [0x1067c8](0x1067c8.c) | \`AudioFLACread\_frame\_header\_\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLAC\_bitreader\_read\_utf8\_uint32 的调用。 | 未确认 | — |
| [0x106e78](0x106e78.c) | \`FUN\_00106e78\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_reset\_read\_crc16、AudioFLACread\_frame\_header\_ 的调用。 | 未确认 | — |
| [0x107b70](0x107b70.c) | \`AudioFLAC\_stream\_decoder\_process\_single\` | 功能未能确认；可见对 AudioFLACframe\_sync\_ 的调用。 | 未确认 | — |
| [0x107c40](0x107c40.c) | \`AudioFLAC\_stream\_decoder\_process\_until\_end\_of\_stream\` | 功能未能确认；可见对 AudioFLACframe\_sync\_ 的调用。 | 未确认 | — |
| [0x107cf0](0x107cf0.c) | \`AudioFLAC\_stream\_decoder\_process\_oneframe\_stream\` | 功能未能确认；可见对 AudioFLACframe\_sync\_ 的调用。 | 未确认 | — |
| [0x107dcc](0x107dcc.c) | \`FUN\_00107dcc\` | 功能未能确认；可见对 AudioFLACframe\_sync\_ 的调用。 | 未确认 | — |
| [0x107dd0](0x107dd0.c) | \`AudioFLAC\_stream\_decoder\_skip\_single\_frame\` | 功能未能确认；可见对 AudioFLACframe\_sync\_ 的调用。 | 未确认 | — |
| [0x107e70](0x107e70.c) | \`AudioFLAC\_bitmath\_ilog2\` | 功能未能确认。 | 未确认 | — |
| [0x107e90](0x107e90.c) | \`AudioFLAC\_bitmath\_silog2\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x107ed8](0x107ed8.c) | \`AudioFLAC\_bitmath\_silog2\_wide\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x107f20](0x107f20.c) | \`AudioFLAC\_crc8\_update\` | 功能未能确认。 | 未确认 | — |
| [0x107f40](0x107f40.c) | \`AudioFLAC\_crc8\_update\_block\` | 功能未能确认；检查条件 param\_2 != 0。 | 未确认 | — |
| [0x107f80](0x107f80.c) | \`AudioFLAC\_crc8\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x107fc8](0x107fc8.c) | \`AudioFLAC\_crc16\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x108018](0x108018.c) | \`FUN\_00108018\` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 未确认 | — |
| [0x1080c8](0x1080c8.c) | \`AudioFLACbitreader\_read\_from\_client\_\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1081e8](0x1081e8.c) | \`AudioFLAC\_bitreader\_new\` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0x1081f4](0x1081f4.c) | \`FUN\_001081f4\` | 功能未能确认；可见将 0x200 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1081f8](0x1081f8.c) | \`AudioFLAC\_bitreader\_init\` | 功能未能确认；可见将 0x200 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x10828c](0x10828c.c) | \`FUN\_0010828c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x108290](0x108290.c) | \`AudioFLAC\_bitreader\_free\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x1082cc](0x1082cc.c) | \`FUN\_001082cc\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1082d0](0x1082d0.c) | \`AudioFLAC\_bitreader\_delete\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1082f8](0x1082f8.c) | \`AudioFLAC\_bitreader\_clear\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 未确认 | — |
| [0x108310](0x108310.c) | \`AudioFLAC\_bitreader\_dump\` | 功能未能确认；可见对 fwrite、fputc 的调用。 | 未确认 | — |
| [0x108528](0x108528.c) | \`AudioFLAC\_bitreader\_reset\_read\_crc16\` | 功能未能确认。 | 未确认 | — |
| [0x108538](0x108538.c) | \`AudioFLAC\_bitreader\_get\_read\_crc16\` | 功能未能确认。 | 未确认 | — |
| [0x1085b0](0x1085b0.c) | \`AudioFLAC\_bitreader\_is\_consumed\_byte\_aligned\` | 返回表达式 (\*(uint \*)(param\_1 + 0x18) &amp; 7) == 0 的值。 | 已注释 | — |
| [0x1085c0](0x1085c0.c) | \`AudioFLAC\_bitreader\_bits\_left\_for\_byte\_alignment\` | 返回表达式 8 - (\*(uint \*)(param\_1 + 0x18) &amp; 7) 的值。 | 已注释 | — |
| [0x1085d8](0x1085d8.c) | \`AudioFLAC\_bitreader\_get\_input\_bits\_unconsumed\` | 功能未能确认。 | 未确认 | — |
| [0x1085f4](0x1085f4.c) | \`FUN\_001085f4\` | 功能未能确认；可见对 AudioFLACbitreader\_read\_from\_client\_ 的调用。 | 未确认 | — |
| [0x1085f8](0x1085f8.c) | \`AudioFLAC\_bitreader\_read\_raw\_uint32\` | 功能未能确认；可见对 AudioFLACbitreader\_read\_from\_client\_ 的调用。 | 未确认 | — |
| [0x1087d0](0x1087d0.c) | \`AudioFLAC\_bitreader\_read\_raw\_int32\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x108814](0x108814.c) | \`FUN\_00108814\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x108818](0x108818.c) | \`AudioFLAC\_bitreader\_read\_raw\_uint64\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x1088a8](0x1088a8.c) | \`AudioFLAC\_bitreader\_read\_uint32\_little\_endian\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x108960](0x108960.c) | \`AudioFLAC\_bitreader\_skip\_byte\_block\_aligned\_no\_crc\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLACbitreader\_read\_from\_client\_ 的调用。 | 未确认 | — |
| [0x108a50](0x108a50.c) | \`AudioFLAC\_bitreader\_skip\_bits\_no\_crc\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_skip\_byte\_block\_aligned\_no\_crc、AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x108b18](0x108b18.c) | \`AudioFLAC\_bitreader\_read\_byte\_block\_aligned\_no\_crc\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32、AudioFLACbitreader\_read\_from\_client\_ 的调用。 | 未确认 | — |
| [0x108c50](0x108c50.c) | \`AudioFLAC\_bitreader\_read\_unary\_unsigned\` | 功能未能确认；可见对 AudioFLACbitreader\_read\_from\_client\_ 的调用。 | 未确认 | — |
| [0x108ec4](0x108ec4.c) | \`FUN\_00108ec4\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_unary\_unsigned、AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x108ec8](0x108ec8.c) | \`AudioFLAC\_bitreader\_read\_rice\_signed\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_unary\_unsigned、AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x108f60](0x108f60.c) | \`AudioFLAC\_bitreader\_read\_rice\_signed\_block\` | 功能未能确认；可见对 AudioFLACbitreader\_read\_from\_client\_ 的调用。 | 未确认 | — |
| [0x109318](0x109318.c) | \`AudioFLAC\_bitreader\_read\_utf8\_uint32\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x1094c4](0x1094c4.c) | \`FUN\_001094c4\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x1094c8](0x1094c8.c) | \`AudioFLAC\_bitreader\_read\_utf8\_uint64\` | 功能未能确认；可见对 AudioFLAC\_bitreader\_read\_raw\_uint32 的调用。 | 未确认 | — |
| [0x109690](0x109690.c) | \`AudioFLAC\_fixed\_restore\_signal\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1097e0](0x1097e0.c) | \`AudioFLAC\_format\_get\_max\_rice\_partition\_order\_from\_blocksize\` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x109810](0x109810.c) | \`AudioFLAC\_format\_get\_max\_rice\_partition\_order\_from\_blocksize\_limited\_max\_and\_predictor\_order\` | 功能未能确认。 | 未确认 | — |
| [0x109840](0x109840.c) | \`AudioFLAC\_format\_get\_max\_rice\_partition\_order\` | 功能未能确认。 | 未确认 | — |
| [0x109870](0x109870.c) | \`AudioFLAC\_format\_entropy\_coding\_method\_partitioned\_rice\_contents\_init\` | 功能未能确认；可见将 0 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x10987c](0x10987c.c) | \`FUN\_0010987c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x109880](0x109880.c) | \`AudioFLAC\_format\_entropy\_coding\_method\_partitioned\_rice\_contents\_clear\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1098b8](0x1098b8.c) | \`AudioFLAC\_format\_entropy\_coding\_method\_partitioned\_rice\_contents\_ensure\_size\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x109960](0x109960.c) | \`AudioFLAC\_lpc\_restore\_signal\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1099c8](0x1099c8.c) | \`AudioFLAC\_lpc\_restore\_signal\_wide\` | 功能未能确认；可见对 AudioFLAC\_bitmath\_silog2\_wide 的调用。 | 未确认 | — |
| [0x109a98](0x109a98.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11c000](0x11c000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c008](0x11c008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c010](0x11c010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c018](0x11c018.c) | \`&lt;EXTERNAL&gt;::fputc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c020](0x11c020.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c028](0x11c028.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c030](0x11c030.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c038](0x11c038.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c040](0x11c040.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c048](0x11c048.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c050](0x11c050.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c058](0x11c058.c) | \`&lt;EXTERNAL&gt;::\_Jv\_RegisterClasses\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c060](0x11c060.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11c068](0x11c068.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11c070](0x11c070.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
