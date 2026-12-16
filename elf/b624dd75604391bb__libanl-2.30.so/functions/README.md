<!-- index_readmes.py -->

# libanl-2.30.so · ARM:LE:32:v8 · b624dd756043 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 78 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10c14 → 0x10c54 → 0x11210 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10988–0x125b8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10988](0x10988.c) | `_DT_INIT` | 将调用转交给 FUN\_00010b4c，不传入参数。 | 已注释 | — |
| [0x109a8](0x109a8.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x109b4](0x109b4.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x109c0](0x109c0.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x109cc](0x109cc.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x109d8](0x109d8.c) | `<EXTERNAL>::__libc_fatal` | 通过过程链接表转发对 \_\_libc\_fatal 的调用。 | 已注释 | — |
| [0x109e8](0x109e8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x109f4](0x109f4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x10a00](0x10a00.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10a0c](0x10a0c.c) | `<EXTERNAL>::__assert_perror_fail` | 通过过程链接表转发对 \_\_assert\_perror\_fail 的调用。 | 已注释 | — |
| [0x10a18](0x10a18.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x10a24](0x10a24.c) | `<EXTERNAL>::pthread_setcancelstate` | 通过过程链接表转发对 pthread\_setcancelstate 的调用。 | 已注释 | — |
| [0x10a30](0x10a30.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x10a3c](0x10a3c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10a48](0x10a48.c) | `<EXTERNAL>::pthread_sigmask` | 通过过程链接表转发对 pthread\_sigmask 的调用。 | 已注释 | — |
| [0x10a54](0x10a54.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x10a60](0x10a60.c) | `<EXTERNAL>::__pthread_get_minstack` | 通过过程链接表转发对 \_\_pthread\_get\_minstack 的调用。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `<EXTERNAL>::__gnu_Unwind_Find_exidx` | 通过过程链接表转发对 \_\_gnu\_Unwind\_Find\_exidx 的调用。 | 已注释 | — |
| [0x10a78](0x10a78.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10a84](0x10a84.c) | `<EXTERNAL>::__cxa_begin_cleanup` | 通过过程链接表转发对 \_\_cxa\_begin\_cleanup 的调用。 | 已注释 | — |
| [0x10a9c](0x10a9c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x10aa8](0x10aa8.c) | `<EXTERNAL>::__cxa_type_match` | 通过过程链接表转发对 \_\_cxa\_type\_match 的调用。 | 已注释 | — |
| [0x10ab4](0x10ab4.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x10ac0](0x10ac0.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x10acc](0x10acc.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x10ad8](0x10ad8.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x10ae4](0x10ae4.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x10af0](0x10af0.c) | `<EXTERNAL>::__gai_sigqueue` | 通过过程链接表转发对 \_\_gai\_sigqueue 的调用。 | 已注释 | — |
| [0x10afc](0x10afc.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x10b08](0x10b08.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x10b14](0x10b14.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x10b20](0x10b20.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10b2c](0x10b2c.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x10b40](0x10b40.c) | `entry` | 按 Thumb 解码后可见直接调用 abort 终止进程。 | 已注释 | — |
| [0x10b4c](0x10b4c.c) | `FUN_00010b4c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10b70](0x10b70.c) | `FUN_00010b70` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b9c](0x10b9c.c) | `FUN_00010b9c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bd0](0x10bd0.c) | `_FINI_0` | ELF 退出清理，0x230e0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109c0 调用 \_\_cxa\_finalize，再调用 0x10b70 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10c10](0x10c10.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `gai_cancel` | 实现 gai\_cancel：处理相关业务逻辑；调用 pthread\_mutex\_lock、FUN\_00010e4c、pthread\_mutex\_unlock，操作全局量 DAT\_000230c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c54](0x10c54.c) | `gai_error` | 实现 gai\_error：输出日志或调试信息；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e30](0x10e30.c) | `FUN_00010e30` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000230e8，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10e4c](0x10e4c.c) | `FUN_00010e4c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000230e8、DAT\_000230ec，根据条件分支处理，包含循环遍历，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x10ea4](0x10ea4.c) | `FUN_00010ea4` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x110ec](0x110ec.c) | `FUN_000110ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sigemptyset、pthread\_sigmask、free、\_\_assert\_perror\_fail、pthread\_attr\_init，使用字符串 "../sysdeps/nptl/gai\_misc.h"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11134](0x11134.c) | `FUN_00011134` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_attr\_init、pthread\_attr\_setdetachstate、malloc、pthread\_create、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111ac](0x111ac.c) | `FUN_000111ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00011134、free、FUN\_000115e0、\_\_libc\_fatal、pthread\_mutex\_lock，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT\_000230c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11210](0x11210.c) | `gai_suspend` | 等待异步地址解析请求，使用互斥锁和 futex 协调等待与清理；重试后参数类型仍有不确定性。 | 已注释、重点复核 | — |
| [0x113bc](0x113bc.c) | `getaddrinfo_a` | 实现 getaddrinfo\_a：处理相关业务逻辑；调用 pthread\_mutex\_lock、FUN\_00010ea4、pthread\_mutex\_unlock、getpid、FUN\_00011134，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT\_000230c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x115e0](0x115e0.c) | `FUN_000115e0` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x115e8](0x115e8.c) | `FUN_000115e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80000000、0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115fc](0x115fc.c) | `FUN_000115fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000115e8，操作全局量 LAB\_00011652、LAB\_0001164a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1165c](0x1165c.c) | `FUN_0001165c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00011db0\_1、LAB\_00011db4\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11690](0x11690.c) | `FUN_00011690` | 内部函数：作为内部辅助例程执行数据处理；调用 block、\_\_gnu\_Unwind\_Find\_exidx、FUN\_000115fc、FUN\_000115e8、FUN\_0001165c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11794](0x11794.c) | `FUN_00011794` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x117a4](0x117a4.c) | `FUN_000117a4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x117a8](0x117a8.c) | `FUN_000117a8` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_00011690、FUN\_000117a4、FUN\_00012078、abort，操作全局量 LAB\_000117de，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x119a8](0x119a8.c) | `FUN_000119a8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x119e0](0x119e0.c) | `FUN_000119e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000119a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x119f8](0x119f8.c) | `FUN_000119f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a30](0x11a30.c) | `FUN_00011a30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000119f8。 | 已确认（静态）、重点复核 | — |
| [0x11acc](0x11acc.c) | `FUN_00011acc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000119e0、FUN\_00011794、\_\_cxa\_type\_match、FUN\_000115e8、FUN\_00011a30，操作全局量 LAB\_00011c6c、LAB\_00011c26，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11db8](0x11db8.c) | `FUN_00011db8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00012098、FUN\_000120a8、FUN\_000120a0、FUN\_000120b8、FUN\_000120b0，操作全局量 LAB\_0001201e、LAB\_0001202c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12078](0x12078.c) | `FUN_00012078` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12090](0x12090.c) | `FUN_00012090` | 返回表达式 (int)\*param\_1 的值。 | 已注释 | — |
| [0x12098](0x12098.c) | `FUN_00012098` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x120a0](0x120a0.c) | `FUN_000120a0` | 返回表达式 (int)\*param\_1 的值。 | 已注释 | — |
| [0x120a8](0x120a8.c) | `FUN_000120a8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x120b0](0x120b0.c) | `FUN_000120b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x120b8](0x120b8.c) | `FUN_000120b8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x120c0](0x120c0.c) | `FUN_000120c0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_loadlong，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12104](0x12104.c) | `FUN_00012104` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_storelong，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12148](0x12148.c) | `FUN_00012148` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_load，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1215c](0x1215c.c) | `FUN_0001215c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_store，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12224](0x12224.c) | `FUN_00012224` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1225c](0x1225c.c) | `FUN_0001225c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000119a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1227c](0x1227c.c) | `FUN_0001227c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00012224、FUN\_000119a8、FUN\_000119f8、FUN\_00011db8，操作全局量 LAB\_0001228a、LAB\_0001243c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x125b8](0x125b8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
