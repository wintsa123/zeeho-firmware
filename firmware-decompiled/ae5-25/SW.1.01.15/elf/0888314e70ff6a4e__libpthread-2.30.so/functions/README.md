<!-- index_readmes.py -->

# libpthread-2.30.so · ARM:LE:32:v8 · 0888314e70ff 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 367 · 未确认 237 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

建议从 0x420f4ed4 → 0x420f5fa0 → 0x420f6bd0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x420f4a72](0x420f4a72.c) | `FUN_420f4a72` | 功能未能确认；可见对 \_\_getpid、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420f4af6](0x420f4af6.c) | `FUN_420f4af6` | 功能未能确认；可见对 \_\_getpid、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420f4c10](0x420f4c10.c) | `__pthread_initialize_minimal` | 功能未能确认；可见对 coprocessor\_movefromRt、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x420f4e94](0x420f4e94.c) | `__pthread_get_minstack` | 返回表达式 \_strlen + DAT\_42114334 + 0x4000 的值。 | 已注释 | — |
| [0x420f4eb8](0x420f4eb8.c) | `__libpthread_freeres` | 功能未能确认；可见对 \_\_libc\_dlclose 的调用。 | 待确认 | — |
| [0x420f4ecc](0x420f4ecc.c) | `FUN_420f4ecc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420f4ed0](0x420f4ed0.c) | `FUN_420f4ed0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420f4ed4](0x420f4ed4.c) | `entry` | 功能未能确认；可见对 write、\_exit 的调用。 | 待确认 | — |
| [0x420f4ef0](0x420f4ef0.c) | `FUN_420f4ef0` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x420f4f18](0x420f4f18.c) | `FUN_420f4f18` | 功能未能确认；可见对 \_dl\_deallocate\_tls、\_\_munmap 的调用。 | 待确认 | — |
| [0x420f4f8c](0x420f4f8c.c) | `FUN_420f4f8c` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x420f4fbc](0x420f4fbc.c) | `FUN_420f4fbc` | 功能未能确认；可见对 \_\_mprotect、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420f4fe8](0x420f4fe8.c) | `FUN_420f4fe8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f5118](0x420f5118.c) | `FUN_420f5118` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f51d4](0x420f51d4.c) | `FUN_420f51d4` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f5240](0x420f5240.c) | `FUN_420f5240` | 功能未能确认；可见对 \_\_getpid、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f524c](0x420f524c.c) | `FUN_420f524c` | 功能未能确认；可见对 \_\_getpid、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f52ac](0x420f52ac.c) | `FUN_420f52ac` | 将调用转交给 FUN\_420f4f18。 | 已注释 | — |
| [0x420f52b0](0x420f52b0.c) | `FUN_420f52b0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f55e0](0x420f55e0.c) | `FUN_420f55e0` | 功能未能确认；可见对 abort、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f5b4c](0x420f5b4c.c) | `FUN_420f5b4c` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420f5c0c](0x420f5c0c.c) | `FUN_420f5c0c` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f5c58](0x420f5c58.c) | `FUN_420f5c58` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_ctype\_init 的调用。 | 待确认 | — |
| [0x420f5fa0](0x420f5fa0.c) | `pthread_create` | 创建线程。 | 已注释 | — |
| [0x420f6b44](0x420f6b44.c) | `pthread_exit` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f6b7c](0x420f6b7c.c) | `pthread_detach` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f6bd0](0x420f6bd0.c) | `pthread_join` | 等待线程结束。 | 已注释 | — |
| [0x420f6bd8](0x420f6bd8.c) | `pthread_tryjoin_np` | 功能未能确认；函数体调用了 FUN\_420f6c1c。 | 待确认 | — |
| [0x420f6be8](0x420f6be8.c) | `pthread_timedjoin_np` | 调用 FUN\_420f6c1c 并返回其结果。 | 已注释 | — |
| [0x420f6c1c](0x420f6c1c.c) | `FUN_420f6c1c` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f6ddc](0x420f6ddc.c) | `pthread_self` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420f6de8](0x420f6de8.c) | `pthread_equal` | 功能未能确认。 | 待确认 | — |
| [0x420f6df4](0x420f6df4.c) | `pthread_yield` | 调用 sched\_yield 并返回其结果。 | 已注释 | — |
| [0x420f6df8](0x420f6df8.c) | `pthread_getconcurrency` | 返回全局数据 DAT\_42114364。 | 已注释 | — |
| [0x420f6e04](0x420f6e04.c) | `pthread_setconcurrency` | 功能未能确认。 | 待确认 | — |
| [0x420f6e1c](0x420f6e1c.c) | `pthread_getschedparam` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f6efc](0x420f6efc.c) | `pthread_setschedparam` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f6fb4](0x420f6fb4.c) | `pthread_setschedprio` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f7060](0x420f7060.c) | `pthread_attr_init` | 功能未能确认；可见对 \_\_getpagesize 的调用。 | 待确认 | — |
| [0x420f7088](0x420f7088.c) | `pthread_attr_destroy` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x420f7094](0x420f7094.c) | `pthread_attr_getdetachstate` | 功能未能确认。 | 待确认 | — |
| [0x420f70a0](0x420f70a0.c) | `pthread_attr_setdetachstate` | 功能未能确认。 | 待确认 | — |
| [0x420f70c4](0x420f70c4.c) | `pthread_attr_getguardsize` | 功能未能确认。 | 待确认 | — |
| [0x420f70cc](0x420f70cc.c) | `pthread_attr_setguardsize` | 功能未能确认。 | 待确认 | — |
| [0x420f70d4](0x420f70d4.c) | `pthread_attr_getschedparam` | 功能未能确认。 | 待确认 | — |
| [0x420f70dc](0x420f70dc.c) | `pthread_attr_setschedparam` | 功能未能确认；可见对 \_\_sched\_get\_priority\_min、\_\_sched\_get\_priority\_max 的调用。 | 待确认 | — |
| [0x420f7128](0x420f7128.c) | `pthread_attr_getschedpolicy` | 功能未能确认。 | 待确认 | — |
| [0x420f7130](0x420f7130.c) | `pthread_attr_setschedpolicy` | 功能未能确认。 | 待确认 | — |
| [0x420f7148](0x420f7148.c) | `pthread_attr_getinheritsched` | 功能未能确认。 | 待确认 | — |
| [0x420f7154](0x420f7154.c) | `pthread_attr_setinheritsched` | 功能未能确认。 | 待确认 | — |
| [0x420f7178](0x420f7178.c) | `pthread_attr_getscope` | 功能未能确认。 | 待确认 | — |
| [0x420f7184](0x420f7184.c) | `pthread_attr_setscope` | 功能未能确认。 | 待确认 | — |
| [0x420f71a0](0x420f71a0.c) | `pthread_attr_getstackaddr` | 功能未能确认。 | 待确认 | — |
| [0x420f71a8](0x420f71a8.c) | `pthread_attr_setstackaddr` | 功能未能确认。 | 待确认 | — |
| [0x420f71b8](0x420f71b8.c) | `pthread_attr_getstacksize` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f7224](0x420f7224.c) | `pthread_attr_setstacksize` | 功能未能确认。 | 待确认 | — |
| [0x420f7234](0x420f7234.c) | `pthread_attr_getstack` | 功能未能确认。 | 待确认 | — |
| [0x420f724c](0x420f724c.c) | `pthread_attr_setstack` | 功能未能确认。 | 待确认 | — |
| [0x420f7270](0x420f7270.c) | `pthread_getattr_np` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f74b0](0x420f74b0.c) | `pthread_mutex_init` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x420f75d4](0x420f75d4.c) | `pthread_mutex_destroy` | 功能未能确认。 | 待确认 | — |
| [0x420f7a2c](0x420f7a2c.c) | `pthread_mutex_lock` | 获取互斥锁。 | 已注释 | — |
| [0x420f7c10](0x420f7c10.c) | `pthread_mutex_trylock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f8794](0x420f8794.c) | `pthread_mutex_clocklock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f87a0](0x420f87a0.c) | `pthread_mutex_timedlock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f8af8](0x420f8af8.c) | `FUN_420f8af8` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f8bec](0x420f8bec.c) | `pthread_mutex_unlock` | 释放互斥锁。 | 已注释 | — |
| [0x420f901c](0x420f901c.c) | `FUN_420f901c` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f9280](0x420f9280.c) | `pthread_mutexattr_init` | 功能未能确认。 | 待确认 | — |
| [0x420f928c](0x420f928c.c) | `pthread_mutexattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420f9290](0x420f9290.c) | `pthread_mutexattr_getpshared` | 功能未能确认。 | 待确认 | — |
| [0x420f929c](0x420f929c.c) | `pthread_mutexattr_setpshared` | 功能未能确认。 | 待确认 | — |
| [0x420f92c0](0x420f92c0.c) | `pthread_mutexattr_gettype` | 功能未能确认。 | 待确认 | — |
| [0x420f92d4](0x420f92d4.c) | `pthread_mutexattr_setkind_np` | 功能未能确认。 | 待确认 | — |
| [0x420f92fc](0x420f92fc.c) | `pthread_rwlock_init` | 功能未能确认。 | 待确认 | — |
| [0x420f9330](0x420f9330.c) | `pthread_rwlock_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420f9334](0x420f9334.c) | `pthread_rwlock_rdlock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f9554](0x420f9554.c) | `pthread_rwlock_timedrdlock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f97a4](0x420f97a4.c) | `pthread_rwlock_clockrdlock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f9a24](0x420f9a24.c) | `pthread_rwlock_wrlock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420f9dc4](0x420f9dc4.c) | `pthread_rwlock_timedwrlock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fa1b4](0x420fa1b4.c) | `pthread_rwlock_clockwrlock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fa5dc](0x420fa5dc.c) | `pthread_rwlock_tryrdlock` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fa680](0x420fa680.c) | `pthread_rwlock_trywrlock` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fa6e4](0x420fa6e4.c) | `pthread_rwlock_unlock` | 功能未能确认；可见对 coprocessor\_movefromRt、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x420fa888](0x420fa888.c) | `pthread_rwlockattr_init` | 功能未能确认。 | 待确认 | — |
| [0x420fa894](0x420fa894.c) | `pthread_rwlockattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fa898](0x420fa898.c) | `pthread_rwlockattr_getpshared` | 功能未能确认。 | 待确认 | — |
| [0x420fa8a0](0x420fa8a0.c) | `pthread_rwlockattr_setpshared` | 功能未能确认。 | 待确认 | — |
| [0x420fa8ac](0x420fa8ac.c) | `pthread_rwlockattr_getkind_np` | 功能未能确认。 | 待确认 | — |
| [0x420fa8b4](0x420fa8b4.c) | `pthread_rwlockattr_setkind_np` | 功能未能确认。 | 待确认 | — |
| [0x420fa8c0](0x420fa8c0.c) | `pthread_cond_init` | 功能未能确认。 | 待确认 | — |
| [0x420fa8f0](0x420fa8f0.c) | `pthread_cond_destroy` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fa95c](0x420fa95c.c) | `FUN_420fa95c` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fa9d0](0x420fa9d0.c) | `FUN_420fa9d0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420faa28](0x420faa28.c) | `FUN_420faa28` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420faa84](0x420faa84.c) | `FUN_420faa84` | 功能未能确认；可见使用内存屏障、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x420faac4](0x420faac4.c) | `FUN_420faac4` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fabe4](0x420fabe4.c) | `FUN_420fabe4` | 功能未能确认；可见对 \_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x420fac5c](0x420fac5c.c) | `FUN_420fac5c` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420facb8](0x420facb8.c) | `pthread_cond_wait` | 等待条件变量。 | 已注释 | — |
| [0x420faf20](0x420faf20.c) | `pthread_cond_timedwait` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fb214](0x420fb214.c) | `pthread_cond_clockwait` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fb50c](0x420fb50c.c) | `FUN_420fb50c` | 功能未能确认；可见使用内存屏障、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x420fb54c](0x420fb54c.c) | `pthread_cond_signal` | 通知条件变量的等待者。 | 已注释 | — |
| [0x420fb8ec](0x420fb8ec.c) | `FUN_420fb8ec` | 功能未能确认；可见使用内存屏障、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x420fb92c](0x420fb92c.c) | `pthread_cond_broadcast` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fbd1c](0x420fbd1c.c) | `pthread_condattr_init` | 功能未能确认。 | 待确认 | — |
| [0x420fbd28](0x420fbd28.c) | `pthread_condattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fbd2c](0x420fbd2c.c) | `pthread_condattr_getpshared` | 功能未能确认。 | 待确认 | — |
| [0x420fbd38](0x420fbd38.c) | `pthread_condattr_setpshared` | 功能未能确认。 | 待确认 | — |
| [0x420fbd50](0x420fbd50.c) | `pthread_condattr_getclock` | 功能未能确认。 | 待确认 | — |
| [0x420fbd5c](0x420fbd5c.c) | `pthread_condattr_setclock` | 功能未能确认。 | 待确认 | — |
| [0x420fbd78](0x420fbd78.c) | `pthread_spin_init` | 功能未能确认。 | 待确认 | — |
| [0x420fbd84](0x420fbd84.c) | `pthread_spin_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fbd88](0x420fbd88.c) | `pthread_spin_lock` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fbdec](0x420fbdec.c) | `pthread_spin_trylock` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fbe30](0x420fbe30.c) | `pthread_spin_unlock` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x420fbe40](0x420fbe40.c) | `pthread_barrier_init` | 功能未能确认。 | 待确认 | — |
| [0x420fbe84](0x420fbe84.c) | `pthread_barrier_destroy` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fbf04](0x420fbf04.c) | `pthread_barrier_wait` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc088](0x420fc088.c) | `pthread_barrierattr_init` | 功能未能确认。 | 待确认 | — |
| [0x420fc094](0x420fc094.c) | `pthread_barrierattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fc098](0x420fc098.c) | `pthread_barrierattr_getpshared` | 功能未能确认。 | 待确认 | — |
| [0x420fc0a0](0x420fc0a0.c) | `pthread_barrierattr_setpshared` | 功能未能确认。 | 待确认 | — |
| [0x420fc0ac](0x420fc0ac.c) | `pthread_key_create` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc100](0x420fc100.c) | `pthread_key_delete` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc13c](0x420fc13c.c) | `pthread_getspecific` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fc198](0x420fc198.c) | `pthread_setspecific` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x420fc22c](0x420fc22c.c) | `pthread_sigmask` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x420fc27c](0x420fc27c.c) | `pthread_kill` | 功能未能确认；可见对 \_\_getpid 的调用。 | 待确认 | — |
| [0x420fc2b4](0x420fc2b4.c) | `pthread_sigqueue` | 功能未能确认；可见对 getpid、getuid 的调用。 | 待确认 | — |
| [0x420fc318](0x420fc318.c) | `pthread_cancel` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc3e0](0x420fc3e0.c) | `pthread_testcancel` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc42c](0x420fc42c.c) | `pthread_setcancelstate` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc4bc](0x420fc4bc.c) | `pthread_setcanceltype` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc644](0x420fc644.c) | `pthread_once` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fc654](0x420fc654.c) | `pthread_getcpuclockid` | 功能未能确认。 | 待确认 | — |
| [0x420fc66c](0x420fc66c.c) | `FUN_420fc66c` | 功能未能确认；可见对 \_\_statfs、\_\_setmntent 的调用。 | 待确认 | — |
| [0x420fc7b0](0x420fc7b0.c) | `__shm_directory` | 功能未能确认；可见对 pthread\_once、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fc7ec](0x420fc7ec.c) | `FUN_420fc7ec` | 功能未能确认；可见调用方 \_\_libpthread\_freeres。 | 待确认 | — |
| [0x420fc808](0x420fc808.c) | `sem_init` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fc848](0x420fc848.c) | `sem_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x420fc84c](0x420fc84c.c) | `FUN_420fc84c` | 功能未能确认；可见对 \_\_fxstat64、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fca44](0x420fca44.c) | `sem_open` | 功能未能确认；可见对 \_\_shm\_directory、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fcd34](0x420fcd34.c) | `sem_close` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fcdfc](0x420fcdfc.c) | `sem_unlink` | 功能未能确认；可见对 \_\_shm\_directory、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fceec](0x420fceec.c) | `sem_getvalue` | 功能未能确认。 | 待确认 | — |
| [0x420fcef8](0x420fcef8.c) | `FUN_420fcef8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fcfa4](0x420fcfa4.c) | `FUN_420fcfa4` | 功能未能确认；可见对 \_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x420fd0c8](0x420fd0c8.c) | `sem_wait` | 功能未能确认；可见对 pthread\_testcancel、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd100](0x420fd100.c) | `sem_trywait` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd144](0x420fd144.c) | `FUN_420fd144` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd1f0](0x420fd1f0.c) | `FUN_420fd1f0` | 功能未能确认；可见对 \_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x420fd320](0x420fd320.c) | `sem_timedwait` | 功能未能确认；可见对 coprocessor\_movefromRt、pthread\_testcancel 的调用。 | 待确认 | — |
| [0x420fd380](0x420fd380.c) | `FUN_420fd380` | 功能未能确认；可见对 \_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x420fd404](0x420fd404.c) | `FUN_420fd404` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd578](0x420fd578.c) | `sem_clockwait` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd5d4](0x420fd5d4.c) | `sem_post` | 功能未能确认；可见对 coprocessor\_movefromRt、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x420fd650](0x420fd650.c) | `__pthread_register_cancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fd668](0x420fd668.c) | `__pthread_unregister_cancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fd67c](0x420fd67c.c) | `__pthread_register_cancel_defer` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd6d4](0x420fd6d4.c) | `__pthread_unregister_cancel_restore` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd758](0x420fd758.c) | `_pthread_cleanup_push` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fd774](0x420fd774.c) | `_pthread_cleanup_pop` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x420fd786） .text Thumb，入口 ldr r2, \[r0, #0xc\]。核对间接跳转目标及返回寄存器 |
| [0x420fd78c](0x420fd78c.c) | `_pthread_cleanup_push_defer` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fd7e0](0x420fd7e0.c) | `_pthread_cleanup_pop_restore` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x420fd7fc） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x420fd868](0x420fd868.c) | `FUN_420fd868` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_libc\_longjmp 的调用。 | 待确认 | — |
| [0x420fd92c](0x420fd92c.c) | `__pthread_unwind` | 功能未能确认；可见对 coprocessor\_movefromRt、abort 的调用。 | 待确认 | — |
| [0x420fd960](0x420fd960.c) | `__pthread_unwind_next` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 待确认 | — |
| [0x420fd96c](0x420fd96c.c) | `longjmp` | 功能未能确认；可见对 \_\_libc\_longjmp、coprocessor\_movefromRt 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x420fd9bc、0x420fd9c4） .text Thumb，入口 push {r3, lr}。核对间接跳转目标及返回寄存器 |
| [0x420fd9d0](0x420fd9d0.c) | `FUN_420fd9d0` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fda40](0x420fda40.c) | `FUN_420fda40` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fdabc](0x420fdabc.c) | `FUN_420fdabc` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fdaf0](0x420fdaf0.c) | `FUN_420fdaf0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fdb28](0x420fdb28.c) | `FUN_420fdb28` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420fdbc0](0x420fdbc0.c) | `fork` | 将调用转交给 \_\_libc\_fork，不传入参数。 | 已注释 | — |
| [0x420fdbc4](0x420fdbc4.c) | `fcntl` | 功能未能确认；可见对 \_\_libc\_fcntl64 的调用。 | 待确认 | — |
| [0x420fdbe4](0x420fdbe4.c) | `write` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fdc5c](0x420fdc5c.c) | `read` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fdcd4](0x420fdcd4.c) | `close` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fdd44](0x420fdd44.c) | `accept` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fddbc](0x420fddbc.c) | `connect` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fde34](0x420fde34.c) | `recv` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fdeb4](0x420fdeb4.c) | `recvfrom` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fdf3c](0x420fdf3c.c) | `send` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fdfbc](0x420fdfbc.c) | `sendto` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe044](0x420fe044.c) | `fsync` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe0b4](0x420fe0b4.c) | `lseek` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe118](0x420fe118.c) | `lseek64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe15c](0x420fe15c.c) | `msync` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe1d4](0x420fe1d4.c) | `nanosleep` | 按指定时间暂停执行。 | 已注释 | — |
| [0x420fe248](0x420fe248.c) | `open` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe2fc](0x420fe2fc.c) | `open64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe3b4](0x420fe3b4.c) | `pause` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe420](0x420fe420.c) | `pread` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe4a8](0x420fe4a8.c) | `pread64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe530](0x420fe530.c) | `pwrite` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe5b8](0x420fe5b8.c) | `pwrite64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe640](0x420fe640.c) | `tcdrain` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe6bc](0x420fe6bc.c) | `wait` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe740](0x420fe740.c) | `waitpid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe7c0](0x420fe7c0.c) | `FUN_420fe7c0` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe8c4](0x420fe8c4.c) | `sigwait` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_sigtimedwait 的调用。 | 待确认 | — |
| [0x420fe970](0x420fe970.c) | `recvmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fe9e8](0x420fe9e8.c) | `sendmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fea60](0x420fea60.c) | `raise` | 功能未能确认；可见对 memcpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420feaf0](0x420feaf0.c) | `system` | 将调用转交给 \_\_libc\_system，不传入参数。 | 已注释 | — |
| [0x420feaf4](0x420feaf4.c) | `flockfile` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420feb3c](0x420feb3c.c) | `ftrylockfile` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420feb84](0x420feb84.c) | `funlockfile` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420febb8](0x420febb8.c) | `FUN_420febb8` | 功能未能确认；可见对 memcpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fec88](0x420fec88.c) | `sigaction` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fecbc](0x420fecbc.c) | `__h_errno_location` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fecd0](0x420fecd0.c) | `__res_state` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fece4](0x420fece4.c) | `__libc_current_sigrtmin` | 将调用转交给 \_\_libc\_current\_sigrtmin\_private，不传入参数。 | 已注释 | — |
| [0x420fece8](0x420fece8.c) | `__libc_current_sigrtmax` | 将调用转交给 \_\_libc\_current\_sigrtmax\_private，不传入参数。 | 已注释 | — |
| [0x420fecec](0x420fecec.c) | `__libc_allocate_rtsig` | 将调用转交给 \_\_libc\_allocate\_rtsig\_private，不传入参数。 | 已注释 | — |
| [0x420fecf0](0x420fecf0.c) | `pthread_kill_other_threads_np` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x420fecf4](0x420fecf4.c) | `pthread_getaffinity_np` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x420fed28](0x420fed28.c) | `pthread_setaffinity_np` | 功能未能确认；函数体调用了 FUN\_420ffc30。 | 待确认 | — |
| [0x420fed44](0x420fed44.c) | `pthread_attr_getaffinity_np` | 功能未能确认；可见对 \_\_mempcpy 的调用。 | 待确认 | — |
| [0x420fedac](0x420fedac.c) | `pthread_attr_setaffinity_np` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x420fedf0](0x420fedf0.c) | `pthread_mutexattr_getrobust_np` | 功能未能确认。 | 待确认 | — |
| [0x420fedfc](0x420fedfc.c) | `pthread_mutexattr_setrobust` | 功能未能确认。 | 待确认 | — |
| [0x420fee20](0x420fee20.c) | `pthread_mutex_consistent` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420fee48](0x420fee48.c) | `__pthread_cleanup_routine` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x420fee50） .text Thumb，入口 ldr r3, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x420fee54](0x420fee54.c) | `FUN_420fee54` | 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym 的调用。 | 待确认 | — |
| [0x420fef70](0x420fef70.c) | `FUN_420fef70` | 功能未能确认；可见使用内存屏障的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x420fef98） .text Thumb，入口 ldr r3, \[pc, #0x38\]。核对间接跳转目标及返回寄存器 |
| [0x420fefbc](0x420fefbc.c) | `FUN_420fefbc` | 功能未能确认；可见使用内存屏障的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x420fefe4） .text Thumb，入口 ldr r3, \[pc, #0x30\]。核对间接跳转目标及返回寄存器 |
| [0x420ff000](0x420ff000.c) | `pthread_mutexattr_getprotocol` | 功能未能确认。 | 待确认 | — |
| [0x420ff00c](0x420ff00c.c) | `pthread_mutexattr_setprotocol` | 功能未能确认。 | 待确认 | — |
| [0x420ff028](0x420ff028.c) | `pthread_mutexattr_getprioceiling` | 功能未能确认；函数体调用了 FUN\_420ff0c0。 | 待确认 | — |
| [0x420ff058](0x420ff058.c) | `pthread_mutexattr_setprioceiling` | 功能未能确认；函数体调用了 FUN\_420ff0c0。 | 待确认 | — |
| [0x420ff0c0](0x420ff0c0.c) | `FUN_420ff0c0` | 功能未能确认；可见对 \_\_sched\_get\_priority\_max、\_\_sched\_get\_priority\_min 的调用。 | 待确认 | — |
| [0x420ff0e0](0x420ff0e0.c) | `FUN_420ff0e0` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x420ff3a8](0x420ff3a8.c) | `FUN_420ff3a8` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420ff484](0x420ff484.c) | `pthread_mutex_getprioceiling` | 功能未能确认。 | 待确认 | — |
| [0x420ff498](0x420ff498.c) | `pthread_mutex_setprioceiling` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420ff5f8](0x420ff5f8.c) | `pthread_setname_np` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420ff6b8](0x420ff6b8.c) | `pthread_getname_np` | 功能未能确认；可见对 coprocessor\_movefromRt、prctl 的调用。 | 待确认 | — |
| [0x420ff77c](0x420ff77c.c) | `pthread_setattr_default_np` | 功能未能确认；可见对 \_\_sched\_get\_priority\_min、\_\_sched\_get\_priority\_max 的调用。 | 待确认 | — |
| [0x420ff8d4](0x420ff8d4.c) | `pthread_getattr_default_np` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420ff948](0x420ff948.c) | `thrd_create` | 功能未能确认；可见创建线程的操作。 | 待确认 | — |
| [0x420ff978](0x420ff978.c) | `thrd_detach` | 功能未能确认；可见对 pthread\_detach 的调用。 | 待确认 | — |
| [0x420ff9a0](0x420ff9a0.c) | `thrd_exit` | 功能未能确认；可见对 pthread\_exit 的调用。 | 待确认 | — |
| [0x420ff9a8](0x420ff9a8.c) | `thrd_join` | 功能未能确认；函数体调用了 FUN\_420f6c1c。 | 待确认 | — |
| [0x420ff9e4](0x420ff9e4.c) | `mtx_destroy` | 功能未能确认。 | 待确认 | — |
| [0x420ff9e8](0x420ff9e8.c) | `mtx_init` | 功能未能确认；可见对 pthread\_mutexattr\_init、pthread\_mutexattr\_setkind\_np 的调用。 | 待确认 | — |
| [0x420ffa34](0x420ffa34.c) | `mtx_lock` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 待确认 | — |
| [0x420ffa5c](0x420ffa5c.c) | `mtx_timedlock` | 功能未能确认；可见对 pthread\_mutex\_timedlock 的调用。 | 待确认 | — |
| [0x420ffa84](0x420ffa84.c) | `mtx_trylock` | 功能未能确认；可见对 pthread\_mutex\_trylock 的调用。 | 待确认 | — |
| [0x420ffaac](0x420ffaac.c) | `mtx_unlock` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x420ffad4](0x420ffad4.c) | `call_once` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x420ffad8](0x420ffad8.c) | `cnd_broadcast` | 功能未能确认；可见对 pthread\_cond\_broadcast 的调用。 | 待确认 | — |
| [0x420ffb00](0x420ffb00.c) | `cnd_destroy` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420ffb04](0x420ffb04.c) | `cnd_init` | 功能未能确认；可见对 pthread\_cond\_init 的调用。 | 待确认 | — |
| [0x420ffb2c](0x420ffb2c.c) | `cnd_signal` | 功能未能确认；可见通知条件变量的等待者的操作。 | 待确认 | — |
| [0x420ffb54](0x420ffb54.c) | `cnd_timedwait` | 功能未能确认；可见对 pthread\_cond\_timedwait 的调用。 | 待确认 | — |
| [0x420ffb7c](0x420ffb7c.c) | `cnd_wait` | 功能未能确认；可见等待条件变量的操作。 | 待确认 | — |
| [0x420ffba4](0x420ffba4.c) | `tss_create` | 功能未能确认；可见对 pthread\_key\_create 的调用。 | 待确认 | — |
| [0x420ffbcc](0x420ffbcc.c) | `tss_delete` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x420ffbd0](0x420ffbd0.c) | `tss_get` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420ffbd4](0x420ffbd4.c) | `tss_set` | 功能未能确认；可见对 pthread\_setspecific 的调用。 | 待确认 | — |
| [0x420ffc0c](0x420ffc0c.c) | `FUN_420ffc0c` | 功能未能确认；可见对 \_\_tunable\_get\_val 的调用。 | 待确认 | — |
| [0x420ffc30](0x420ffc30.c) | `FUN_420ffc30` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x420ffc38](0x420ffc38.c) | `__errno_location` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x420ffca0](0x420ffca0.c) | `FUN_420ffca0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x420ffcd0） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x420ffefc](0x420ffefc.c) | `FUN_420ffefc` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x420fff24](0x420fff24.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
