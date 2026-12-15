<!-- index_readmes.py -->

# librt-2.25.so · AArch64 · 3df3ff9b7911 函数索引

[上级组件](../README.md)

正文 69 · 未确认 109 · 截断正文 56 · 无正文 1 · 外部符号 110 · 控制流预警 114

地址分段：[0x1019c8–0x1171c0](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1019c8](0x1019c8.c) | \`\_DT\_INIT\` | 将调用转交给 FUN\_00101dec，不传入参数。 | 已注释 | — |
| [0x1019e0](0x1019e0.c) | \`FUN\_001019e0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x101a00](0x101a00.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x101a10](0x101a10.c) | \`&lt;EXTERNAL&gt;::\_\_recv\` | 将调用转发给外部函数 \_\_recv。 | 外部符号 | — |
| [0x101a20](0x101a20.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 将调用转发给外部函数 pthread\_sigmask。 | 外部符号 | 调用约定未知 |
| [0x101a30](0x101a30.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x101a40](0x101a40.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_pwrite\` | 将调用转发给外部函数 \_\_libc\_pwrite。 | 外部符号 | — |
| [0x101a50](0x101a50.c) | \`&lt;EXTERNAL&gt;::\_\_gettimeofday\` | 将调用转发给外部函数 \_\_gettimeofday。 | 外部符号 | — |
| [0x101a60](0x101a60.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 将调用转发给外部函数 fdatasync。 | 外部符号 | 调用约定未知 |
| [0x101a70](0x101a70.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fatal\` | 将调用转发给外部函数 \_\_libc\_fatal。 | 外部符号 | — |
| [0x101a80](0x101a80.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 将调用转发给外部函数 pthread\_cancel。 | 外部符号 | 调用约定未知 |
| [0x101a90](0x101a90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x101aa0](0x101aa0.c) | \`&lt;EXTERNAL&gt;::getuid\` | 将调用转发给外部函数 getuid。 | 外部符号 | 调用约定未知 |
| [0x101ab0](0x101ab0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x101ac0](0x101ac0.c) | \`&lt;EXTERNAL&gt;::\_\_register\_atfork\` | 将调用转发给外部函数 \_\_register\_atfork。 | 外部符号 | — |
| [0x101ad0](0x101ad0.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x101ae0](0x101ae0.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x101af0](0x101af0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x101b00](0x101b00.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x101b10](0x101b10.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x101b20](0x101b20.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x101b30](0x101b30.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x101b40](0x101b40.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x101b50](0x101b50.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_pread\` | 将调用转发给外部函数 \_\_libc\_pread。 | 外部符号 | — |
| [0x101b60](0x101b60.c) | \`&lt;EXTERNAL&gt;::pthread\_setschedparam\` | 将调用转发给外部函数 pthread\_setschedparam。 | 外部符号 | 调用约定未知 |
| [0x101b70](0x101b70.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 将调用转发给外部函数 pthread\_detach。 | 外部符号 | 调用约定未知 |
| [0x101b80](0x101b80.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_barrier\_init\` | 将调用转发给外部函数 \_\_pthread\_barrier\_init。 | 外部符号 | — |
| [0x101b90](0x101b90.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 将调用转发给外部函数 pthread\_attr\_setdetachstate。 | 外部符号 | 调用约定未知 |
| [0x101ba0](0x101ba0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x101bb0](0x101bb0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\` | 将调用转发给外部函数 \_\_pthread\_unwind。 | 外部符号 | — |
| [0x101bc0](0x101bc0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x101bd0](0x101bd0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_get\_minstack\` | 将调用转发给外部函数 \_\_pthread\_get\_minstack。 | 外部符号 | — |
| [0x101be0](0x101be0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x101bf0](0x101bf0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x101c00](0x101c00.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x101c10](0x101c10.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x101c20](0x101c20.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 将调用转发给外部函数 pthread\_setcancelstate。 | 外部符号 | 调用约定未知 |
| [0x101c30](0x101c30.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 将调用转发给外部函数 pthread\_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101c40](0x101c40.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlopen\_mode\` | 将调用转发给外部函数 \_\_libc\_dlopen\_mode。 | 外部符号 | — |
| [0x101c50](0x101c50.c) | \`&lt;EXTERNAL&gt;::pthread\_getschedparam\` | 将调用转发给外部函数 pthread\_getschedparam。 | 外部符号 | 调用约定未知 |
| [0x101c60](0x101c60.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_barrier\_wait\` | 将调用转发给外部函数 \_\_pthread\_barrier\_wait。 | 外部符号 | — |
| [0x101c70](0x101c70.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x101c80](0x101c80.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 将调用转发给外部函数 pthread\_once。 | 外部符号 | 调用约定未知 |
| [0x101c90](0x101c90.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlsym\` | 将调用转发给外部函数 \_\_libc\_dlsym。 | 外部符号 | — |
| [0x101ca0](0x101ca0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x101cb0](0x101cb0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x101cc0](0x101cc0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x101cd0](0x101cd0.c) | \`&lt;EXTERNAL&gt;::\_\_socket\` | 将调用转发给外部函数 \_\_socket。 | 外部符号 | — |
| [0x101ce0](0x101ce0.c) | \`&lt;EXTERNAL&gt;::\_\_shm\_directory\` | 将调用转发给外部函数 \_\_shm\_directory。 | 外部符号 | — |
| [0x101cf0](0x101cf0.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x101d00](0x101d00.c) | \`&lt;EXTERNAL&gt;::\_\_fortify\_fail\` | 将调用转发给外部函数 \_\_fortify\_fail。 | 外部符号 | 子程序不返回 |
| [0x101d10](0x101d10.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x101d20](0x101d20.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101d30](0x101d30.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x101d40](0x101d40.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x101d50](0x101d50.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x101d60](0x101d60.c) | \`entry\` | 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_fatal 的调用。 | 未确认 | 全局起始猜测 |
| [0x101dec](0x101dec.c) | \`FUN\_00101dec\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x101e00](0x101e00.c) | \`FUN\_00101e00\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101e30](0x101e30.c) | \`FUN\_00101e30\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101e68](0x101e68.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00101e00。 | 未确认 | — |
| [0x101eb0](0x101eb0.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x101eb8](0x101eb8.c) | \`aio\_cancel64\` | 功能未能确认；可见对 fcntl、\_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1020c0](0x1020c0.c) | \`aio\_error64\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x102100](0x102100.c) | \`aio\_fsync64\` | 功能未能确认；可见对 fcntl 的调用。 | 未确认 | — |
| [0x102190](0x102190.c) | \`FUN\_00102190\` | 功能未能确认；可见将 param\_1 写入 lVar3 偏移 0x20 处的操作。 | 未确认 | — |
| [0x1021e8](0x1021e8.c) | \`FUN\_001021e8\` | 功能未能确认；可见将 param\_1 写入 DAT\_00116238 的操作。 | 未确认 | — |
| [0x102208](0x102208.c) | \`FUN\_00102208\` | 功能未能确认；可见调用方 aio\_suspend64。 | 未确认 | — |
| [0x102268](0x102268.c) | \`FUN\_00102268\` | 功能未能确认；可见调用方 aio\_cancel64。 | 未确认 | — |
| [0x1022b8](0x1022b8.c) | \`FUN\_001022b8\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x1023d0](0x1023d0.c) | \`FUN\_001023d0\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x102874](0x102874.c) | \`FUN\_00102874\` | 功能未能确认；可见将 1 写入 DAT\_001161e8 的操作。 | 未确认 | — |
| [0x102878](0x102878.c) | \`aio\_init\` | 功能未能确认；可见将 1 写入 DAT\_001161e8 的操作。 | 未确认 | — |
| [0x1028f4](0x1028f4.c) | \`FUN\_001028f4\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1028f8](0x1028f8.c) | \`FUN\_001028f8\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x102d10](0x102d10.c) | \`aio\_read64\` | 功能未能确认；函数体调用了 FUN\_001028f8。 | 未确认 | — |
| [0x102d30](0x102d30.c) | \`aio\_return64\` | 功能未能确认。 | 未确认 | — |
| [0x102d38](0x102d38.c) | \`FUN\_00102d38\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 子程序不返回 |
| [0x102e64](0x102e64.c) | \`FUN\_00102e64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x102e68](0x102e68.c) | \`aio\_suspend64\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x103160](0x103160.c) | \`aio\_write\` | 功能未能确认；函数体调用了 FUN\_001028f8。 | 未确认 | — |
| [0x103180](0x103180.c) | \`lio\_listio64\` | 功能未能确认；可见对 \_\_assert\_fail、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x103558](0x103558.c) | \`FUN\_00103558\` | 功能未能确认；可见对 getuid、CallSupervisor 的调用。 | 未确认 | — |
| [0x103610](0x103610.c) | \`FUN\_00103610\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x103670](0x103670.c) | \`FUN\_00103670\` | 功能未能确认；可见对 pthread\_attr\_init、pthread\_attr\_setdetachstate 的调用。 | 未确认 | — |
| [0x103750](0x103750.c) | \`FUN\_00103750\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | — |
| [0x103858](0x103858.c) | \`timer\_create\` | 功能未能确认；可见对 pthread\_once、pthread\_attr\_init 的调用。 | 未确认 | — |
| [0x103ad0](0x103ad0.c) | \`timer\_delete\` | 功能未能确认；可见对 CallSupervisor 的调用。 | 未确认 | — |
| [0x103bb0](0x103bb0.c) | \`timer\_getoverrun\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x103be8](0x103be8.c) | \`timer\_gettime\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x103c20](0x103c20.c) | \`timer\_settime\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x103c58](0x103c58.c) | \`shm\_open\` | 功能未能确认；可见对 \_\_shm\_directory、strlen 的调用。 | 未确认 | — |
| [0x103dd0](0x103dd0.c) | \`shm\_unlink\` | 功能未能确认；可见对 \_\_shm\_directory、strlen 的调用。 | 未确认 | — |
| [0x103f08](0x103f08.c) | \`mq\_open\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x103fa8](0x103fa8.c) | \`\_\_mq\_open\_2\` | 功能未能确认；可见对 \_\_fortify\_fail、mq\_open 的调用。 | 未确认 | 子程序不返回 |
| [0x103fc8](0x103fc8.c) | \`mq\_close\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x104000](0x104000.c) | \`mq\_unlink\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x104068](0x104068.c) | \`mq\_getattr\` | 调用 mq\_setattr 并返回其结果。 | 已注释 | — |
| [0x104080](0x104080.c) | \`mq\_setattr\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1040bc](0x1040bc.c) | \`FUN\_001040bc\` | 功能未能确认；可见对 \_\_recv、pthread\_create 的调用。 | 未确认 | — |
| [0x1040c0](0x1040c0.c) | \`FUN\_001040c0\` | 功能未能确认；可见对 \_\_recv、pthread\_create 的调用。 | 未确认 | — |
| [0x104158](0x104158.c) | \`FUN\_00104158\` | 功能未能确认；可见对 sigfillset、pthread\_sigmask 的调用。 | 未确认 | — |
| [0x10419c](0x10419c.c) | \`FUN\_0010419c\` | 功能未能确认；可见对 \_\_socket、\_\_pthread\_barrier\_init 的调用。 | 未确认 | — |
| [0x1041a0](0x1041a0.c) | \`FUN\_001041a0\` | 功能未能确认；可见对 \_\_socket、\_\_pthread\_barrier\_init 的调用。 | 未确认 | — |
| [0x104314](0x104314.c) | \`FUN\_00104314\` | 功能未能确认；可见对 \_\_pthread\_barrier\_wait、pthread\_self 的调用。 | 未确认 | — |
| [0x104318](0x104318.c) | \`FUN\_00104318\` | 功能未能确认；可见对 \_\_pthread\_barrier\_wait、pthread\_self 的调用。 | 未确认 | — |
| [0x10436c](0x10436c.c) | \`FUN\_0010436c\` | 功能未能确认；可见对 CallSupervisor、pthread\_once 的调用。 | 未确认 | — |
| [0x104370](0x104370.c) | \`mq\_notify\` | 功能未能确认；可见对 CallSupervisor、pthread\_once 的调用。 | 未确认 | — |
| [0x1044f8](0x1044f8.c) | \`mq\_send\` | 调用 mq\_timedsend 并返回其结果。 | 已注释 | — |
| [0x104500](0x104500.c) | \`mq\_receive\` | 调用 mq\_timedreceive 并返回其结果。 | 已注释 | — |
| [0x104540](0x104540.c) | \`mq\_timedsend\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x1045c0](0x1045c0.c) | \`mq\_timedreceive\` | 功能未能确认；可见发起系统调用或异常请求的操作。 | 未确认 | — |
| [0x104624](0x104624.c) | \`FUN\_00104624\` | 功能未能确认；可见对 sigemptyset、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x104628](0x104628.c) | \`FUN\_00104628\` | 功能未能确认；可见对 sigemptyset、CallSupervisor 的调用。 | 未确认 | 子程序不返回 |
| [0x10478c](0x10478c.c) | \`FUN\_0010478c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x104790](0x104790.c) | \`FUN\_00104790\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1047f0](0x1047f0.c) | \`FUN\_001047f0\` | 功能未能确认；可见对 pthread\_attr\_init、\_\_pthread\_get\_minstack 的调用。 | 未确认 | — |
| [0x1048c8](0x1048c8.c) | \`FUN\_001048c8\` | 功能未能确认；可见对 \_\_pthread\_unwind、CallSupervisor 的调用。 | 未确认 | 全局起始猜测 |
| [0x104958](0x104958.c) | \`FUN\_00104958\` | 功能未能确认；可见对 CallSupervisor、\_\_libc\_fatal 的调用。 | 未确认 | 全局起始猜测 |
| [0x104a00](0x104a00.c) | \`FUN\_00104a00\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | 全局起始猜测 |
| [0x104a40](0x104a40.c) | \`FUN\_00104a40\` | 功能未能确认；可见对 entry 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x104ab0](0x104ab0.c) | \`FUN\_00104ab0\` | 将调用转交给 \_\_register\_atfork，不传入参数。 | 已注释 | 移除不可达块 |
| [0x104ad0](0x104ad0.c) | \`FUN\_00104ad0\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x104b1c](0x104b1c.c) | \`\_DT\_FINI\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x117000](0x117000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117008](0x117008.c) | \`&lt;EXTERNAL&gt;::\_\_recv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117010](0x117010.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117018](0x117018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117020](0x117020.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_pwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117028](0x117028.c) | \`&lt;EXTERNAL&gt;::\_\_gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117030](0x117030.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117038](0x117038.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117040](0x117040.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_fatal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117048](0x117048.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117050](0x117050.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117058](0x117058.c) | \`&lt;EXTERNAL&gt;::getuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117060](0x117060.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117068](0x117068.c) | \`&lt;EXTERNAL&gt;::\_\_register\_atfork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117070](0x117070.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117078](0x117078.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117080](0x117080.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117088](0x117088.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117090](0x117090.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117098](0x117098.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170a8](0x1170a8.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170b0](0x1170b0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170b8](0x1170b8.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_pread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170c0](0x1170c0.c) | \`&lt;EXTERNAL&gt;::pthread\_setschedparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170c8](0x1170c8.c) | \`&lt;EXTERNAL&gt;::pthread\_detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170d0](0x1170d0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_barrier\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170d8](0x1170d8.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170e0](0x1170e0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170e8](0x1170e8.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1170f0](0x1170f0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1170f8](0x1170f8.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_get\_minstack\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117100](0x117100.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117108](0x117108.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117110](0x117110.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117118](0x117118.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117120](0x117120.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117128](0x117128.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117130](0x117130.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlopen\_mode\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117138](0x117138.c) | \`&lt;EXTERNAL&gt;::pthread\_getschedparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117140](0x117140.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_barrier\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117148](0x117148.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117150](0x117150.c) | \`&lt;EXTERNAL&gt;::pthread\_once\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117158](0x117158.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117160](0x117160.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117168](0x117168.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117170](0x117170.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117178](0x117178.c) | \`&lt;EXTERNAL&gt;::\_\_socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117180](0x117180.c) | \`&lt;EXTERNAL&gt;::\_\_shm\_directory\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117188](0x117188.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x117190](0x117190.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x117198](0x117198.c) | \`&lt;EXTERNAL&gt;::\_\_fortify\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1171a0](0x1171a0.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1171a8](0x1171a8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1171b0](0x1171b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1171b8](0x1171b8.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1171c0](0x1171c0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
