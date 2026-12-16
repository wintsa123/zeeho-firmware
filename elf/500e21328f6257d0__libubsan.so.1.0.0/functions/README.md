<!-- index_readmes.py -->

# libubsan.so.1.0.0 · ARM:LE:32:v8 · 500e21328f62 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 669 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 5 · 已判定 0 · 待运行验证 5

建议从 0x1863c → 0x22d74 → 0x23008 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x140cc–0x38578](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x140cc](0x140cc.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x140ec](0x140ec.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x140f8](0x140f8.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x14104](0x14104.c) | `__asan_backtrace_initialize` | 通过过程链接表转发对 \_\_asan\_backtrace\_initialize 的调用。 | 已注释 | — |
| [0x14110](0x14110.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x1412c](0x1412c.c) | `<EXTERNAL>::dl_iterate_phdr` | 通过过程链接表转发对 dl\_iterate\_phdr 的调用。 | 已注释 | — |
| [0x14138](0x14138.c) | `<EXTERNAL>::__sanitizer_symbolize_demangle` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_demangle 的调用。 | 已注释 | — |
| [0x14148](0x14148.c) | `<EXTERNAL>::getauxval` | 通过过程链接表转发对 getauxval 的调用。 | 已注释 | — |
| [0x14154](0x14154.c) | `__asan_internal_memcmp` | 通过过程链接表转发对 \_\_asan\_internal\_memcmp 的调用。 | 已注释 | — |
| [0x14160](0x14160.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x1417c](0x1417c.c) | `__asan_backtrace_dwarf_add` | 通过过程链接表转发对 \_\_asan\_backtrace\_dwarf\_add 的调用。 | 已注释 | — |
| [0x14198](0x14198.c) | `__asan_internal_memset` | 通过过程链接表转发对 \_\_asan\_internal\_memset 的调用。 | 已注释 | — |
| [0x141a4](0x141a4.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x141b0](0x141b0.c) | `<EXTERNAL>::__lxstat` | 通过过程链接表转发对 \_\_lxstat 的调用。 | 已注释 | — |
| [0x141bc](0x141bc.c) | `__asan_cplus_demangle_print_callback` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_print\_callback 的调用。 | 已注释 | — |
| [0x141c8](0x141c8.c) | `__ubsan::RegisterUndefinedBehaviorReport` | 通过过程链接表转发对 \_\_ubsan::RegisterUndefinedBehaviorReport 的调用。 | 已注释 | — |
| [0x141e0](0x141e0.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x141ec](0x141ec.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x141f8](0x141f8.c) | `__asan_backtrace_alloc` | 通过过程链接表转发对 \_\_asan\_backtrace\_alloc 的调用。 | 已注释 | — |
| [0x14214](0x14214.c) | `<EXTERNAL>::setrlimit` | 通过过程链接表转发对 setrlimit 的调用。 | 已注释 | — |
| [0x14220](0x14220.c) | `<EXTERNAL>::_Unwind_VRS_Get` | 通过过程链接表转发对 \_Unwind\_VRS\_Get 的调用。 | 已注释 | — |
| [0x1422c](0x1422c.c) | `<EXTERNAL>::getrusage` | 通过过程链接表转发对 getrusage 的调用。 | 已注释 | — |
| [0x14238](0x14238.c) | `<EXTERNAL>::uname` | 通过过程链接表转发对 uname 的调用。 | 已注释 | — |
| [0x14244](0x14244.c) | `__asan_backtrace_vector_grow` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_grow 的调用。 | 已注释 | — |
| [0x14250](0x14250.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x1425c](0x1425c.c) | `<EXTERNAL>::sigaltstack` | 通过过程链接表转发对 sigaltstack 的调用。 | 已注释 | — |
| [0x14268](0x14268.c) | `<EXTERNAL>::pthread_getattr_np` | 通过过程链接表转发对 pthread\_getattr\_np 的调用。 | 已注释 | — |
| [0x14274](0x14274.c) | `__ubsan_on_report` | 通过过程链接表转发对 \_\_ubsan\_on\_report 的调用。 | 已注释 | — |
| [0x14290](0x14290.c) | `__asan_cplus_demangle_init_info` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_init\_info 的调用。 | 已注释 | — |
| [0x142ac](0x142ac.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x142b8](0x142b8.c) | `__sanitizer_report_error_summary` | 通过过程链接表转发对 \_\_sanitizer\_report\_error\_summary 的调用。 | 已注释 | — |
| [0x142c4](0x142c4.c) | `<EXTERNAL>::__sanitizer_symbolize_code` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_code 的调用。 | 已注释 | — |
| [0x142d0](0x142d0.c) | `__sancov_default_options` | 通过过程链接表转发对 \_\_sancov\_default\_options 的调用。 | 已注释 | — |
| [0x142dc](0x142dc.c) | `<EXTERNAL>::__sanitizer_print_memory_profile` | 通过过程链接表转发对 \_\_sanitizer\_print\_memory\_profile 的调用。 | 已注释 | — |
| [0x142e8](0x142e8.c) | `__asan_backtrace_syminfo` | 通过过程链接表转发对 \_\_asan\_backtrace\_syminfo 的调用。 | 已注释 | — |
| [0x142f4](0x142f4.c) | `__asan_backtrace_free` | 通过过程链接表转发对 \_\_asan\_backtrace\_free 的调用。 | 已注释 | — |
| [0x14300](0x14300.c) | `__sanitizer_set_report_path` | 通过过程链接表转发对 \_\_sanitizer\_set\_report\_path 的调用。 | 已注释 | — |
| [0x1430c](0x1430c.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x14318](0x14318.c) | `<EXTERNAL>::shm_unlink` | 通过过程链接表转发对 shm\_unlink 的调用。 | 已注释 | — |
| [0x14328](0x14328.c) | `__ubsan_default_options` | 通过过程链接表转发对 \_\_ubsan\_default\_options 的调用。 | 已注释 | — |
| [0x14334](0x14334.c) | `__asan_cplus_demangle_fill_ctor` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_ctor 的调用。 | 已注释 | — |
| [0x14340](0x14340.c) | `<EXTERNAL>::shm_open` | 通过过程链接表转发对 shm\_open 的调用。 | 已注释 | — |
| [0x1434c](0x1434c.c) | `<EXTERNAL>::execv` | 通过过程链接表转发对 execv 的调用。 | 已注释 | — |
| [0x1435c](0x1435c.c) | `__asan_cplus_demangle_type` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_type 的调用。 | 已注释 | — |
| [0x14368](0x14368.c) | `<EXTERNAL>::real_clock_gettime` | 通过过程链接表转发对 real\_clock\_gettime 的调用。 | 已注释 | — |
| [0x14374](0x14374.c) | `__asan_backtrace_release_view` | 通过过程链接表转发对 \_\_asan\_backtrace\_release\_view 的调用。 | 已注释 | — |
| [0x14380](0x14380.c) | `__asan_backtrace_close` | 通过过程链接表转发对 \_\_asan\_backtrace\_close 的调用。 | 已注释 | — |
| [0x1439c](0x1439c.c) | `<EXTERNAL>::__cxa_demangle` | 通过过程链接表转发对 \_\_cxa\_demangle 的调用。 | 已注释 | — |
| [0x143a8](0x143a8.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x143b4](0x143b4.c) | `__asan_backtrace_qsort` | 通过过程链接表转发对 \_\_asan\_backtrace\_qsort 的调用。 | 已注释 | — |
| [0x143c0](0x143c0.c) | `<EXTERNAL>::sched_getaffinity` | 通过过程链接表转发对 sched\_getaffinity 的调用。 | 已注释 | — |
| [0x143cc](0x143cc.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x143d8](0x143d8.c) | `__asan_backtrace_pcinfo` | 通过过程链接表转发对 \_\_asan\_backtrace\_pcinfo 的调用。 | 已注释 | — |
| [0x14404](0x14404.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x14410](0x14410.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x1441c](0x1441c.c) | `__asan_backtrace_create_state` | 通过过程链接表转发对 \_\_asan\_backtrace\_create\_state 的调用。 | 已注释 | — |
| [0x14428](0x14428.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x14444](0x14444.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x14450](0x14450.c) | `__asan_internal_strncmp` | 通过过程链接表转发对 \_\_asan\_internal\_strncmp 的调用。 | 已注释 | — |
| [0x1445c](0x1445c.c) | `__asan_backtrace_vector_finish` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_finish 的调用。 | 已注释 | — |
| [0x14478](0x14478.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x14484](0x14484.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x14490](0x14490.c) | `__asan_backtrace_vector_release` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_release 的调用。 | 已注释 | — |
| [0x1449c](0x1449c.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x144a0](0x144a0.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x144ac](0x144ac.c) | `__asan_cplus_demangle_mangled_name` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_mangled\_name 的调用。 | 已注释 | — |
| [0x144b8](0x144b8.c) | `__asan_cplus_demangle_fill_extended_operator` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_extended\_operator 的调用。 | 已注释 | — |
| [0x144c4](0x144c4.c) | `__asan_internal_memcpy` | 通过过程链接表转发对 \_\_asan\_internal\_memcpy 的调用。 | 已注释 | — |
| [0x144d0](0x144d0.c) | `<EXTERNAL>::_Unwind_Backtrace` | 通过过程链接表转发对 \_Unwind\_Backtrace 的调用。 | 已注释 | — |
| [0x144ec](0x144ec.c) | `OnPrint` | 通过过程链接表转发对 OnPrint 的调用。 | 已注释 | — |
| [0x144f8](0x144f8.c) | `__sanitizer_get_module_and_offset_for_pc` | 通过过程链接表转发对 \_\_sanitizer\_get\_module\_and\_offset\_for\_pc 的调用。 | 已注释 | — |
| [0x14504](0x14504.c) | `__asan_cplus_demangle_v3_callback` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_v3\_callback 的调用。 | 已注释 | — |
| [0x14510](0x14510.c) | `__asan_backtrace_open` | 通过过程链接表转发对 \_\_asan\_backtrace\_open 的调用。 | 已注释 | — |
| [0x1451c](0x1451c.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 通过过程链接表转发对 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage 的调用。 | 已注释 | — |
| [0x14520](0x14520.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 通过过程链接表转发对 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage 的调用。 | 已注释 | — |
| [0x1452c](0x1452c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x14538](0x14538.c) | `<EXTERNAL>::__sched_cpucount` | 通过过程链接表转发对 \_\_sched\_cpucount 的调用。 | 已注释 | — |
| [0x14544](0x14544.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x14550](0x14550.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x1455c](0x1455c.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x14568](0x14568.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x14574](0x14574.c) | `__asan_internal_strnlen` | 通过过程链接表转发对 \_\_asan\_internal\_strnlen 的调用。 | 已注释 | — |
| [0x14580](0x14580.c) | `__asan_backtrace_get_view` | 通过过程链接表转发对 \_\_asan\_backtrace\_get\_view 的调用。 | 已注释 | — |
| [0x1458c](0x1458c.c) | `<EXTERNAL>::personality` | 通过过程链接表转发对 personality 的调用。 | 已注释 | — |
| [0x14598](0x14598.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x145a4](0x145a4.c) | `<EXTERNAL>::__sanitizer_symbolize_data` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_data 的调用。 | 已注释 | — |
| [0x145b0](0x145b0.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x145bc](0x145bc.c) | `__asan_internal_strlen` | 通过过程链接表转发对 \_\_asan\_internal\_strlen 的调用。 | 已注释 | — |
| [0x145d8](0x145d8.c) | `<EXTERNAL>::__sanitizer::real_pthread_create` | 通过过程链接表转发对 \_\_sanitizer::real\_pthread\_create 的调用。 | 已注释 | — |
| [0x145e4](0x145e4.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x145f0](0x145f0.c) | `<EXTERNAL>::getrlimit` | 通过过程链接表转发对 getrlimit 的调用。 | 已注释 | — |
| [0x145fc](0x145fc.c) | `__ubsan_handle_cfi_bad_type` | 通过过程链接表转发对 \_\_ubsan\_handle\_cfi\_bad\_type 的调用。 | 已注释 | — |
| [0x14618](0x14618.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x14628](0x14628.c) | `__asan_internal_strcmp` | 通过过程链接表转发对 \_\_asan\_internal\_strcmp 的调用。 | 已注释 | — |
| [0x14634](0x14634.c) | `__asan_cplus_demangle_fill_name` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_name 的调用。 | 已注释 | — |
| [0x14640](0x14640.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1464c](0x1464c.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x14650](0x14650.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x1465c](0x1465c.c) | `<EXTERNAL>::confstr` | 通过过程链接表转发对 confstr 的调用。 | 已注释 | — |
| [0x14668](0x14668.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x14674](0x14674.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x14680](0x14680.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x1468c](0x1468c.c) | `__asan_cplus_demangle_fill_dtor` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_dtor 的调用。 | 已注释 | — |
| [0x14698](0x14698.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x146a8](0x146a8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x146cc](0x146cc.c) | `FUN_000146cc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x146f8](0x146f8.c) | `FUN_000146f8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1472c](0x1472c.c) | `_FINI_0` | ELF 退出清理，0x57c40 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14674 调用 \_\_cxa\_finalize，再调用 0x146cc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1476c](0x1476c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14770](0x14770.c) | `FUN_00014770` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "undefined-behavior"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x148bc](0x148bc.c) | `FUN_000148bc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00023d74、FUN\_00028e48、FUN\_00029000、snprintf，使用字符串 "%s"，并访问全局量 DAT\_00038888，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x149b8](0x149b8.c) | `FUN_000149b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、isMemoryLocation，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000149e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14a60](0x14a60.c) | `FUN_00014a60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021b44、FUN\_00025740，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14aa8](0x14aa8.c) | `FUN_00014aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014a60、FUN\_00025378，操作全局量 DAT\_00057cf8、DAT\_000c2ab9，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14afc](0x14afc.c) | `FUN_00014afc` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000185ac、FUN\_00028e48、FUN\_0002917c。 | 已确认（静态）、重点复核 | — |
| [0x14b14](0x14b14.c) | `FUN_00014b14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14b5c](0x14b5c.c) | `FUN_00014b5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018c84、FUN\_0002a528、FUN\_00018bac、FUN\_00018d6c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14c98](0x14c98.c) | `FUN_00014c98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000267ac、FUN\_00025db8、FUN\_000212fc、FUN\_000221d0、FUN\_0001f840，使用字符串 "InternalMmapVector"，并访问全局量 DAT\_000c0a70，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x154a8](0x154a8.c) | `FUN_000154a8` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000185ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154b4](0x154b4.c) | `FUN_000154b4` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000185ac、FUN\_000264a8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154f0](0x154f0.c) | `FUN_000154f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014aa8、FUN\_00014770、FUN\_00028468、FUN\_0001f954、FUN\_000185a0，操作全局量 DAT\_000c2ad0、DAT\_00057d00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155d4](0x155d4.c) | `FUN_000155d4` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_0002a528、FUN\_00027ae8、FUN\_000212fc、FUN\_0001ddd8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00057c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15644](0x15644.c) | `FUN_00015644` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000185ac、FUN\_0002a528、FUN\_0002816c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00057c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15694](0x15694.c) | `FUN_00015694` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000185ac、FUN\_0002a528、FUN\_00028134、FUN\_0002816c、FUN\_00028e48，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00057c80，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x158c0](0x158c0.c) | `FUN_000158c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0、FUN\_0001f740，操作全局量 DAT\_000c2ba4、DAT\_000545b4。 | 已确认（静态）、重点复核 | — |
| [0x15900](0x15900.c) | `__ubsan_default_options` | 实现 \_\_ubsan\_default\_options：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15924](0x15924.c) | `FUN_00015924` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000158c0、FUN\_00018ff0、FUN\_0001f740，使用字符串 "halt\_on\_error"，并访问全局量 DAT\_000c2ba4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x159cc](0x159cc.c) | `FUN_000159cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e71c、FUN\_0001e7f8、getenv、FUN\_0001f78c、FUN\_0001e9a0，使用字符串 "UBSAN\_SYMBOLIZER\_PATH"，并访问全局量 DAT\_000c2aa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15aa0](0x15aa0.c) | `FUN_00015aa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f9a0、FUN\_00023d34，使用字符串 "false"，并访问全局量 DAT\_00038ba4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15b30](0x15b30.c) | `FUN_00015b30` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "negation of %0 cannot be represented in type …"，并访问全局量 LAB\_00015b84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15cd0](0x15cd0.c) | `FUN_00015cd0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "index %0 out of bounds for type %1"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15dbc](0x15dbc.c) | `FUN_00015dbc` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "variable length array bound evaluates to non-…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15ea0](0x15ea0.c) | `FUN_00015ea0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018bac、FUN\_000154b4，使用字符串 "division of %0 by -1 cannot be represented in…"，并访问全局量 LAB\_00015fb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1608c](0x1608c.c) | `FUN_0001608c` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_0001f9a0、FUN\_0001f9c8，使用字符串 "\\'bool\\'"，并访问全局量 LAB\_000160ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x161a8](0x161a8.c) | `FUN_000161a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000154b4、FUN\_00014c98、FUN\_000154f0，使用字符串 "execution reached the end of a value-returnin…"。 | 已确认（静态）、重点复核 | — |
| [0x1626c](0x1626c.c) | `FUN_0001626c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000154b4、FUN\_00014c98、FUN\_000154f0，使用字符串 "execution reached an unreachable program poin…"。 | 已确认（静态）、重点复核 | — |
| [0x16330](0x16330.c) | `FUN_00016330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f840、FUN\_0002a528、FUN\_00014afc、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x164a8](0x164a8.c) | `FUN_000164a8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018bac、FUN\_00015694，使用字符串 "left shift of negative value %0"，并访问全局量 LAB\_000165fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16834](0x16834.c) | `FUN_00016834` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000154b4、ctz，使用字符串 "passing zero to %0, which is not a valid argu…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x168fc](0x168fc.c) | `FUN_000168fc` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "(unknown)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16a38](0x16a38.c) | `FUN_00016a38` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "%0 integer overflow: %1 %2 %3 cannot be repre…"，并访问全局量 LAB\_00016aa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16bc0](0x16bc0.c) | `FUN_00016bc0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "implicit conversion from type %0 of value %1 …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16e94](0x16e94.c) | `FUN_00016e94` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "null pointer passed as argument %0, which is …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17010](0x17010.c) | `FUN_00017010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x171a0](0x171a0.c) | `FUN_000171a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a4d0、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694，使用字符串 "non-virtual pointer to member function call"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17404](0x17404.c) | `FUN_00017404` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_000154b4，使用字符串 "addition of unsigned offset to %0 overflowed …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17514](0x17514.c) | `FUN_00017514` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00015694、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 PTR\_s\_load\_of\_00055344，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x177dc](0x177dc.c) | `FUN_000177dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00015694，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17818](0x17818.c) | `__ubsan_handle_type_mismatch_v1` | 将调用转交给 FUN\_00017514。 | 已注释 | — |
| [0x17830](0x17830.c) | `__ubsan_handle_type_mismatch_v1_abort` | 实现 \_\_ubsan\_handle\_type\_mismatch\_v1\_abort：解析输入并执行相应处理流程；调用 FUN\_00017514、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17850](0x17850.c) | `__ubsan_handle_add_overflow` | 将调用转交给 FUN\_00016a38。 | 已注释 | — |
| [0x17890](0x17890.c) | `__ubsan_handle_add_overflow_abort` | 实现 \_\_ubsan\_handle\_add\_overflow\_abort：解析输入并执行相应处理流程；调用 FUN\_00016a38、FUN\_0002a4d0，操作全局量 DAT\_000396dc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x178d4](0x178d4.c) | `__ubsan_handle_sub_overflow` | 将调用转交给 FUN\_00016a38。 | 已注释 | — |
| [0x17914](0x17914.c) | `__ubsan_handle_sub_overflow_abort` | 实现 \_\_ubsan\_handle\_sub\_overflow\_abort：解析输入并执行相应处理流程；调用 FUN\_00016a38、FUN\_0002a4d0，操作全局量 DAT\_000396e0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17958](0x17958.c) | `__ubsan_handle_mul_overflow` | 将调用转交给 FUN\_00016a38。 | 已注释 | — |
| [0x17998](0x17998.c) | `__ubsan_handle_mul_overflow_abort` | 实现 \_\_ubsan\_handle\_mul\_overflow\_abort：解析输入并执行相应处理流程；调用 FUN\_00016a38、FUN\_0002a4d0，操作全局量 DAT\_000396e4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x179dc](0x179dc.c) | `__ubsan_handle_negate_overflow` | 将调用转交给 FUN\_00015b30。 | 已注释 | — |
| [0x179f4](0x179f4.c) | `__ubsan_handle_negate_overflow_abort` | 实现 \_\_ubsan\_handle\_negate\_overflow\_abort：解析输入并执行相应处理流程；调用 FUN\_00015b30、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17a14](0x17a14.c) | `__ubsan_handle_divrem_overflow` | 将调用转交给 FUN\_00015ea0。 | 已注释 | — |
| [0x17a40](0x17a40.c) | `__ubsan_handle_divrem_overflow_abort` | 实现 \_\_ubsan\_handle\_divrem\_overflow\_abort：解析输入并执行相应处理流程；调用 FUN\_00015ea0、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17a78](0x17a78.c) | `__ubsan_handle_shift_out_of_bounds` | 将调用转交给 FUN\_000164a8。 | 已注释 | — |
| [0x17aa4](0x17aa4.c) | `__ubsan_handle_shift_out_of_bounds_abort` | 实现 \_\_ubsan\_handle\_shift\_out\_of\_bounds\_abort：解析输入并执行相应处理流程；调用 FUN\_000164a8、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17adc](0x17adc.c) | `__ubsan_handle_out_of_bounds` | 将调用转交给 FUN\_00015cd0。 | 已注释 | — |
| [0x17af4](0x17af4.c) | `__ubsan_handle_out_of_bounds_abort` | 实现 \_\_ubsan\_handle\_out\_of\_bounds\_abort：解析输入并执行相应处理流程；调用 FUN\_00015cd0、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17b14](0x17b14.c) | `__ubsan_handle_builtin_unreachable` | 实现 \_\_ubsan\_handle\_builtin\_unreachable：解析输入并执行相应处理流程；调用 FUN\_0001626c、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17b3c](0x17b3c.c) | `__ubsan_handle_missing_return` | 实现 \_\_ubsan\_handle\_missing\_return：解析输入并执行相应处理流程；调用 FUN\_000161a8、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17b64](0x17b64.c) | `__ubsan_handle_vla_bound_not_positive` | 将调用转交给 FUN\_00015dbc。 | 已注释 | — |
| [0x17b7c](0x17b7c.c) | `__ubsan_handle_vla_bound_not_positive_abort` | 实现 \_\_ubsan\_handle\_vla\_bound\_not\_positive\_abort：解析输入并执行相应处理流程；调用 FUN\_00015dbc、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17b9c](0x17b9c.c) | `__ubsan_handle_float_cast_overflow` | 将调用转交给 FUN\_00016330。 | 已注释 | — |
| [0x17bb4](0x17bb4.c) | `__ubsan_handle_float_cast_overflow_abort` | 实现 \_\_ubsan\_handle\_float\_cast\_overflow\_abort：解析输入并执行相应处理流程；调用 FUN\_00016330、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17bd4](0x17bd4.c) | `__ubsan_handle_load_invalid_value` | 将调用转交给 FUN\_0001608c。 | 已注释 | — |
| [0x17bec](0x17bec.c) | `__ubsan_handle_load_invalid_value_abort` | 实现 \_\_ubsan\_handle\_load\_invalid\_value\_abort：解析输入并执行相应处理流程；调用 FUN\_0001608c、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17c0c](0x17c0c.c) | `__ubsan_handle_implicit_conversion` | 实现 \_\_ubsan\_handle\_implicit\_conversion：解析输入并执行相应处理流程；调用 FUN\_00016bc0。 | 已确认（静态）、重点复核 | — |
| [0x17c34](0x17c34.c) | `__ubsan_handle_implicit_conversion_abort` | 实现 \_\_ubsan\_handle\_implicit\_conversion\_abort：解析输入并执行相应处理流程；调用 FUN\_00016bc0、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17c60](0x17c60.c) | `__ubsan_handle_invalid_builtin` | 实现 \_\_ubsan\_handle\_invalid\_builtin：解析输入并执行相应处理流程；调用 FUN\_00016834。 | 已确认（静态）、重点复核 | — |
| [0x17c8c](0x17c8c.c) | `__ubsan_handle_invalid_builtin_abort` | 实现 \_\_ubsan\_handle\_invalid\_builtin\_abort：解析输入并执行相应处理流程；调用 FUN\_00016834、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17cb4](0x17cb4.c) | `__ubsan_handle_function_type_mismatch` | 将调用转交给 FUN\_000168fc。 | 已注释 | — |
| [0x17ccc](0x17ccc.c) | `__ubsan_handle_function_type_mismatch_abort` | 实现 \_\_ubsan\_handle\_function\_type\_mismatch\_abort：解析输入并执行相应处理流程；调用 FUN\_000168fc、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17cec](0x17cec.c) | `__ubsan_handle_nonnull_return_v1` | 将调用转交给 FUN\_00017010。 | 已注释 | — |
| [0x17d08](0x17d08.c) | `__ubsan_handle_nonnull_return_v1_abort` | 实现 \_\_ubsan\_handle\_nonnull\_return\_v1\_abort：解析输入并执行相应处理流程；调用 FUN\_00017010、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17d2c](0x17d2c.c) | `__ubsan_handle_nullability_return_v1` | 将调用转交给 FUN\_00017010，不传入参数。 | 已注释 | — |
| [0x17d44](0x17d44.c) | `__ubsan_handle_nullability_return_v1_abort` | 实现 \_\_ubsan\_handle\_nullability\_return\_v1\_abort：解析输入并执行相应处理流程；调用 FUN\_00017010、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17d68](0x17d68.c) | `__ubsan_handle_nonnull_arg` | 实现 \_\_ubsan\_handle\_nonnull\_arg：解析输入并执行相应处理流程；调用 FUN\_00016e94。 | 已确认（静态）、重点复核 | — |
| [0x17d8c](0x17d8c.c) | `__ubsan_handle_nonnull_arg_abort` | 实现 \_\_ubsan\_handle\_nonnull\_arg\_abort：解析输入并执行相应处理流程；调用 FUN\_00016e94、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17db8](0x17db8.c) | `__ubsan_handle_nullability_arg` | 实现 \_\_ubsan\_handle\_nullability\_arg：解析输入并执行相应处理流程；调用 FUN\_00016e94。 | 已确认（静态）、重点复核 | — |
| [0x17ddc](0x17ddc.c) | `__ubsan_handle_nullability_arg_abort` | 实现 \_\_ubsan\_handle\_nullability\_arg\_abort：解析输入并执行相应处理流程；调用 FUN\_00016e94、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17e08](0x17e08.c) | `__ubsan_handle_pointer_overflow` | 将调用转交给 FUN\_00017404。 | 已注释 | — |
| [0x17e34](0x17e34.c) | `__ubsan_handle_pointer_overflow_abort` | 实现 \_\_ubsan\_handle\_pointer\_overflow\_abort：解析输入并执行相应处理流程；调用 FUN\_00017404、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17e6c](0x17e6c.c) | `__ubsan_handle_cfi_bad_icall` | 实现 \_\_ubsan\_handle\_cfi\_bad\_icall：解析输入并执行相应处理流程；调用 FUN\_000171a0。 | 已确认（静态）、重点复核 | — |
| [0x17ea8](0x17ea8.c) | `__ubsan_handle_cfi_bad_icall_abort` | 实现 \_\_ubsan\_handle\_cfi\_bad\_icall\_abort：解析输入并执行相应处理流程；调用 FUN\_000171a0、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x17eec](0x17eec.c) | `__ubsan_handle_cfi_check_fail` | 实现 \_\_ubsan\_handle\_cfi\_check\_fail：解析输入并执行相应处理流程；调用 FUN\_000171a0、\_\_ubsan\_handle\_cfi\_bad\_type，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17f3c](0x17f3c.c) | `__ubsan_handle_cfi_check_fail_abort` | 实现 \_\_ubsan\_handle\_cfi\_check\_fail\_abort：解析输入并执行相应处理流程；调用 FUN\_000171a0、\_\_ubsan\_handle\_cfi\_bad\_type、FUN\_0002a4d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17f90](0x17f90.c) | `FUN_00017f90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018a60、FUN\_00018900、FUN\_00015644、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%0 address %1 which does not point to an obje…"，并访问全局量 PTR\_s\_load\_of\_00055344，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18230](0x18230.c) | `__ubsan_handle_dynamic_type_cache_miss` | 将调用转交给 FUN\_00017f90。 | 已注释 | — |
| [0x1825c](0x1825c.c) | `__ubsan_handle_dynamic_type_cache_miss_abort` | 实现 \_\_ubsan\_handle\_dynamic\_type\_cache\_miss\_abort：解析输入并执行相应处理流程；调用 FUN\_00017f90、FUN\_0002a4d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18290](0x18290.c) | `__ubsan_handle_cfi_bad_type` | 实现 \_\_ubsan\_handle\_cfi\_bad\_type：解析输入并执行相应处理流程；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000177dc、FUN\_000154b4，使用字符串 "virtual call"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x185a0](0x185a0.c) | `FUN_000185a0` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "UndefinedBehaviorSanitizer"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x185ac](0x185ac.c) | `FUN_000185ac` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_0001b27c，使用字符串 "UndefinedBehaviorSanitizer"，并访问全局量 DAT\_00057d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1863c](0x1863c.c) | `thunk_FUN_000185ac` | 实现 thunk\_FUN\_000185ac：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_0001b27c，使用字符串 "UndefinedBehaviorSanitizer"，并访问全局量 DAT\_00057d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18690](0x18690.c) | `FUN_00018690` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000205b8、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x186c8](0x186c8.c) | `__ubsan::RegisterUndefinedBehaviorReport` | 将 param\_1 写入 DAT\_00057d08。 | 已注释 | — |
| [0x186d4](0x186d4.c) | `__ubsan_on_report` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x186d8](0x186d8.c) | `FUN_000186d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1884c](0x1884c.c) | `__ubsan_get_current_report_data` | 实现 \_\_ubsan\_get\_current\_report\_data：查询、读取或获取所需数据；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00057d08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18900](0x18900.c) | `FUN_00018900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018b48，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18910](0x18910.c) | `FUN_00018910` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_dynamic\_cast，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x189ac](0x189ac.c) | `FUN_000189ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f9a0、\_\_dynamic\_cast，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18a60](0x18a60.c) | `FUN_00018a60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022f30、\_\_dynamic\_cast、FUN\_000189ac，操作全局量 DAT\_00057f0c、LAB\_00018aae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18b48](0x18b48.c) | `FUN_00018b48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022f30、FUN\_00018910，使用字符串 "&lt;unknown&gt;"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18bac](0x18bac.c) | `FUN_00018bac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、getType、isSignedIntegerTy，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18c84](0x18c84.c) | `FUN_00018c84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、getType、isUnsignedIntegerTy，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18d20](0x18d20.c) | `FUN_00018d20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018c84、FUN\_00018bac、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d6c](0x18d6c.c) | `FUN_00018d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、getType、isFloatTy、FUN\_0001f840，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00018db6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18dfc](0x18dfc.c) | `__sancov_default_options` | 实现 \_\_sancov\_default\_options：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18e14](0x18e14.c) | `FUN_00018e14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f78c、FUN\_00018ff0、FUN\_0001f740、\_\_sancov\_default\_options、FUN\_0001f724，使用字符串 "symbolize"，并访问全局量 DAT\_00097f10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18ec8](0x18ec8.c) | `FUN_00018ec8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d54、FUN\_0002a4d0，使用字符串 "FATAL: %s: internal allocator is out of memor…"，并访问全局量 DAT\_00097f40。 | 已确认（静态）、重点复核 | — |
| [0x18efc](0x18efc.c) | `FUN_00018efc` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00018690、FUN\_0001f8b0，操作全局量 DAT\_00097f48、DAT\_00097f44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18ff0](0x18ff0.c) | `FUN_00018ff0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000212fc、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00055374，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x190f8](0x190f8.c) | `FUN_000190f8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00097f40，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19148](0x19148.c) | `FUN_00019148` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_00018efc，操作全局量 DAT\_00097f54、DAT\_00097f58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1922c](0x1922c.c) | `FUN_0001922c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019148、FUN\_0002a528、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00097f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19314](0x19314.c) | `FUN_00019314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00097f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x198f8](0x198f8.c) | `FUN_000198f8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_00022368，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00055378，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19d84](0x19d84.c) | `FUN_00019d84` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_uidiv、FUN\_000198f8、FUN\_0002a528、Count、FUN\_0001a3a8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00019d98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19fbc](0x19fbc.c) | `FUN_00019fbc` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_00023d54、FUN\_0002a528、IsPowerOfTwo、FUN\_0001ddd8，使用字符串 "WARNING: %s: CombinedAllocator allocation ove…"，并访问全局量 DAT\_00055380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a3a8](0x1a3a8.c) | `FUN_0001a3a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_00019d84、HintPreloadData、Count、ExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001a450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a4a8](0x1a4a8.c) | `FUN_0001a4a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019fbc、FUN\_0002a528、IsAligned、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00021d88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ae60](0x1ae60.c) | `FUN_0001ae60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021304、FUN\_00021378、FUN\_0001fa5c、FUN\_0001fa78、FUN\_0001f860，操作全局量 DAT\_000c1a78、DAT\_000c0a78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae78](0x1ae78.c) | `FUN_0001ae78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d54、zx、s、FUN\_00022824、FUN\_0002a528，使用字符串 "ERROR: %s failed to %s 0x%zx (%zd) bytes of %…"，并访问全局量 DAT\_000c0a40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1aee8](0x1aee8.c) | `FUN_0001aee8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fbd8、FUN\_0001fa78，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af1c](0x1af1c.c) | `FUN_0001af1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af30](0x1af30.c) | `FUN_0001af30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa24、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001af7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1afa4](0x1afa4.c) | `FUN_0001afa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019314、FUN\_0001f8b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aff8](0x1aff8.c) | `FUN_0001aff8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001afa4、FUN\_0001f954，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b010](0x1b010.c) | `FUN_0001b010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001afa4、FUN\_0001f954、FUN\_0001f840，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b048](0x1b048.c) | `FUN_0001b048` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019148、FUN\_0001fb7c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b0c0](0x1b0c0.c) | `FUN_0001b0c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b0dc](0x1b0dc.c) | `FUN_0001b0dc` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_0001ddd8、common\_flags，使用字符串 "(total\_mmaped &gt;&gt; 20) &lt; common\_flags()-&gt;mmap\_l…"，并访问全局量 DAT\_000c2b04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b16c](0x1b16c.c) | `FUN_0001b16c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa0c、FUN\_0001fbd8、FUN\_0001fa78，操作全局量 LAB\_0001b1da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b26c](0x1b26c.c) | `FUN_0001b26c` | 返回表达式 &amp;DAT\_000c0a78 的值。 | 已注释 | — |
| [0x1b27c](0x1b27c.c) | `FUN_0001b27c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ae60，操作全局量 DAT\_000c1a78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b28c](0x1b28c.c) | `FUN_0001b28c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ae60、FUN\_0001fa78、FUN\_0001f840，操作全局量 DAT\_000c1a78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b35c](0x1b35c.c) | `__sanitizer_report_error_summary` | 将调用转交给 FUN\_00023d34。 | 已注释 | — |
| [0x1b36c](0x1b36c.c) | `FUN_0001b36c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c2ad0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b494](0x1b494.c) | `__sanitizer_acquire_crash_state` | 实现 \_\_sanitizer\_acquire\_crash\_state：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_000c0a74，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b4bc](0x1b4bc.c) | `__sanitizer_install_malloc_and_free_hooks` | 实现 \_\_sanitizer\_install\_malloc\_and\_free\_hooks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000c0a48，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b544](0x1b544.c) | `FUN_0001b544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022d3c、FUN\_00022008、FUN\_00023d34、FUN\_000247e0、FUN\_00023d54，使用字符串 "%s: RSS: %zdMb "，并访问全局量 DAT\_000c2b10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b86c](0x1b86c.c) | `__sanitizer_sandbox_on_notify` | 实现 \_\_sanitizer\_sandbox\_on\_notify：处理相关业务逻辑；调用 thunk\_FUN\_00023ef0，操作全局量 DAT\_000c2a8c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001b87e） 按原厂 ELF（Thumb）反汇编至警告点：0x1b87e: 0xb876 ldr r3, \[r3, #4\]；0xb87e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1b888](0x1b888.c) | `FUN_0001b888` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001af1c、FUN\_0002a528、FUN\_00020938、FUN\_00023b8c、FUN\_00022578，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c2b1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b95c](0x1b95c.c) | `FUN_0001b95c` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_00038568、FUN\_0002a44c，操作全局量 DAT\_000c2a90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b990](0x1b990.c) | `__sanitizer_cov_trace_pc_guard` | 实现 \_\_sanitizer\_cov\_trace\_pc\_guard：输出日志或调试信息；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c2aa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b9e8](0x1b9e8.c) | `__sanitizer_cov_trace_pc_guard_init` | 实现 \_\_sanitizer\_cov\_trace\_pc\_guard\_init：输出日志或调试信息；调用 FUN\_00018e14、FUN\_0002a528、FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c2a94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bb74](0x1bb74.c) | `__sanitizer_cov_reset` | 实现 \_\_sanitizer\_cov\_reset：清理、释放相关资源或注销对象；调用 FUN\_0002a528、FUN\_0001f8b0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c2aa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bbb4](0x1bbb4.c) | `__sanitizer_cov_trace_cmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbb8](0x1bbb8.c) | `__sanitizer_cov_trace_cmp1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbbc](0x1bbbc.c) | `__sanitizer_cov_trace_cmp2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbc0](0x1bbc0.c) | `__sanitizer_cov_trace_cmp4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbc4](0x1bbc4.c) | `__sanitizer_cov_trace_cmp8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbc8](0x1bbc8.c) | `__sanitizer_cov_trace_const_cmp1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbcc](0x1bbcc.c) | `__sanitizer_cov_trace_const_cmp2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbd0](0x1bbd0.c) | `__sanitizer_cov_trace_const_cmp4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbd4](0x1bbd4.c) | `__sanitizer_cov_trace_const_cmp8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbd8](0x1bbd8.c) | `__sanitizer_cov_trace_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbdc](0x1bbdc.c) | `__sanitizer_cov_trace_div4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbe0](0x1bbe0.c) | `__sanitizer_cov_trace_div8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbe4](0x1bbe4.c) | `__sanitizer_cov_trace_gep` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbe8](0x1bbe8.c) | `__sanitizer_cov_trace_pc_indir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbec](0x1bbec.c) | `__sanitizer_cov_8bit_counters_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbf0](0x1bbf0.c) | `__sanitizer_cov_pcs_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbf4](0x1bbf4.c) | `__sanitizer_dump_coverage` | 实现 \_\_sanitizer\_dump\_coverage：输出日志或调试信息；调用 FUN\_00019148、FUN\_0001f840、FUN\_0001bd44、\_\_sanitizer\_get\_module\_and\_offset\_for\_pc、FUN\_00023d34，使用字符串 "ERROR: unknown pc 0x%x (may happen if dlclose…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bd14](0x1bd14.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 实现 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage：输出日志或调试信息；调用 FUN\_00019148、FUN\_0001f840、FUN\_0001bd44、\_\_sanitizer\_get\_module\_and\_offset\_for\_pc、FUN\_00023d34，使用字符串 "ERROR: unknown pc 0x%x (may happen if dlclose…"，并访问全局量 DAT\_000c2aa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bd40](0x1bd40.c) | `__sanitizer_cov_dump` | 将调用转交给 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage，不传入参数。 | 已注释 | — |
| [0x1bd44](0x1bd44.c) | `FUN_0001bd44` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001bd8a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1be1c](0x1be1c.c) | `FUN_0001be1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019148，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bf72](0x1bf72.c) | `FUN_0001bf72` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c124](0x1c124.c) | `FUN_0001c124` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN\_0002a528、empty、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000a22a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c598](0x1c598.c) | `FUN_0001c598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000a22a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cdc4](0x1cdc4.c) | `FUN_0001cdc4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528、LZCOUNT、VectorShiftRight、size、nodeToEpoch，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001cf72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d350](0x1d350.c) | `FUN_0001d350` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_0001c124，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001d37c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1daa0](0x1daa0.c) | `FUN_0001daa0` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN\_0002a528、hasNext、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001db48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dbf4](0x1dbf4.c) | `FUN_0001dbf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、size、LZCOUNT、hasNext、FUN\_0001daa0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001dcf0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ddc0](0x1ddc0.c) | `FUN_0001ddc0` | 将调用转交给 FUN\_000225d0。 | 已注释 | — |
| [0x1ddd8](0x1ddd8.c) | `FUN_0001ddd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa78、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，使用字符串 "ReportFile::Write() can\\'t output requested b…"，并访问全局量 DAT\_00055384，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ddf4](0x1ddf4.c) | `FUN_0001ddf4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528、atomic\_load、FUN\_00020938、thunk\_FUN\_000204b4、FUN\_0001b26c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c2a7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dff4](0x1dff4.c) | `FUN_0001dff4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_00022258、FUN\_000221d0、FUN\_00022578、FUN\_000225b0，使用字符串 "ReadFileToBuffer"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e114](0x1e114.c) | `FUN_0001e114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_00022578、VectorShiftRight、FUN\_0002a528、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e3d0](0x1e3d0.c) | `FUN_0001e3d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000205fc、FUN\_0001f954、FUN\_00020694、FUN\_0001fa78、FUN\_000212fc，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_0003b64c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e5b8](0x1e5b8.c) | `__sanitizer_set_report_path` | 实现 \_\_sanitizer\_set\_report\_path：设置、写入或发送数据；调用 FUN\_0001fa78、FUN\_00023d54、FUN\_0002a4d0、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ERROR: Path is too long: %c%c%c%c%c%c%c%c... "，并访问全局量 DAT\_00055384，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e5c4](0x1e5c4.c) | `__sanitizer_set_report_fd` | 实现 \_\_sanitizer\_set\_report\_fd：设置、写入或发送数据；调用 FUN\_00020938，操作全局量 DAT\_00055388、DAT\_0005738c。 | 已确认（静态）、重点复核 | — |
| [0x1e5dc](0x1e5dc.c) | `FUN_0001e5dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0、FUN\_0001f740，操作全局量 DAT\_000c2ba4、DAT\_000545b4。 | 已确认（静态）、重点复核 | — |
| [0x1e61c](0x1e61c.c) | `FUN_0001e61c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0、FUN\_0001f740，操作全局量 DAT\_000c2ba4、DAT\_000545c0。 | 已确认（静态）、重点复核 | — |
| [0x1e65c](0x1e65c.c) | `FUN_0001e65c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0、FUN\_0001f740，操作全局量 DAT\_000c2ba4、DAT\_00054608。 | 已确认（静态）、重点复核 | — |
| [0x1e69c](0x1e69c.c) | `FUN_0001e69c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0、FUN\_0001f740，操作全局量 DAT\_000c2ba4、DAT\_000545fc。 | 已确认（静态）、重点复核 | — |
| [0x1e6dc](0x1e6dc.c) | `FUN_0001e6dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0、FUN\_0001f740，操作全局量 DAT\_000c2ba4、DAT\_00054614。 | 已确认（静态）、重点复核 | — |
| [0x1e71c](0x1e71c.c) | `FUN_0001e71c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "stderr"，并访问全局量 DAT\_0003b6f0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e7f8](0x1e7f8.c) | `FUN_0001e7f8` | 将调用转交给 FUN\_0001f840。 | 已注释 | — |
| [0x1e800](0x1e800.c) | `FUN_0001e800` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b26c、FUN\_0002a528、FUN\_00020938，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001e8ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e9a0](0x1e9a0.c) | `FUN_0001e9a0` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0001e5dc、FUN\_0001e61c、traces、FUN\_0001e65c、logs，使用字符串 "symbolize"，并访问全局量 DAT\_00039d1c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f1d0](0x1f1d0.c) | `FUN_0001f1d0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000c2a84，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f1f8](0x1f1f8.c) | `FUN_0001f1f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fc58、FUN\_00023d34，使用字符串 "ERROR: Invalid value for uptr option: \\'%s\\' "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f388](0x1f388.c) | `FUN_0001f388` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d34、flag，使用字符串 "WARNING: found %d unrecognized flag(s): "，并访问全局量 DAT\_000c2ba0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f3d8](0x1f3d8.c) | `FUN_0001f3d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fbb8、FUN\_00018ff0、FUN\_0001f840，操作全局量 DAT\_000c2ba4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f40c](0x1f40c.c) | `FUN_0001f40c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d34，使用字符串 "Available flags for %s: "，并访问全局量 DAT\_00055380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f45c](0x1f45c.c) | `FUN_0001f45c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d34、FUN\_0002a4d0，使用字符串 "ERROR: %s "。 | 已确认（静态）、重点复核 | — |
| [0x1f470](0x1f470.c) | `FUN_0001f470` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001f492，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f4a4](0x1f4a4.c) | `FUN_0001f4a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f470，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f4c8](0x1f4c8.c) | `FUN_0001f4c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f9a0、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c2ba0，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f50a） 按原厂 ELF（Thumb）反汇编至警告点：0x1f50a: 0xf502 ldr r3, \[r3\]；0xf50a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f554](0x1f554.c) | `FUN_0001f554` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0001f470、FUN\_0001f45c、FUN\_0001f3d8、FUN\_0001f4c8、FUN\_0001e61c，使用字符串 "expected \\'=\\'"，并访问全局量 LAB\_0001f598，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f65c](0x1f65c.c) | `FUN_0001f65c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f4a4、FUN\_0001f554，操作全局量 DAT\_000c2abc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f724](0x1f724.c) | `FUN_0001f724` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f65c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f740](0x1f740.c) | `FUN_0001f740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f78c](0x1f78c.c) | `FUN_0001f78c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0，操作全局量 DAT\_000c2ba4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f7b4](0x1f7b4.c) | `FUN_0001f7b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f804](0x1f804.c) | `FUN_0001f804` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x1f840](0x1f840.c) | `FUN_0001f840` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f860](0x1f860.c) | `FUN_0001f860` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f8b0](0x1f8b0.c) | `FUN_0001f8b0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8、0xfffffff0。 | 已确认（静态）、重点复核 | — |
| [0x1f920](0x1f920.c) | `FUN_0001f920` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f954](0x1f954.c) | `FUN_0001f954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f9a0](0x1f9a0.c) | `FUN_0001f9a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x1f9c8](0x1f9c8.c) | `FUN_0001f9c8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x1fa0c](0x1fa0c.c) | `FUN_0001fa0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa24](0x1fa24.c) | `FUN_0001fa24` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa5c](0x1fa5c.c) | `FUN_0001fa5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa78](0x1fa78.c) | `FUN_0001fa78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa90](0x1fa90.c) | `FUN_0001fa90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f860，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1faec](0x1faec.c) | `FUN_0001faec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fb3c](0x1fb3c.c) | `FUN_0001fb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f860，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fb7c](0x1fb7c.c) | `FUN_0001fb7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fbb8](0x1fbb8.c) | `FUN_0001fbb8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fbd8](0x1fbd8.c) | `FUN_0001fbd8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fc58](0x1fc58.c) | `FUN_0001fc58` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_0002a528、CARRY4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0001fd00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fd84](0x1fd84.c) | `FUN_0001fd84` | 将调用转交给 FUN\_0001fc58。 | 已注释 | — |
| [0x1fe38](0x1fe38.c) | `FUN_0001fe38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_00023d54、libraries、FUN\_0002a4d0、FUN\_0001f954，使用字符串 "%s: too many ignored libraries (max: %d) "，并访问全局量 DAT\_00055380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1feb8](0x1feb8.c) | `FUN_0001feb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x202d4](0x202d4.c) | `FUN_000202d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8b0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20324](0x20324.c) | `FUN_00020324` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023fb0、FUN\_00024464、personality、uname、FUN\_0001fbd8，操作全局量 DAT\_0003fa2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x203a0](0x203a0.c) | `FUN_000203a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000221d0、FUN\_0001dff4、FUN\_0002a528，使用字符串 "NullSepFileArray"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20448](0x20448.c) | `FUN_00020448` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffff001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20460](0x20460.c) | `FUN_00020460` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528、IsAligned、software\_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2049c](0x2049c.c) | `FUN_0002049c` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204a8](0x204a8.c) | `FUN_000204a8` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204b4](0x204b4.c) | `FUN_000204b4` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204cc](0x204cc.c) | `FUN_000204cc` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204d8](0x204d8.c) | `FUN_000204d8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x204ec](0x204ec.c) | `FUN_000204ec` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20500](0x20500.c) | `FUN_00020500` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20514](0x20514.c) | `FUN_00020514` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000202d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20530](0x20530.c) | `FUN_00020530` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000202d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2054c](0x2054c.c) | `FUN_0002054c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000202d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20568](0x20568.c) | `FUN_00020568` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000202d4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20588](0x20588.c) | `FUN_00020588` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20594](0x20594.c) | `FUN_00020594` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x205ac](0x205ac.c) | `FUN_000205ac` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x205b8](0x205b8.c) | `FUN_000205b8` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x205c4](0x205c4.c) | `FUN_000205c4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_0002a4d0。 | 已确认（静态）、重点复核 | — |
| [0x205fc](0x205fc.c) | `FUN_000205fc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000202d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2064c](0x2064c.c) | `FUN_0002064c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0001f8b0、software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20694](0x20694.c) | `FUN_00020694` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dff4、FUN\_0001fa78、FUN\_0001f7b4、FUN\_0001f804，使用字符串 "/proc/self/environ"，并访问全局量 DAT\_000c2bac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20750](0x20750.c) | `FUN_00020750` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000203a0，使用字符串 "/proc/self/cmdline"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20818](0x20818.c) | `FUN_00020818` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20828](0x20828.c) | `FUN_00020828` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、software\_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20898](0x20898.c) | `FUN_00020898` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_0002a528、software\_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x208ec](0x208ec.c) | `FUN_000208ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、atomic\_load，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2091c](0x2091c.c) | `FUN_0002091c` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20928](0x20928.c) | `FUN_00020928` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20938](0x20938.c) | `FUN_00020938` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20944](0x20944.c) | `FUN_00020944` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20968](0x20968.c) | `FUN_00020968` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20974](0x20974.c) | `FUN_00020974` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20980](0x20980.c) | `FUN_00020980` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x2098c](0x2098c.c) | `FUN_0002098c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0001f8b0、FUN\_0001f840、software\_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a20](0x20a20.c) | `FUN_00020a20` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20a30](0x20a30.c) | `FUN_00020a30` | 将调用转交给 FUN\_0001f8b0。 | 已注释 | — |
| [0x20a40](0x20a40.c) | `FUN_00020a40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20ab2](0x20ab2.c) | `FUN_00020ab2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0x20ae0](0x20ae0.c) | `FUN_00020ae0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getauxval、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20c10](0x20c10.c) | `FUN_00020c10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023b8c、FUN\_0001e114、FUN\_0002a528、capacity、LZCOUNT，使用字符串 "/proc/%d/task/%d/status"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20e60](0x20e60.c) | `FUN_00020e60` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_0001f8b0、FUN\_0002a528、size、FUN\_00023d54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00020f02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21268](0x21268.c) | `FUN_00021268` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_00022258，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x212fc](0x212fc.c) | `FUN_000212fc` | 将调用转交给 getauxval。 | 已注释 | — |
| [0x21304](0x21304.c) | `FUN_00021304` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x21378](0x21378.c) | `FUN_00021378` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dff4、FUN\_00021304、FUN\_0001fb7c、FUN\_00022258、FUN\_0001fa78，使用字符串 "/proc/self/cmdline"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x213c8](0x213c8.c) | `FUN_000213c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa78、FUN\_0001f9c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21530](0x21530.c) | `FUN_00021530` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2156c](0x2156c.c) | `FUN_0002156c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000c2ae8、DAT\_000c2aec，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x215d0](0x215d0.c) | `FUN_000215d0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0001f8b0、software\_interrupt、\_\_sanitizer::real\_pthread\_create，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21624](0x21624.c) | `FUN_00021624` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21638](0x21638.c) | `FUN_00021638` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21718](0x21718.c) | `FUN_00021718` | 内部函数：作为内部辅助例程执行数据处理；调用 confstr、FUN\_0001f9c8、FUN\_0001fc58，使用字符串 "glibc"，并访问全局量 DAT\_000c2bbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21b20](0x21b20.c) | `FUN_00021b20` | 将调用转交给 \_\_sanitizer::real\_sigaction。 | 已注释 | — |
| [0x21b44](0x21b44.c) | `FUN_00021b44` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528、pthread\_attr\_init、pthread\_self、pthread\_getattr\_np、VectorShiftRight，使用字符串 "\_\_rlimit\_resource"，并访问全局量 LAB\_00021c0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21cc8](0x21cc8.c) | `FUN_00021cc8` | 内部函数：作为内部辅助例程执行数据处理；调用 dlsym、FUN\_0001f840，使用字符串 "setenv"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21dac](0x21dac.c) | `FUN_00021dac` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_00021718，操作全局量 DAT\_000c2bbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21dc8](0x21dc8.c) | `FUN_00021dc8` | 返回全局数据 DAT\_000c2bc0。 | 已注释 | — |
| [0x21e90](0x21e90.c) | `FUN_00021e90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21f50](0x21f50.c) | `FUN_00021f50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22008](0x22008.c) | `FUN_00022008` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022578、getrusage、FUN\_000204d8、FUN\_000204b4、FUN\_000212fc，使用字符串 "/proc/self/statm"，并访问全局量 DAT\_000c2b18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x220e0](0x220e0.c) | `FUN_000220e0` | 内部函数：作为内部辅助例程执行数据处理；调用 sched\_getaffinity、VectorShiftRight、FUN\_0002a528、\_\_sched\_cpucount，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2212c](0x2212c.c) | `FUN_0002212c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x22130](0x22130.c) | `FUN_00022130` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "%s"，并访问全局量 LAB\_00014170。 | 已确认（静态）、重点复核 | — |
| [0x22144](0x22144.c) | `FUN_00022144` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c2ac5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x221d0](0x221d0.c) | `FUN_000221d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_00020460，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22258](0x22258.c) | `FUN_00022258` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002049c、FUN\_00020448、FUN\_00023d54、zx、FUN\_0002a528，使用字符串 "ERROR: %s failed to deallocate 0x%zx (%zd) by…"，并访问全局量 DAT\_00055380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x222d4](0x222d4.c) | `FUN_000222d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_00020460，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22368](0x22368.c) | `FUN_00022368` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、IsPowerOfTwo、FUN\_000222d4、FUN\_00022258，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22554](0x22554.c) | `FUN_00022554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22578](0x22578.c) | `FUN_00022578` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204cc、FUN\_00020448，操作全局量 DAT\_0003e998，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x225ac](0x225ac.c) | `thunk_FUN_000204b4` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x225b0](0x225b0.c) | `FUN_000225b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204d8、FUN\_00020448，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x225d0](0x225d0.c) | `FUN_000225d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204ec、FUN\_00020448，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x225f0](0x225f0.c) | `FUN_000225f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000205ac、FUN\_00020448，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22824](0x22824.c) | `FUN_00022824` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023fb0、FUN\_000221d0、FUN\_00023d54、FUN\_00024464、FUN\_00023d34，使用字符串 "DumpProcessMap"，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x228bc](0x228bc.c) | `FUN_000228bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22934](0x22934.c) | `FUN_00022934` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023fb0、FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22a58](0x22a58.c) | `FUN_00022a58` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x22a60](0x22a60.c) | `FUN_00022a60` | 返回表达式 \*(int \*)\*param\_1 == 0xb 的值。 | 已注释 | — |
| [0x22bf0](0x22bf0.c) | `<EXTERNAL>::pthread_self` | 将调用转发给外部函数 pthread\_self。 | 已注释 | — |
| [0x22d38](0x22d38.c) | `<EXTERNAL>::sleep` | 将调用转发给外部函数 sleep。 | 已注释 | — |
| [0x22d3c](0x22d3c.c) | `FUN_00022d3c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00014284。 | 已确认（静态）、重点复核 | — |
| [0x22d48](0x22d48.c) | `FUN_00022d48` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0002156c、FUN\_0001f8b0、FUN\_00021b20、abort，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22d74](0x22d74.c) | `thunk_FUN_00038568` | 实现 thunk\_FUN\_00038568：处理相关业务逻辑；操作全局量 LAB\_00014208、DAT\_000552d4。 | 已确认（静态）、重点复核 | — |
| [0x22d78](0x22d78.c) | `FUN_00022d78` | 内部函数：作为内部辅助例程执行数据处理；调用 isatty，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22f30](0x22f30.c) | `FUN_00022f30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0002a528、pipe、FUN\_000204ec、FUN\_00020448，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23008](0x23008.c) | `thunk_FUN_00023ef0` | 实现 thunk\_FUN\_00023ef0：处理相关业务逻辑；调用 FUN\_00024434、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，操作全局量 DAT\_000c2be4、DAT\_000c2bdc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2300c](0x2300c.c) | `FUN_0002300c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa78、FUN\_0002a528、internal\_strlen、FUN\_00020938、FUN\_00023b8c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c2b3f，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x230fc](0x230fc.c) | `FUN_000230fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002300c、FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x232e4](0x232e4.c) | `FUN_000232e4` | 将调用转交给 FUN\_00020460。 | 已注释 | — |
| [0x23304](0x23304.c) | `FUN_00023304` | 将调用转交给 real\_pthread\_attr\_getstack，不传入参数。 | 已注释 | — |
| [0x23328](0x23328.c) | `FUN_00023328` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00023304、FUN\_00021dc8、FUN\_00023d34、pthread\_attr\_setstacksize，使用字符串 "Sanitizer: increasing stacksize %zu-&gt;%zu "，并访问全局量 DAT\_000c2a84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x233b8](0x233b8.c) | `FUN_000233b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020980、FUN\_00020448、FUN\_00023d54、FUN\_000204b4、FUN\_00020588，使用字符串 "WARNING: failed to fork (errno %d) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23484](0x23484.c) | `FUN_00023484` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020928、FUN\_00020448、FUN\_00023d54、failed，使用字符串 "Waiting on the process failed (errno %d). "，并访问全局量 DAT\_000c2a84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x234d0](0x234d0.c) | `FUN_000234d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020928、FUN\_00020448、FUN\_00023d54、failed，使用字符串 "Waiting on the process failed (errno %d). "，并访问全局量 DAT\_000c2a84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23528](0x23528.c) | `FUN_00023528` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "&lt;null&gt;"，并访问全局量 LAB\_0002356a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x235b8](0x235b8.c) | `FUN_000235b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ddd8、FUN\_0002a4d0、\_\_aeabi\_uldivmod、FUN\_0001f8b0，使用字符串 "base == 10 \|\| base == 16"，并访问全局量 LAB\_00023720，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x237dc](0x237dc.c) | `FUN_000237dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001ddd8、FUN\_0002a4d0、FUN\_0002a528、FUN\_00023528、FUN\_000235b8，使用字符串 "format"，并访问全局量 LAB\_00023836，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x23b88](0x23b88.c) | `OnPrint` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x23b8c](0x23b8c.c) | `FUN_00023b8c` | 将调用转交给 FUN\_000237dc。 | 已注释 | — |
| [0x23ba8](0x23ba8.c) | `FUN_00023ba8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000237dc、FUN\_00020938、FUN\_0001b26c、FUN\_00023b8c、FUN\_0001ddd8，使用字符串 "==%d=="，并访问全局量 LAB\_00023bda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23d20](0x23d20.c) | `FUN_00023d20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023ba8。 | 已确认（静态）、重点复核 | — |
| [0x23d34](0x23d34.c) | `FUN_00023d34` | 将调用转交给 FUN\_00023d20。 | 已注释 | — |
| [0x23d54](0x23d54.c) | `FUN_00023d54` | 将调用转交给 FUN\_00023d20。 | 已注释 | — |
| [0x23d74](0x23d74.c) | `FUN_00023d74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002a528、size、FUN\_000237dc、FUN\_0001fa78，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23e0c](0x23e0c.c) | `FUN_00023e0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23e38](0x23e38.c) | `FUN_00023e38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023e0c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23e58](0x23e58.c) | `FUN_00023e58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023e0c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23e7c](0x23e7c.c) | `FUN_00023e7c` | 将调用转交给 FUN\_00023e38。 | 已注释 | — |
| [0x23e80](0x23e80.c) | `FUN_00023e80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_0001b048，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23ec8](0x23ec8.c) | `FUN_00023ec8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022258，操作全局量 DAT\_000c2bd8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23ef0](0x23ef0.c) | `FUN_00023ef0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024434、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，操作全局量 DAT\_000c2be4、DAT\_000c2bdc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23f5c](0x23f5c.c) | `FUN_00023f5c` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，操作全局量 DAT\_000c2be4、DAT\_000c2be0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23fb0](0x23fb0.c) | `FUN_00023fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024434、FUN\_00023ef0、FUN\_00023f5c、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00023fc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24030](0x24030.c) | `FUN_00024030` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24358](0x24358.c) | `FUN_00024358` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dff4、FUN\_00023e0c、FUN\_00023e38、FUN\_0001f9c8、FUN\_00022258，使用字符串 "/proc/self/smaps"，并访问全局量 DAT\_0003f190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24434](0x24434.c) | `FUN_00024434` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dff4，使用字符串 "/proc/self/maps"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24464](0x24464.c) | `FUN_00024464` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f7b4、FUN\_00023e7c、FUN\_0002a528、IsOneOf、FUN\_00023e58，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x247b8](0x247b8.c) | `FUN_000247b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0x247e0](0x247e0.c) | `FUN_000247e0` | 返回表达式 &amp;DAT\_004c2fe8 的值。 | 已注释 | — |
| [0x248da](0x248da.c) | `FUN_000248da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0002491a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24e2c](0x24e2c.c) | `FUN_00024e2c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000205b8，操作全局量 LAB\_00024e56，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24e6c](0x24e6c.c) | `FUN_00024e6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024e2c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00400400，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25188](0x25188.c) | `FUN_00025188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_0001f840，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x252dc](0x252dc.c) | `FUN_000252dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25334](0x25334.c) | `FUN_00025334` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25378](0x25378.c) | `FUN_00025378` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d34、FUN\_000212fc、FUN\_000221d0、FUN\_0001f840、FUN\_00022258，使用字符串 "&lt;empty stack&gt; "，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25740](0x25740.c) | `FUN_00025740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0002a528、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25794](0x25794.c) | `__sanitizer_symbolize_pc` | 实现 \_\_sanitizer\_symbolize\_pc：处理相关业务逻辑；调用 FUN\_00028e48、FUN\_0002917c、FUN\_000212fc、FUN\_0002a528、FUN\_0001ddd8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x259fc](0x259fc.c) | `__sanitizer_symbolize_global` | 实现 \_\_sanitizer\_symbolize\_global：处理相关业务逻辑；调用 FUN\_0002852c、FUN\_00028e48、FUN\_000291f4、FUN\_000212fc、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25bbc](0x25bbc.c) | `__sanitizer_get_module_and_offset_for_pc` | 实现 \_\_sanitizer\_get\_module\_and\_offset\_for\_pc：查询、读取或获取所需数据；调用 FUN\_00028e48、FUN\_00029128、FUN\_0001fb7c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25c08](0x25c08.c) | `FUN_00025c08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25d58](0x25d58.c) | `FUN_00025d58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c08，操作全局量 DAT\_000c2ad0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25db8](0x25db8.c) | `FUN_00025db8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f9a0、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690，使用字符串 "always"，并访问全局量 DAT\_000c2afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x264a8](0x264a8.c) | `FUN_000264a8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_self、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00018690，使用字符串 ": nested bug in the same thread, aborting. "，并访问全局量 LAB\_000264be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26798](0x26798.c) | `FUN_00026798` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x267ac](0x267ac.c) | `FUN_000267ac` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528、atomic\_load，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_004c2ff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x267e4](0x267e4.c) | `FUN_000267e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023d74、FUN\_00023d54、c、FUN\_0002a4d0、FUN\_0001aee8，使用字符串 "%d"，并访问全局量 LAB\_00026810，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2689c](0x2689c.c) | `FUN_0002689c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001aee8、FUN\_00023d74、s，使用字符串 "%s(%d"，并访问全局量 DAT\_0003f9e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26934](0x26934.c) | `FUN_00026934` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001aee8、FUN\_00023d74、FUN\_0002a528，使用字符串 "i386"，并访问全局量 DAT\_0003fa30，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x26a04](0x26a04.c) | `FUN_00026a04` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_0001f9a0、FUN\_00023d74、FUN\_00023d54、c，使用字符串 "DEFAULT"，并访问全局量 DAT\_0003f9a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x26d18](0x26d18.c) | `FUN_00026d18` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26dec](0x26dec.c) | `FUN_00026dec` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00026d18、FUN\_0002091c、FUN\_00020448、FUN\_00023d54、d，使用字符串 "Could not detach from thread %d (errno %d). "，并访问全局量 DAT\_000c2a84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26e80](0x26e80.c) | `FUN_00026e80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026d18、FUN\_0002091c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26eac](0x26eac.c) | `FUN_00026eac` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00022a58、FUN\_00022a60、FUN\_00021624、FUN\_00021638、FUN\_00023d34，使用字符串 "RemoveDieCallback(TracerThreadDieCallback)"，并访问全局量 DAT\_004c2ff8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26f4c](0x26f4c.c) | `FUN_00026f4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020938、FUN\_00026e80，操作全局量 DAT\_004c2ff8、DAT\_000c2a7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26f84](0x26f84.c) | `FUN_00026f84` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00020968、FUN\_00020818、FUN\_00020938、FUN\_000212fc、FUN\_000221d0，使用字符串 "ScopedStackWithGuard"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x271bc](0x271bc.c) | `FUN_000271bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27230](0x27230.c) | `FUN_00027230` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000271bc、FUN\_0002091c、FUN\_00020448、FUN\_00023d54、FUN\_00020928，使用字符串 "Attached to thread %zu. "，并访问全局量 DAT\_000c2a84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x274c0](0x274c0.c) | `FUN_000274c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020ae0、FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27638](0x27638.c) | `FUN_00027638` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00020968、FUN\_00020944、FUN\_000205c4、FUN\_00020828、FUN\_00020898，使用字符串 "AddDieCallback(TracerThreadDieCallback)"，并访问全局量 PTR\_LAB\_00026d5c\_1\_0005462c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27ae8](0x27ae8.c) | `FUN_00027ae8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27ba4](0x27ba4.c) | `FUN_00027ba4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_0001fa0c、FUN\_0001fa78、FUN\_00023d34、FUN\_0002a4d0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00027c5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28134](0x28134.c) | `FUN_00028134` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f9a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2816c](0x2816c.c) | `FUN_0002816c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028134、FUN\_0001f9a0、FUN\_0001b16c、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000281d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28468](0x28468.c) | `FUN_00028468` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8b0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28480](0x28480.c) | `FUN_00028480` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019314、FUN\_0001f8b0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x284b0](0x284b0.c) | `FUN_000284b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f954，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x284e4](0x284e4.c) | `FUN_000284e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019148、FUN\_0001f8b0。 | 已确认（静态）、重点复核 | — |
| [0x2850c](0x2850c.c) | `FUN_0002850c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028480、FUN\_00019314，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2852c](0x2852c.c) | `FUN_0002852c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2853c](0x2853c.c) | `FUN_0002853c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019314、FUN\_0001f8b0。 | 已确认（静态）、重点复核 | — |
| [0x285a8](0x285a8.c) | `FUN_000285a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208ec、FUN\_0001f9a0、FUN\_0002a528、FUN\_0001f954、capacity，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28808](0x28808.c) | `FUN_00028808` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000212fc、FUN\_0001ddd8、IsPowerOfTwo、FUN\_0002a4d0、FUN\_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2893c](0x2893c.c) | `FUN_0002893c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2894c](0x2894c.c) | `FUN_0002894c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 0x78 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x28960](0x28960.c) | `FUN_00028960` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_pcinfo、\_\_asan\_backtrace\_syminfo，操作全局量 DAT\_0002895d、LAB\_00028bd4\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x289c0](0x289c0.c) | `FUN_000289c0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_syminfo，操作全局量 LAB\_00028bb0\_1、DAT\_0002895d，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28a50](0x28a50.c) | `FUN_00028a50` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_v3\_callback、FUN\_00019314、FUN\_0001f954，操作全局量 LAB\_000289e4\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ac0](0x28ac0.c) | `FUN_00028ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_000284e4、FUN\_000284b0、FUN\_00028a50、FUN\_0001f954，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28cac](0x28cac.c) | `FUN_00028cac` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_create\_state、FUN\_00018ff0，使用字符串 "/proc/self/exe"，并访问全局量 DAT\_0002895d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28cec](0x28cec.c) | `FUN_00028cec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b0c0、FUN\_0002a528、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28d88](0x28d88.c) | `FUN_00028d88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000225b0、FUN\_00023d54，使用字符串 "WARNING: Can\\'t read from symbolizer at fd %d…"，并访问全局量 LAB\_00028e10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28e48](0x28e48.c) | `FUN_00028e48` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00018690、FUN\_00029ba4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_004c3104，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28ec0](0x28ec0.c) | `FUN_00028ec0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f920、FUN\_00019148、FUN\_0001f840，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ef0](0x28ef0.c) | `FUN_00028ef0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028ec0、FUN\_0001fd84、FUN\_00019314，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28f1c](0x28f1c.c) | `FUN_00028f1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028ec0、FUN\_0001fd84、FUN\_00019314，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28f48](0x28f48.c) | `FUN_00028f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fbd8、FUN\_0001fa78、FUN\_00019148、FUN\_0001f840，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28fa0](0x28fa0.c) | `FUN_00028fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_0002893c、FUN\_0002894c、FUN\_00020898，操作全局量 LAB\_00028ce8\_1、LAB\_00028fec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29000](0x29000.c) | `FUN_00029000` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_0002893c、FUN\_0002894c、FUN\_00020898、FUN\_00029ba0，操作全局量 LAB\_0002980c\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29080](0x29080.c) | `FUN_00029080` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021e90、FUN\_00021f50、FUN\_0001ddd8、size、FUN\_0002a4d0，使用字符串 "modules\_.size() &gt; 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x290b0](0x290b0.c) | `FUN_000290b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029080、FUN\_00028cec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29104](0x29104.c) | `FUN_00029104` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000290b0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29128](0x29128.c) | `FUN_00029128` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_000290b0、FUN\_00020898、FUN\_000285a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2917c](0x2917c.c) | `FUN_0002917c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_000284e4、FUN\_000290b0、FUN\_000284b0、FUN\_0002893c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x291f4](0x291f4.c) | `FUN_000291f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_000290b0、FUN\_00020898、FUN\_0002853c、FUN\_0001f954，操作全局量 LAB\_00029274，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29294](0x29294.c) | `FUN_00029294` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028ec0、FUN\_0002a528、FUN\_00019314、FUN\_000284e4、FUN\_000284b0，使用字符串 " "，并访问全局量 LAB\_00029362，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29448](0x29448.c) | `FUN_00029448` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028ec0、FUN\_00028f1c，使用字符串 " "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2947c](0x2947c.c) | `FUN_0002947c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00054670，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x294fc](0x294fc.c) | `FUN_000294fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018ff0、FUN\_0002947c，操作全局量 PTR\_FUN\_000297b8\_1\_00054684、DAT\_0005465c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29540](0x29540.c) | `FUN_00029540` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000204b4、FUN\_000205fc、FUN\_00023d54、FUN\_0001f8b0、pipe，使用字符串 "WARNING: invalid path to external symbolizer!…"，并访问全局量 LAB\_00029ff8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29564](0x29564.c) | `FUN_00029564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000225d0、FUN\_00023d54，使用字符串 "WARNING: Can\\'t write to symbolizer at fd %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2956a](0x2956a.c) | `FUN_0002956a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000225d0、FUN\_00023d54，使用字符串 "WARNING: Can\\'t write to symbolizer at fd %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x295a0](0x295a0.c) | `FUN_000295a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa78、FUN\_00029564、FUN\_00028d88，操作全局量 LAB\_00028e40\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x295f4](0x295f4.c) | `FUN_000295f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b26c、FUN\_0001af1c、FUN\_0001f9a0、FUN\_00023d54、FUN\_000295a0，使用字符串 "WARNING: Symbolizer was blocked from starting…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29688](0x29688.c) | `FUN_00029688` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_00023b8c、FUN\_000295f4、FUN\_00023d54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x297b8](0x297b8.c) | `FUN_000297b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029688、FUN\_00029294，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x297dc](0x297dc.c) | `FUN_000297dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029688、FUN\_00029448，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x298f0](0x298f0.c) | `FUN_000298f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001fa78，操作全局量 DAT\_004c310c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29ba0](0x29ba0.c) | `FUN_00029ba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000298f0、\_\_cxa\_demangle，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29ba4](0x29ba4.c) | `FUN_00029ba4` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00023d54、FUN\_000190f8、FUN\_00018ff0、FUN\_00028cac，使用字符串 "Symbolizer is disabled. "，并访问全局量 DAT\_000c2aa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a034](0x2a034.c) | `FUN_0002a034` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sanitizer\_symbolize\_data、FUN\_00029448，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a074](0x2a074.c) | `FUN_0002a074` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sanitizer\_symbolize\_code、FUN\_00029294，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a44c](0x2a44c.c) | `FUN_0002a44c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_004c3110，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a484](0x2a484.c) | `FUN_0002a484` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f860，操作全局量 DAT\_004c3110、DAT\_004c3114，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a4d0](0x2a4d0.c) | `FUN_0002a4d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022d48、FUN\_000205c4，操作全局量 DAT\_004c3124、DAT\_004c3120，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a528](0x2a528.c) | `FUN_0002a528` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、sleep、software\_udf，使用字符串 "Sanitizer CHECK failed: %s:%d %s (%lld, %lld)…"，并访问全局量 DAT\_004c312c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a5a0](0x2a5a0.c) | `__sanitizer_set_death_callback` | 将 param\_1 写入 DAT\_004c3124。 | 已注释 | — |
| [0x2a6e4](0x2a6e4.c) | `FUN_0002a6e4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0002b1b4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002a718） 按原厂 ELF（Thumb）反汇编至警告点：0x2a718: 0x1a70e pop {r4, r5, r6, r7, pc}；0x1a710 mov r3, r5；0x1a718 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2a9c4](0x2a9c4.c) | `FUN_0002a9c4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00020828、FUN\_00023d54、limit、FUN\_0002a4d0、FUN\_0002a528，使用字符串 "%s: Thread limit (%u threads) exceeded. Dying…"，并访问全局量 DAT\_00055380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ab98](0x2ab98.c) | `FUN_0002ab98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020828、FUN\_00020898，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2abe8](0x2abe8.c) | `FUN_0002abe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b670](0x2b670.c) | `FUN_0002b670` | 内部函数：作为内部辅助例程执行数据处理；调用 \_Unwind\_VRS\_Get、FUN\_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b6b4](0x2b6b4.c) | `FUN_0002b6b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a528、FUN\_0002b670、FUN\_000212fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000c0a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b984](0x2b984.c) | `FUN_0002b984` | 内部函数：作为内部辅助例程执行数据处理；调用 dlsym，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b9f4](0x2b9f4.c) | `FUN_0002b9f4` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、\_\_asan\_backtrace\_vector\_grow，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2baa8](0x2baa8.c) | `FUN_0002baa8` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x2badc](0x2badc.c) | `FUN_0002badc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bb8c](0x2bb8c.c) | `FUN_0002bb8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x55555555。 | 已确认（静态）、重点复核 | — |
| [0x2bc7c](0x2bc7c.c) | `FUN_0002bc7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_memset，使用字符串 "invalid abbreviation code"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bd1c](0x2bd1c.c) | `FUN_0002bd1c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_vector\_grow，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bd84](0x2bd84.c) | `FUN_0002bd84` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、\_\_asan\_backtrace\_vector\_grow，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2be18](0x2be18.c) | `FUN_0002be18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002baa8，使用字符串 "DWARF underflow"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2be38](0x2be38.c) | `FUN_0002be38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002be18，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2be68](0x2be68.c) | `FUN_0002be68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002be18，操作全局量 LAB\_0002be8e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2beb4](0x2beb4.c) | `FUN_0002beb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002be18，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bef0](0x2bef0.c) | `FUN_0002bef0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002be18，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bf10](0x2bf10.c) | `FUN_0002bf10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002be18、FUN\_0002baa8，使用字符串 "LEB128 overflows uint64\_t"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bfb0](0x2bfb0.c) | `FUN_0002bfb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002be18、FUN\_0002baa8，使用字符串 "signed LEB128 overflows uint64\_t"，并访问全局量 LAB\_0002bfe8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c080](0x2c080.c) | `FUN_0002c080` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strnlen、FUN\_0002be18，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c0b4](0x2c0b4.c) | `FUN_0002c0b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bef0、FUN\_0002beb4、FUN\_0002baa8、FUN\_0002be38、FUN\_0002be68，使用字符串 "unrecognized address size"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2c144](0x2c144.c) | `FUN_0002c144` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_backtrace\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c1a4](0x2c1a4.c) | `FUN_0002c1a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_memset、FUN\_0002c0b4、FUN\_0002beb4、FUN\_0002be38、FUN\_0002be68，使用字符串 "DW\_FORM\_strp out of range"，并访问全局量 LAB\_0002c1c0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2c678](0x2c678.c) | `FUN_0002c678` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf10、FUN\_0002baa8、FUN\_0002bc7c、FUN\_0002c1a4，使用字符串 ".debug\_info"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c730](0x2c730.c) | `FUN_0002c730` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_0002bf10、FUN\_0002bc7c、FUN\_0002c1a4、FUN\_0002c0b4，使用字符串 "ranges offset out of range"，并访问全局量 LAB\_0002c764，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2cb1c](0x2cb1c.c) | `FUN_0002cb1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002bf10、FUN\_0002bc7c、\_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memset、FUN\_0002c1a4，使用字符串 "invalid file number in DW\_AT\_call\_file attrib…"，并访问全局量 LAB\_0002cf18，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2d124](0x2d124.c) | `FUN_0002d124` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、\_\_asan\_internal\_memset、FUN\_0002be38、FUN\_0002be68、FUN\_0002beb4，使用字符串 ".debug\_line"，并访问全局量 LAB\_0002d320，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2de40](0x2de40.c) | `__asan_backtrace_dwarf_add` | 实现 \_\_asan\_backtrace\_dwarf\_add：设置、写入或发送数据；调用 \_\_asan\_internal\_memset、VectorShiftRight、FUN\_0002be38、FUN\_0002be68、FUN\_0002be18，使用字符串 ".debug\_info"，并访问全局量 LAB\_0002e274，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e440](0x2e440.c) | `FUN_0002e440` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 DataMemoryBarrier、getpid、snprintf、\_\_asan\_backtrace\_open、\_\_asan\_backtrace\_initialize，使用字符串 "failed to read executable information"，并访问全局量 LAB\_0002e462，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2e56c](0x2e56c.c) | `__asan_backtrace_pcinfo` | 实现 \_\_asan\_backtrace\_pcinfo：处理相关业务逻辑；调用 FUN\_0002e440，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e59a） 按原厂 ELF（Thumb）反汇编至警告点：0x2e59a: 0x1e58c ldr r5, \[r4, #0xc\]；0x1e594 mov ip, r5；0x1e59a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e5a4](0x2e5a4.c) | `__asan_backtrace_syminfo` | 实现 \_\_asan\_backtrace\_syminfo：处理相关业务逻辑；调用 FUN\_0002e440，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2e5dc](0x2e5dc.c) | `__asan_backtrace_open` | 实现 \_\_asan\_backtrace\_open：初始化、分配或创建对象并建立所需关联；调用 open、\_\_errno\_location、fcntl，操作全局量 LAB\_0002e61a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e640](0x2e640.c) | `__asan_backtrace_close` | 实现 \_\_asan\_backtrace\_close：清理、释放相关资源或注销对象；调用 close、\_\_errno\_location，使用字符串 "close"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e66c](0x2e66c.c) | `__asan_backtrace_qsort` | 实现 \_\_asan\_backtrace\_qsort：处理相关业务逻辑；操作全局量 LAB\_0002e6ba，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e760](0x2e760.c) | `__asan_backtrace_create_state` | 实现 \_\_asan\_backtrace\_create\_state：初始化、分配或创建对象并建立所需关联；调用 \_\_asan\_internal\_memset、\_\_asan\_backtrace\_alloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e7a8](0x2e7a8.c) | `FUN_0002e7a8` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e840](0x2e840.c) | `FUN_0002e840` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e7a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e874](0x2e874.c) | `FUN_0002e874` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002e900，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e944](0x2e944.c) | `FUN_0002e944` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x108、0x10c。 | 已确认（静态）、重点复核 | — |
| [0x2e99c](0x2e99c.c) | `FUN_0002e99c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x2ea20](0x2ea20.c) | `FUN_0002ea20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e99c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ea50](0x2ea50.c) | `FUN_0002ea50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e99c，操作全局量 LAB\_0002ea72，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ea84](0x2ea84.c) | `FUN_0002ea84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ea50，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eac0](0x2eac0.c) | `FUN_0002eac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e99c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eb14](0x2eb14.c) | `FUN_0002eb14` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eb50](0x2eb50.c) | `FUN_0002eb50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e99c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eba0](0x2eba0.c) | `FUN_0002eba0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ebc4](0x2ebc4.c) | `FUN_0002ebc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002eba0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ebe4](0x2ebe4.c) | `FUN_0002ebe4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ebc4，操作全局量 LAB\_0002ec5a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ec74](0x2ec74.c) | `FUN_0002ec74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、\_\_asan\_internal\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ecec](0x2ecec.c) | `FUN_0002ecec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、\_\_asan\_internal\_strlen，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ed58](0x2ed58.c) | `FUN_0002ed58` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_asan\_internal\_strlen、sprintf、\_\_asan\_internal\_strncmp、FUN\_0002e944、FUN\_0002ebc4，使用字符串 "{default arg#"，并访问全局量 LAB\_0002ef5e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x32188](0x32188.c) | `FUN_00032188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ed58、\_\_asan\_internal\_strlen、\_\_vector，使用字符串 "restrict"，并访问全局量 LAB\_000327ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x32894](0x32894.c) | `FUN_00032894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032a80、FUN\_0002ed58，操作全局量 LAB\_000328d0、LAB\_00032972，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32a80](0x32a80.c) | `FUN_00032a80` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00032894、FUN\_00032d48、FUN\_0002ed58、\_\_asan\_internal\_strlen、sprintf，使用字符串 "{default arg#"，并访问全局量 LAB\_00032aa2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32d48](0x32d48.c) | `FUN_00032d48` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strlen、decltype、FUN\_00032a80、FUN\_0002ed58，使用字符串 "decltype ("，并访问全局量 LAB\_00032d56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32f08](0x32f08.c) | `FUN_00032f08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ed58，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32f70](0x32f70.c) | `FUN_00032f70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ed58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33010](0x33010.c) | `FUN_00033010` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strlen、FUN\_00032f08、FUN\_00032f70、style、file，使用字符串 "..."，并访问全局量 DAT\_00041778，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3328c](0x3328c.c) | `__asan_cplus_demangle_fill_name` | 实现 \_\_asan\_cplus\_demangle\_fill\_name：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x332bc](0x332bc.c) | `FUN_000332bc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_fill\_name，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x332e8](0x332e8.c) | `FUN_000332e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e99c、\_\_asan\_internal\_memcmp、FUN\_000332bc，使用字符串 "\_GLOBAL\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3337c](0x3337c.c) | `FUN_0003337c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000332e8、FUN\_0002e7a8，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x333b4](0x333b4.c) | `FUN_000333b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003337c，操作全局量 LAB\_000333ca、UNK\_000546fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33524](0x33524.c) | `__asan_cplus_demangle_fill_extended_operator` | 实现 \_\_asan\_cplus\_demangle\_fill\_extended\_operator：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33550](0x33550.c) | `__asan_cplus_demangle_fill_ctor` | 实现 \_\_asan\_cplus\_demangle\_fill\_ctor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33584](0x33584.c) | `__asan_cplus_demangle_fill_dtor` | 实现 \_\_asan\_cplus\_demangle\_fill\_dtor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x335b8](0x335b8.c) | `__asan_cplus_demangle_type` | 实现 \_\_asan\_cplus\_demangle\_type：处理相关业务逻辑；调用 FUN\_0002eb14、FUN\_00034c10、FUN\_000341f8、FUN\_00034e48、FUN\_000332bc，使用字符串 "decltype(auto)"，并访问全局量 LAB\_00033760，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x33d6c](0x33d6c.c) | `FUN_00033d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_type、FUN\_0002e7a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33e0c](0x33e0c.c) | `FUN_00033e0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000332e8、\_\_asan\_cplus\_demangle\_fill\_extended\_operator、\_\_asan\_cplus\_demangle\_type、FUN\_0002e7a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33f24](0x33f24.c) | `FUN_00033f24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000332e8、FUN\_00033e0c、\_\_asan\_internal\_strcmp、FUN\_0002e7a8、\_\_asan\_cplus\_demangle\_fill\_dtor，操作全局量 LAB\_00033fe6、DAT\_000417bc，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x341b0](0x341b0.c) | `FUN_000341b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00033d6c、\_\_asan\_cplus\_demangle\_type、FUN\_0002e7a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x341f8](0x341f8.c) | `FUN_000341f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000341b0、FUN\_0002e840，操作全局量 LAB\_00034218，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34264](0x34264.c) | `FUN_00034264` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e7a8、FUN\_000357e8、FUN\_0002ea84、\_\_asan\_cplus\_demangle\_type、FUN\_00033f24，使用字符串 "st"，并访问全局量 LAB\_00034358，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x347b4](0x347b4.c) | `FUN_000347b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000357e8、FUN\_0002ea84、\_\_asan\_cplus\_demangle\_type、FUN\_00033f24、FUN\_00034dcc，使用字符串 "st"，并访问全局量 LAB\_000347d8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x34c10](0x34c10.c) | `FUN_00034c10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002eb14、FUN\_0002e7a8、FUN\_00033d6c、FUN\_000347b4，操作全局量 LAB\_00034cc2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x34d78](0x34d78.c) | `FUN_00034d78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000357e8、FUN\_00034e34、FUN\_000347b4、\_\_asan\_cplus\_demangle\_type，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34dcc](0x34dcc.c) | `FUN_00034dcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e7a8、FUN\_00034d78，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34e34](0x34e34.c) | `FUN_00034e34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034dcc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34e48](0x34e48.c) | `FUN_00034e48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034c10、FUN\_0002e840、\_\_asan\_cplus\_demangle\_type、FUN\_00033f24、FUN\_000333b4，使用字符串 "string literal"，并访问全局量 LAB\_00034f20，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x351a4](0x351a4.c) | `FUN_000351a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034d78、FUN\_0002e7a8、\_\_asan\_cplus\_demangle\_type、FUN\_00034e48、FUN\_0002eac0，操作全局量 LAB\_000353e0、LAB\_000353ae，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3570c](0x3570c.c) | `__asan_cplus_demangle_mangled_name` | 实现 \_\_asan\_cplus\_demangle\_mangled\_name：处理相关业务逻辑；调用 FUN\_000351a4、FUN\_000332bc、FUN\_0002e7a8，操作全局量 LAB\_000357c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x357e8](0x357e8.c) | `FUN_000357e8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_mangled\_name、\_\_asan\_cplus\_demangle\_type、FUN\_000332bc、FUN\_0002e7a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35884](0x35884.c) | `__asan_cplus_demangle_print_callback` | 实现 \_\_asan\_cplus\_demangle\_print\_callback：输出日志或调试信息；调用 FUN\_0002e874、FUN\_0002ed58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35948](0x35948.c) | `__asan_cplus_demangle_print` | 实现 \_\_asan\_cplus\_demangle\_print：输出日志或调试信息；调用 malloc、\_\_asan\_cplus\_demangle\_print\_callback、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x359b4](0x359b4.c) | `__asan_cplus_demangle_init_info` | 实现 \_\_asan\_cplus\_demangle\_init\_info：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x359dc](0x359dc.c) | `FUN_000359dc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strncmp、\_\_asan\_internal\_strlen、\_\_asan\_cplus\_demangle\_init\_info、\_\_asan\_cplus\_demangle\_mangled\_name、FUN\_000351a4，使用字符串 "\_GLOBAL\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35b54](0x35b54.c) | `FUN_00035b54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000359dc、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35b94](0x35b94.c) | `FUN_00035b94` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strlen、\_\_asan\_cplus\_demangle\_init\_info、\_\_asan\_cplus\_demangle\_mangled\_name，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35c28](0x35c28.c) | `__asan_cplus_demangle_v3` | 实现 \_\_asan\_cplus\_demangle\_v3：处理相关业务逻辑；调用 FUN\_00035b54。 | 已确认（静态）、重点复核 | — |
| [0x35c38](0x35c38.c) | `__asan_cplus_demangle_v3_callback` | 实现 \_\_asan\_cplus\_demangle\_v3\_callback：处理相关业务逻辑；调用 \_\_asan\_internal\_strncmp、\_\_asan\_internal\_strlen、\_\_asan\_cplus\_demangle\_init\_info、\_\_asan\_cplus\_demangle\_mangled\_name、FUN\_000351a4，使用字符串 "\_GLOBAL\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35c3c](0x35c3c.c) | `__asan_java_demangle_v3` | 实现 \_\_asan\_java\_demangle\_v3：处理相关业务逻辑；调用 FUN\_00035b54。 | 已确认（静态）、重点复核 | — |
| [0x35c50](0x35c50.c) | `__asan_java_demangle_v3_callback` | 将调用转交给 FUN\_000359dc。 | 已注释 | — |
| [0x35c58](0x35c58.c) | `__asan_is_gnu_v3_mangled_ctor` | 实现 \_\_asan\_is\_gnu\_v3\_mangled\_ctor：检查条件或比较数据并返回判断结果；调用 FUN\_00035b94，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35c70](0x35c70.c) | `__asan_is_gnu_v3_mangled_dtor` | 实现 \_\_asan\_is\_gnu\_v3\_mangled\_dtor：检查条件或比较数据并返回判断结果；调用 FUN\_00035b94，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35c88](0x35c88.c) | `__asan_internal_memcpy` | 实现 \_\_asan\_internal\_memcpy：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35c8c](0x35c8c.c) | `__asan_internal_memset` | 实现 \_\_asan\_internal\_memset：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8、0xfffffff0。 | 已确认（静态）、重点复核 | — |
| [0x35c90](0x35c90.c) | `__asan_internal_memcmp` | 实现 \_\_asan\_internal\_memcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x35c94](0x35c94.c) | `__asan_internal_strcmp` | 实现 \_\_asan\_internal\_strcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x35c98](0x35c98.c) | `__asan_internal_strncmp` | 实现 \_\_asan\_internal\_strncmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x35c9c](0x35c9c.c) | `__asan_internal_strlen` | 实现 \_\_asan\_internal\_strlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ca0](0x35ca0.c) | `__asan_internal_strnlen` | 实现 \_\_asan\_internal\_strnlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35ce4](0x35ce4.c) | `FUN_00035ce4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_memset，操作全局量 LAB\_00035eaa、LAB\_00035e42，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x36070](0x36070.c) | `FUN_00036070` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_strlen、\_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memcpy、\_\_asan\_backtrace\_open、\_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x360f8](0x360f8.c) | `FUN_000360f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_lxstat、\_\_asan\_backtrace\_alloc、readlink、\_\_asan\_backtrace\_free、strrchr，使用字符串 ".debug/"，并访问全局量 LAB\_00036174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x362f0](0x362f0.c) | `FUN_000362f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_aeabi\_uldivmod、HintPreloadData、\_\_asan\_internal\_memcpy、\_\_asan\_internal\_memset、FUN\_00035ce4，操作全局量 LAB\_00036de4、DAT\_000420ac，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37010](0x37010.c) | `FUN_00037010` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_alloc、FUN\_000362f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37080](0x37080.c) | `FUN_00037080` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_backtrace\_get\_view、\_\_asan\_internal\_memcpy、\_\_asan\_backtrace\_release\_view、\_\_asan\_internal\_memset、FUN\_000360f8，使用字符串 "ELF section name out of range"，并访问全局量 LAB\_000370c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37fe4](0x37fe4.c) | `FUN_00037fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_close、\_\_asan\_backtrace\_open、FUN\_00037080，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38070](0x38070.c) | `__asan_backtrace_uncompress_zdebug` | 实现 \_\_asan\_backtrace\_uncompress\_zdebug：处理相关业务逻辑；调用 \_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memcmp、FUN\_00037010、\_\_asan\_backtrace\_free，操作全局量 DAT\_00041e4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x380f8](0x380f8.c) | `__asan_backtrace_initialize` | 实现 \_\_asan\_backtrace\_initialize：初始化、分配或创建对象并建立所需关联；调用 FUN\_00037080、dl\_iterate\_phdr、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_00035ca5、LAB\_00035cbc\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3820c](0x3820c.c) | `__asan_backtrace_get_view` | 实现 \_\_asan\_backtrace\_get\_view：查询、读取或获取所需数据；调用 getpagesize、\_\_aeabi\_uidivmod、mmap、\_\_errno\_location，使用字符串 "file size too large"，并访问全局量 DAT\_000427a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x382ac](0x382ac.c) | `__asan_backtrace_release_view` | 实现 \_\_asan\_backtrace\_release\_view：清理、释放相关资源或注销对象；调用 munmap、\_\_errno\_location，使用字符串 "munmap"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000382d4） 按原厂 ELF（Thumb）反汇编至警告点：0x382d4: 0x282c0 pop {r4, r5, r6, pc}；0x282c8 mov r3, r5；0x282d4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x382dc](0x382dc.c) | `FUN_000382dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38328](0x38328.c) | `__asan_backtrace_free` | 实现 \_\_asan\_backtrace\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、getpagesize、munmap，操作全局量 LAB\_00038352、LAB\_00038370，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3839c](0x3839c.c) | `__asan_backtrace_alloc` | 实现 \_\_asan\_backtrace\_alloc：初始化、分配或创建对象并建立所需关联；调用 FUN\_000382dc、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、getpagesize，操作全局量 DAT\_000427a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38498](0x38498.c) | `__asan_backtrace_vector_grow` | 实现 \_\_asan\_backtrace\_vector\_grow：处理相关业务逻辑；调用 getpagesize、\_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memcpy、\_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38524](0x38524.c) | `__asan_backtrace_vector_finish` | 实现 \_\_asan\_backtrace\_vector\_finish：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38534](0x38534.c) | `__asan_backtrace_vector_release` | 实现 \_\_asan\_backtrace\_vector\_release：清理、释放相关资源或注销对象；调用 \_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38568](0x38568.c) | `FUN_00038568` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00014208、DAT\_000552d4。 | 已确认（静态）、重点复核 | — |
| [0x38578](0x38578.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
