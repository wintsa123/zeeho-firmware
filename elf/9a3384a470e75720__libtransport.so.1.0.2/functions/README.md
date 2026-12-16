<!-- index_readmes.py -->

# libtransport.so.1.0.2 · ARM:LE:32:v8 · 9a3384a470e7 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

建议从 0x10fa8 → 0x10fd0 → 0x11104 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106f0–0x1146c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106f0](0x106f0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10710](0x10710.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1071c](0x1071c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10728](0x10728.c) | `<EXTERNAL>::socket_local_client` | 通过过程链接表转发对 socket\_local\_client 的调用。 | 已注释 | — |
| [0x10738](0x10738.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10744](0x10744.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x10750](0x10750.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x1075c](0x1075c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10768](0x10768.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x10774](0x10774.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10780](0x10780.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x1078c](0x1078c.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x107a4](0x107a4.c) | `tc_get_status` | 通过过程链接表转发对 tc\_get\_status 的调用。 | 已注释 | — |
| [0x107b0](0x107b0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x107bc](0x107bc.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x107c8](0x107c8.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x107d4](0x107d4.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x107e0](0x107e0.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x107f8](0x107f8.c) | `<EXTERNAL>::remove` | 通过过程链接表转发对 remove 的调用。 | 已注释 | — |
| [0x10804](0x10804.c) | `<EXTERNAL>::socket_local_server` | 通过过程链接表转发对 socket\_local\_server 的调用。 | 已注释 | — |
| [0x10810](0x10810.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1081c](0x1081c.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x10828](0x10828.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1084c](0x1084c.c) | `FUN_0001084c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10878](0x10878.c) | `FUN_00010878` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108ac](0x108ac.c) | `_FINI_0` | ELF 退出清理，0x2207c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10710 调用 \_\_cxa\_finalize，再调用 0x1084c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x108ec](0x108ec.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108f0](0x108f0.c) | `FUN_000108f0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_android\_log\_print，使用字符串 "client"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00010940） 按原厂 ELF（Thumb）反汇编至警告点：0x10940: 0x92c ldr r3, \[r4, r3\]；0x940 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10960](0x10960.c) | `FUN_00010960` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 prctl、\_\_errno\_location、strerror、\_\_android\_log\_print，使用字符串 "\[TC\_MODULE\]"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x109a8](0x109a8.c) | `FUN_000109a8` | 内部函数：作为内部辅助例程执行数据处理；调用 fcntl64、\_\_errno\_location、strerror、\_\_android\_log\_print，使用字符串 "\[%s:%d\]fcntl F\_GETFL failed:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a30](0x10a30.c) | `FUN_00010a30` | 内部函数：作为内部辅助例程执行数据处理；调用 read、\_\_errno\_location、\_\_android\_log\_print，使用字符串 "client"，并访问全局量 LAB\_00010a74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ae4](0x10ae4.c) | `FUN_00010ae4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00010960、socket\_local\_server、FUN\_000109a8、poll、\_\_errno\_location，使用字符串 "\[%s:%d\]socket\_local\_server(%s) failed "，并访问全局量 LAB\_00010bfe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10fa8](0x10fa8.c) | `tc_get_status` | 实现 tc\_get\_status：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "handle\_ptr"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10fd0](0x10fd0.c) | `tc_data_send` | 实现 tc\_data\_send：中止执行流程或报告断言失败；调用 \_\_assert\_fail、tc\_get\_status、write、\_\_errno\_location、\_\_android\_log\_print，使用字符串 "NULL != tc\_handle"，并访问全局量 LAB\_00010fec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11104](0x11104.c) | `tc_create` | 实现 tc\_create：中止执行流程或报告断言失败；调用 \_\_android\_log\_print、malloc、memset、strcpy、pthread\_create，使用字符串 "tc\_param"，并访问全局量 LAB\_0001111c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11334](0x11334.c) | `tc_destroy` | 实现 tc\_destroy：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_\_android\_log\_print、pthread\_join、strerror、close，使用字符串 "NULL != tc\_handle"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1146c](0x1146c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
