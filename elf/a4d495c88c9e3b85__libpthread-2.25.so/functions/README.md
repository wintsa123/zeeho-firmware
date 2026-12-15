<!-- index_readmes.py -->

# libpthread-2.25.so · AArch64 · a4d495c88c9e 函数索引

[上级组件](../README.md)

正文 297 · 未确认 336 · 截断正文 78 · 无正文 1 · 外部符号 153 · 控制流预警 210

地址分段：[0x105030–0x12c288](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105030](0x105030.c) | \`\_init\` | 调用 \_\_pthread\_initialize\_minimal 并返回其结果。 | 已注释 | — |
| [0x105050](0x105050.c) | \`FUN\_00105050\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x105070](0x105070.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x105080](0x105080.c) | \`&lt;EXTERNAL&gt;::\_\_tsearch\` | 将调用转发给外部函数 \_\_tsearch。 | 外部符号 | — |
| [0x105090](0x105090.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 将调用转发给外部函数 \_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1050a0](0x1050a0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1050b0](0x1050b0.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1050c0](0x1050c0.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 将调用转发给外部函数 \_setjmp。 | 外部符号 | 调用约定未知 |
| [0x1050d0](0x1050d0.c) | \`&lt;EXTERNAL&gt;::\_\_getrlimit\` | 将调用转发给外部函数 \_\_getrlimit。 | 外部符号 | — |
| [0x1050e0](0x1050e0.c) | \`&lt;EXTERNAL&gt;::\_\_gettimeofday\` | 将调用转发给外部函数 \_\_gettimeofday。 | 外部符号 | — |
| [0x1050f0](0x1050f0.c) | \`&lt;EXTERNAL&gt;::\_\_getpid\` | 将调用转发给外部函数 \_\_getpid。 | 外部符号 | — |
| [0x105100](0x105100.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlclose\` | 将调用转发给外部函数 \_\_libc\_dlclose。 | 外部符号 | — |
| [0x105110](0x105110.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fatal\` | 将调用转发给外部函数 \_\_libc\_fatal。 | 外部符号 | 子程序不返回 |
| [0x105120](0x105120.c) | \`&lt;EXTERNAL&gt;::\_\_getpagesize\` | 将调用转发给外部函数 \_\_getpagesize。 | 外部符号 | 调用约定未知 |
| [0x105130](0x105130.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x105140](0x105140.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x105150](0x105150.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x105160](0x105160.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x105170](0x105170.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_system\` | 将调用转发给外部函数 \_\_libc\_system。 | 外部符号 | — |
| [0x105180](0x105180.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x105190](0x105190.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x1051a0](0x1051a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1051b0](0x1051b0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1051c0](0x1051c0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fork\` | 将调用转发给外部函数 \_\_libc\_fork。 | 外部符号 | — |
| [0x1051d0](0x1051d0.c) | \`&lt;EXTERNAL&gt;::\_\_endmntent\` | 将调用转发给外部函数 \_\_endmntent。 | 外部符号 | — |
| [0x1051e0](0x1051e0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x1051f0](0x1051f0.c) | \`&lt;EXTERNAL&gt;::\_dl\_deallocate\_tls\` | 将调用转发给外部函数 \_dl\_deallocate\_tls。 | 外部符号 | — |
| [0x105200](0x105200.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x105210](0x105210.c) | \`&lt;EXTERNAL&gt;::\_\_call\_tls\_dtors\` | 将调用转发给外部函数 \_\_call\_tls\_dtors。 | 外部符号 | — |
| [0x105220](0x105220.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x105230](0x105230.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_thread\_freeres\` | 将调用转发给外部函数 \_\_libc\_thread\_freeres。 | 外部符号 | — |
| [0x105240](0x105240.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_getparam\` | 将调用转发给外部函数 \_\_sched\_getparam。 | 外部符号 | — |
| [0x105250](0x105250.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_max\` | 将调用转发给外部函数 sched\_get\_priority\_max。 | 外部符号 | 调用约定未知 |
| [0x105260](0x105260.c) | \`&lt;EXTERNAL&gt;::\_\_statfs\` | 将调用转发给外部函数 \_\_statfs。 | 外部符号 | — |
| [0x105270](0x105270.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x105280](0x105280.c) | \`&lt;EXTERNAL&gt;::\_\_clock\_gettime\` | 将调用转发给外部函数 \_\_clock\_gettime。 | 外部符号 | — |
| [0x105290](0x105290.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_get\_priority\_min\` | 将调用转发给外部函数 \_\_sched\_get\_priority\_min。 | 外部符号 | — |
| [0x1052a0](0x1052a0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmax\_private\` | 将调用转发给外部函数 \_\_libc\_current\_sigrtmax\_private。 | 外部符号 | — |
| [0x1052b0](0x1052b0.c) | \`&lt;EXTERNAL&gt;::sched\_setparam\` | 将调用转发给外部函数 sched\_setparam。 | 外部符号 | 调用约定未知 |
| [0x1052c0](0x1052c0.c) | \`&lt;EXTERNAL&gt;::\_\_tdelete\` | 将调用转发给外部函数 \_\_tdelete。 | 外部符号 | — |
| [0x1052d0](0x1052d0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlopen\_mode\` | 将调用转发给外部函数 \_\_libc\_dlopen\_mode。 | 外部符号 | — |
| [0x1052e0](0x1052e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1052f0](0x1052f0.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x105300](0x105300.c) | \`&lt;EXTERNAL&gt;::\_dl\_make\_stack\_executable\` | 将调用转发给外部函数 \_dl\_make\_stack\_executable。 | 外部符号 | — |
| [0x105310](0x105310.c) | \`&lt;EXTERNAL&gt;::sched\_yield\` | 将调用转发给外部函数 sched\_yield。 | 外部符号 | 调用约定未知 |
| [0x105320](0x105320.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_pthread\_init\` | 将调用转发给外部函数 \_\_libc\_pthread\_init。 | 外部符号 | — |
| [0x105330](0x105330.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_init\` | 将调用转发给外部函数 \_\_ctype\_init。 | 外部符号 | — |
| [0x105340](0x105340.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x105350](0x105350.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_min\` | 将调用转发给外部函数 sched\_get\_priority\_min。 | 外部符号 | 调用约定未知 |
| [0x105360](0x105360.c) | \`&lt;EXTERNAL&gt;::\_\_setmntent\` | 将调用转发给外部函数 \_\_setmntent。 | 外部符号 | — |
| [0x105370](0x105370.c) | \`&lt;EXTERNAL&gt;::\_\_getmntent\_r\` | 将调用转发给外部函数 \_\_getmntent\_r。 | 外部符号 | — |
| [0x105380](0x105380.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x105390](0x105390.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlsym\` | 将调用转发给外部函数 \_\_libc\_dlsym。 | 外部符号 | — |
| [0x1053a0](0x1053a0.c) | \`&lt;EXTERNAL&gt;::\_\_tfind\` | 将调用转发给外部函数 \_\_tfind。 | 外部符号 | — |
| [0x1053b0](0x1053b0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x1053c0](0x1053c0.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_setscheduler\` | 将调用转发给外部函数 \_\_sched\_setscheduler。 | 外部符号 | — |
| [0x1053d0](0x1053d0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmin\_private\` | 将调用转发给外部函数 \_\_libc\_current\_sigrtmin\_private。 | 外部符号 | — |
| [0x1053e0](0x1053e0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x1053f0](0x1053f0.c) | \`&lt;EXTERNAL&gt;::getrlimit\` | 将调用转发给外部函数 getrlimit。 | 外部符号 | 调用约定未知 |
| [0x105400](0x105400.c) | \`&lt;EXTERNAL&gt;::\_\_madvise\` | 将调用转发给外部函数 \_\_madvise。 | 外部符号 | — |
| [0x105410](0x105410.c) | \`&lt;EXTERNAL&gt;::\_\_mktemp\` | 将调用转发给外部函数 \_\_mktemp。 | 外部符号 | — |
| [0x105420](0x105420.c) | \`&lt;EXTERNAL&gt;::\_\_clone\` | 将调用转发给外部函数 \_\_clone。 | 外部符号 | — |
| [0x105430](0x105430.c) | \`&lt;EXTERNAL&gt;::\_\_twalk\` | 将调用转发给外部函数 \_\_twalk。 | 外部符号 | — |
| [0x105440](0x105440.c) | \`&lt;EXTERNAL&gt;::\_dl\_allocate\_tls\` | 将调用转发给外部函数 \_dl\_allocate\_tls。 | 外部符号 | — |
| [0x105450](0x105450.c) | \`&lt;EXTERNAL&gt;::link\` | 将调用转发给外部函数 link。 | 外部符号 | 调用约定未知 |
| [0x105460](0x105460.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_getscheduler\` | 将调用转发给外部函数 \_\_sched\_getscheduler。 | 外部符号 | — |
| [0x105470](0x105470.c) | \`&lt;EXTERNAL&gt;::\_dl\_get\_tls\_static\_info\` | 将调用转发给外部函数 \_dl\_get\_tls\_static\_info。 | 外部符号 | — |
| [0x105480](0x105480.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_get\_priority\_max\` | 将调用转发给外部函数 \_\_sched\_get\_priority\_max。 | 外部符号 | — |
| [0x105490](0x105490.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloca\_cutoff\` | 将调用转发给外部函数 \_\_libc\_alloca\_cutoff。 | 外部符号 | — |
| [0x1054a0](0x1054a0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1054b0](0x1054b0.c) | \`&lt;EXTERNAL&gt;::\_dl\_allocate\_tls\_init\` | 将调用转发给外部函数 \_dl\_allocate\_tls\_init。 | 外部符号 | — |
| [0x1054c0](0x1054c0.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x1054d0](0x1054d0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_allocate\_rtsig\_private\` | 将调用转发给外部函数 \_\_libc\_allocate\_rtsig\_private。 | 外部符号 | — |
| [0x1054e0](0x1054e0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_longjmp\` | 将调用转发给外部函数 \_\_libc\_longjmp。 | 外部符号 | — |
| [0x1054f0](0x1054f0.c) | \`&lt;EXTERNAL&gt;::mprotect\` | 将调用转发给外部函数 mprotect。 | 外部符号 | 调用约定未知 |
| [0x105500](0x105500.c) | \`&lt;EXTERNAL&gt;::\_\_getdelim\` | 将调用转发给外部函数 \_\_getdelim。 | 外部符号 | 调用约定未知 |
| [0x105510](0x105510.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x105520](0x105520.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x105550](0x105550.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x105588](0x105588.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1055d0](0x1055d0.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1055d8](0x1055d8.c) | \`\_\_nptl\_set\_robust\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1055f0](0x1055f0.c) | \`sigcancel\_handler\` | 功能未能确认；可见对 \_\_getpid、\_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x1056b8](0x1056b8.c) | \`sighandler\_setxid\` | 功能未能确认；可见对 \_\_getpid、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x105804](0x105804.c) | \`FUN\_00105804\` | 功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。 | 未确认 | 全局起始猜测 |
| [0x105808](0x105808.c) | \`\_\_pthread\_initialize\_minimal\` | 功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。 | 未确认 | 全局起始猜测 |
| [0x105b28](0x105b28.c) | \`\_\_pthread\_get\_minstack\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x105b48](0x105b48.c) | \`\_\_GI\_\_\_nptl\_create\_event\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x105b50](0x105b50.c) | \`\_\_GI\_\_\_nptl\_death\_event\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x105b58](0x105b58.c) | \`\_\_nptl\_main\` | 功能未能确认；可见对 write、\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x105b80](0x105b80.c) | \`stack\_list\_del\` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x105ba8](0x105ba8.c) | \`stack\_list\_add\` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x105bdc](0x105bdc.c) | \`FUN\_00105bdc\` | 功能未能确认；可见对 mprotect 的调用。 | 未确认 | — |
| [0x105be0](0x105be0.c) | \`change\_stack\_perm\` | 功能未能确认；可见对 mprotect 的调用。 | 未确认 | — |
| [0x105c20](0x105c20.c) | \`create\_thread\` | 创建 thread。 | 已注释 | 子程序不返回 |
| [0x105dd8](0x105dd8.c) | \`setxid\_mark\_thread.isra.0\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x105ed0](0x105ed0.c) | \`setxid\_unmark\_thread.isra.2\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x105f50](0x105f50.c) | \`setxid\_signal\_thread\` | 功能未能确认；可见对 \_\_getpid、CallSupervisor 的调用。 | 未确认 | — |
| [0x105fd0](0x105fd0.c) | \`\_\_free\_stacks\` | 功能未能确认；可见对 stack\_list\_del、\_dl\_deallocate\_tls 的调用。 | 未确认 | 子程序不返回 |
| [0x106094](0x106094.c) | \`FUN\_00106094\` | 功能未能确认；可见对 stack\_list\_del、\_\_lll\_lock\_wait\_private 的调用。 | 未确认 | — |
| [0x106098](0x106098.c) | \`\_\_deallocate\_stack\` | 功能未能确认；可见对 stack\_list\_del、\_\_lll\_lock\_wait\_private 的调用。 | 未确认 | — |
| [0x106190](0x106190.c) | \`\_\_make\_stacks\_executable\` | 功能未能确认；可见对 \_dl\_make\_stack\_executable、\_\_lll\_lock\_wait\_private 的调用。 | 未确认 | — |
| [0x10629c](0x10629c.c) | \`FUN\_0010629c\` | 功能未能确认；可见对 \_\_assert\_fail、stack\_list\_del 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x1062a0](0x1062a0.c) | \`\_\_reclaim\_stacks\` | 功能未能确认；可见对 \_\_assert\_fail、stack\_list\_del 的调用。 | 未确认 | 重跑延迟死代码、子程序不返回 |
| [0x106550](0x106550.c) | \`\_\_nptl\_setxid\_error\` | 功能未能确认；可见对 abort 的调用。 | 未确认 | 子程序不返回 |
| [0x1065b4](0x1065b4.c) | \`FUN\_001065b4\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、setxid\_mark\_thread\_isra\_0 的调用。 | 未确认 | 子程序不返回 |
| [0x1065b8](0x1065b8.c) | \`\_\_nptl\_setxid\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、setxid\_mark\_thread\_isra\_0 的调用。 | 未确认 | 子程序不返回 |
| [0x10689c](0x10689c.c) | \`FUN\_0010689c\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、memcpy 的调用。 | 未确认 | — |
| [0x1068a0](0x1068a0.c) | \`\_\_pthread\_init\_static\_tls\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、memcpy 的调用。 | 未确认 | — |
| [0x1069ec](0x1069ec.c) | \`FUN\_001069ec\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x1069f0](0x1069f0.c) | \`\_\_wait\_lookup\_done\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x106bb4](0x106bb4.c) | \`FUN\_00106bb4\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、CallSupervisor 的调用。 | 未确认 | — |
| [0x106bb8](0x106bb8.c) | \`\_\_find\_in\_stack\_list\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、CallSupervisor 的调用。 | 未确认 | — |
| [0x106ccc](0x106ccc.c) | \`FUN\_00106ccc\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x106cd0](0x106cd0.c) | \`\_\_nptl\_deallocate\_tsd\` | 功能未能确认；可见对 memset、free 的调用。 | 未确认 | — |
| [0x106e00](0x106e00.c) | \`\_\_free\_tcb\` | 功能未能确认；可见对 \_\_deallocate\_stack 的调用。 | 未确认 | — |
| [0x106e60](0x106e60.c) | \`start\_thread\` | 启动 thread。 | 已注释 | 子程序不返回 |
| [0x1071b8](0x1071b8.c) | \`pthread\_create\` | 创建线程。 | 已注释 | 全局起始猜测、重跑延迟死代码、子程序不返回、不返回 |
| [0x107de8](0x107de8.c) | \`pthread\_exit\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x107e30](0x107e30.c) | \`pthread\_detach\` | 功能未能确认；可见对 \_\_free\_tcb 的调用。 | 未确认 | — |
| [0x107ea8](0x107ea8.c) | \`cleanup\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x107ec8](0x107ec8.c) | \`pthread\_join\` | 等待线程结束。 | 已注释 | — |
| [0x108060](0x108060.c) | \`pthread\_tryjoin\_np\` | 功能未能确认；可见对 \_\_free\_tcb 的调用。 | 未确认 | — |
| [0x1080f0](0x1080f0.c) | \`cleanup\` | 功能未能确认。 | 未确认 | — |
| [0x1080f8](0x1080f8.c) | \`pthread\_timedjoin\_np\` | 功能未能确认；可见对 \_pthread\_cleanup\_push、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x108258](0x108258.c) | \`pthread\_self\` | 功能未能确认；可见返回表达式 lVar1 - 0x6f0。 | 未确认 | 调用约定未知 |
| [0x108268](0x108268.c) | \`pthread\_equal\` | 功能未能确认。 | 未确认 | — |
| [0x108278](0x108278.c) | \`pthread\_yield\` | 调用 sched\_yield 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x108280](0x108280.c) | \`pthread\_getconcurrency\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x108290](0x108290.c) | \`pthread\_setconcurrency\` | 功能未能确认。 | 未确认 | — |
| [0x1082b8](0x1082b8.c) | \`pthread\_getschedparam\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、\_\_sched\_getparam 的调用。 | 未确认 | — |
| [0x108400](0x108400.c) | \`pthread\_setschedparam\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、\_\_sched\_setscheduler 的调用。 | 未确认 | — |
| [0x108518](0x108518.c) | \`pthread\_setschedprio\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、sched\_setparam 的调用。 | 未确认 | — |
| [0x108620](0x108620.c) | \`pthread\_attr\_init\` | 功能未能确认；可见对 \_\_getpagesize 的调用。 | 未确认 | — |
| [0x108660](0x108660.c) | \`pthread\_attr\_destroy\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x108680](0x108680.c) | \`pthread\_attr\_getdetachstate\` | 功能未能确认。 | 未确认 | — |
| [0x108698](0x108698.c) | \`pthread\_attr\_setdetachstate\` | 功能未能确认。 | 未确认 | — |
| [0x1086e0](0x1086e0.c) | \`pthread\_attr\_getguardsize\` | 功能未能确认。 | 未确认 | — |
| [0x1086f0](0x1086f0.c) | \`pthread\_attr\_setguardsize\` | 功能未能确认。 | 未确认 | — |
| [0x108700](0x108700.c) | \`pthread\_attr\_getschedparam\` | 功能未能确认。 | 未确认 | — |
| [0x108710](0x108710.c) | \`pthread\_attr\_setschedparam\` | 功能未能确认；可见对 \_\_sched\_get\_priority\_min、\_\_sched\_get\_priority\_max 的调用。 | 未确认 | — |
| [0x108798](0x108798.c) | \`pthread\_attr\_getschedpolicy\` | 功能未能确认。 | 未确认 | — |
| [0x1087a8](0x1087a8.c) | \`pthread\_attr\_setschedpolicy\` | 功能未能确认。 | 未确认 | — |
| [0x1087d0](0x1087d0.c) | \`pthread\_attr\_getinheritsched\` | 功能未能确认。 | 未确认 | — |
| [0x1087e8](0x1087e8.c) | \`pthread\_attr\_setinheritsched\` | 功能未能确认。 | 未确认 | — |
| [0x108830](0x108830.c) | \`pthread\_attr\_getscope\` | 功能未能确认。 | 未确认 | — |
| [0x108848](0x108848.c) | \`pthread\_attr\_setscope\` | 功能未能确认。 | 未确认 | — |
| [0x108880](0x108880.c) | \`pthread\_attr\_getstackaddr\` | 功能未能确认。 | 未确认 | — |
| [0x108890](0x108890.c) | \`pthread\_attr\_setstackaddr\` | 功能未能确认。 | 未确认 | — |
| [0x1088b0](0x1088b0.c) | \`pthread\_attr\_getstacksize\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、CallSupervisor 的调用。 | 未确认 | — |
| [0x108950](0x108950.c) | \`pthread\_attr\_setstacksize\` | 功能未能确认。 | 未确认 | — |
| [0x108970](0x108970.c) | \`pthread\_attr\_getstack\` | 功能未能确认。 | 未确认 | — |
| [0x108990](0x108990.c) | \`pthread\_attr\_setstack\` | 功能未能确认。 | 未确认 | — |
| [0x1089c8](0x1089c8.c) | \`pthread\_getattr\_np\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、fopen 的调用。 | 未确认 | 全局起始猜测 |
| [0x108d10](0x108d10.c) | \`pthread\_mutex\_init\` | 功能未能确认；可见对 CallSupervisor、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x108ee0](0x108ee0.c) | \`pthread\_mutex\_destroy\` | 功能未能确认。 | 未确认 | — |
| [0x108f08](0x108f08.c) | \`\_\_pthread\_mutex\_lock\_full\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_current\_priority 的调用。 | 未确认 | 子程序不返回 |
| [0x109558](0x109558.c) | \`pthread\_mutex\_lock\` | 获取互斥锁。 | 已注释 | 子程序不返回 |
| [0x1097d8](0x1097d8.c) | \`pthread\_mutex\_trylock\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_current\_priority 的调用。 | 未确认 | 子程序不返回 |
| [0x109dd8](0x109dd8.c) | \`pthread\_mutex\_timedlock\` | 功能未能确认；可见对 \_\_pthread\_current\_priority、\_\_pthread\_tpp\_change\_priority 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x10a750](0x10a750.c) | \`\_\_pthread\_mutex\_unlock\_full\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_tpp\_change\_priority 的调用。 | 未确认 | — |
| [0x10ab90](0x10ab90.c) | \`\_\_pthread\_mutex\_unlock\_usercnt\` | 功能未能确认；可见对 \_\_pthread\_mutex\_unlock\_full、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x10acf8](0x10acf8.c) | \`pthread\_mutex\_unlock\` | 释放互斥锁。 | 已注释 | — |
| [0x10ad00](0x10ad00.c) | \`\_\_pthread\_mutex\_cond\_lock\_full\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_current\_priority 的调用。 | 未确认 | 子程序不返回 |
| [0x10b330](0x10b330.c) | \`\_\_pthread\_mutex\_cond\_lock\` | 功能未能确认；可见对 \_\_pthread\_mutex\_cond\_lock\_full、\_\_lll\_lock\_wait 的调用。 | 未确认 | 子程序不返回 |
| [0x10b594](0x10b594.c) | \`FUN\_0010b594\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10b598](0x10b598.c) | \`\_\_pthread\_mutex\_cond\_lock\_adjust\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10b640](0x10b640.c) | \`pthread\_mutexattr\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10b650](0x10b650.c) | \`pthread\_mutexattr\_destroy\` | 直接返回常量 0。 | 已注释 | — |
| [0x10b658](0x10b658.c) | \`pthread\_mutexattr\_getpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10b670](0x10b670.c) | \`pthread\_mutexattr\_setpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10b6b0](0x10b6b0.c) | \`pthread\_mutexattr\_gettype\` | 功能未能确认。 | 未确认 | — |
| [0x10b6d0](0x10b6d0.c) | \`pthread\_mutexattr\_setkind\_np\` | 功能未能确认。 | 未确认 | — |
| [0x10b708](0x10b708.c) | \`pthread\_rwlock\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10b750](0x10b750.c) | \`pthread\_rwlock\_destroy\` | 直接返回常量 0。 | 已注释 | — |
| [0x10b758](0x10b758.c) | \`pthread\_rwlock\_rdlock\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10ba18](0x10ba18.c) | \`pthread\_rwlock\_timedrdlock\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10bd10](0x10bd10.c) | \`pthread\_rwlock\_wrlock\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10c180](0x10c180.c) | \`pthread\_rwlock\_timedwrlock\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10c620](0x10c620.c) | \`pthread\_rwlock\_tryrdlock\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10c698](0x10c698.c) | \`pthread\_rwlock\_trywrlock\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10c710](0x10c710.c) | \`pthread\_rwlock\_unlock\` | 功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。 | 未确认 | 子程序不返回 |
| [0x10c960](0x10c960.c) | \`pthread\_rwlockattr\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10c970](0x10c970.c) | \`pthread\_rwlockattr\_destroy\` | 直接返回常量 0。 | 已注释 | — |
| [0x10c978](0x10c978.c) | \`pthread\_rwlockattr\_getpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10c988](0x10c988.c) | \`pthread\_rwlockattr\_setpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10c9a8](0x10c9a8.c) | \`pthread\_rwlockattr\_getkind\_np\` | 功能未能确认。 | 未确认 | — |
| [0x10c9b8](0x10c9b8.c) | \`pthread\_rwlockattr\_setkind\_np\` | 功能未能确认。 | 未确认 | — |
| [0x10c9d8](0x10c9d8.c) | \`pthread\_cond\_init\` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 未确认 | — |
| [0x10ca18](0x10ca18.c) | \`pthread\_cond\_destroy\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10caa8](0x10caa8.c) | \`\_\_condvar\_confirm\_wakeup\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10cb18](0x10cb18.c) | \`\_\_condvar\_release\_lock\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10cb88](0x10cb88.c) | \`\_\_condvar\_dec\_grefs\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10cc04](0x10cc04.c) | \`FUN\_0010cc04\` | 功能未能确认；可见对 \_\_condvar\_release\_lock、pthread\_cond\_signal 的调用。 | 未确认 | 子程序不返回 |
| [0x10cc08](0x10cc08.c) | \`\_\_condvar\_cancel\_waiting\` | 功能未能确认；可见对 \_\_condvar\_release\_lock、pthread\_cond\_signal 的调用。 | 未确认 | 子程序不返回 |
| [0x10cd74](0x10cd74.c) | \`FUN\_0010cd74\` | 功能未能确认；可见对 \_\_condvar\_dec\_grefs、\_\_condvar\_cancel\_waiting 的调用。 | 未确认 | 子程序不返回 |
| [0x10cd78](0x10cd78.c) | \`\_\_condvar\_cleanup\_waiting\` | 功能未能确认；可见对 \_\_condvar\_dec\_grefs、\_\_condvar\_cancel\_waiting 的调用。 | 未确认 | 子程序不返回 |
| [0x10ce2c](0x10ce2c.c) | \`FUN\_0010ce2c\` | 功能未能确认；可见对 \_\_pthread\_mutex\_unlock\_usercnt、\_\_condvar\_cancel\_waiting 的调用。 | 未确认 | 子程序不返回 |
| [0x10ce30](0x10ce30.c) | \`pthread\_cond\_wait\` | 等待条件变量。 | 已注释 | 子程序不返回 |
| [0x10d0f4](0x10d0f4.c) | \`FUN\_0010d0f4\` | 功能未能确认；可见对 \_\_pthread\_mutex\_unlock\_usercnt、\_\_condvar\_cancel\_waiting 的调用。 | 未确认 | 子程序不返回 |
| [0x10d0f8](0x10d0f8.c) | \`pthread\_cond\_timedwait\` | 功能未能确认；可见对 \_\_pthread\_mutex\_unlock\_usercnt、\_\_condvar\_cancel\_waiting 的调用。 | 未确认 | 子程序不返回 |
| [0x10d528](0x10d528.c) | \`pthread\_cond\_signal\` | 通知条件变量的等待者。 | 已注释 | 子程序不返回 |
| [0x10d888](0x10d888.c) | \`pthread\_cond\_broadcast\` | 功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。 | 未确认 | 子程序不返回 |
| [0x10dc38](0x10dc38.c) | \`pthread\_condattr\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10dc48](0x10dc48.c) | \`pthread\_condattr\_destroy\` | 直接返回常量 0。 | 已注释 | — |
| [0x10dc50](0x10dc50.c) | \`pthread\_condattr\_getpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10dc68](0x10dc68.c) | \`pthread\_condattr\_setpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10dc98](0x10dc98.c) | \`pthread\_condattr\_getclock\` | 功能未能确认。 | 未确认 | — |
| [0x10dcb0](0x10dcb0.c) | \`pthread\_condattr\_setclock\` | 功能未能确认。 | 未确认 | — |
| [0x10dcd8](0x10dcd8.c) | \`pthread\_spin\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10dce8](0x10dce8.c) | \`pthread\_spin\_destroy\` | 直接返回常量 0。 | 已注释 | — |
| [0x10dcf0](0x10dcf0.c) | \`pthread\_spin\_lock\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10dd78](0x10dd78.c) | \`pthread\_spin\_trylock\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10dda8](0x10dda8.c) | \`pthread\_spin\_unlock\` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x10ddc0](0x10ddc0.c) | \`pthread\_barrier\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10de10](0x10de10.c) | \`pthread\_barrier\_destroy\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10deb0](0x10deb0.c) | \`pthread\_barrier\_wait\` | 功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。 | 未确认 | 子程序不返回 |
| [0x10e0b8](0x10e0b8.c) | \`pthread\_barrierattr\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10e0c8](0x10e0c8.c) | \`pthread\_barrierattr\_destroy\` | 直接返回常量 0。 | 已注释 | — |
| [0x10e0d0](0x10e0d0.c) | \`pthread\_barrierattr\_getpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10e0e0](0x10e0e0.c) | \`pthread\_barrierattr\_setpshared\` | 功能未能确认。 | 未确认 | — |
| [0x10e100](0x10e100.c) | \`pthread\_key\_create\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10e170](0x10e170.c) | \`pthread\_key\_delete\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10e1c0](0x10e1c0.c) | \`pthread\_getspecific\` | 功能未能确认。 | 未确认 | — |
| [0x10e248](0x10e248.c) | \`pthread\_setspecific\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x10e350](0x10e350.c) | \`pthread\_sigmask\` | 功能未能确认；可见对 memcpy、CallSupervisor 的调用。 | 未确认 | — |
| [0x10e3d8](0x10e3d8.c) | \`pthread\_kill\` | 功能未能确认；可见对 \_\_getpid、CallSupervisor 的调用。 | 未确认 | — |
| [0x10e448](0x10e448.c) | \`pthread\_sigqueue\` | 功能未能确认；可见对 getpid、getuid 的调用。 | 未确认 | — |
| [0x10e518](0x10e518.c) | \`pthread\_cancel\` | 功能未能确认；可见对 pthread\_cancel\_init、getpid 的调用。 | 未确认 | — |
| [0x10e628](0x10e628.c) | \`pthread\_testcancel\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 调用约定未知、子程序不返回 |
| [0x10e688](0x10e688.c) | \`pthread\_setcancelstate\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x10e790](0x10e790.c) | \`pthread\_setcanceltype\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x10e8a0](0x10e8a0.c) | \`\_\_pthread\_once\_slow\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10e9b8](0x10e9b8.c) | \`clear\_once\_control\` | 清除 once\_control。 | 已注释 | 子程序不返回 |
| [0x10ea00](0x10ea00.c) | \`pthread\_once\` | 功能未能确认；可见对 \_\_pthread\_once\_slow 的调用。 | 未确认 | — |
| [0x10ea18](0x10ea18.c) | \`pthread\_getcpuclockid\` | 功能未能确认。 | 未确认 | — |
| [0x10ea48](0x10ea48.c) | \`where\_is\_shmfs\` | 功能未能确认；可见对 \_\_statfs、\_\_setmntent 的调用。 | 未确认 | — |
| [0x10ec48](0x10ec48.c) | \`\_\_shm\_directory\` | 功能未能确认；可见对 pthread\_once 的调用。 | 未确认 | — |
| [0x10ecb8](0x10ecb8.c) | \`sem\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10ed00](0x10ed00.c) | \`sem\_destroy\` | 直接返回常量 0。 | 已注释 | — |
| [0x10ed08](0x10ed08.c) | \`check\_add\_mapping\` | 检查 add\_mapping。 | 已注释 | — |
| [0x10ef48](0x10ef48.c) | \`\_\_sem\_search\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x10ef80](0x10ef80.c) | \`sem\_open\` | 功能未能确认；可见对 \_\_shm\_directory、strlen 的调用。 | 未确认 | — |
| [0x10f380](0x10f380.c) | \`walker\` | 功能未能确认。 | 未确认 | — |
| [0x10f3a8](0x10f3a8.c) | \`sem\_close\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、\_\_twalk 的调用。 | 未确认 | — |
| [0x10f4d0](0x10f4d0.c) | \`sem\_unlink\` | 功能未能确认；可见对 \_\_shm\_directory、strlen 的调用。 | 未确认 | — |
| [0x10f620](0x10f620.c) | \`sem\_getvalue\` | 功能未能确认。 | 未确认 | — |
| [0x10f630](0x10f630.c) | \`\_\_sem\_wait\_cleanup\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10f648](0x10f648.c) | \`do\_futex\_wait.constprop.1\` | 功能未能确认；可见对 \_\_pthread\_enable\_asynccancel、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x10f6e4](0x10f6e4.c) | \`FUN\_0010f6e4\` | 功能未能确认；可见对 \_pthread\_cleanup\_push、do\_futex\_wait\_constprop\_1 的调用。 | 未确认 | — |
| [0x10f6e8](0x10f6e8.c) | \`\_\_new\_sem\_wait\_slow.constprop.0\` | 功能未能确认；可见对 \_pthread\_cleanup\_push、do\_futex\_wait\_constprop\_1 的调用。 | 未确认 | — |
| [0x10f7c0](0x10f7c0.c) | \`sem\_wait\` | 功能未能确认；可见对 pthread\_testcancel、\_\_new\_sem\_wait\_slow\_constprop\_0 的调用。 | 未确认 | — |
| [0x10f818](0x10f818.c) | \`sem\_trywait\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10f868](0x10f868.c) | \`\_\_sem\_wait\_cleanup\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10f880](0x10f880.c) | \`do\_futex\_wait\` | 功能未能确认；可见对 \_\_pthread\_enable\_asynccancel、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x10f93c](0x10f93c.c) | \`FUN\_0010f93c\` | 功能未能确认；可见对 \_pthread\_cleanup\_push、do\_futex\_wait 的调用。 | 未确认 | — |
| [0x10f940](0x10f940.c) | \`\_\_new\_sem\_wait\_slow\` | 功能未能确认；可见对 \_pthread\_cleanup\_push、do\_futex\_wait 的调用。 | 未确认 | — |
| [0x10fa28](0x10fa28.c) | \`sem\_timedwait\` | 功能未能确认；可见对 pthread\_testcancel、\_\_new\_sem\_wait\_slow 的调用。 | 未确认 | — |
| [0x10fab8](0x10fab8.c) | \`sem\_post\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10fb60](0x10fb60.c) | \`\_\_pthread\_register\_cancel\` | 功能未能确认。 | 未确认 | — |
| [0x10fb78](0x10fb78.c) | \`\_\_pthread\_unregister\_cancel\` | 功能未能确认。 | 未确认 | — |
| [0x10fb90](0x10fb90.c) | \`\_\_pthread\_register\_cancel\_defer\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10fbf0](0x10fbf0.c) | \`\_\_pthread\_unregister\_cancel\_restore\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x10fc90](0x10fc90.c) | \`\_pthread\_cleanup\_push\` | 功能未能确认。 | 未确认 | — |
| [0x10fcb0](0x10fcb0.c) | \`\_pthread\_cleanup\_pop\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x10fcd0](0x10fcd0.c) | \`\_pthread\_cleanup\_push\_defer\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x10fd30](0x10fd30.c) | \`\_pthread\_cleanup\_pop\_restore\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回、跳转表未恢复、间接跳转当调用 |
| [0x10fde0](0x10fde0.c) | \`unwind\_stop\` | 功能未能确认；可见对 \_Unwind\_GetCFA、\_\_libc\_longjmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ff28](0x10ff28.c) | \`unwind\_cleanup\` | 功能未能确认；可见对 \_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x10ff40](0x10ff40.c) | \`\_\_pthread\_unwind\` | 功能未能确认；可见对 \_Unwind\_ForcedUnwind、abort 的调用。 | 未确认 | 子程序不返回 |
| [0x10ff7c](0x10ff7c.c) | \`FUN\_0010ff7c\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x10ff80](0x10ff80.c) | \`\_\_pthread\_unwind\_next\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x10ff90](0x10ff90.c) | \`longjmp\_alias\` | 功能未能确认；可见对 \_\_libc\_longjmp、UndefinedInstructionException 的调用。 | 未确认 | 不返回 |
| [0x10ffa0](0x10ffa0.c) | \`\_\_GI\_\_\_pthread\_cleanup\_upto\` | 功能未能确认。 | 未确认 | 全局起始猜测 |
| [0x110088](0x110088.c) | \`\_\_pthread\_enable\_asynccancel\` | 功能未能确认；可见对 \_\_pthread\_unwind 的调用。 | 未确认 | 子程序不返回 |
| [0x110118](0x110118.c) | \`\_\_pthread\_disable\_asynccancel\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x1101c0](0x1101c0.c) | \`\_\_lll\_lock\_wait\_private\` | 功能未能确认；可见发起系统调用或异常请求、检查独占访问条件的操作。 | 未确认 | — |
| [0x110220](0x110220.c) | \`\_\_lll\_lock\_wait\` | 功能未能确认；可见发起系统调用或异常请求、检查独占访问条件的操作。 | 未确认 | — |
| [0x110288](0x110288.c) | \`\_\_lll\_timedlock\_wait\` | 功能未能确认；可见对 \_\_gettimeofday、CallSupervisor 的调用。 | 未确认 | — |
| [0x110380](0x110380.c) | \`\_\_lll\_timedwait\_tid\` | 功能未能确认；可见对 \_\_gettimeofday、CallSupervisor 的调用。 | 未确认 | — |
| [0x110490](0x110490.c) | \`fork\_alias\` | 将调用转交给 \_\_libc\_fork，不传入参数。 | 已注释 | — |
| [0x110498](0x110498.c) | \`vfork\_ifunc\` | 直接返回常量 0x12c1d0。 | 已注释 | 调用约定未知 |
| [0x1104a8](0x1104a8.c) | \`\_\_vfork\_ifunc\` | 功能未能确认。 | 未确认 | — |
| [0x1104c0](0x1104c0.c) | \`\_\_write\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1104f0](0x1104f0.c) | \`write\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110530](0x110530.c) | \`\_\_read\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110560](0x110560.c) | \`read\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1105a0](0x1105a0.c) | \`\_\_close\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1105d0](0x1105d0.c) | \`close\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110608](0x110608.c) | \`do\_fcntl\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110694](0x110694.c) | \`FUN\_00110694\` | 将调用转交给 do\_fcntl，不传入参数。 | 已注释 | — |
| [0x110698](0x110698.c) | \`\_\_fcntl\_nocancel\` | 将调用转交给 do\_fcntl，不传入参数。 | 已注释 | — |
| [0x1106c4](0x1106c4.c) | \`FUN\_001106c4\` | 功能未能确认；可见对 do\_fcntl、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1106c8](0x1106c8.c) | \`fcntl\` | 功能未能确认；可见对 do\_fcntl、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110750](0x110750.c) | \`\_\_accept\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110780](0x110780.c) | \`accept\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1107c0](0x1107c0.c) | \`\_\_connect\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1107f0](0x1107f0.c) | \`connect\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110830](0x110830.c) | \`recv\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110920](0x110920.c) | \`\_\_recvfrom\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110950](0x110950.c) | \`recvfrom\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1109a0](0x1109a0.c) | \`send\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110a90](0x110a90.c) | \`\_\_sendto\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110ac0](0x110ac0.c) | \`sendto\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110b10](0x110b10.c) | \`\_\_fsync\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110b40](0x110b40.c) | \`fsync\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110b78](0x110b78.c) | \`lseek\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110bb0](0x110bb0.c) | \`\_\_msync\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110be0](0x110be0.c) | \`msync\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x110c20](0x110c20.c) | \`\_\_nanosleep\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x110c50](0x110c50.c) | \`nanosleep\` | 按指定时间暂停执行。 | 已注释 | — |
| [0x110c90](0x110c90.c) | \`open\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | 移除不可达块 |
| [0x110da0](0x110da0.c) | \`\_\_open\_nocancel\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | 移除不可达块 |
| [0x110e40](0x110e40.c) | \`open64\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | 移除不可达块 |
| [0x110f50](0x110f50.c) | \`pause\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | 移除不可达块、调用约定未知 |
| [0x1110a8](0x1110a8.c) | \`pread64\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x111188](0x111188.c) | \`pwrite\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x111268](0x111268.c) | \`tcdrain\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x111330](0x111330.c) | \`wait\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | 移除不可达块 |
| [0x111400](0x111400.c) | \`waitpid\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1114d8](0x1114d8.c) | \`msgrcv\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1115c0](0x1115c0.c) | \`msgsnd\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x111698](0x111698.c) | \`do\_sigwait\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x111710](0x111710.c) | \`sigwait\` | 功能未能确认；可见对 do\_sigwait、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x111768](0x111768.c) | \`sigsuspend\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x111820](0x111820.c) | \`recvmsg\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1118f0](0x1118f0.c) | \`sendmsg\` | 功能未能确认；可见对 CallSupervisor、\_\_pthread\_enable\_asynccancel 的调用。 | 未确认 | — |
| [0x1119c0](0x1119c0.c) | \`raise\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | 移除不可达块 |
| [0x111a88](0x111a88.c) | \`system\_alias\` | 将调用转交给 \_\_libc\_system，不传入参数。 | 已注释 | — |
| [0x111a90](0x111a90.c) | \`flockfile\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private 的调用。 | 未确认 | — |
| [0x111b08](0x111b08.c) | \`ftrylockfile\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x111b70](0x111b70.c) | \`funlockfile\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x111bb8](0x111bb8.c) | \`\_\_libc\_sigaction\` | 功能未能确认；可见对 CallSupervisor、memcpy 的调用。 | 未确认 | — |
| [0x111cd8](0x111cd8.c) | \`sigaction\` | 功能未能确认；可见对 \_\_libc\_sigaction 的调用。 | 未确认 | — |
| [0x111d08](0x111d08.c) | \`\_\_h\_errno\_location\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x111d20](0x111d20.c) | \`\_\_res\_state\` | 功能未能确认。 | 未确认 | — |
| [0x111d38](0x111d38.c) | \`\_\_libc\_current\_sigrtmin\` | 将调用转交给 \_\_libc\_current\_sigrtmin\_private，不传入参数。 | 已注释 | — |
| [0x111d40](0x111d40.c) | \`\_\_libc\_current\_sigrtmax\` | 将调用转交给 \_\_libc\_current\_sigrtmax\_private，不传入参数。 | 已注释 | — |
| [0x111d48](0x111d48.c) | \`\_\_libc\_allocate\_rtsig\` | 将调用转交给 \_\_libc\_allocate\_rtsig\_private，不传入参数。 | 已注释 | — |
| [0x111d50](0x111d50.c) | \`pthread\_kill\_other\_threads\_np\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x111d58](0x111d58.c) | \`pthread\_getaffinity\_np\` | 功能未能确认；可见对 CallSupervisor 的调用。 | 未确认 | — |
| [0x111db0](0x111db0.c) | \`pthread\_setaffinity\_np\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x111dc8](0x111dc8.c) | \`pthread\_attr\_getaffinity\_np\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x111ec0](0x111ec0.c) | \`pthread\_attr\_setaffinity\_np\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x111f48](0x111f48.c) | \`pthread\_mutexattr\_getrobust\_np\` | 功能未能确认。 | 未确认 | — |
| [0x111f60](0x111f60.c) | \`pthread\_mutexattr\_setrobust\` | 功能未能确认。 | 未确认 | — |
| [0x111fa8](0x111fa8.c) | \`pthread\_mutex\_consistent\_np\` | 功能未能确认。 | 未确认 | — |
| [0x111ff0](0x111ff0.c) | \`\_\_pthread\_cleanup\_routine\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x112008](0x112008.c) | \`pthread\_cancel\_init\` | 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x112108](0x112108.c) | \`\_Unwind\_Resume\` | 功能未能确认；可见对 pthread\_cancel\_init、DataMemoryBarrier 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x112168](0x112168.c) | \`\_\_gcc\_personality\_v0\` | 功能未能确认；可见对 pthread\_cancel\_init、DataMemoryBarrier 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x1121c8](0x1121c8.c) | \`\_Unwind\_ForcedUnwind\` | 功能未能确认；可见对 pthread\_cancel\_init、DataMemoryBarrier 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x112220](0x112220.c) | \`\_Unwind\_GetCFA\` | 功能未能确认；可见对 pthread\_cancel\_init、DataMemoryBarrier 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x112270](0x112270.c) | \`pthread\_mutexattr\_getprotocol\` | 功能未能确认。 | 未确认 | — |
| [0x112288](0x112288.c) | \`pthread\_mutexattr\_setprotocol\` | 功能未能确认。 | 未确认 | — |
| [0x1122b8](0x1122b8.c) | \`pthread\_mutexattr\_getprioceiling\` | 功能未能确认；可见对 \_\_init\_sched\_fifo\_prio 的调用。 | 未确认 | — |
| [0x112350](0x112350.c) | \`pthread\_mutexattr\_setprioceiling\` | 功能未能确认；可见对 \_\_init\_sched\_fifo\_prio 的调用。 | 未确认 | — |
| [0x112408](0x112408.c) | \`\_\_init\_sched\_fifo\_prio\` | 功能未能确认；可见对 sched\_get\_priority\_max、sched\_get\_priority\_min 的调用。 | 未确认 | — |
| [0x112444](0x112444.c) | \`FUN\_00112444\` | 功能未能确认；可见对 \_\_init\_sched\_fifo\_prio、calloc 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x112448](0x112448.c) | \`\_\_pthread\_tpp\_change\_priority\` | 功能未能确认；可见对 \_\_init\_sched\_fifo\_prio、calloc 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x1127d4](0x1127d4.c) | \`FUN\_001127d4\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、\_\_sched\_getparam 的调用。 | 未确认 | — |
| [0x1127d8](0x1127d8.c) | \`\_\_pthread\_current\_priority\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、\_\_sched\_getparam 的调用。 | 未确认 | — |
| [0x112938](0x112938.c) | \`pthread\_mutex\_getprioceiling\` | 功能未能确认。 | 未确认 | — |
| [0x112960](0x112960.c) | \`pthread\_mutex\_setprioceiling\` | 功能未能确认；可见对 \_\_init\_sched\_fifo\_prio、\_\_pthread\_tpp\_change\_priority 的调用。 | 未确认 | — |
| [0x112b58](0x112b58.c) | \`pthread\_setname\_np\` | 功能未能确认；可见对 strlen、prctl 的调用。 | 未确认 | 移除不可达块 |
| [0x112ce8](0x112ce8.c) | \`pthread\_getname\_np\` | 功能未能确认；可见对 prctl、sprintf 的调用。 | 未确认 | 移除不可达块 |
| [0x112e80](0x112e80.c) | \`pthread\_setattr\_default\_np\` | 功能未能确认；可见对 \_\_sched\_get\_priority\_min、\_\_sched\_get\_priority\_max 的调用。 | 未确认 | — |
| [0x113088](0x113088.c) | \`pthread\_getattr\_default\_np\` | 功能未能确认；可见对 \_\_lll\_lock\_wait\_private、CallSupervisor 的调用。 | 未确认 | — |
| [0x113140](0x113140.c) | \`\_\_errno\_location\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x113158](0x113158.c) | \`nptl\_freeres\` | 功能未能确认；可见对 \_\_unwind\_freeres、\_\_free\_stacks 的调用。 | 未确认 | — |
| [0x113170](0x113170.c) | \`freeit\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x113190](0x113190.c) | \`\_\_unwind\_freeres\` | 功能未能确认；可见对 \_\_libc\_dlclose 的调用。 | 未确认 | — |
| [0x1131a8](0x1131a8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12c000](0x12c000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c008](0x12c008.c) | \`&lt;EXTERNAL&gt;::\_\_tsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c010](0x12c010.c) | \`&lt;EXTERNAL&gt;::\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c018](0x12c018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c020](0x12c020.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c028](0x12c028.c) | \`&lt;EXTERNAL&gt;::\_setjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c030](0x12c030.c) | \`&lt;EXTERNAL&gt;::\_\_getrlimit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c038](0x12c038.c) | \`&lt;EXTERNAL&gt;::\_\_gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c040](0x12c040.c) | \`&lt;EXTERNAL&gt;::\_\_getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c048](0x12c048.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c050](0x12c050.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c058](0x12c058.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fatal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c060](0x12c060.c) | \`&lt;EXTERNAL&gt;::\_\_getpagesize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c068](0x12c068.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c070](0x12c070.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c078](0x12c078.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c080](0x12c080.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c088](0x12c088.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c090](0x12c090.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c098](0x12c098.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c0a0](0x12c0a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c0b0](0x12c0b0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c0b8](0x12c0b8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c0c0](0x12c0c0.c) | \`&lt;EXTERNAL&gt;::\_\_endmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c0c8](0x12c0c8.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c0d0](0x12c0d0.c) | \`&lt;EXTERNAL&gt;::\_dl\_deallocate\_tls\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c0d8](0x12c0d8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c0e0](0x12c0e0.c) | \`&lt;EXTERNAL&gt;::\_\_call\_tls\_dtors\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c0e8](0x12c0e8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c0f0](0x12c0f0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_thread\_freeres\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c0f8](0x12c0f8.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_getparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c100](0x12c100.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c108](0x12c108.c) | \`&lt;EXTERNAL&gt;::\_\_statfs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c110](0x12c110.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c120](0x12c120.c) | \`&lt;EXTERNAL&gt;::\_\_clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c128](0x12c128.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_get\_priority\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c130](0x12c130.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmax\_private\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c138](0x12c138.c) | \`&lt;EXTERNAL&gt;::sched\_setparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c140](0x12c140.c) | \`&lt;EXTERNAL&gt;::\_\_tdelete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c148](0x12c148.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlopen\_mode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c150](0x12c150.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c158](0x12c158.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c160](0x12c160.c) | \`&lt;EXTERNAL&gt;::\_dl\_make\_stack\_executable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c168](0x12c168.c) | \`&lt;EXTERNAL&gt;::sched\_yield\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c170](0x12c170.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_pthread\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c178](0x12c178.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c180](0x12c180.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c188](0x12c188.c) | \`&lt;EXTERNAL&gt;::sched\_get\_priority\_min\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c190](0x12c190.c) | \`&lt;EXTERNAL&gt;::\_\_setmntent\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c198](0x12c198.c) | \`&lt;EXTERNAL&gt;::\_\_getmntent\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c1a0](0x12c1a0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c1a8](0x12c1a8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c1b0](0x12c1b0.c) | \`&lt;EXTERNAL&gt;::\_\_tfind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c1b8](0x12c1b8.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c1c0](0x12c1c0.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_setscheduler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c1c8](0x12c1c8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_current\_sigrtmin\_private\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c1d0](0x12c1d0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_vfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c1d8](0x12c1d8.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c1e0](0x12c1e0.c) | \`&lt;EXTERNAL&gt;::getrlimit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c1e8](0x12c1e8.c) | \`&lt;EXTERNAL&gt;::\_\_madvise\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c1f0](0x12c1f0.c) | \`&lt;EXTERNAL&gt;::\_\_mktemp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c200](0x12c200.c) | \`&lt;EXTERNAL&gt;::\_\_clone\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c208](0x12c208.c) | \`&lt;EXTERNAL&gt;::\_\_twalk\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c210](0x12c210.c) | \`&lt;EXTERNAL&gt;::\_dl\_allocate\_tls\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c218](0x12c218.c) | \`&lt;EXTERNAL&gt;::link\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c220](0x12c220.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_getscheduler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c228](0x12c228.c) | \`&lt;EXTERNAL&gt;::\_dl\_get\_tls\_static\_info\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c230](0x12c230.c) | \`&lt;EXTERNAL&gt;::\_\_sched\_get\_priority\_max\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c238](0x12c238.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c240](0x12c240.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_alloca\_cutoff\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c248](0x12c248.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c250](0x12c250.c) | \`&lt;EXTERNAL&gt;::\_dl\_allocate\_tls\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c258](0x12c258.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c268](0x12c268.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_allocate\_rtsig\_private\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c270](0x12c270.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_longjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12c278](0x12c278.c) | \`&lt;EXTERNAL&gt;::mprotect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c280](0x12c280.c) | \`&lt;EXTERNAL&gt;::\_\_getdelim\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12c288](0x12c288.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
