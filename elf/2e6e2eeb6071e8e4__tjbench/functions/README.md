<!-- index_readmes.py -->

# tjbench · ARM:LE:32:v8 · 2e6e2eeb6071 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 111 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 3 · 待运行验证 1

建议从 0x11e8c → 0x11460 → 0x12060 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11120–0x176b8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11120](0x11120.c) | `_DT_INIT` | 将调用转交给 FUN\_00011ebc，不传入参数。 | 已注释 | — |
| [0x11140](0x11140.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x1114c](0x1114c.c) | `<EXTERNAL>::tjAlloc` | 通过过程链接表转发对 tjAlloc 的调用。 | 已注释 | — |
| [0x11158](0x11158.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x11164](0x11164.c) | `<EXTERNAL>::tjGetErrorStr` | 通过过程链接表转发对 tjGetErrorStr 的调用。 | 已注释 | — |
| [0x11170](0x11170.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x1117c](0x1117c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x11188](0x11188.c) | `<EXTERNAL>::tjTransform` | 通过过程链接表转发对 tjTransform 的调用。 | 已注释 | — |
| [0x11194](0x11194.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x111a0](0x111a0.c) | `<EXTERNAL>::longjmp` | 通过过程链接表转发对 longjmp 的调用。 | 已注释 | — |
| [0x111ac](0x111ac.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x111b8](0x111b8.c) | `<EXTERNAL>::_setjmp` | 通过过程链接表转发对 \_setjmp 的调用。 | 已注释 | — |
| [0x111c4](0x111c4.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x111d0](0x111d0.c) | `<EXTERNAL>::tjCompressFromYUV` | 通过过程链接表转发对 tjCompressFromYUV 的调用。 | 已注释 | — |
| [0x111dc](0x111dc.c) | `<EXTERNAL>::ferror` | 通过过程链接表转发对 ferror 的调用。 | 已注释 | — |
| [0x111e8](0x111e8.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x111f4](0x111f4.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x11200](0x11200.c) | `<EXTERNAL>::tjInitTransform` | 通过过程链接表转发对 tjInitTransform 的调用。 | 已注释 | — |
| [0x1120c](0x1120c.c) | `<EXTERNAL>::tjFree` | 通过过程链接表转发对 tjFree 的调用。 | 已注释 | — |
| [0x11218](0x11218.c) | `<EXTERNAL>::tjBufSize` | 通过过程链接表转发对 tjBufSize 的调用。 | 已注释 | — |
| [0x11224](0x11224.c) | `<EXTERNAL>::tjEncodeYUV3` | 通过过程链接表转发对 tjEncodeYUV3 的调用。 | 已注释 | — |
| [0x11230](0x11230.c) | `<EXTERNAL>::tjInitCompress` | 通过过程链接表转发对 tjInitCompress 的调用。 | 已注释 | — |
| [0x1123c](0x1123c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x1124c](0x1124c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x11258](0x11258.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x11264](0x11264.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x11270](0x11270.c) | `<EXTERNAL>::jpeg_std_error` | 通过过程链接表转发对 jpeg\_std\_error 的调用。 | 已注释 | — |
| [0x1127c](0x1127c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x11288](0x11288.c) | `<EXTERNAL>::tjDecodeYUV` | 通过过程链接表转发对 tjDecodeYUV 的调用。 | 已注释 | — |
| [0x11294](0x11294.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x112a0](0x112a0.c) | `<EXTERNAL>::jpeg_destroy_decompress` | 通过过程链接表转发对 jpeg\_destroy\_decompress 的调用。 | 已注释 | — |
| [0x112ac](0x112ac.c) | `<EXTERNAL>::log10` | 通过过程链接表转发对 log10 的调用。 | 已注释 | — |
| [0x112b8](0x112b8.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x112c4](0x112c4.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x112d0](0x112d0.c) | `<EXTERNAL>::jpeg_calc_output_dimensions` | 通过过程链接表转发对 jpeg\_calc\_output\_dimensions 的调用。 | 已注释 | — |
| [0x112dc](0x112dc.c) | `<EXTERNAL>::__ctype_toupper_loc` | 通过过程链接表转发对 \_\_ctype\_toupper\_loc 的调用。 | 已注释 | — |
| [0x112f4](0x112f4.c) | `<EXTERNAL>::tjInitDecompress` | 通过过程链接表转发对 tjInitDecompress 的调用。 | 已注释 | — |
| [0x11300](0x11300.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x1130c](0x1130c.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x11318](0x11318.c) | `<EXTERNAL>::jpeg_CreateCompress` | 通过过程链接表转发对 jpeg\_CreateCompress 的调用。 | 已注释 | — |
| [0x11324](0x11324.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11330](0x11330.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x1133c](0x1133c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x11348](0x11348.c) | `<EXTERNAL>::ungetc` | 通过过程链接表转发对 ungetc 的调用。 | 已注释 | — |
| [0x11354](0x11354.c) | `<EXTERNAL>::tjCompress2` | 通过过程链接表转发对 tjCompress2 的调用。 | 已注释 | — |
| [0x11360](0x11360.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1136c](0x1136c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x11378](0x11378.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x11384](0x11384.c) | `<EXTERNAL>::tjDecompressToYUV2` | 通过过程链接表转发对 tjDecompressToYUV2 的调用。 | 已注释 | — |
| [0x11390](0x11390.c) | `<EXTERNAL>::tjDestroy` | 通过过程链接表转发对 tjDestroy 的调用。 | 已注释 | — |
| [0x113a0](0x113a0.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x113ac](0x113ac.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x113b8](0x113b8.c) | `<EXTERNAL>::tjGetScalingFactors` | 通过过程链接表转发对 tjGetScalingFactors 的调用。 | 已注释 | — |
| [0x113c4](0x113c4.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x113d0](0x113d0.c) | `<EXTERNAL>::ceil` | 通过过程链接表转发对 ceil 的调用。 | 已注释 | — |
| [0x113dc](0x113dc.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x113e8](0x113e8.c) | `<EXTERNAL>::jpeg_destroy_compress` | 通过过程链接表转发对 jpeg\_destroy\_compress 的调用。 | 已注释 | — |
| [0x113f4](0x113f4.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x11400](0x11400.c) | `<EXTERNAL>::tjBufSizeYUV2` | 通过过程链接表转发对 tjBufSizeYUV2 的调用。 | 已注释 | — |
| [0x1140c](0x1140c.c) | `<EXTERNAL>::tjDecompressHeader3` | 通过过程链接表转发对 tjDecompressHeader3 的调用。 | 已注释 | — |
| [0x11418](0x11418.c) | `<EXTERNAL>::putc` | 通过过程链接表转发对 putc 的调用。 | 已注释 | — |
| [0x11424](0x11424.c) | `<EXTERNAL>::tjDecompress2` | 通过过程链接表转发对 tjDecompress2 的调用。 | 已注释 | — |
| [0x11430](0x11430.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x1143c](0x1143c.c) | `<EXTERNAL>::jpeg_CreateDecompress` | 通过过程链接表转发对 jpeg\_CreateDecompress 的调用。 | 已注释 | — |
| [0x11448](0x11448.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x11454](0x11454.c) | `<EXTERNAL>::getc` | 通过过程链接表转发对 getc 的调用。 | 已注释 | — |
| [0x11460](0x11460.c) | `FUN_00011460` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 tjGetScalingFactors、strrchr、strcasecmp、putchar、strtol，使用字符串 ".bmp"，并访问全局量 DAT\_0002a2ac，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11e8c](0x11e8c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11ebc](0x11ebc.c) | `FUN_00011ebc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11ee0](0x11ee0.c) | `FUN_00011ee0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11f04](0x11f04.c) | `FUN_00011f04` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11f30](0x11f30.c) | `_FINI_0` | ELF 退出清理，0x2a288 标记非零时直接返回，否则调用 0x11ee0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11f48](0x11f48.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12060](0x12060.c) | `FUN_00012060` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 log10、ABS、ceil、snprintf，使用字符串 "%%.0f"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120c8](0x120c8.c) | `FUN_000120c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 undefined1、FUN\_000173b8、snprintf、tjInitDecompress、tjGetErrorStr，使用字符串 "\_Q%d"，并访问全局量 DAT\_0002a154，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x129b8](0x129b8.c) | `FUN_000129b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、\_\_errno\_location、strerror、printf、s，使用字符串 "ERROR in line %d while %s: %s "，并访问全局量 DAT\_00018c88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133b0](0x133b0.c) | `FUN_000133b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 undefined1、fopen、\_\_errno\_location、strerror、printf，使用字符串 "rb"，并访问全局量 DAT\_00018c88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13fec](0x13fec.c) | `FUN_00013fec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、puts、Inputfile、codec、decompression，使用字符串 "USAGE: %s "，并访问全局量 DAT\_0002a2a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x142d8](0x142d8.c) | `FUN_000142d8` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat、NAN，操作全局量 DAT\_00018f00、LAB\_00014332，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14a9c](0x14a9c.c) | `FUN_00014a9c` | 内部函数：作为内部辅助例程执行数据处理；调用 longjmp。 | 已确认（静态）、重点复核 | — |
| [0x14ab0](0x14ab0.c) | `FUN_00014ab0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、builtin\_strncpy、loadbmp、fopen、\_\_errno\_location，使用字符串 "loadbmp()"，并访问全局量 DAT\_0002a1cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14df8](0x14df8.c) | `FUN_00014df8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、fopen、\_\_errno\_location、strerror、snprintf，使用字符串 "wb"，并访问全局量 LAB\_000142c8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150dc](0x150dc.c) | `FUN_000150dc` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150e8](0x150e8.c) | `FUN_000150e8` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1517c](0x1517c.c) | `FUN_0001517c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3a0、0x3b0、0x3c0。 | 已确认（静态）、重点复核 | — |
| [0x15364](0x15364.c) | `FUN_00015364` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3b0、0x3c0、0x3d0。 | 已确认（静态）、重点复核 | — |
| [0x1566c](0x1566c.c) | `FUN_0001566c` | 内部函数：作为内部辅助例程执行数据处理；调用 fread、getc，操作全局量 LAB\_00015730、LAB\_00015742，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15c4c](0x15c4c.c) | `FUN_00015c4c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00015585，读写参数对象字段，使用常量 0x1566d。 | 已确认（静态）、重点复核 | — |
| [0x15c78](0x15c78.c) | `FUN_00015c78` | 内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ce0](0x15ce0.c) | `FUN_00015ce0` | 内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15dac](0x15dac.c) | `FUN_00015dac` | 内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15df0](0x15df0.c) | `FUN_00015df0` | 内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15e68](0x15e68.c) | `FUN_00015e68` | 内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15e90](0x15e90.c) | `FUN_00015e90` | 内部函数：作为内部辅助例程执行数据处理；调用 getc，操作全局量 LAB\_00015f3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15f64](0x15f64.c) | `FUN_00015f64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00015e90，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15fc0](0x15fc0.c) | `FUN_00015fc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00015e90，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ff4](0x15ff4.c) | `FUN_00015ff4` | 内部函数：作为内部辅助例程执行数据处理；调用 getc、FUN\_00015e90、FUN\_00017140，操作全局量 LAB\_00016024、LAB\_00016144，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16238](0x16238.c) | `FUN_00016238` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00015c75，读写参数对象字段，使用常量 0x15ff5。 | 已确认（静态）、重点复核 | — |
| [0x1625c](0x1625c.c) | `FUN_0001625c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 undefined1、VectorShiftRight、VectorCopyNarrow、VectorShiftLeft、memset，操作全局量 LAB\_00016422，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x167b4](0x167b4.c) | `FUN_000167b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x168b8](0x168b8.c) | `FUN_000168b8` | 内部函数：作为内部辅助例程执行数据处理；调用 putc，操作全局量 LAB\_00016a86、LAB\_0001692a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16a8c](0x16a8c.c) | `FUN_00016a8c` | 内部函数：作为内部辅助例程执行数据处理；调用 fwrite、FUN\_000168b8、putc、fflush、ferror，操作全局量 LAB\_00016b5e、LAB\_00016ab2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16d7c](0x16d7c.c) | `FUN_00016d7c` | 内部函数：作为内部辅助例程执行数据处理；调用 jpeg\_calc\_output\_dimensions，操作全局量 DAT\_000168b5、LAB\_00016e48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17008](0x17008.c) | `FUN_00017008` | 内部函数：作为内部辅助例程执行数据处理；调用 fflush、ferror，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001702a） 按原厂 ELF（Thumb）反汇编至警告点：0x1702a: 0x17026 ldr r2, \[r3\]；0x1702a bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1708c](0x1708c.c) | `FUN_0001708c` | 内部函数：作为内部辅助例程执行数据处理；调用 jpeg\_calc\_output\_dimensions，操作全局量 LAB\_00017030\_1、LAB\_00016ea4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17140](0x17140.c) | `FUN_00017140` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00017178，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00017170） 按原厂 ELF（Thumb）由 0x17166 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x17178+k\*0x10（k=0..31，首 0x17178、末 0x17368）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x173b8](0x173b8.c) | `FUN_000173b8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00017400，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000173f8） 警告地址 0x173f8 不在本函数范围 \[0x173b8, 0x173be) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x173be](0x173be.c) | `FUN_000173be` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00017400，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000173f8） 按原厂 ELF（Thumb）由 0x173ee 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x17400+k\*0x10（k=0..31，首 0x17400、末 0x175f0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x1764c](0x1764c.c) | `FUN_0001764c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000173be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17674](0x17674.c) | `FUN_00017674` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x176b8](0x176b8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
