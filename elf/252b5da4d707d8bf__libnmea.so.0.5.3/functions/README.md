<!-- index_readmes.py -->

# libnmea.so.0.5.3 · ARM:LE:32:v8 · 252b5da4d707 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 195 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 1 · 待运行验证 2

建议从 0x120d4 → 0x12110 → 0x12138 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11b54–0x15044](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11b54](0x11b54.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x11b74](0x11b74.c) | `nmea_gen_GPGSA` | 通过过程链接表转发对 nmea\_gen\_GPGSA 的调用。 | 已注释 | — |
| [0x11b80](0x11b80.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x11b8c](0x11b8c.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x11b98](0x11b98.c) | `nmea_GPGSA2info` | 通过过程链接表转发对 nmea\_GPGSA2info 的调用。 | 已注释 | — |
| [0x11ba4](0x11ba4.c) | `nmea_calc_crc` | 通过过程链接表转发对 nmea\_calc\_crc 的调用。 | 已注释 | — |
| [0x11bb0](0x11bb0.c) | `nmea_pack_type` | 通过过程链接表转发对 nmea\_pack\_type 的调用。 | 已注释 | — |
| [0x11bc0](0x11bc0.c) | `nmea_degree2radian` | 通过过程链接表转发对 nmea\_degree2radian 的调用。 | 已注释 | — |
| [0x11bcc](0x11bcc.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11bd8](0x11bd8.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x11be4](0x11be4.c) | `nmea_GPGSV2info` | 通过过程链接表转发对 nmea\_GPGSV2info 的调用。 | 已注释 | — |
| [0x11bf0](0x11bf0.c) | `<EXTERNAL>::sincos` | 通过过程链接表转发对 sincos 的调用。 | 已注释 | — |
| [0x11bfc](0x11bfc.c) | `nmea_parse_GPVTG` | 通过过程链接表转发对 nmea\_parse\_GPVTG 的调用。 | 已注释 | — |
| [0x11c0c](0x11c0c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11c18](0x11c18.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x11c24](0x11c24.c) | `<EXTERNAL>::ceil` | 通过过程链接表转发对 ceil 的调用。 | 已注释 | — |
| [0x11c30](0x11c30.c) | `nmea_parse_GPGSA` | 通过过程链接表转发对 nmea\_parse\_GPGSA 的调用。 | 已注释 | — |
| [0x11c3c](0x11c3c.c) | `<EXTERNAL>::atan2` | 通过过程链接表转发对 atan2 的调用。 | 已注释 | — |
| [0x11c48](0x11c48.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x11c54](0x11c54.c) | `nmea_info2GPVTG` | 通过过程链接表转发对 nmea\_info2GPVTG 的调用。 | 已注释 | — |
| [0x11c60](0x11c60.c) | `nmea_igen_static_reset` | 通过过程链接表转发对 nmea\_igen\_static\_reset 的调用。 | 已注释 | — |
| [0x11c6c](0x11c6c.c) | `nmea_atoi` | 通过过程链接表转发对 nmea\_atoi 的调用。 | 已注释 | — |
| [0x11c78](0x11c78.c) | `nmea_printf` | 通过过程链接表转发对 nmea\_printf 的调用。 | 已注释 | — |
| [0x11c84](0x11c84.c) | `nmea_GPRMC2info` | 通过过程链接表转发对 nmea\_GPRMC2info 的调用。 | 已注释 | — |
| [0x11c90](0x11c90.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x11c9c](0x11c9c.c) | `nmea_gen_GPVTG` | 通过过程链接表转发对 nmea\_gen\_GPVTG 的调用。 | 已注释 | — |
| [0x11ca8](0x11ca8.c) | `nmea_parser_push` | 通过过程链接表转发对 nmea\_parser\_push 的调用。 | 已注释 | — |
| [0x11cb4](0x11cb4.c) | `nmea_zero_GPRMC` | 通过过程链接表转发对 nmea\_zero\_GPRMC 的调用。 | 已注释 | — |
| [0x11cc0](0x11cc0.c) | `nmea_parser_drop` | 通过过程链接表转发对 nmea\_parser\_drop 的调用。 | 已注释 | — |
| [0x11ccc](0x11ccc.c) | `nmea_gen_GPRMC` | 通过过程链接表转发对 nmea\_gen\_GPRMC 的调用。 | 已注释 | — |
| [0x11cd8](0x11cd8.c) | `nmea_gsv_npack` | 通过过程链接表转发对 nmea\_gsv\_npack 的调用。 | 已注释 | — |
| [0x11ce4](0x11ce4.c) | `<EXTERNAL>::acos` | 通过过程链接表转发对 acos 的调用。 | 已注释 | — |
| [0x11cf0](0x11cf0.c) | `nmea_info2pos` | 通过过程链接表转发对 nmea\_info2pos 的调用。 | 已注释 | — |
| [0x11cfc](0x11cfc.c) | `nmea_radian2ndeg` | 通过过程链接表转发对 nmea\_radian2ndeg 的调用。 | 已注释 | — |
| [0x11d08](0x11d08.c) | `nmea_random` | 通过过程链接表转发对 nmea\_random 的调用。 | 已注释 | — |
| [0x11d14](0x11d14.c) | `nmea_trace_buff` | 通过过程链接表转发对 nmea\_trace\_buff 的调用。 | 已注释 | — |
| [0x11d20](0x11d20.c) | `__nmea_create_generator` | 通过过程链接表转发对 \_\_nmea\_create\_generator 的调用。 | 已注释 | — |
| [0x11d2c](0x11d2c.c) | `nmea_parser_queue_clear` | 通过过程链接表转发对 nmea\_parser\_queue\_clear 的调用。 | 已注释 | — |
| [0x11d38](0x11d38.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x11d44](0x11d44.c) | `nmea_error` | 通过过程链接表转发对 nmea\_error 的调用。 | 已注释 | — |
| [0x11d50](0x11d50.c) | `nmea_info2GPGSA` | 通过过程链接表转发对 nmea\_info2GPGSA 的调用。 | 已注释 | — |
| [0x11d5c](0x11d5c.c) | `nmea_gen_GPGGA` | 通过过程链接表转发对 nmea\_gen\_GPGGA 的调用。 | 已注释 | — |
| [0x11d68](0x11d68.c) | `nmea_gen_loop` | 通过过程链接表转发对 nmea\_gen\_loop 的调用。 | 已注释 | — |
| [0x11d74](0x11d74.c) | `<EXTERNAL>::modf` | 通过过程链接表转发对 modf 的调用。 | 已注释 | — |
| [0x11d8c](0x11d8c.c) | `<EXTERNAL>::sin` | 通过过程链接表转发对 sin 的调用。 | 已注释 | — |
| [0x11d98](0x11d98.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x11da4](0x11da4.c) | `nmea_parser_buff_clear` | 通过过程链接表转发对 nmea\_parser\_buff\_clear 的调用。 | 已注释 | — |
| [0x11db0](0x11db0.c) | `nmea_gen_init` | 通过过程链接表转发对 nmea\_gen\_init 的调用。 | 已注释 | — |
| [0x11dbc](0x11dbc.c) | `nmea_parser_real_push` | 通过过程链接表转发对 nmea\_parser\_real\_push 的调用。 | 已注释 | — |
| [0x11dc8](0x11dc8.c) | `nmea_zero_GPGGA` | 通过过程链接表转发对 nmea\_zero\_GPGGA 的调用。 | 已注释 | — |
| [0x11dd4](0x11dd4.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11de0](0x11de0.c) | `nmea_gen_add` | 通过过程链接表转发对 nmea\_gen\_add 的调用。 | 已注释 | — |
| [0x11dec](0x11dec.c) | `<EXTERNAL>::atan` | 通过过程链接表转发对 atan 的调用。 | 已注释 | — |
| [0x11df8](0x11df8.c) | `nmea_zero_GPGSV` | 通过过程链接表转发对 nmea\_zero\_GPGSV 的调用。 | 已注释 | — |
| [0x11e04](0x11e04.c) | `nmea_igen_rotate_reset` | 通过过程链接表转发对 nmea\_igen\_rotate\_reset 的调用。 | 已注释 | — |
| [0x11e10](0x11e10.c) | `<EXTERNAL>::asin` | 通过过程链接表转发对 asin 的调用。 | 已注释 | — |
| [0x11e1c](0x11e1c.c) | `nmea_info2GPGSV` | 通过过程链接表转发对 nmea\_info2GPGSV 的调用。 | 已注释 | — |
| [0x11e28](0x11e28.c) | `nmea_time_now` | 通过过程链接表转发对 nmea\_time\_now 的调用。 | 已注释 | — |
| [0x11e34](0x11e34.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x11e44](0x11e44.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x11e50](0x11e50.c) | `nmea_gen_destroy` | 通过过程链接表转发对 nmea\_gen\_destroy 的调用。 | 已注释 | — |
| [0x11e54](0x11e54.c) | `nmea_gen_destroy` | 通过过程链接表转发对 nmea\_gen\_destroy 的调用。 | 已注释 | — |
| [0x11e60](0x11e60.c) | `nmea_parse_GPRMC` | 通过过程链接表转发对 nmea\_parse\_GPRMC 的调用。 | 已注释 | — |
| [0x11e6c](0x11e6c.c) | `nmea_parse_GPGGA` | 通过过程链接表转发对 nmea\_parse\_GPGGA 的调用。 | 已注释 | — |
| [0x11e88](0x11e88.c) | `<EXTERNAL>::gmtime` | 通过过程链接表转发对 gmtime 的调用。 | 已注释 | — |
| [0x11e94](0x11e94.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x11ea0](0x11ea0.c) | `nmea_move_horz` | 通过过程链接表转发对 nmea\_move\_horz 的调用。 | 已注释 | — |
| [0x11eac](0x11eac.c) | `nmea_parse_GPGSV` | 通过过程链接表转发对 nmea\_parse\_GPGSV 的调用。 | 已注释 | — |
| [0x11eb8](0x11eb8.c) | `nmea_gen_GPGSV` | 通过过程链接表转发对 nmea\_gen\_GPGSV 的调用。 | 已注释 | — |
| [0x11ec4](0x11ec4.c) | `<EXTERNAL>::tan` | 通过过程链接表转发对 tan 的调用。 | 已注释 | — |
| [0x11ed0](0x11ed0.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x11edc](0x11edc.c) | `nmea_info2GPRMC` | 通过过程链接表转发对 nmea\_info2GPRMC 的调用。 | 已注释 | — |
| [0x11ee8](0x11ee8.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x11ef4](0x11ef4.c) | `nmea_atof` | 通过过程链接表转发对 nmea\_atof 的调用。 | 已注释 | — |
| [0x11f00](0x11f00.c) | `<EXTERNAL>::cos` | 通过过程链接表转发对 cos 的调用。 | 已注释 | — |
| [0x11f0c](0x11f0c.c) | `nmea_ndeg2degree` | 通过过程链接表转发对 nmea\_ndeg2degree 的调用。 | 已注释 | — |
| [0x11f18](0x11f18.c) | `nmea_property` | 通过过程链接表转发对 nmea\_property 的调用。 | 已注释 | — |
| [0x11f24](0x11f24.c) | `nmea_zero_GPVTG` | 通过过程链接表转发对 nmea\_zero\_GPVTG 的调用。 | 已注释 | — |
| [0x11f30](0x11f30.c) | `_nmea_parse_time` | 通过过程链接表转发对 \_nmea\_parse\_time 的调用。 | 已注释 | — |
| [0x11f3c](0x11f3c.c) | `nmea_ndeg2radian` | 通过过程链接表转发对 nmea\_ndeg2radian 的调用。 | 已注释 | — |
| [0x11f48](0x11f48.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x11f54](0x11f54.c) | `nmea_scanf` | 通过过程链接表转发对 nmea\_scanf 的调用。 | 已注释 | — |
| [0x11f60](0x11f60.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x11f6c](0x11f6c.c) | `<EXTERNAL>::sqrt` | 通过过程链接表转发对 sqrt 的调用。 | 已注释 | — |
| [0x11f78](0x11f78.c) | `nmea_GPVTG2info` | 通过过程链接表转发对 nmea\_GPVTG2info 的调用。 | 已注释 | — |
| [0x11f84](0x11f84.c) | `nmea_find_tail` | 通过过程链接表转发对 nmea\_find\_tail 的调用。 | 已注释 | — |
| [0x11f90](0x11f90.c) | `nmea_radian2degree` | 通过过程链接表转发对 nmea\_radian2degree 的调用。 | 已注释 | — |
| [0x11fac](0x11fac.c) | `nmea_zero_INFO` | 通过过程链接表转发对 nmea\_zero\_INFO 的调用。 | 已注释 | — |
| [0x11fb8](0x11fb8.c) | `nmea_pos2info` | 通过过程链接表转发对 nmea\_pos2info 的调用。 | 已注释 | — |
| [0x11fc4](0x11fc4.c) | `nmea_GPGGA2info` | 通过过程链接表转发对 nmea\_GPGGA2info 的调用。 | 已注释 | — |
| [0x11fd0](0x11fd0.c) | `nmea_zero_GPGSA` | 通过过程链接表转发对 nmea\_zero\_GPGSA 的调用。 | 已注释 | — |
| [0x11fdc](0x11fdc.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x11fe8](0x11fe8.c) | `nmea_info2GPGGA` | 通过过程链接表转发对 nmea\_info2GPGGA 的调用。 | 已注释 | — |
| [0x11ff4](0x11ff4.c) | `nmea_parser_pop` | 通过过程链接表转发对 nmea\_parser\_pop 的调用。 | 已注释 | — |
| [0x12000](0x12000.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x12024](0x12024.c) | `FUN_00012024` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12050](0x12050.c) | `FUN_00012050` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12084](0x12084.c) | `_FINI_0` | ELF 退出清理，0x261d8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11bcc 调用 \_\_cxa\_finalize，再调用 0x12024 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x120c4](0x120c4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x120c8](0x120c8.c) | `nmea_property` | 返回表达式 &amp;DAT\_000261cc 的值。 | 已注释 | — |
| [0x120d4](0x120d4.c) | `nmea_trace` | 实现 nmea\_trace：输出日志或调试信息；调用 nmea\_property、vsnprintf，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12110](0x12110.c) | `nmea_trace_buff` | 实现 nmea\_trace\_buff：输出日志或调试信息；调用 nmea\_property，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00012132） 按原厂 ELF（Thumb）反汇编至警告点：0x12132: 0x2132 bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x12138](0x12138.c) | `nmea_error` | 实现 nmea\_error：输出日志或调试信息；调用 nmea\_property、vsnprintf，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12178](0x12178.c) | `nmea_gen_GPGGA` | 将调用转交给 nmea\_printf。 | 已注释 | — |
| [0x121f0](0x121f0.c) | `nmea_gen_GPGGA_CP` | 将调用转交给 nmea\_printf。 | 已注释 | — |
| [0x12250](0x12250.c) | `nmea_gen_GPGSA` | 将调用转交给 nmea\_printf。 | 已注释 | — |
| [0x122b8](0x122b8.c) | `nmea_gen_GPGSV` | 将调用转交给 nmea\_printf。 | 已注释 | — |
| [0x1231c](0x1231c.c) | `nmea_gen_GPRMC` | 将调用转交给 nmea\_printf。 | 已注释 | — |
| [0x12398](0x12398.c) | `nmea_gen_GPRMC_CP` | 将调用转交给 nmea\_printf。 | 已注释 | — |
| [0x12400](0x12400.c) | `nmea_gen_GPVTG` | 将调用转交给 nmea\_printf。 | 已注释 | — |
| [0x1244c](0x1244c.c) | `nmea_gen_PASCD_CP` | 实现 nmea\_gen\_PASCD\_CP：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memset、sprintf、nmea\_printf，使用字符串 "src/generate.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12580](0x12580.c) | `nmea_info2GPGGA` | 实现 nmea\_info2GPGGA：处理相关业务逻辑；调用 nmea\_zero\_GPGGA、ABS，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x125f8](0x125f8.c) | `nmea_info2GPGSA` | 实现 nmea\_info2GPGSA：处理相关业务逻辑；调用 nmea\_zero\_GPGSA，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1263c](0x1263c.c) | `nmea_gsv_npack` | 实现 nmea\_gsv\_npack：处理相关业务逻辑；调用 VectorSignedFixedToFloat、ceil，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1265c](0x1265c.c) | `nmea_info2GPGSV` | 实现 nmea\_info2GPGSV：处理相关业务逻辑；调用 nmea\_zero\_GPGSV、nmea\_gsv\_npack、FUN\_0001501c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x126bc](0x126bc.c) | `nmea_info2GPRMC` | 实现 nmea\_info2GPRMC：处理相关业务逻辑；调用 nmea\_zero\_GPRMC、ABS，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12770](0x12770.c) | `nmea_info2GPVTG` | 实现 nmea\_info2GPVTG：处理相关业务逻辑；调用 nmea\_zero\_GPVTG，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x127b0](0x127b0.c) | `nmea_generate` | 实现 nmea\_generate：处理相关业务逻辑；调用 nmea\_info2GPGGA、nmea\_gen\_GPGGA、nmea\_gsv\_npack、nmea\_info2GPGSV、nmea\_gen\_GPGSV，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x128c0](0x128c0.c) | `nmea_igen_noise_init` | 直接返回常量 1。 | 已注释 | — |
| [0x128c4](0x128c4.c) | `nmea_igen_static_reset` | 实现 nmea\_igen\_static\_reset：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x10e。 | 已确认（静态）、重点复核 | — |
| [0x12934](0x12934.c) | `nmea_igen_static_init` | 实现 nmea\_igen\_static\_init：初始化、分配或创建对象并建立所需关联；调用 nmea\_igen\_static\_reset，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12944](0x12944.c) | `nmea_igen_rotate_reset` | 实现 nmea\_igen\_rotate\_reset：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12990](0x12990.c) | `nmea_igen_rotate_init` | 实现 nmea\_igen\_rotate\_init：初始化、分配或创建对象并建立所需关联；调用 nmea\_igen\_rotate\_reset，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129a0](0x129a0.c) | `nmea_igen_pos_rmove_init` | 实现 nmea\_igen\_pos\_rmove\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x40340000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129c8](0x129c8.c) | `nmea_igen_pos_rmove_destroy` | 直接返回常量 1。 | 已注释 | — |
| [0x129cc](0x129cc.c) | `nmea_igen_static_loop` | 实现 nmea\_igen\_static\_loop：处理相关业务逻辑；调用 nmea\_time\_now，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129d8](0x129d8.c) | `nmea_igen_rotate_loop` | 实现 nmea\_igen\_rotate\_loop：处理相关业务逻辑；调用 nmea\_time\_now、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12a58](0x12a58.c) | `nmea_igen_noise_reset` | 直接返回常量 1。 | 已注释 | — |
| [0x12a5c](0x12a5c.c) | `nmea_random` | 实现 nmea\_random：处理相关业务逻辑；调用 rand、VectorSignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a98](0x12a98.c) | `nmea_igen_noise_loop` | 实现 nmea\_igen\_noise\_loop：处理相关业务逻辑；调用 nmea\_random、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12c80](0x12c80.c) | `nmea_igen_pos_rmove_loop` | 实现 nmea\_igen\_pos\_rmove\_loop：处理相关业务逻辑；调用 nmea\_random、nmea\_info2pos、nmea\_move\_horz、nmea\_pos2info，操作全局量 LAB\_00012d0a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12d60](0x12d60.c) | `nmea_gen_init` | 实现 nmea\_gen\_init：初始化、分配或创建对象并建立所需关联；调用 nmea\_zero\_INFO，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12db8](0x12db8.c) | `nmea_gen_loop` | 实现 nmea\_gen\_loop：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ddc](0x12ddc.c) | `nmea_gen_reset` | 实现 nmea\_gen\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x00012de0，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00012de0） 按原厂 ELF（Thumb）反汇编至警告点：0x12de0: 0x2ddc ldr r3, \[r0, #0xc\]；0x2de0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x12de8](0x12de8.c) | `nmea_gen_destroy` | 实现 nmea\_gen\_destroy：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e0c](0x12e0c.c) | `nmea_gen_add` | 实现 nmea\_gen\_add：设置、写入或发送数据；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e18](0x12e18.c) | `nmea_generate_from` | 实现 nmea\_generate\_from：处理相关业务逻辑；调用 nmea\_gen\_loop、nmea\_info2GPGGA、nmea\_gen\_GPGGA、nmea\_gsv\_npack、nmea\_info2GPGSV，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e44](0x12e44.c) | `__nmea_create_generator` | 实现 \_\_nmea\_create\_generator：初始化、分配或创建对象并建立所需关联；调用 calloc、nmea\_gen\_add、nmea\_error，使用字符串 "Insufficient memory!"，并访问全局量 LAB\_00012e6c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12f2c](0x12f2c.c) | `nmea_create_generator` | 实现 nmea\_create\_generator：初始化、分配或创建对象并建立所需关联；调用 \_\_nmea\_create\_generator、nmea\_gen\_init，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f44](0x12f44.c) | `nmea_destroy_generator` | 将调用转交给 nmea\_gen\_destroy，不传入参数。 | 已注释 | — |
| [0x12f48](0x12f48.c) | `nmea_degree2radian` | 实现 nmea\_degree2radian：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f60](0x12f60.c) | `nmea_radian2degree` | 实现 nmea\_radian2degree：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f78](0x12f78.c) | `nmea_ndeg2degree` | 实现 nmea\_ndeg2degree：处理相关业务逻辑；调用 VectorSignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12fb0](0x12fb0.c) | `nmea_degree2ndeg` | 实现 nmea\_degree2ndeg：处理相关业务逻辑；调用 modf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12fe8](0x12fe8.c) | `nmea_ndeg2radian` | 实现 nmea\_ndeg2radian：处理相关业务逻辑；调用 nmea\_ndeg2degree、nmea\_degree2radian。 | 已确认（静态）、重点复核 | — |
| [0x12ff8](0x12ff8.c) | `nmea_radian2ndeg` | 实现 nmea\_radian2ndeg：处理相关业务逻辑；调用 nmea\_radian2degree、modf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13008](0x13008.c) | `nmea_calc_pdop` | 实现 nmea\_calc\_pdop：处理相关业务逻辑；调用 sqrt、SQRT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13034](0x13034.c) | `nmea_dop2meters` | 实现 nmea\_dop2meters：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13040](0x13040.c) | `nmea_meters2dop` | 实现 nmea\_meters2dop：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1304c](0x1304c.c) | `nmea_distance` | 实现 nmea\_distance：处理相关业务逻辑；调用 sincos、cos、acos，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x130c0](0x130c0.c) | `nmea_distance_ellipsoid` | 实现 nmea\_distance\_ellipsoid：中止执行流程或报告断言失败；调用 \_\_assert\_fail、sincos、tan、atan、SQRT，使用字符串 "from\_pos != 0"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13530](0x13530.c) | `nmea_move_horz` | 实现 nmea\_move\_horz：复制、移动或整理数据；调用 sincos、nmea\_degree2radian、asin、sin、atan2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13600](0x13600.c) | `nmea_move_horz_ellipsoid` | 实现 nmea\_move\_horz\_ellipsoid：中止执行流程或报告断言失败；调用 \_\_assert\_fail、ABS、tan、sqrt、sincos，使用字符串 "start\_pos != 0"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13aa0](0x13aa0.c) | `nmea_info2pos` | 实现 nmea\_info2pos：处理相关业务逻辑；调用 nmea\_ndeg2radian，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13ac4](0x13ac4.c) | `nmea_pos2info` | 实现 nmea\_pos2info：处理相关业务逻辑；调用 nmea\_radian2ndeg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13ae8](0x13ae8.c) | `nmea_zero_INFO` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x13b08](0x13b08.c) | `_nmea_parse_time` | 实现 \_nmea\_parse\_time：解析输入并执行相应处理流程；调用 nmea\_scanf、nmea\_error、error，使用字符串 "%2d%2d%2d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13b88](0x13b88.c) | `nmea_pack_type` | 实现 nmea\_pack\_type：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memcmp，使用字符串 "buff"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13c24](0x13c24.c) | `nmea_find_tail` | 实现 nmea\_find\_tail：中止执行流程或报告断言失败；调用 \_\_assert\_fail、nmea\_atoi，使用字符串 "buff &amp;&amp; res\_crc"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13cc4](0x13cc4.c) | `nmea_parse_GPGGA` | 实现 nmea\_parse\_GPGGA：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memset、nmea\_trace\_buff、nmea\_scanf、nmea\_error，使用字符串 "buff &amp;&amp; pack"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13dac](0x13dac.c) | `nmea_parse_GPGSA` | 实现 nmea\_parse\_GPGSA：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memset、nmea\_trace\_buff、nmea\_scanf、nmea\_error，使用字符串 "buff &amp;&amp; pack"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13e80](0x13e80.c) | `nmea_parse_GPGSV` | 实现 nmea\_parse\_GPGSV：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memset、nmea\_trace\_buff、nmea\_scanf、nmea\_error，使用字符串 "buff &amp;&amp; pack"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13f84](0x13f84.c) | `nmea_parse_GPRMC` | 实现 nmea\_parse\_GPRMC：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memset、nmea\_trace\_buff、nmea\_scanf、nmea\_error，使用字符串 "buff &amp;&amp; pack"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14078](0x14078.c) | `nmea_parse_GPVTG` | 实现 nmea\_parse\_GPVTG：中止执行流程或报告断言失败；调用 \_\_assert\_fail、nmea\_trace\_buff、nmea\_scanf、nmea\_error、error，使用字符串 "buff &amp;&amp; pack"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1414c](0x1414c.c) | `nmea_GPGGA2info` | 实现 nmea\_GPGGA2info：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "pack &amp;&amp; info"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141d0](0x141d0.c) | `nmea_GPGSA2info` | 实现 nmea\_GPGSA2info：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "pack &amp;&amp; info"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14268](0x14268.c) | `nmea_GPGSV2info` | 实现 nmea\_GPGSV2info：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "pack &amp;&amp; info"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14300](0x14300.c) | `nmea_GPRMC2info` | 实现 nmea\_GPRMC2info：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "pack &amp;&amp; info"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x143bc](0x143bc.c) | `nmea_GPVTG2info` | 实现 nmea\_GPVTG2info：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "pack &amp;&amp; info"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1440c](0x1440c.c) | `nmea_parser_init` | 实现 nmea\_parser\_init：中止执行流程或报告断言失败；调用 nmea\_property、\_\_assert\_fail、malloc、nmea\_error，使用字符串 "parser"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14474](0x14474.c) | `nmea_parser_top` | 实现 nmea\_parser\_top：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144a4](0x144a4.c) | `nmea_parser_pop` | 实现 nmea\_parser\_pop：中止执行流程或报告断言失败；调用 \_\_assert\_fail、free，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x144ec](0x144ec.c) | `nmea_parser_peek` | 实现 nmea\_parser\_peek：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14520](0x14520.c) | `nmea_parser_drop` | 实现 nmea\_parser\_drop：中止执行流程或报告断言失败；调用 \_\_assert\_fail、free，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14574](0x14574.c) | `nmea_parser_buff_clear` | 实现 nmea\_parser\_buff\_clear：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x145a8](0x145a8.c) | `nmea_parser_real_push` | 实现 nmea\_parser\_real\_push：中止执行流程或报告断言失败；调用 \_\_assert\_fail、nmea\_parser\_buff\_clear、memcpy、nmea\_find\_tail、nmea\_pack\_type，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，并访问全局量 LAB\_000145ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1477c](0x1477c.c) | `nmea_parser_push` | 实现 nmea\_parser\_push：设置、写入或发送数据；调用 nmea\_parser\_real\_push，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x147a8](0x147a8.c) | `nmea_parse` | 实现 nmea\_parse：中止执行流程或报告断言失败；调用 \_\_assert\_fail、nmea\_parser\_push、nmea\_parser\_pop、nmea\_GPGGA2info、free，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1486c](0x1486c.c) | `nmea_parser_queue_clear` | 实现 nmea\_parser\_queue\_clear：中止执行流程或报告断言失败；调用 \_\_assert\_fail、nmea\_parser\_drop，使用字符串 "parser"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x148a8](0x148a8.c) | `nmea_parser_destroy` | 实现 nmea\_parser\_destroy：中止执行流程或报告断言失败；调用 \_\_assert\_fail、free、nmea\_parser\_queue\_clear，使用字符串 "parser &amp;&amp; parser-&gt;buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x148f0](0x148f0.c) | `nmea_zero_GPGGA` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1491c](0x1491c.c) | `nmea_zero_GPGSA` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x14934](0x14934.c) | `nmea_zero_GPGSV` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x1493c](0x1493c.c) | `nmea_zero_GPRMC` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x14964](0x14964.c) | `nmea_zero_GPVTG` | 实现 nmea\_zero\_GPVTG：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14994](0x14994.c) | `nmea_zero_PASCD` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x149a8](0x149a8.c) | `nmea_time_now` | 实现 nmea\_time\_now：处理相关业务逻辑；调用 time、gmtime，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14a20](0x14a20.c) | `nmea_calc_crc` | 实现 nmea\_calc\_crc：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a3c](0x14a3c.c) | `nmea_atoi` | 实现 nmea\_atoi：处理相关业务逻辑；调用 memcpy、strtol，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a48](0x14a48.c) | `nmea_atof` | 实现 nmea\_atof：处理相关业务逻辑；调用 memcpy、strtod，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a54](0x14a54.c) | `nmea_printf` | 实现 nmea\_printf：处理相关业务逻辑；调用 vsnprintf、nmea\_calc\_crc、snprintf、memset，使用字符串 "\*%02X\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14abc](0x14abc.c) | `nmea_scanf` | 实现 nmea\_scanf：处理相关业务逻辑；调用 \_\_ctype\_b\_loc、nmea\_atoi、memchr、nmea\_atof、memcpy，操作全局量 LAB\_00014aea、LAB\_00014cc8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14d8e](0x14d8e.c) | `FUN_00014d8e` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00014dd0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00014dc8） 按原厂 ELF（Thumb）由 0x14dbe 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x14dd0+k\*0x10（k=0..31，首 0x14dd0、末 0x14fc0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x1501c](0x1501c.c) | `FUN_0001501c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00014d8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15044](0x15044.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
