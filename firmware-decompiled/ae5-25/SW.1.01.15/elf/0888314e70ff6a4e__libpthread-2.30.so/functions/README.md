<!-- index_readmes.py -->

# libpthread-2.30.so · ARM:LE:32:v8 · 0888314e70ff 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 367 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 2 · 待运行验证 5

建议从 0x420f4ed4 → 0x420f6b44 → 0x420f6b7c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x420f4540–0x420fff24](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x420f4540](0x420f4540.c) | `_DT_INIT` | 将调用转交给 \_\_pthread\_initialize\_minimal，不传入参数。 | 已注释 | — |
| [0x420f4560](0x420f4560.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x420f456c](0x420f456c.c) | `<EXTERNAL>::__tsearch` | 通过过程链接表转发对 \_\_tsearch 的调用。 | 已注释 | — |
| [0x420f4578](0x420f4578.c) | `raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x420f4584](0x420f4584.c) | `<EXTERNAL>::__getdelim` | 通过过程链接表转发对 \_\_getdelim 的调用。 | 已注释 | — |
| [0x420f4590](0x420f4590.c) | `<EXTERNAL>::__getrlimit` | 通过过程链接表转发对 \_\_getrlimit 的调用。 | 已注释 | — |
| [0x420f45a0](0x420f45a0.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x420f45ac](0x420f45ac.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x420f45b8](0x420f45b8.c) | `<EXTERNAL>::__gettimeofday` | 通过过程链接表转发对 \_\_gettimeofday 的调用。 | 已注释 | — |
| [0x420f45d4](0x420f45d4.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x420f45e0](0x420f45e0.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x420f45ec](0x420f45ec.c) | `<EXTERNAL>::_setjmp` | 通过过程链接表转发对 \_setjmp 的调用。 | 已注释 | — |
| [0x420f45f8](0x420f45f8.c) | `<EXTERNAL>::__libc_fatal` | 通过过程链接表转发对 \_\_libc\_fatal 的调用。 | 已注释 | — |
| [0x420f4608](0x420f4608.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x420f4614](0x420f4614.c) | `<EXTERNAL>::_exit` | 通过过程链接表转发对 \_exit 的调用。 | 已注释 | — |
| [0x420f4620](0x420f4620.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x420f462c](0x420f462c.c) | `<EXTERNAL>::__mempcpy` | 通过过程链接表转发对 \_\_mempcpy 的调用。 | 已注释 | — |
| [0x420f4638](0x420f4638.c) | `<EXTERNAL>::__sched_setscheduler` | 通过过程链接表转发对 \_\_sched\_setscheduler 的调用。 | 已注释 | — |
| [0x420f4644](0x420f4644.c) | `<EXTERNAL>::__sigtimedwait` | 通过过程链接表转发对 \_\_sigtimedwait 的调用。 | 已注释 | — |
| [0x420f4650](0x420f4650.c) | `<EXTERNAL>::__mmap` | 通过过程链接表转发对 \_\_mmap 的调用。 | 已注释 | — |
| [0x420f465c](0x420f465c.c) | `<EXTERNAL>::__sched_getparam` | 通过过程链接表转发对 \_\_sched\_getparam 的调用。 | 已注释 | — |
| [0x420f4668](0x420f4668.c) | `<EXTERNAL>::__libc_system` | 通过过程链接表转发对 \_\_libc\_system 的调用。 | 已注释 | — |
| [0x420f466c](0x420f466c.c) | `<EXTERNAL>::__libc_system` | 通过过程链接表转发对 \_\_libc\_system 的调用。 | 已注释 | — |
| [0x420f4678](0x420f4678.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x420f4684](0x420f4684.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x420f4690](0x420f4690.c) | `<EXTERNAL>::getrlimit` | 通过过程链接表转发对 getrlimit 的调用。 | 已注释 | — |
| [0x420f469c](0x420f469c.c) | `<EXTERNAL>::__munmap` | 通过过程链接表转发对 \_\_munmap 的调用。 | 已注释 | — |
| [0x420f46a8](0x420f46a8.c) | `<EXTERNAL>::__getpagesize` | 通过过程链接表转发对 \_\_getpagesize 的调用。 | 已注释 | — |
| [0x420f46b4](0x420f46b4.c) | `<EXTERNAL>::__fxstat64` | 通过过程链接表转发对 \_\_fxstat64 的调用。 | 已注释 | — |
| [0x420f46c0](0x420f46c0.c) | `<EXTERNAL>::__libc_fork` | 通过过程链接表转发对 \_\_libc\_fork 的调用。 | 已注释 | — |
| [0x420f46c4](0x420f46c4.c) | `<EXTERNAL>::__libc_fork` | 通过过程链接表转发对 \_\_libc\_fork 的调用。 | 已注释 | — |
| [0x420f46d0](0x420f46d0.c) | `<EXTERNAL>::__sched_get_priority_min` | 通过过程链接表转发对 \_\_sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x420f46dc](0x420f46dc.c) | `<EXTERNAL>::_IO_enable_locks` | 通过过程链接表转发对 \_IO\_enable\_locks 的调用。 | 已注释 | — |
| [0x420f46e8](0x420f46e8.c) | `<EXTERNAL>::__write_nocancel` | 通过过程链接表转发对 \_\_write\_nocancel 的调用。 | 已注释 | — |
| [0x420f46f4](0x420f46f4.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x420f46f8](0x420f46f8.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x420f4704](0x420f4704.c) | `<EXTERNAL>::_dl_deallocate_tls` | 通过过程链接表转发对 \_dl\_deallocate\_tls 的调用。 | 已注释 | — |
| [0x420f4710](0x420f4710.c) | `<EXTERNAL>::__call_tls_dtors` | 通过过程链接表转发对 \_\_call\_tls\_dtors 的调用。 | 已注释 | — |
| [0x420f471c](0x420f471c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x420f4728](0x420f4728.c) | `<EXTERNAL>::__twalk_r` | 通过过程链接表转发对 \_\_twalk\_r 的调用。 | 已注释 | — |
| [0x420f4734](0x420f4734.c) | `<EXTERNAL>::__setmntent` | 通过过程链接表转发对 \_\_setmntent 的调用。 | 已注释 | — |
| [0x420f4740](0x420f4740.c) | `<EXTERNAL>::__libc_thread_freeres` | 通过过程链接表转发对 \_\_libc\_thread\_freeres 的调用。 | 已注释 | — |
| [0x420f474c](0x420f474c.c) | `<EXTERNAL>::__getmntent_r` | 通过过程链接表转发对 \_\_getmntent\_r 的调用。 | 已注释 | — |
| [0x420f4758](0x420f4758.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x420f4764](0x420f4764.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x420f4770](0x420f4770.c) | `<EXTERNAL>::__mprotect` | 通过过程链接表转发对 \_\_mprotect 的调用。 | 已注释 | — |
| [0x420f477c](0x420f477c.c) | `<EXTERNAL>::__clock_gettime` | 通过过程链接表转发对 \_\_clock\_gettime 的调用。 | 已注释 | — |
| [0x420f4788](0x420f4788.c) | `<EXTERNAL>::__libc_fcntl64` | 通过过程链接表转发对 \_\_libc\_fcntl64 的调用。 | 已注释 | — |
| [0x420f4794](0x420f4794.c) | `<EXTERNAL>::__nanosleep_nocancel` | 通过过程链接表转发对 \_\_nanosleep\_nocancel 的调用。 | 已注释 | — |
| [0x420f47a0](0x420f47a0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x420f47ac](0x420f47ac.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x420f47b8](0x420f47b8.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x420f47c4](0x420f47c4.c) | `<EXTERNAL>::__libc_current_sigrtmax_private` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmax\_private 的调用。 | 已注释 | — |
| [0x420f47c8](0x420f47c8.c) | `<EXTERNAL>::__libc_current_sigrtmax_private` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmax\_private 的调用。 | 已注释 | — |
| [0x420f47d4](0x420f47d4.c) | `<EXTERNAL>::__tdelete` | 通过过程链接表转发对 \_\_tdelete 的调用。 | 已注释 | — |
| [0x420f47e0](0x420f47e0.c) | `<EXTERNAL>::__libc_dlopen_mode` | 通过过程链接表转发对 \_\_libc\_dlopen\_mode 的调用。 | 已注释 | — |
| [0x420f47ec](0x420f47ec.c) | `<EXTERNAL>::__read_nocancel` | 通过过程链接表转发对 \_\_read\_nocancel 的调用。 | 已注释 | — |
| [0x420f47f8](0x420f47f8.c) | `<EXTERNAL>::_dl_make_stack_executable` | 通过过程链接表转发对 \_dl\_make\_stack\_executable 的调用。 | 已注释 | — |
| [0x420f4804](0x420f4804.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x420f4810](0x420f4810.c) | `<EXTERNAL>::__libc_pthread_init` | 通过过程链接表转发对 \_\_libc\_pthread\_init 的调用。 | 已注释 | — |
| [0x420f481c](0x420f481c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x420f4828](0x420f4828.c) | `<EXTERNAL>::__ctype_init` | 通过过程链接表转发对 \_\_ctype\_init 的调用。 | 已注释 | — |
| [0x420f4834](0x420f4834.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x420f4840](0x420f4840.c) | `<EXTERNAL>::link` | 通过过程链接表转发对 link 的调用。 | 已注释 | — |
| [0x420f484c](0x420f484c.c) | `<EXTERNAL>::__libc_dlsym` | 通过过程链接表转发对 \_\_libc\_dlsym 的调用。 | 已注释 | — |
| [0x420f4858](0x420f4858.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x420f4864](0x420f4864.c) | `<EXTERNAL>::__tfind` | 通过过程链接表转发对 \_\_tfind 的调用。 | 已注释 | — |
| [0x420f4870](0x420f4870.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x420f487c](0x420f487c.c) | `<EXTERNAL>::__open64_nocancel` | 通过过程链接表转发对 \_\_open64\_nocancel 的调用。 | 已注释 | — |
| [0x420f4888](0x420f4888.c) | `<EXTERNAL>::__libc_current_sigrtmin_private` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmin\_private 的调用。 | 已注释 | — |
| [0x420f488c](0x420f488c.c) | `<EXTERNAL>::__libc_current_sigrtmin_private` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmin\_private 的调用。 | 已注释 | — |
| [0x420f4898](0x420f4898.c) | `<EXTERNAL>::sched_setparam` | 通过过程链接表转发对 sched\_setparam 的调用。 | 已注释 | — |
| [0x420f48a4](0x420f48a4.c) | `<EXTERNAL>::__madvise` | 通过过程链接表转发对 \_\_madvise 的调用。 | 已注释 | — |
| [0x420f48b0](0x420f48b0.c) | `<EXTERNAL>::__pause_nocancel` | 通过过程链接表转发对 \_\_pause\_nocancel 的调用。 | 已注释 | — |
| [0x420f48bc](0x420f48bc.c) | `<EXTERNAL>::__mktemp` | 通过过程链接表转发对 \_\_mktemp 的调用。 | 已注释 | — |
| [0x420f48c8](0x420f48c8.c) | `<EXTERNAL>::__clone` | 通过过程链接表转发对 \_\_clone 的调用。 | 已注释 | — |
| [0x420f48d4](0x420f48d4.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x420f48e0](0x420f48e0.c) | `<EXTERNAL>::__sched_getscheduler` | 通过过程链接表转发对 \_\_sched\_getscheduler 的调用。 | 已注释 | — |
| [0x420f48ec](0x420f48ec.c) | `<EXTERNAL>::_dl_allocate_tls` | 通过过程链接表转发对 \_dl\_allocate\_tls 的调用。 | 已注释 | — |
| [0x420f48f8](0x420f48f8.c) | `<EXTERNAL>::__tunable_get_val` | 通过过程链接表转发对 \_\_tunable\_get\_val 的调用。 | 已注释 | — |
| [0x420f4904](0x420f4904.c) | `<EXTERNAL>::_dl_get_tls_static_info` | 通过过程链接表转发对 \_dl\_get\_tls\_static\_info 的调用。 | 已注释 | — |
| [0x420f4910](0x420f4910.c) | `<EXTERNAL>::__libc_alloca_cutoff` | 通过过程链接表转发对 \_\_libc\_alloca\_cutoff 的调用。 | 已注释 | — |
| [0x420f491c](0x420f491c.c) | `<EXTERNAL>::_dl_allocate_tls_init` | 通过过程链接表转发对 \_dl\_allocate\_tls\_init 的调用。 | 已注释 | — |
| [0x420f4928](0x420f4928.c) | `<EXTERNAL>::__endmntent` | 通过过程链接表转发对 \_\_endmntent 的调用。 | 已注释 | — |
| [0x420f4934](0x420f4934.c) | `<EXTERNAL>::__close_nocancel` | 通过过程链接表转发对 \_\_close\_nocancel 的调用。 | 已注释 | — |
| [0x420f4940](0x420f4940.c) | `<EXTERNAL>::__libc_allocate_rtsig_private` | 通过过程链接表转发对 \_\_libc\_allocate\_rtsig\_private 的调用。 | 已注释 | — |
| [0x420f4944](0x420f4944.c) | `<EXTERNAL>::__libc_allocate_rtsig_private` | 通过过程链接表转发对 \_\_libc\_allocate\_rtsig\_private 的调用。 | 已注释 | — |
| [0x420f4950](0x420f4950.c) | `<EXTERNAL>::__libc_longjmp` | 通过过程链接表转发对 \_\_libc\_longjmp 的调用。 | 已注释 | — |
| [0x420f495c](0x420f495c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x420f4968](0x420f4968.c) | `<EXTERNAL>::__getpid` | 通过过程链接表转发对 \_\_getpid 的调用。 | 已注释 | — |
| [0x420f4974](0x420f4974.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x420f4980](0x420f4980.c) | `<EXTERNAL>::__statfs` | 通过过程链接表转发对 \_\_statfs 的调用。 | 已注释 | — |
| [0x420f498c](0x420f498c.c) | `<EXTERNAL>::__sched_get_priority_max` | 通过过程链接表转发对 \_\_sched\_get\_priority\_max 的调用。 | 已注释 | — |
| [0x420f49b4](0x420f49b4.c) | `FUN_420f49b4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420f49e0](0x420f49e0.c) | `FUN_420f49e0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420f4a14](0x420f4a14.c) | `_FINI_0` | ELF 退出清理，0x421122d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x420f45ac 调用 \_\_cxa\_finalize，再调用 0x420f49b4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x420f4a54](0x420f4a54.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420f4a72](0x420f4a72.c) | `FUN_420f4a72` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 \_\_getpid、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420f4ab0、LAB\_420f4ae6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f4af6](0x420f4af6.c) | `FUN_420f4af6` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_getpid、FUN\_420ffc30、FUN\_420f55e0、coprocessor\_movefromRt、ExclusiveAccess，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT\_42114324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f4c10](0x420f4c10.c) | `__pthread_initialize_minimal` | 实现 \_\_pthread\_initialize\_minimal：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_420ffc30、DataMemoryBarrier、FUN\_420febb8、\_dl\_get\_tls\_static\_info，操作全局量 DAT\_4211432c、DAT\_421142e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f4e94](0x420f4e94.c) | `__pthread_get_minstack` | 返回表达式 \_strlen + DAT\_42114334 + 0x4000 的值。 | 已注释 | — |
| [0x420f4eb8](0x420f4eb8.c) | `__libpthread_freeres` | 实现 \_\_libpthread\_freeres：处理相关业务逻辑；调用 FUN\_420f52ac、FUN\_420fc7ec、\_\_libc\_dlclose，操作全局量 DAT\_42114314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f4ecc](0x420f4ecc.c) | `FUN_420f4ecc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420f4ed0](0x420f4ed0.c) | `FUN_420f4ed0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420f4ed4](0x420f4ed4.c) | `entry` | 实现 entry：处理相关业务逻辑；调用 write、nCopyright、\_exit，使用字符串 "Native POSIX Threads Library Copyright (C) 20…"。 | 已确认（静态）、重点复核 | — |
| [0x420f4ef0](0x420f4ef0.c) | `FUN_420f4ef0` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x420f4f18](0x420f4f18.c) | `FUN_420f4f18` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_420f4ef0、\_dl\_deallocate\_tls、\_\_munmap、abort，操作全局量 DAT\_421122bc、DAT\_421122b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f4f8c](0x420f4f8c.c) | `FUN_420f4f8c` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x420f4fbc](0x420f4fbc.c) | `FUN_420f4fbc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_mprotect、coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f4fe8](0x420f4fe8.c) | `FUN_420f4fe8` | 内部函数：中止执行流程或报告断言失败；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、\_\_clone，使用字符串 "\*stopped\_start"，并访问全局量 LAB\_420f509e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f5118](0x420f5118.c) | `FUN_420f5118` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420f516e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f51d4](0x420f51d4.c) | `FUN_420f51d4` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420f51fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f5240](0x420f5240.c) | `FUN_420f5240` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_getpid、FUN\_420ffc30、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420f529e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f524c](0x420f524c.c) | `FUN_420f524c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_getpid、FUN\_420ffc30、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420f529e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f52ac](0x420f52ac.c) | `FUN_420f52ac` | 将调用转交给 FUN\_420f4f18。 | 已注释 | — |
| [0x420f52b0](0x420f52b0.c) | `FUN_420f52b0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420f4ef0、FUN\_420fdabc，操作全局量 DAT\_421142e4、LAB\_420f52d2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f55e0](0x420f55e0.c) | `FUN_420f55e0` | 内部函数：中止执行流程或报告断言失败；调用 abort、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420f560c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f5b4c](0x420f5b4c.c) | `FUN_420f5b4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、memset、free，操作全局量 DAT\_421122dc、LAB\_420f5be0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f5c0c](0x420f5c0c.c) | `FUN_420f5c0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、free、FUN\_420f52b0，操作全局量 LAB\_420f5c32，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f5c58](0x420f5c58.c) | `FUN_420f5c58` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_ctype\_init、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT\_4211432c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f5fa0](0x420f5fa0.c) | `pthread_create` | 创建线程。 | 已注释 | — |
| [0x420f6b44](0x420f6b44.c) | `pthread_exit` | 实现 pthread\_exit：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420f6b72，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f6b7c](0x420f6b7c.c) | `pthread_detach` | 实现 pthread\_detach：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420f5c0c，操作全局量 LAB\_420f6ba0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f6bd0](0x420f6bd0.c) | `pthread_join` | 等待线程结束。 | 已注释 | — |
| [0x420f6bd8](0x420f6bd8.c) | `pthread_tryjoin_np` | 实现 pthread\_tryjoin\_np：处理相关业务逻辑；调用 FUN\_420f6c1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f6be8](0x420f6be8.c) | `pthread_timedjoin_np` | 调用 FUN\_420f6c1c 并返回其结果。 | 已注释 | — |
| [0x420f6c1c](0x420f6c1c.c) | `FUN_420f6c1c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_pthread\_cleanup\_push，操作全局量 LAB\_420f6c6e、LAB\_420f6bf0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f6ddc](0x420f6ddc.c) | `pthread_self` | 实现 pthread\_self：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f6de8](0x420f6de8.c) | `pthread_equal` | 实现 pthread\_equal：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f6df4](0x420f6df4.c) | `pthread_yield` | 调用 sched\_yield 并返回其结果。 | 已注释 | — |
| [0x420f6df8](0x420f6df8.c) | `pthread_getconcurrency` | 返回全局数据 DAT\_42114364。 | 已注释 | — |
| [0x420f6e04](0x420f6e04.c) | `pthread_setconcurrency` | 实现 pthread\_setconcurrency：处理相关业务逻辑；操作全局量 DAT\_42114364，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f6e1c](0x420f6e1c.c) | `pthread_getschedparam` | 实现 pthread\_getschedparam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、\_\_sched\_getscheduler，操作全局量 LAB\_420f6e46、LAB\_420f6e50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f6efc](0x420f6efc.c) | `pthread_setschedparam` | 实现 pthread\_setschedparam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、\_\_sched\_setscheduler，操作全局量 LAB\_420f6f26、LAB\_420f6f30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f6fb4](0x420f6fb4.c) | `pthread_setschedprio` | 实现 pthread\_setschedprio：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、sched\_setparam，操作全局量 LAB\_420f6fde，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f7060](0x420f7060.c) | `pthread_attr_init` | 实现 pthread\_attr\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_getpagesize，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7088](0x420f7088.c) | `pthread_attr_destroy` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x420f7094](0x420f7094.c) | `pthread_attr_getdetachstate` | 实现 pthread\_attr\_getdetachstate：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f70a0](0x420f70a0.c) | `pthread_attr_setdetachstate` | 实现 pthread\_attr\_setdetachstate：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f70c4](0x420f70c4.c) | `pthread_attr_getguardsize` | 实现 pthread\_attr\_getguardsize：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f70cc](0x420f70cc.c) | `pthread_attr_setguardsize` | 实现 pthread\_attr\_setguardsize：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f70d4](0x420f70d4.c) | `pthread_attr_getschedparam` | 实现 pthread\_attr\_getschedparam：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f70dc](0x420f70dc.c) | `pthread_attr_setschedparam` | 实现 pthread\_attr\_setschedparam：处理相关业务逻辑；调用 \_\_sched\_get\_priority\_min、\_\_sched\_get\_priority\_max，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7128](0x420f7128.c) | `pthread_attr_getschedpolicy` | 实现 pthread\_attr\_getschedpolicy：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7130](0x420f7130.c) | `pthread_attr_setschedpolicy` | 实现 pthread\_attr\_setschedpolicy：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7148](0x420f7148.c) | `pthread_attr_getinheritsched` | 实现 pthread\_attr\_getinheritsched：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7154](0x420f7154.c) | `pthread_attr_setinheritsched` | 实现 pthread\_attr\_setinheritsched：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7178](0x420f7178.c) | `pthread_attr_getscope` | 实现 pthread\_attr\_getscope：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7184](0x420f7184.c) | `pthread_attr_setscope` | 实现 pthread\_attr\_setscope：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f71a0](0x420f71a0.c) | `pthread_attr_getstackaddr` | 实现 pthread\_attr\_getstackaddr：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f71a8](0x420f71a8.c) | `pthread_attr_setstackaddr` | 实现 pthread\_attr\_setstackaddr：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f71b8](0x420f71b8.c) | `pthread_attr_getstacksize` | 实现 pthread\_attr\_getstacksize：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、FUN\_420ffc30，操作全局量 DAT\_421142d8、LAB\_420f71da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420f7224](0x420f7224.c) | `pthread_attr_setstacksize` | 实现 pthread\_attr\_setstacksize：处理相关业务逻辑；根据条件分支处理，使用常量 0x4000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7234](0x420f7234.c) | `pthread_attr_getstack` | 实现 pthread\_attr\_getstack：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f724c](0x420f724c.c) | `pthread_attr_setstack` | 实现 pthread\_attr\_setstack：处理相关业务逻辑；根据条件分支处理，使用常量 0x4000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7270](0x420f7270.c) | `pthread_getattr_np` | 实现 pthread\_getattr\_np：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、fopen，使用字符串 "\_\_rlimit\_resource"，并访问全局量 LAB\_420f72a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f74b0](0x420f74b0.c) | `pthread_mutex_init` | 实现 pthread\_mutex\_init：中止执行流程或报告断言失败；调用 FUN\_420ffc30、\_\_assert\_fail、INTERNAL\_SYSCALL\_ERROR\_P、FUN\_420ff0c0，使用字符串 "INTERNAL\_SYSCALL\_ERROR\_P (ret, err)"，并访问全局量 LAB\_420f752c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f75d4](0x420f75d4.c) | `pthread_mutex_destroy` | 实现 pthread\_mutex\_destroy：清理、释放相关资源或注销对象；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f7a2c](0x420f7a2c.c) | `pthread_mutex_lock` | 获取互斥锁。 | 已注释 | — |
| [0x420f7c10](0x420f7c10.c) | `pthread_mutex_trylock` | 实现 pthread\_mutex\_trylock：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "robust"，并访问全局量 LAB\_420f7d06，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x420f8794](0x420f8794.c) | `pthread_mutex_clocklock` | 实现 pthread\_mutex\_clocklock：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdb28，使用字符串 "INTERNAL\_SYSCALL\_ERRNO (e, \_\_err) != EDEADLK …"，并访问全局量 LAB\_420f8170，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x420f87a0](0x420f87a0.c) | `pthread_mutex_timedlock` | 实现 pthread\_mutex\_timedlock：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "INTERNAL\_SYSCALL\_ERRNO (e, \_\_err) != EDEADLK …"，并访问全局量 LAB\_420f8170，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x420f8af8](0x420f8af8.c) | `FUN_420f8af8` | 内部函数：中止执行流程或报告断言失败；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420ffc30，使用字符串 "type == PTHREAD\_MUTEX\_ERRORCHECK\_NP"，并访问全局量 DAT\_421122cc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x420f8bec](0x420f8bec.c) | `pthread_mutex_unlock` | 释放互斥锁。 | 已注释 | — |
| [0x420f901c](0x420f901c.c) | `FUN_420f901c` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "mutex-&gt;\_\_data.\_\_owner == 0"，并访问全局量 LAB\_420f8ce4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x420f9280](0x420f9280.c) | `pthread_mutexattr_init` | 实现 pthread\_mutexattr\_init：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f928c](0x420f928c.c) | `pthread_mutexattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420f9290](0x420f9290.c) | `pthread_mutexattr_getpshared` | 实现 pthread\_mutexattr\_getpshared：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f929c](0x420f929c.c) | `pthread_mutexattr_setpshared` | 实现 pthread\_mutexattr\_setpshared：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f92c0](0x420f92c0.c) | `pthread_mutexattr_gettype` | 实现 pthread\_mutexattr\_gettype：处理相关业务逻辑；使用常量 0xf000dff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f92d4](0x420f92d4.c) | `pthread_mutexattr_setkind_np` | 实现 pthread\_mutexattr\_setkind\_np：处理相关业务逻辑；根据条件分支处理，使用常量 0x200，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f92fc](0x420f92fc.c) | `pthread_rwlock_init` | 实现 pthread\_rwlock\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_421006d4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420f9330](0x420f9330.c) | `pthread_rwlock_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420f9334](0x420f9334.c) | `pthread_rwlock_rdlock` | 实现 pthread\_rwlock\_rdlock：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420f9496，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f9554](0x420f9554.c) | `pthread_rwlock_timedrdlock` | 实现 pthread\_rwlock\_timedrdlock：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420f96ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f97a4](0x420f97a4.c) | `pthread_rwlock_clockrdlock` | 实现 pthread\_rwlock\_clockrdlock：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420f993c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f9a24](0x420f9a24.c) | `pthread_rwlock_wrlock` | 实现 pthread\_rwlock\_wrlock：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420f9a5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420f9dc4](0x420f9dc4.c) | `pthread_rwlock_timedwrlock` | 实现 pthread\_rwlock\_timedwrlock：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420f9e0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fa1b4](0x420fa1b4.c) | `pthread_rwlock_clockwrlock` | 实现 pthread\_rwlock\_clockwrlock：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fa208，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fa5dc](0x420fa5dc.c) | `pthread_rwlock_tryrdlock` | 实现 pthread\_rwlock\_tryrdlock：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fa60a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fa680](0x420fa680.c) | `pthread_rwlock_trywrlock` | 实现 pthread\_rwlock\_trywrlock：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、coprocessor\_movefromRt，操作全局量 LAB\_420fa6aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fa6e4](0x420fa6e4.c) | `pthread_rwlock_unlock` | 实现 pthread\_rwlock\_unlock：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fa730，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fa888](0x420fa888.c) | `pthread_rwlockattr_init` | 实现 pthread\_rwlockattr\_init：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fa894](0x420fa894.c) | `pthread_rwlockattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fa898](0x420fa898.c) | `pthread_rwlockattr_getpshared` | 实现 pthread\_rwlockattr\_getpshared：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fa8a0](0x420fa8a0.c) | `pthread_rwlockattr_setpshared` | 实现 pthread\_rwlockattr\_setpshared：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fa8ac](0x420fa8ac.c) | `pthread_rwlockattr_getkind_np` | 实现 pthread\_rwlockattr\_getkind\_np：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fa8b4](0x420fa8b4.c) | `pthread_rwlockattr_setkind_np` | 实现 pthread\_rwlockattr\_setkind\_np：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fa8c0](0x420fa8c0.c) | `pthread_cond_init` | 实现 pthread\_cond\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fa8f0](0x420fa8f0.c) | `pthread_cond_destroy` | 实现 pthread\_cond\_destroy：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fa912，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fa95c](0x420fa95c.c) | `FUN_420fa95c` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fa97e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fa9d0](0x420fa9d0.c) | `FUN_420fa9d0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fa9f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420faa28](0x420faa28.c) | `FUN_420faa28` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420faa4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420faa84](0x420faa84.c) | `FUN_420faa84` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420faac4](0x420faac4.c) | `FUN_420faac4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420faaf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fabe4](0x420fabe4.c) | `FUN_420fabe4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420fa95c、FUN\_420faac4、FUN\_420ffc30、\_\_libc\_fatal、FUN\_420fa9d0，使用字符串 "The futex facility returned an unexpected err…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fac5c](0x420fac5c.c) | `FUN_420fac5c` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420fac78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420facb8](0x420facb8.c) | `pthread_cond_wait` | 等待条件变量。 | 已注释 | — |
| [0x420faf20](0x420faf20.c) | `pthread_cond_timedwait` | 实现 pthread\_cond\_timedwait：执行同步、等待或加解锁操作；调用 FUN\_420fac5c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420f8af8，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420faf82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fb214](0x420fb214.c) | `pthread_cond_clockwait` | 实现 pthread\_cond\_clockwait：执行同步、等待或加解锁操作；调用 FUN\_420fac5c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420f8af8，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fb278，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fb50c](0x420fb50c.c) | `FUN_420fb50c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fb54c](0x420fb54c.c) | `pthread_cond_signal` | 通知条件变量的等待者。 | 已注释 | — |
| [0x420fb8ec](0x420fb8ec.c) | `FUN_420fb8ec` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fb92c](0x420fb92c.c) | `pthread_cond_broadcast` | 实现 pthread\_cond\_broadcast：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、FUN\_420fb8ec，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fb964，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fbd1c](0x420fbd1c.c) | `pthread_condattr_init` | 实现 pthread\_condattr\_init：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fbd28](0x420fbd28.c) | `pthread_condattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fbd2c](0x420fbd2c.c) | `pthread_condattr_getpshared` | 实现 pthread\_condattr\_getpshared：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fbd38](0x420fbd38.c) | `pthread_condattr_setpshared` | 实现 pthread\_condattr\_setpshared：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fbd50](0x420fbd50.c) | `pthread_condattr_getclock` | 实现 pthread\_condattr\_getclock：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fbd5c](0x420fbd5c.c) | `pthread_condattr_setclock` | 实现 pthread\_condattr\_setclock：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fbd78](0x420fbd78.c) | `pthread_spin_init` | 实现 pthread\_spin\_init：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fbd84](0x420fbd84.c) | `pthread_spin_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fbd88](0x420fbd88.c) | `pthread_spin_lock` | 实现 pthread\_spin\_lock：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420fbda8、LAB\_420fbdde，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fbdec](0x420fbdec.c) | `pthread_spin_trylock` | 实现 pthread\_spin\_trylock：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420fbe18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fbe30](0x420fbe30.c) | `pthread_spin_unlock` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x420fbe40](0x420fbe40.c) | `pthread_barrier_init` | 实现 pthread\_barrier\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fbe84](0x420fbe84.c) | `pthread_barrier_destroy` | 实现 pthread\_barrier\_destroy：清理、释放相关资源或注销对象；调用 FUN\_420ffefc、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fbebe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fbf04](0x420fbf04.c) | `pthread_barrier_wait` | 实现 pthread\_barrier\_wait：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420ffefc、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fbf2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fc088](0x420fc088.c) | `pthread_barrierattr_init` | 实现 pthread\_barrierattr\_init：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc094](0x420fc094.c) | `pthread_barrierattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fc098](0x420fc098.c) | `pthread_barrierattr_getpshared` | 实现 pthread\_barrierattr\_getpshared：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc0a0](0x420fc0a0.c) | `pthread_barrierattr_setpshared` | 实现 pthread\_barrierattr\_setpshared：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc0ac](0x420fc0ac.c) | `pthread_key_create` | 实现 pthread\_key\_create：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_421122d8、LAB\_420fc0ee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fc100](0x420fc100.c) | `pthread_key_delete` | 实现 pthread\_key\_delete：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_421122d8、LAB\_420fc12e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fc13c](0x420fc13c.c) | `pthread_getspecific` | 实现 pthread\_getspecific：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 DAT\_421122d8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc198](0x420fc198.c) | `pthread_setspecific` | 实现 pthread\_setspecific：处理相关业务逻辑；调用 coprocessor\_movefromRt、calloc，操作全局量 DAT\_421122d8、LAB\_420fc1c6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fc22c](0x420fc22c.c) | `pthread_sigmask` | 实现 pthread\_sigmask：处理相关业务逻辑；调用 memcpy、FUN\_420ffc30，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc27c](0x420fc27c.c) | `pthread_kill` | 实现 pthread\_kill：处理相关业务逻辑；调用 \_\_getpid、FUN\_420ffc30，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc2b4](0x420fc2b4.c) | `pthread_sigqueue` | 实现 pthread\_sigqueue：处理相关业务逻辑；调用 getpid、memset、getuid、FUN\_420ffc30，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc318](0x420fc318.c) | `pthread_cancel` | 实现 pthread\_cancel：处理相关业务逻辑；调用 FUN\_420fee54、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_42114330、LAB\_420fc3ae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fc3e0](0x420fc3e0.c) | `pthread_testcancel` | 实现 pthread\_testcancel：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420fc420，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fc42c](0x420fc42c.c) | `pthread_setcancelstate` | 实现 pthread\_setcancelstate：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420fc476、LAB\_420fc4b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fc4bc](0x420fc4bc.c) | `pthread_setcanceltype` | 实现 pthread\_setcanceltype：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420fc506、LAB\_420fc548，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fc644](0x420fc644.c) | `pthread_once` | 实现 pthread\_once：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、\_pthread\_cleanup\_push、\_pthread\_cleanup\_pop，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fc590，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fc654](0x420fc654.c) | `pthread_getcpuclockid` | 实现 pthread\_getcpuclockid：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc66c](0x420fc66c.c) | `FUN_420fc66c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_statfs、\_\_setmntent、\_\_getmntent\_r、strcmp、strlen，使用字符串 "/dev/shm/"，并访问全局量 DAT\_42114304，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fc7b0](0x420fc7b0.c) | `__shm_directory` | 实现 \_\_shm\_directory：处理相关业务逻辑；调用 pthread\_once、coprocessor\_movefromRt，操作全局量 DAT\_4211430c、DAT\_42114304，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fc7ec](0x420fc7ec.c) | `FUN_420fc7ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，使用字符串 "/dev/shm/"，并访问全局量 DAT\_42114304，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fc808](0x420fc808.c) | `sem_init` | 实现 sem\_init：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fc848](0x420fc848.c) | `sem_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fc84c](0x420fc84c.c) | `FUN_420fc84c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_fxstat64、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc，操作全局量 LAB\_420fc918、DAT\_42114310，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fca44](0x420fca44.c) | `sem_open` | 实现 sem\_open：初始化、分配或创建对象并建立所需关联；调用 \_\_shm\_directory、coprocessor\_movefromRt、strlen、strchr、\_\_mempcpy，操作全局量 LAB\_420fcb18、LAB\_420fcae4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fcd34](0x420fcd34.c) | `sem_close` | 实现 sem\_close：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、\_\_twalk\_r，操作全局量 DAT\_42114310、LAB\_420fcd54，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fcdfc](0x420fcdfc.c) | `sem_unlink` | 实现 sem\_unlink：处理相关业务逻辑；调用 \_\_shm\_directory、coprocessor\_movefromRt、strlen、strchr、\_\_mempcpy，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fceec](0x420fceec.c) | `sem_getvalue` | 实现 sem\_getvalue：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fcef8](0x420fcef8.c) | `FUN_420fcef8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fcf82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fcfa4](0x420fcfa4.c) | `FUN_420fcfa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420fd9d0、FUN\_420ffc30、FUN\_420fda40、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fd0c8](0x420fd0c8.c) | `sem_wait` | 实现 sem\_wait：执行同步、等待或加解锁操作；调用 pthread\_testcancel、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_pthread\_cleanup\_push，操作全局量 LAB\_420fd0ee、LAB\_420fd02a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd100](0x420fd100.c) | `sem_trywait` | 实现 sem\_trywait：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420fd11a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd144](0x420fd144.c) | `FUN_420fd144` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fd1ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fd1f0](0x420fd1f0.c) | `FUN_420fd1f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420fd9d0、FUN\_420ffc30、FUN\_420fda40、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fd320](0x420fd320.c) | `sem_timedwait` | 实现 sem\_timedwait：处理相关业务逻辑；调用 coprocessor\_movefromRt、pthread\_testcancel、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420fd356、LAB\_420fd280，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd380](0x420fd380.c) | `FUN_420fd380` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420fd9d0、FUN\_420fda40、\_\_libc\_fatal、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fd39e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fd404](0x420fd404.c) | `FUN_420fd404` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fd48e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fd578](0x420fd578.c) | `sem_clockwait` | 实现 sem\_clockwait：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_pthread\_cleanup\_push，操作全局量 LAB\_420fd5ac、LAB\_420fd4d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd5d4](0x420fd5d4.c) | `sem_post` | 实现 sem\_post：设置、写入或发送数据；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fd5f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fd650](0x420fd650.c) | `__pthread_register_cancel` | 实现 \_\_pthread\_register\_cancel：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fd668](0x420fd668.c) | `__pthread_unregister_cancel` | 实现 \_\_pthread\_unregister\_cancel：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fd67c](0x420fd67c.c) | `__pthread_register_cancel_defer` | 实现 \_\_pthread\_register\_cancel\_defer：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420fd69e、LAB\_420fd6ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd6d4](0x420fd6d4.c) | `__pthread_unregister_cancel_restore` | 实现 \_\_pthread\_unregister\_cancel\_restore：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420fd714、LAB\_420fd74a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd758](0x420fd758.c) | `_pthread_cleanup_push` | 实现 \_pthread\_cleanup\_push：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fd774](0x420fd774.c) | `_pthread_cleanup_pop` | 实现 \_pthread\_cleanup\_pop：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x420fd786） 按原厂 ELF（Thumb）反汇编至警告点：0x420fd786: 0x420fd782 ldrd r3, r0, \[r0\]；0x420fd786 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420fd78c](0x420fd78c.c) | `_pthread_cleanup_push_defer` | 实现 \_pthread\_cleanup\_push\_defer：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420fd7d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd7e0](0x420fd7e0.c) | `_pthread_cleanup_pop_restore` | 实现 \_pthread\_cleanup\_pop\_restore：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420fd828、LAB\_420fd7f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x420fd7fc） 按原厂 ELF（Thumb）反汇编至警告点：0x420fd7fc: 0x420fd7f8 ldrd r3, r0, \[r0\]；0x420fd7fc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420fd868](0x420fd868.c) | `FUN_420fd868` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_420fefbc、\_\_libc\_longjmp，操作全局量 LAB\_420fd8ea、LAB\_420fd8f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fd92c](0x420fd92c.c) | `__pthread_unwind` | 实现 \_\_pthread\_unwind：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_420fef70、abort，操作全局量 DAT\_420fd91d，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fd960](0x420fd960.c) | `__pthread_unwind_next` | 实现 \_\_pthread\_unwind\_next：处理相关业务逻辑；调用 \_\_pthread\_unwind。 | 已确认（静态）、重点复核 | — |
| [0x420fd96c](0x420fd96c.c) | `longjmp` | 实现 longjmp：处理相关业务逻辑；调用 \_\_libc\_longjmp、coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x420fd9bc、0x420fd9c4） 按原厂 ELF（Thumb）反汇编至警告点：0x420fd9bc: 0x420fd9bc pop.w {r3, r4, r5, r6, r7, r8, sb, pc} 为函数返回弹栈（pop 含 pc）；0x420fd9c4: 0x420fd9c4 pop.w {r3, r4, r5, r6, r7, r8, sb, pc} 为函数返回弹栈（pop 含 pc）。这是函数返回指令，Ghidra 误判为间接跳转。 |
| [0x420fd9d0](0x420fd9d0.c) | `FUN_420fd9d0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，操作全局量 LAB\_420fda00、LAB\_420fda36，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fda40](0x420fda40.c) | `FUN_420fda40` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fda6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fdabc](0x420fdabc.c) | `FUN_420fdabc` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，操作全局量 LAB\_420fdada，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fdaf0](0x420fdaf0.c) | `FUN_420fdaf0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30，操作全局量 LAB\_420fdb10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420fdb28](0x420fdb28.c) | `FUN_420fdb28` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_clock\_gettime、FUN\_420ffc30，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420fdbc0](0x420fdbc0.c) | `fork` | 将调用转交给 \_\_libc\_fork，不传入参数。 | 已注释 | — |
| [0x420fdbc4](0x420fdbc4.c) | `fcntl` | 实现 fcntl：处理相关业务逻辑；调用 \_\_libc\_fcntl64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fdbe4](0x420fdbe4.c) | `write` | 实现 write：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fdc5c](0x420fdc5c.c) | `read` | 实现 read：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fdcd4](0x420fdcd4.c) | `close` | 实现 close：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fdd44](0x420fdd44.c) | `accept` | 实现 accept：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fddbc](0x420fddbc.c) | `connect` | 实现 connect：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fde34](0x420fde34.c) | `recv` | 实现 recv：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fdeb4](0x420fdeb4.c) | `recvfrom` | 实现 recvfrom：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fdf3c](0x420fdf3c.c) | `send` | 实现 send：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fdfbc](0x420fdfbc.c) | `sendto` | 实现 sendto：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe044](0x420fe044.c) | `fsync` | 实现 fsync：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe0b4](0x420fe0b4.c) | `lseek` | 实现 lseek：处理相关业务逻辑；调用 FUN\_420ffc30、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe118](0x420fe118.c) | `lseek64` | 实现 lseek64：处理相关业务逻辑；调用 FUN\_420ffc30、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe15c](0x420fe15c.c) | `msync` | 实现 msync：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe1d4](0x420fe1d4.c) | `nanosleep` | 按指定时间暂停执行。 | 已注释 | — |
| [0x420fe248](0x420fe248.c) | `open` | 实现 open：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe2fc](0x420fe2fc.c) | `open64` | 实现 open64：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe3b4](0x420fe3b4.c) | `pause` | 实现 pause：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe420](0x420fe420.c) | `pread` | 实现 pread：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe4a8](0x420fe4a8.c) | `pread64` | 实现 pread64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe530](0x420fe530.c) | `pwrite` | 实现 pwrite：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe5b8](0x420fe5b8.c) | `pwrite64` | 实现 pwrite64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe640](0x420fe640.c) | `tcdrain` | 实现 tcdrain：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe6bc](0x420fe6bc.c) | `wait` | 实现 wait：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe740](0x420fe740.c) | `waitpid` | 实现 waitpid：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe7c0](0x420fe7c0.c) | `FUN_420fe7c0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe8c4](0x420fe8c4.c) | `sigwait` | 实现 sigwait：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_\_sigtimedwait，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe970](0x420fe970.c) | `recvmsg` | 实现 recvmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fe9e8](0x420fe9e8.c) | `sendmsg` | 实现 sendmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_420ffc30、FUN\_420fd9d0、FUN\_420fda40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fea60](0x420fea60.c) | `raise` | 实现 raise：处理异常、断言或终止执行流程；调用 memcpy、FUN\_420ffc30、coprocessor\_movefromRt，操作全局量 DAT\_42100744，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420feaf0](0x420feaf0.c) | `system` | 将调用转交给 \_\_libc\_system，不传入参数。 | 已注释 | — |
| [0x420feaf4](0x420feaf4.c) | `flockfile` | 实现 flockfile：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc，操作全局量 LAB\_420feb26，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420feb3c](0x420feb3c.c) | `ftrylockfile` | 实现 ftrylockfile：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_420feb66，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420feb84](0x420feb84.c) | `funlockfile` | 实现 funlockfile：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_420ffc30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420febb8](0x420febb8.c) | `FUN_420febb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_420ffc30、coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fec88](0x420fec88.c) | `sigaction` | 实现 sigaction：处理相关业务逻辑；调用 FUN\_420febb8、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fecbc](0x420fecbc.c) | `__h_errno_location` | 实现 \_\_h\_errno\_location：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fecd0](0x420fecd0.c) | `__res_state` | 实现 \_\_res\_state：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fece4](0x420fece4.c) | `__libc_current_sigrtmin` | 将调用转交给 \_\_libc\_current\_sigrtmin\_private，不传入参数。 | 已注释 | — |
| [0x420fece8](0x420fece8.c) | `__libc_current_sigrtmax` | 将调用转交给 \_\_libc\_current\_sigrtmax\_private，不传入参数。 | 已注释 | — |
| [0x420fecec](0x420fecec.c) | `__libc_allocate_rtsig` | 将调用转交给 \_\_libc\_allocate\_rtsig\_private，不传入参数。 | 已注释 | — |
| [0x420fecf0](0x420fecf0.c) | `pthread_kill_other_threads_np` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420fecf4](0x420fecf4.c) | `pthread_getaffinity_np` | 实现 pthread\_getaffinity\_np：处理相关业务逻辑；调用 FUN\_420ffc30、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fed28](0x420fed28.c) | `pthread_setaffinity_np` | 实现 pthread\_setaffinity\_np：处理相关业务逻辑；调用 FUN\_420ffc30，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fed44](0x420fed44.c) | `pthread_attr_getaffinity_np` | 实现 pthread\_attr\_getaffinity\_np：处理相关业务逻辑；调用 memset、\_\_mempcpy，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fedac](0x420fedac.c) | `pthread_attr_setaffinity_np` | 实现 pthread\_attr\_setaffinity\_np：处理相关业务逻辑；调用 free、realloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fedf0](0x420fedf0.c) | `pthread_mutexattr_getrobust_np` | 实现 pthread\_mutexattr\_getrobust\_np：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fedfc](0x420fedfc.c) | `pthread_mutexattr_setrobust` | 实现 pthread\_mutexattr\_setrobust：处理相关业务逻辑；根据条件分支处理，使用常量 0xbfffffff、0x40000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fee20](0x420fee20.c) | `pthread_mutex_consistent` | 实现 pthread\_mutex\_consistent：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420fee48](0x420fee48.c) | `__pthread_cleanup_routine` | 实现 \_\_pthread\_cleanup\_routine：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x420fee50。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x420fee50） 按原厂 ELF（Thumb）反汇编至警告点：0x420fee50: 0x420fee4c ldrd r3, r0, \[r0\]；0x420fee50 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420fee54](0x420fee54.c) | `FUN_420fee54` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym、\_\_libc\_fatal、DataMemoryBarrier，使用字符串 "libgcc\_s.so.1"，并访问全局量 DAT\_42114314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fef70](0x420fef70.c) | `FUN_420fef70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420fee54、DataMemoryBarrier，操作全局量 DAT\_42114314、DAT\_4211431c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x420fef98） 按原厂 ELF（Thumb）反汇编至警告点：0x420fef98: 0x420fef90 eors r3, r4；0x420fef98 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420fefbc](0x420fefbc.c) | `FUN_420fefbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420fee54、DataMemoryBarrier，操作全局量 DAT\_42114314、DAT\_42114320，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x420fefe4） 按原厂 ELF（Thumb）反汇编至警告点：0x420fefe4: 0x420fefdc eors r3, r2；0x420fefe4 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420ff000](0x420ff000.c) | `pthread_mutexattr_getprotocol` | 实现 pthread\_mutexattr\_getprotocol：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff00c](0x420ff00c.c) | `pthread_mutexattr_setprotocol` | 实现 pthread\_mutexattr\_setprotocol：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff028](0x420ff028.c) | `pthread_mutexattr_getprioceiling` | 实现 pthread\_mutexattr\_getprioceiling：处理相关业务逻辑；调用 FUN\_420ff0c0，操作全局量 DAT\_421122cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff058](0x420ff058.c) | `pthread_mutexattr_setprioceiling` | 实现 pthread\_mutexattr\_setprioceiling：处理相关业务逻辑；调用 FUN\_420ff0c0，操作全局量 DAT\_421122cc、DAT\_421122c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff0c0](0x420ff0c0.c) | `FUN_420ff0c0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sched\_get\_priority\_max、\_\_sched\_get\_priority\_min，操作全局量 DAT\_421122c8、DAT\_421122cc。 | 已确认（静态）、重点复核 | — |
| [0x420ff0e0](0x420ff0e0.c) | `FUN_420ff0e0` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_420ff0c0、calloc、\_\_assert\_fail、ExclusiveAccess，使用字符串 "previous\_prio == -1 \|\| (previous\_prio &gt;= fifo…"，并访问全局量 DAT\_421122cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420ff3a8](0x420ff3a8.c) | `FUN_420ff3a8` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc，操作全局量 LAB\_420ff3de、LAB\_420ff3e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420ff484](0x420ff484.c) | `pthread_mutex_getprioceiling` | 实现 pthread\_mutex\_getprioceiling：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff498](0x420ff498.c) | `pthread_mutex_setprioceiling` | 实现 pthread\_mutex\_setprioceiling：执行同步、等待或加解锁操作；调用 FUN\_420ff0c0、coprocessor\_movefromRt、FUN\_420ff0e0、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_421122cc、DAT\_421122c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420ff5f8](0x420ff5f8.c) | `pthread_setname_np` | 实现 pthread\_setname\_np：处理相关业务逻辑；调用 strlen、coprocessor\_movefromRt、prctl、sprintf、\_\_open64\_nocancel，使用字符串 "/proc/self/task/%u/comm"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420ff6b8](0x420ff6b8.c) | `pthread_getname_np` | 实现 pthread\_getname\_np：处理相关业务逻辑；调用 coprocessor\_movefromRt、prctl、sprintf、\_\_open64\_nocancel、\_\_read\_nocancel，使用字符串 "/proc/self/task/%u/comm"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420ff77c](0x420ff77c.c) | `pthread_setattr_default_np` | 实现 pthread\_setattr\_default\_np：处理相关业务逻辑；调用 \_\_sched\_get\_priority\_min、\_\_sched\_get\_priority\_max、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_421142d8、LAB\_420ff7ea，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420ff8d4](0x420ff8d4.c) | `pthread_getattr_default_np` | 实现 pthread\_getattr\_default\_np：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420fdabc、FUN\_420ffc30，操作全局量 DAT\_421142d8、LAB\_420ff8f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420ff948](0x420ff948.c) | `thrd_create` | 实现 thrd\_create：初始化、分配或创建对象并建立所需关联；调用 pthread\_create，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff978](0x420ff978.c) | `thrd_detach` | 实现 thrd\_detach：清理、释放相关资源或注销对象；调用 pthread\_detach，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff9a0](0x420ff9a0.c) | `thrd_exit` | 实现 thrd\_exit：处理相关业务逻辑；调用 pthread\_exit。 | 已确认（静态）、重点复核 | — |
| [0x420ff9a8](0x420ff9a8.c) | `thrd_join` | 实现 thrd\_join：处理相关业务逻辑；调用 FUN\_420f6c1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff9e4](0x420ff9e4.c) | `mtx_destroy` | 实现 mtx\_destroy：清理、释放相关资源或注销对象；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ff9e8](0x420ff9e8.c) | `mtx_init` | 实现 mtx\_init：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutexattr\_init、pthread\_mutexattr\_setkind\_np、pthread\_mutex\_init，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffa34](0x420ffa34.c) | `mtx_lock` | 实现 mtx\_lock：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffa5c](0x420ffa5c.c) | `mtx_timedlock` | 实现 mtx\_timedlock：处理相关业务逻辑；调用 pthread\_mutex\_timedlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffa84](0x420ffa84.c) | `mtx_trylock` | 实现 mtx\_trylock：处理相关业务逻辑；调用 pthread\_mutex\_trylock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffaac](0x420ffaac.c) | `mtx_unlock` | 实现 mtx\_unlock：执行同步、等待或加解锁操作；调用 pthread\_mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffad4](0x420ffad4.c) | `call_once` | 实现 call\_once：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、\_pthread\_cleanup\_push、\_pthread\_cleanup\_pop，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fc590，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420ffad8](0x420ffad8.c) | `cnd_broadcast` | 实现 cnd\_broadcast：处理相关业务逻辑；调用 pthread\_cond\_broadcast，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffb00](0x420ffb00.c) | `cnd_destroy` | 实现 cnd\_destroy：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_420ffc30、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_420fa912，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420ffb04](0x420ffb04.c) | `cnd_init` | 实现 cnd\_init：初始化、分配或创建对象并建立所需关联；调用 pthread\_cond\_init，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffb2c](0x420ffb2c.c) | `cnd_signal` | 实现 cnd\_signal：执行同步、等待或加解锁操作；调用 pthread\_cond\_signal，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffb54](0x420ffb54.c) | `cnd_timedwait` | 实现 cnd\_timedwait：处理相关业务逻辑；调用 pthread\_cond\_timedwait，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffb7c](0x420ffb7c.c) | `cnd_wait` | 实现 cnd\_wait：执行同步、等待或加解锁操作；调用 pthread\_cond\_wait，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffba4](0x420ffba4.c) | `tss_create` | 实现 tss\_create：初始化、分配或创建对象并建立所需关联；调用 pthread\_key\_create，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffbcc](0x420ffbcc.c) | `tss_delete` | 实现 tss\_delete：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_421122d8、LAB\_420fc12e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420ffbd0](0x420ffbd0.c) | `tss_get` | 实现 tss\_get：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_421122d8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffbd4](0x420ffbd4.c) | `tss_set` | 实现 tss\_set：设置、写入或发送数据；调用 pthread\_setspecific，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffc0c](0x420ffc0c.c) | `FUN_420ffc0c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_tunable\_get\_val，操作全局量 LAB\_420ffbfc\_1。 | 已确认（静态）、重点复核 | — |
| [0x420ffc30](0x420ffc30.c) | `FUN_420ffc30` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x420ffc38](0x420ffc38.c) | `__errno_location` | 实现 \_\_errno\_location：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420ffca0](0x420ffca0.c) | `FUN_420ffca0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_420ffcd8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x420ffcd0） 按原厂 ELF（Thumb）由 0x420ffcc6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x420ffcd8+k\*0x10（k=0..31，首 0x420ffcd8、末 0x420ffec8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x420ffefc](0x420ffefc.c) | `FUN_420ffefc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_420ffca0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420fff24](0x420fff24.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
