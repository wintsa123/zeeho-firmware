<!-- index_readmes.py -->

# libanl-2.25.so · AArch64 · ca19b8f82614 函数索引

[上级组件](../README.md)

正文 21 · 未确认 43 · 截断正文 30 · 无正文 1 · 外部符号 58 · 控制流预警 62

地址分段：[0x100cb8–0x1140e8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x100cb8](0x100cb8.c) | \`\_DT\_INIT\` | 将调用转交给 entry，不传入参数。 | 已注释 | — |
| [0x100cd0](0x100cd0.c) | \`FUN\_00100cd0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x100cf0](0x100cf0.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 将调用转发给外部函数 pthread\_sigmask。 | 外部符号 | 调用约定未知 |
| [0x100d00](0x100d00.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fatal\` | 将调用转发给外部函数 \_\_libc\_fatal。 | 外部符号 | — |
| [0x100d10](0x100d10.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x100d20](0x100d20.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x100d30](0x100d30.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x100d40](0x100d40.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_perror\_fail\` | 将调用转发给外部函数 \_\_assert\_perror\_fail。 | 外部符号 | 调用约定未知 |
| [0x100d50](0x100d50.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x100d60](0x100d60.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x100d70](0x100d70.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x100d80](0x100d80.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x100d90](0x100d90.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x100da0](0x100da0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x100db0](0x100db0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 将调用转发给外部函数 pthread\_attr\_setdetachstate。 | 外部符号 | 调用约定未知 |
| [0x100dc0](0x100dc0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x100dd0](0x100dd0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x100de0](0x100de0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_get\_minstack\` | 将调用转发给外部函数 \_\_pthread\_get\_minstack。 | 外部符号 | — |
| [0x100df0](0x100df0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x100e00](0x100e00.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x100e10](0x100e10.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x100e20](0x100e20.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 将调用转发给外部函数 pthread\_setcancelstate。 | 外部符号 | 调用约定未知 |
| [0x100e30](0x100e30.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 将调用转发给外部函数 pthread\_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x100e40](0x100e40.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x100e50](0x100e50.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x100e60](0x100e60.c) | \`&lt;EXTERNAL&gt;::\_\_gai\_sigqueue\` | 将调用转发给外部函数 \_\_gai\_sigqueue。 | 外部符号 | — |
| [0x100e70](0x100e70.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x100e80](0x100e80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x100e90](0x100e90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x100ea0](0x100ea0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x100eb0](0x100eb0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x100ec8](0x100ec8.c) | \`FUN\_00100ec8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100ef8](0x100ef8.c) | \`FUN\_00100ef8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100f30](0x100f30.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00100ec8。 | 未确认 | — |
| [0x100f78](0x100f78.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x100f80](0x100f80.c) | \`gai\_cancel\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x100fd0](0x100fd0.c) | \`gai\_error\` | 功能未能确认。 | 未确认 | — |
| [0x100fd8](0x100fd8.c) | \`FUN\_00100fd8\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x101260](0x101260.c) | \`FUN\_00101260\` | 功能未能确认；可见调用方 gai\_suspend。 | 未确认 | — |
| [0x101298](0x101298.c) | \`FUN\_00101298\` | 功能未能确认；可见调用方 gai\_cancel。 | 未确认 | — |
| [0x101324](0x101324.c) | \`FUN\_00101324\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x101328](0x101328.c) | \`FUN\_00101328\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x1015f8](0x1015f8.c) | \`FUN\_001015f8\` | 功能未能确认；可见对 sigemptyset、pthread\_sigmask 的调用。 | 未确认 | — |
| [0x101670](0x101670.c) | \`FUN\_00101670\` | 功能未能确认；可见对 \_\_gai\_sigqueue、pthread\_attr\_init 的调用。 | 未确认 | — |
| [0x10175c](0x10175c.c) | \`FUN\_0010175c\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | — |
| [0x101760](0x101760.c) | \`FUN\_00101760\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | — |
| [0x101820](0x101820.c) | \`gai\_suspend\` | 功能未能确认；可见对 pthread\_setcancelstate、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x101ab0](0x101ab0.c) | \`getaddrinfo\_a\` | 功能未能确认；可见对 getpid、pthread\_setcancelstate 的调用。 | 未确认 | 子程序不返回 |
| [0x101e40](0x101e40.c) | \`FUN\_00101e40\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x101e8c](0x101e8c.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x114000](0x114000.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114008](0x114008.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114010](0x114010.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fatal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114018](0x114018.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114020](0x114020.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114028](0x114028.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_perror\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114038](0x114038.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114040](0x114040.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114048](0x114048.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114050](0x114050.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114058](0x114058.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114068](0x114068.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114070](0x114070.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114078](0x114078.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114080](0x114080.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_get\_minstack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x114088](0x114088.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114090](0x114090.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x114098](0x114098.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140a0](0x1140a0.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140a8](0x1140a8.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140b0](0x1140b0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140b8](0x1140b8.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140c0](0x1140c0.c) | \`&lt;EXTERNAL&gt;::\_\_gai\_sigqueue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140c8](0x1140c8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1140d0](0x1140d0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140d8](0x1140d8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140e0](0x1140e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1140e8](0x1140e8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
