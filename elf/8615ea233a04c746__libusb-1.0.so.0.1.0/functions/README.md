<!-- index_readmes.py -->

# libusb-1.0.so.0.1.0 · AArch64 · 8615ea233a04 函数索引

[上级组件](../README.md)

正文 227 · 未确认 240 · 截断正文 75 · 无正文 1 · 外部符号 148 · 控制流预警 172

地址分段：[0x1038b8–0x124258](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1038b8](0x1038b8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x1038d0](0x1038d0.c) | \`FUN\_001038d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1038f0](0x1038f0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x103900](0x103900.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x103910](0x103910.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x103920](0x103920.c) | \`libusb\_handle\_events\_completed\` | 将调用转交给 libusb\_handle\_events\_completed，不传入参数。 | 已注释 | — |
| [0x103930](0x103930.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x103940](0x103940.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x103950](0x103950.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x103960](0x103960.c) | \`libusb\_lock\_events\` | 将调用转交给 libusb\_lock\_events，不传入参数。 | 已注释 | — |
| [0x103970](0x103970.c) | \`libusb\_open\` | 将调用转交给 libusb\_open，不传入参数。 | 已注释 | — |
| [0x103980](0x103980.c) | \`&lt;EXTERNAL&gt;::timerfd\_settime\` | 将调用转发给外部函数 timerfd\_settime。 | 外部符号 | 调用约定未知 |
| [0x103990](0x103990.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x1039a0](0x1039a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 将调用转发给外部函数 pthread\_mutex\_trylock。 | 外部符号 | 调用约定未知 |
| [0x1039b0](0x1039b0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x1039c0](0x1039c0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x1039d0](0x1039d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1039e0](0x1039e0.c) | \`&lt;EXTERNAL&gt;::opendir\` | 将调用转发给外部函数 opendir。 | 外部符号 | 调用约定未知 |
| [0x1039f0](0x1039f0.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x103a00](0x103a00.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x103a10](0x103a10.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x103a20](0x103a20.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x103a30](0x103a30.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x103a40](0x103a40.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x103a50](0x103a50.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x103a60](0x103a60.c) | \`libusb\_get\_active\_config\_descriptor\` | 将调用转交给 libusb\_get\_active\_config\_descriptor，不传入参数。 | 已注释 | — |
| [0x103a70](0x103a70.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x103a80](0x103a80.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x103a90](0x103a90.c) | \`libusb\_free\_config\_descriptor\` | 将调用转交给 libusb\_free\_config\_descriptor，不传入参数。 | 已注释 | — |
| [0x103aa0](0x103aa0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x103ab0](0x103ab0.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 将调用转发给外部函数 fdopen。 | 外部符号 | 调用约定未知 |
| [0x103ac0](0x103ac0.c) | \`libusb\_get\_config\_descriptor\` | 将调用转交给 libusb\_get\_config\_descriptor，不传入参数。 | 已注释 | — |
| [0x103ad0](0x103ad0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x103ae0](0x103ae0.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x103af0](0x103af0.c) | \`libusb\_unlock\_event\_waiters\` | 将调用转交给 libusb\_unlock\_event\_waiters，不传入参数。 | 已注释 | — |
| [0x103b00](0x103b00.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x103b10](0x103b10.c) | \`libusb\_lock\_event\_waiters\` | 将调用转交给 libusb\_lock\_event\_waiters，不传入参数。 | 已注释 | — |
| [0x103b20](0x103b20.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x103b30](0x103b30.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x103b40](0x103b40.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x103b50](0x103b50.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 将调用转发给外部函数 fscanf。 | 外部符号 | 调用约定未知 |
| [0x103b60](0x103b60.c) | \`&lt;EXTERNAL&gt;::closedir\` | 将调用转发给外部函数 closedir。 | 外部符号 | 调用约定未知 |
| [0x103b70](0x103b70.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x103b80](0x103b80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x103b90](0x103b90.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x103ba0](0x103ba0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x103bb0](0x103bb0.c) | \`libusb\_has\_capability\` | 将调用转交给 libusb\_has\_capability，不传入参数。 | 已注释 | — |
| [0x103bc0](0x103bc0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x103bd0](0x103bd0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x103be0](0x103be0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x103bf0](0x103bf0.c) | \`libusb\_hotplug\_deregister\_callback\` | 将调用转交给 libusb\_hotplug\_deregister\_callback，不传入参数。 | 已注释 | — |
| [0x103c00](0x103c00.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x103c10](0x103c10.c) | \`libusb\_get\_device\_list\` | 将调用转交给 libusb\_get\_device\_list，不传入参数。 | 已注释 | — |
| [0x103c20](0x103c20.c) | \`&lt;EXTERNAL&gt;::pipe2\` | 将调用转发给外部函数 pipe2。 | 外部符号 | 调用约定未知 |
| [0x103c30](0x103c30.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x103c40](0x103c40.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x103c50](0x103c50.c) | \`libusb\_alloc\_transfer\` | 将调用转交给 libusb\_alloc\_transfer，不传入参数。 | 已注释 | — |
| [0x103c60](0x103c60.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x103c70](0x103c70.c) | \`libusb\_error\_name\` | 将调用转交给 libusb\_error\_name，不传入参数。 | 已注释 | — |
| [0x103c80](0x103c80.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x103c90](0x103c90.c) | \`libusb\_wait\_for\_event\` | 将调用转交给 libusb\_wait\_for\_event，不传入参数。 | 已注释 | — |
| [0x103ca0](0x103ca0.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 将调用转发给外部函数 readdir64。 | 外部符号 | 调用约定未知 |
| [0x103cb0](0x103cb0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x103cc0](0x103cc0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x103cd0](0x103cd0.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 将调用转发给外部函数 strncasecmp。 | 外部符号 | 调用约定未知 |
| [0x103ce0](0x103ce0.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 将调用转发给外部函数 nanosleep，用于按指定时间暂停执行。 | 外部符号 | 调用约定未知 |
| [0x103cf0](0x103cf0.c) | \`libusb\_event\_handler\_active\` | 将调用转交给 libusb\_event\_handler\_active，不传入参数。 | 已注释 | — |
| [0x103d00](0x103d00.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x103d10](0x103d10.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x103d20](0x103d20.c) | \`libusb\_handle\_events\_timeout\` | 将调用转交给 libusb\_handle\_events\_timeout，不传入参数。 | 已注释 | — |
| [0x103d30](0x103d30.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x103d40](0x103d40.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x103d50](0x103d50.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x103d60](0x103d60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x103d70](0x103d70.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x103d80](0x103d80.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x103d90](0x103d90.c) | \`libusb\_free\_transfer\` | 将调用转交给 libusb\_free\_transfer，不传入参数。 | 已注释 | — |
| [0x103da0](0x103da0.c) | \`libusb\_get\_device\_descriptor\` | 将调用转交给 libusb\_get\_device\_descriptor，不传入参数。 | 已注释 | — |
| [0x103db0](0x103db0.c) | \`libusb\_free\_device\_list\` | 将调用转交给 libusb\_free\_device\_list，不传入参数。 | 已注释 | — |
| [0x103dc0](0x103dc0.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x103dd0](0x103dd0.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x103de0](0x103de0.c) | \`libusb\_get\_port\_numbers\` | 将调用转交给 libusb\_get\_port\_numbers，不传入参数。 | 已注释 | — |
| [0x103df0](0x103df0.c) | \`libusb\_unlock\_events\` | 将调用转交给 libusb\_unlock\_events，不传入参数。 | 已注释 | — |
| [0x103e00](0x103e00.c) | \`libusb\_control\_transfer\` | 将调用转交给 libusb\_control\_transfer，不传入参数。 | 已注释 | — |
| [0x103e10](0x103e10.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x103e20](0x103e20.c) | \`libusb\_submit\_transfer\` | 将调用转交给 libusb\_submit\_transfer，不传入参数。 | 已注释 | — |
| [0x103e30](0x103e30.c) | \`&lt;EXTERNAL&gt;::timerfd\_create\` | 将调用转发给外部函数 timerfd\_create。 | 外部符号 | 调用约定未知 |
| [0x103e40](0x103e40.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x103e50](0x103e50.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 将调用转发给外部函数 \_\_assert\_fail。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x103e60](0x103e60.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x103e70](0x103e70.c) | \`libusb\_handle\_events\_timeout\_completed\` | 将调用转交给 libusb\_handle\_events\_timeout\_completed，不传入参数。 | 已注释 | — |
| [0x103e80](0x103e80.c) | \`&lt;EXTERNAL&gt;::uname\` | 将调用转发给外部函数 uname。 | 外部符号 | 调用约定未知 |
| [0x103e90](0x103e90.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 将调用转发给外部函数 mmap64。 | 外部符号 | 调用约定未知 |
| [0x103ea0](0x103ea0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x103eb0](0x103eb0.c) | \`libusb\_try\_lock\_events\` | 将调用转交给 libusb\_try\_lock\_events，不传入参数。 | 已注释 | — |
| [0x103ec0](0x103ec0.c) | \`libusb\_ref\_device\` | 将调用转交给 libusb\_ref\_device，不传入参数。 | 已注释 | — |
| [0x103ed0](0x103ed0.c) | \`libusb\_unref\_device\` | 将调用转交给 libusb\_unref\_device，不传入参数。 | 已注释 | — |
| [0x103ee0](0x103ee0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x103ef0](0x103ef0.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x103f00](0x103f00.c) | \`libusb\_get\_next\_timeout\` | 将调用转交给 libusb\_get\_next\_timeout，不传入参数。 | 已注释 | — |
| [0x103f10](0x103f10.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x103f20](0x103f20.c) | \`libusb\_free\_bos\_descriptor\` | 将调用转交给 libusb\_free\_bos\_descriptor，不传入参数。 | 已注释 | — |
| [0x103f30](0x103f30.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x103f40](0x103f40.c) | \`libusb\_cancel\_transfer\` | 将调用转交给 libusb\_cancel\_transfer，不传入参数。 | 已注释 | — |
| [0x103f50](0x103f50.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x103f60](0x103f60.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x103f78](0x103f78.c) | \`FUN\_00103f78\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103fa8](0x103fa8.c) | \`FUN\_00103fa8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x103fe0](0x103fe0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00103f78。 | 未确认 | — |
| [0x104028](0x104028.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10402c](0x10402c.c) | \`FUN\_0010402c\` | 功能未能确认；可见调用方 libusb\_close。 | 未确认 | — |
| [0x104044](0x104044.c) | \`FUN\_00104044\` | 功能未能确认；可见调用方 libusb\_get\_max\_packet\_size。 | 未确认 | — |
| [0x1040cc](0x1040cc.c) | \`FUN\_001040cc\` | 调用 pthread\_mutex\_init 并返回其结果。 | 已注释 | — |
| [0x1040d4](0x1040d4.c) | \`FUN\_001040d4\` | 功能未能确认；可见对 getenv、atoi 的调用。 | 未确认 | — |
| [0x104114](0x104114.c) | \`libusb\_get\_bus\_number\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x10411c](0x10411c.c) | \`libusb\_get\_port\_number\` | 读取并返回 param\_1 偏移 0x41 处的字段。 | 已注释 | — |
| [0x104124](0x104124.c) | \`libusb\_get\_parent\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x10412c](0x10412c.c) | \`libusb\_get\_device\_address\` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x104134](0x104134.c) | \`libusb\_get\_device\_speed\` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x10413c](0x10413c.c) | \`libusb\_ref\_device\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x104174](0x104174.c) | \`FUN\_00104174\` | 功能未能确认；可见对 libusb\_ref\_device 的调用。 | 未确认 | — |
| [0x1041f4](0x1041f4.c) | \`libusb\_get\_device\` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x1041fc](0x1041fc.c) | \`libusb\_dev\_mem\_alloc\` | 功能未能确认；函数体调用了 FUN\_0010cacc。 | 未确认 | — |
| [0x104224](0x104224.c) | \`libusb\_dev\_mem\_free\` | 调用 FUN\_0010ca70 并返回其结果。 | 已注释 | 移除不可达块 |
| [0x104240](0x104240.c) | \`libusb\_set\_auto\_detach\_kernel\_driver\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | 移除不可达块 |
| [0x104264](0x104264.c) | \`libusb\_set\_debug\` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 未确认 | — |
| [0x104294](0x104294.c) | \`libusb\_set\_option\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | 移除不可达块 |
| [0x104378](0x104378.c) | \`libusb\_has\_capability\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x1043e4](0x1043e4.c) | \`FUN\_001043e4\` | 功能未能确认；可见对 libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x10447c](0x10447c.c) | \`FUN\_0010447c\` | 功能未能确认；可见对 calloc、libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x104504](0x104504.c) | \`FUN\_00104504\` | 功能未能确认；可见对 libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x10458c](0x10458c.c) | \`FUN\_0010458c\` | 功能未能确认；可见对 fputs、snprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10480c](0x10480c.c) | \`FUN\_0010480c\` | 将调用转交给 FUN\_0010458c，不传入参数。 | 已注释 | — |
| [0x10487c](0x10487c.c) | \`FUN\_0010487c\` | 功能未能确认；函数体调用了 FUN\_00106c1c、FUN\_0010480c。 | 未确认 | — |
| [0x1048f8](0x1048f8.c) | \`libusb\_get\_port\_numbers\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x1049a0](0x1049a0.c) | \`libusb\_get\_port\_path\` | 将调用转交给 libusb\_get\_port\_numbers。 | 已注释 | — |
| [0x1049b0](0x1049b0.c) | \`libusb\_get\_max\_packet\_size\` | 功能未能确认；可见对 libusb\_get\_active\_config\_descriptor、libusb\_free\_config\_descriptor 的调用。 | 未确认 | — |
| [0x104a30](0x104a30.c) | \`libusb\_get\_max\_iso\_packet\_size\` | 功能未能确认；可见对 libusb\_get\_active\_config\_descriptor、libusb\_free\_config\_descriptor 的调用。 | 未确认 | — |
| [0x104ac4](0x104ac4.c) | \`libusb\_unref\_device\` | 功能未能确认；可见对 libusb\_unref\_device、libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x104b78](0x104b78.c) | \`libusb\_free\_device\_list\` | 功能未能确认；可见对 libusb\_unref\_device 的调用。 | 未确认 | — |
| [0x104bb8](0x104bb8.c) | \`FUN\_00104bb8\` | 功能未能确认；可见对 libusb\_ref\_device、realloc 的调用。 | 未确认 | — |
| [0x104cac](0x104cac.c) | \`libusb\_get\_device\_list\` | 功能未能确认；可见对 libusb\_has\_capability、calloc 的调用。 | 未确认 | — |
| [0x104e4c](0x104e4c.c) | \`FUN\_00104e4c\` | 功能未能确认；可见对 write 的调用。 | 未确认 | — |
| [0x104eb4](0x104eb4.c) | \`FUN\_00104eb4\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x104f14](0x104f14.c) | \`libusb\_open\` | 功能未能确认；可见对 libusb\_ref\_device、libusb\_unref\_device 的调用。 | 未确认 | — |
| [0x105080](0x105080.c) | \`libusb\_open\_device\_with\_vid\_pid\` | 功能未能确认；可见对 libusb\_get\_device\_list、libusb\_get\_device\_descriptor 的调用。 | 未确认 | — |
| [0x105134](0x105134.c) | \`libusb\_close\` | 功能未能确认；可见对 pthread\_getspecific、libusb\_lock\_events 的调用。 | 未确认 | — |
| [0x1053d0](0x1053d0.c) | \`libusb\_get\_configuration\` | 功能未能确认；可见对 libusb\_control\_transfer 的调用。 | 未确认 | — |
| [0x105520](0x105520.c) | \`libusb\_set\_configuration\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105578](0x105578.c) | \`libusb\_claim\_interface\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x105648](0x105648.c) | \`libusb\_release\_interface\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x10570c](0x10570c.c) | \`libusb\_set\_interface\_alt\_setting\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1057e4](0x1057e4.c) | \`libusb\_clear\_halt\` | 功能未能确认；函数体调用了 FUN\_0010480c、FUN\_0010a9b8。 | 未确认 | — |
| [0x105858](0x105858.c) | \`libusb\_reset\_device\` | 功能未能确认；函数体调用了 FUN\_0010480c、FUN\_0010c1bc。 | 未确认 | — |
| [0x1058c0](0x1058c0.c) | \`libusb\_alloc\_streams\` | 功能未能确认；函数体调用了 FUN\_0010480c、FUN\_0010bf64。 | 未确认 | 移除不可达块 |
| [0x105960](0x105960.c) | \`libusb\_free\_streams\` | 功能未能确认；函数体调用了 FUN\_0010480c、FUN\_0010bf64。 | 未确认 | 移除不可达块 |
| [0x1059f4](0x1059f4.c) | \`libusb\_kernel\_driver\_active\` | 功能未能确认；函数体调用了 FUN\_0010480c、FUN\_0010ac8c。 | 未确认 | 移除不可达块 |
| [0x105a74](0x105a74.c) | \`libusb\_detach\_kernel\_driver\` | 功能未能确认；可见对 ioctl、strcmp 的调用。 | 未确认 | 移除不可达块 |
| [0x105af4](0x105af4.c) | \`libusb\_attach\_kernel\_driver\` | 功能未能确认；函数体调用了 FUN\_0010480c、FUN\_0010a7c8。 | 未确认 | 移除不可达块 |
| [0x105b74](0x105b74.c) | \`libusb\_init\` | 功能未能确认；可见对 calloc、libusb\_unref\_device 的调用。 | 未确认 | — |
| [0x105e84](0x105e84.c) | \`libusb\_exit\` | 功能未能确认；可见对 libusb\_has\_capability、libusb\_handle\_events\_timeout 的调用。 | 未确认 | — |
| [0x106090](0x106090.c) | \`libusb\_error\_name\` | 功能未能确认；检查条件 param\_1 == 1。 | 未确认 | — |
| [0x106234](0x106234.c) | \`libusb\_get\_version\` | 返回表达式 &amp;DAT\_00122a80 的值。 | 已注释 | — |
| [0x106240](0x106240.c) | \`FUN\_00106240\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x1062ec](0x1062ec.c) | \`FUN\_001062ec\` | 功能未能确认；可见调用方 libusb\_free\_config\_descriptor。 | 未确认 | — |
| [0x106344](0x106344.c) | \`FUN\_00106344\` | 功能未能确认；检查条件 param\_4 == 0。 | 未确认 | — |
| [0x1063f0](0x1063f0.c) | \`FUN\_001063f0\` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x106c1c](0x106c1c.c) | \`FUN\_00106c1c\` | 功能未能确认；函数体调用了 FUN\_0010c098。 | 未确认 | 移除不可达块 |
| [0x106cc8](0x106cc8.c) | \`libusb\_get\_device\_descriptor\` | 功能未能确认；函数体调用了 FUN\_0010480c。 | 未确认 | — |
| [0x106d1c](0x106d1c.c) | \`libusb\_get\_active\_config\_descriptor\` | 功能未能确认；可见对 malloc、free 的调用。 | 未确认 | — |
| [0x106e2c](0x106e2c.c) | \`libusb\_get\_config\_descriptor\` | 功能未能确认；可见对 malloc、free 的调用。 | 未确认 | — |
| [0x106f88](0x106f88.c) | \`FUN\_00106f88\` | 功能未能确认；函数体调用了 FUN\_0010480c、FUN\_0010cebc。 | 未确认 | — |
| [0x107060](0x107060.c) | \`libusb\_get\_config\_descriptor\_by\_value\` | 功能未能确认；函数体调用了 FUN\_0010cda4、FUN\_001063f0。 | 未确认 | 移除不可达块 |
| [0x1070f0](0x1070f0.c) | \`libusb\_free\_config\_descriptor\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10711c](0x10711c.c) | \`libusb\_get\_ss\_endpoint\_companion\_descriptor\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x107214](0x107214.c) | \`libusb\_free\_ss\_endpoint\_companion\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x107218](0x107218.c) | \`libusb\_free\_bos\_descriptor\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x107260](0x107260.c) | \`libusb\_get\_bos\_descriptor\` | 功能未能确认；可见对 libusb\_control\_transfer、calloc 的调用。 | 未确认 | — |
| [0x1075fc](0x1075fc.c) | \`libusb\_get\_usb\_2\_0\_extension\_descriptor\` | 功能未能确认；检查条件 param\_2\[2\] == 2。 | 未确认 | — |
| [0x1076bc](0x1076bc.c) | \`libusb\_free\_usb\_2\_0\_extension\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x1076c0](0x1076c0.c) | \`libusb\_get\_ss\_usb\_device\_capability\_descriptor\` | 功能未能确认；检查条件 param\_2\[2\] == 3。 | 未确认 | — |
| [0x107780](0x107780.c) | \`libusb\_free\_ss\_usb\_device\_capability\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x107784](0x107784.c) | \`libusb\_get\_container\_id\_descriptor\` | 功能未能确认；检查条件 param\_2\[2\] == 4。 | 未确认 | — |
| [0x107844](0x107844.c) | \`libusb\_free\_container\_id\_descriptor\` | 释放堆内存（free）。 | 已注释 | 调用约定未知 |
| [0x107848](0x107848.c) | \`libusb\_get\_string\_descriptor\_ascii\` | 功能未能确认；可见对 libusb\_control\_transfer 的调用。 | 未确认 | — |
| [0x107964](0x107964.c) | \`FUN\_00107964\` | 功能未能确认；通过 param\_4 + 8 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1079c0](0x1079c0.c) | \`FUN\_001079c0\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x107a88](0x107a88.c) | \`FUN\_00107a88\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x107b58](0x107b58.c) | \`libusb\_hotplug\_deregister\_callback\` | 功能未能确认；可见对 libusb\_has\_capability 的调用。 | 未确认 | — |
| [0x107c7c](0x107c7c.c) | \`libusb\_hotplug\_register\_callback\` | 功能未能确认；可见对 libusb\_has\_capability、calloc 的调用。 | 未确认 | — |
| [0x107eb0](0x107eb0.c) | \`FUN\_00107eb0\` | 功能未能确认；可见调用方 libusb\_exit。 | 未确认 | — |
| [0x107f7c](0x107f7c.c) | \`FUN\_00107f7c\` | 功能未能确认；可见调用方 libusb\_submit\_transfer。 | 未确认 | — |
| [0x107f94](0x107f94.c) | \`FUN\_00107f94\` | 调用 pthread\_mutex\_init 并返回其结果。 | 已注释 | — |
| [0x107f9c](0x107f9c.c) | \`FUN\_00107f9c\` | 功能未能确认；可见对 timerfd\_settime 的调用。 | 未确认 | — |
| [0x108088](0x108088.c) | \`FUN\_00108088\` | 功能未能确认；可见调用方 libusb\_submit\_transfer。 | 未确认 | — |
| [0x108120](0x108120.c) | \`FUN\_00108120\` | 功能未能确认；函数体调用了 FUN\_00104e4c。 | 未确认 | — |
| [0x108168](0x108168.c) | \`libusb\_alloc\_transfer\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1081e8](0x1081e8.c) | \`libusb\_free\_transfer\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x108254](0x108254.c) | \`libusb\_submit\_transfer\` | 功能未能确认；可见对 timerfd\_settime、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1085c0](0x1085c0.c) | \`libusb\_cancel\_transfer\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1086cc](0x1086cc.c) | \`FUN\_001086cc\` | 功能未能确认；可见对 libusb\_cancel\_transfer、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1087f4](0x1087f4.c) | \`FUN\_001087f4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x108848](0x108848.c) | \`FUN\_00108848\` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 未确认 | 类型传播不收敛、子程序不返回 |
| [0x108dd4](0x108dd4.c) | \`libusb\_transfer\_set\_stream\_id\` | 功能未能确认。 | 未确认 | — |
| [0x108ddc](0x108ddc.c) | \`libusb\_transfer\_get\_stream\_id\` | 返回表达式 \*(undefined4 \*)(param\_1 + -0x3c) 的值。 | 已注释 | — |
| [0x108de4](0x108de4.c) | \`FUN\_00108de4\` | 功能未能确认；可见对 \_\_errno\_location、libusb\_free\_transfer 的调用。 | 未确认 | — |
| [0x108f24](0x108f24.c) | \`FUN\_00108f24\` | 功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。 | 未确认 | — |
| [0x108fa4](0x108fa4.c) | \`FUN\_00108fa4\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x109038](0x109038.c) | \`libusb\_try\_lock\_events\` | 功能未能确认；可见对 pthread\_mutex\_trylock 的调用。 | 未确认 | — |
| [0x1090d0](0x1090d0.c) | \`libusb\_lock\_events\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x160 处的操作。 | 未确认 | — |
| [0x109110](0x109110.c) | \`libusb\_unlock\_events\` | 功能未能确认；可见对 pthread\_cond\_broadcast 的调用。 | 未确认 | — |
| [0x109164](0x109164.c) | \`libusb\_event\_handling\_ok\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1091dc](0x1091dc.c) | \`libusb\_event\_handler\_active\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10925c](0x10925c.c) | \`libusb\_interrupt\_event\_handler\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x109304](0x109304.c) | \`libusb\_lock\_event\_waiters\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x10931c](0x10931c.c) | \`libusb\_unlock\_event\_waiters\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x109334](0x109334.c) | \`libusb\_wait\_for\_event\` | 功能未能确认；可见等待条件变量的操作。 | 未确认 | — |
| [0x109388](0x109388.c) | \`libusb\_pollfds\_handle\_timeouts\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1093a8](0x1093a8.c) | \`libusb\_get\_next\_timeout\` | 功能未能确认；可见对 \_\_errno\_location、SBORROW8 的调用。 | 未确认 | — |
| [0x109560](0x109560.c) | \`FUN\_00109560\` | 功能未能确认；可见对 libusb\_get\_next\_timeout、SBORROW8 的调用。 | 未确认 | — |
| [0x1095d8](0x1095d8.c) | \`libusb\_handle\_events\_timeout\_completed\` | 功能未能确认；可见对 libusb\_try\_lock\_events、libusb\_lock\_event\_waiters 的调用。 | 未确认 | — |
| [0x109744](0x109744.c) | \`libusb\_handle\_events\_timeout\` | 将调用转交给 libusb\_handle\_events\_timeout\_completed。 | 已注释 | — |
| [0x10974c](0x10974c.c) | \`libusb\_handle\_events\` | 功能未能确认；可见对 libusb\_handle\_events\_timeout\_completed 的调用。 | 未确认 | — |
| [0x109770](0x109770.c) | \`libusb\_handle\_events\_completed\` | 功能未能确认；可见对 libusb\_handle\_events\_timeout\_completed 的调用。 | 未确认 | — |
| [0x109794](0x109794.c) | \`libusb\_handle\_events\_locked\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x1097f0](0x1097f0.c) | \`libusb\_set\_pollfd\_notifiers\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x118 处的操作。 | 未确认 | — |
| [0x10980c](0x10980c.c) | \`FUN\_0010980c\` | 功能未能确认；可见将 param\_3 写入 puVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x1098e8](0x1098e8.c) | \`FUN\_001098e8\` | 功能未能确认；通过 param\_1 + 0x120 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1099fc](0x1099fc.c) | \`FUN\_001099fc\` | 功能未能确认；可见对 pthread\_cond\_init、pthread\_key\_create 的调用。 | 未确认 | — |
| [0x109bc0](0x109bc0.c) | \`FUN\_00109bc0\` | 功能未能确认；可见对 close、pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x109c50](0x109c50.c) | \`libusb\_get\_pollfds\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x109ce8](0x109ce8.c) | \`libusb\_free\_pollfds\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x109cf4](0x109cf4.c) | \`FUN\_00109cf4\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x109e30](0x109e30.c) | \`libusb\_setlocale\` | 功能未能确认；可见对 strlen、strncasecmp 的调用。 | 未确认 | — |
| [0x109ed4](0x109ed4.c) | \`libusb\_strerror\` | 功能未能确认。 | 未确认 | — |
| [0x109f38](0x109f38.c) | \`FUN\_00109f38\` | 功能未能确认；可见对 libusb\_handle\_events\_completed、libusb\_error\_name 的调用。 | 未确认 | — |
| [0x109fd0](0x109fd0.c) | \`FUN\_00109fd0\` | 功能未能确认；可见对 pthread\_getspecific、libusb\_alloc\_transfer 的调用。 | 未确认 | — |
| [0x10a124](0x10a124.c) | \`libusb\_control\_transfer\` | 功能未能确认；可见对 pthread\_getspecific、libusb\_alloc\_transfer 的调用。 | 未确认 | — |
| [0x10a330](0x10a330.c) | \`libusb\_bulk\_transfer\` | 将调用转交给 FUN\_00109fd0，不传入参数。 | 已注释 | — |
| [0x10a338](0x10a338.c) | \`libusb\_interrupt\_transfer\` | 将调用转交给 FUN\_00109fd0，不传入参数。 | 已注释 | — |
| [0x10a340](0x10a340.c) | \`FUN\_0010a340\` | 功能未能确认；可见对 pipe2、fcntl 的调用。 | 未确认 | — |
| [0x10a410](0x10a410.c) | \`FUN\_0010a410\` | 功能未能确认；可见对 pthread\_cond\_timedwait 的调用。 | 未确认 | — |
| [0x10a4c0](0x10a4c0.c) | \`FUN\_0010a4c0\` | 将调用转交给 syscall。 | 已注释 | — |
| [0x10a4d8](0x10a4d8.c) | \`FUN\_0010a4d8\` | 返回表达式 param\_1 + (long)\*param\_1 \* 3 + 0x2e 的值。 | 已注释 | — |
| [0x10a4ec](0x10a4ec.c) | \`FUN\_0010a4ec\` | 返回全局数据 DAT\_00123344。 | 已注释 | — |
| [0x10a4f8](0x10a4f8.c) | \`FUN\_0010a4f8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10a548](0x10a548.c) | \`FUN\_0010a548\` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + 0x82) 分派处理分支。 | 未确认 | — |
| [0x10a5e0](0x10a5e0.c) | \`FUN\_0010a5e0\` | 功能未能确认；可见调用方 libusb\_unref\_device。 | 未确认 | — |
| [0x10a61c](0x10a61c.c) | \`FUN\_0010a61c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a758](0x10a758.c) | \`FUN\_0010a758\` | 功能未能确认；可见将 2 写入 plVar1 偏移 1 处的操作。 | 未确认 | — |
| [0x10a7c8](0x10a7c8.c) | \`FUN\_0010a7c8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a890](0x10a890.c) | \`FUN\_0010a890\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a914](0x10a914.c) | \`FUN\_0010a914\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a9b8](0x10a9b8.c) | \`FUN\_0010a9b8\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10aa50](0x10aa50.c) | \`FUN\_0010aa50\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10aba0](0x10aba0.c) | \`FUN\_0010aba0\` | 功能未能确认；可见对 ioctl、strcmp 的调用。 | 未确认 | — |
| [0x10ac8c](0x10ac8c.c) | \`FUN\_0010ac8c\` | 功能未能确认；可见对 ioctl、strcmp 的调用。 | 未确认 | — |
| [0x10ad44](0x10ad44.c) | \`FUN\_0010ad44\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x10ad7c](0x10ad7c.c) | \`FUN\_0010ad7c\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10bae8](0x10bae8.c) | \`FUN\_0010bae8\` | 功能未能确认；可见对 calloc、ioctl 的调用。 | 未确认 | — |
| [0x10bf64](0x10bf64.c) | \`FUN\_0010bf64\` | 功能未能确认；可见对 memcpy、ioctl 的调用。 | 未确认 | — |
| [0x10c098](0x10c098.c) | \`FUN\_0010c098\` | 功能未能确认。 | 未确认 | — |
| [0x10c0c8](0x10c0c8.c) | \`FUN\_0010c0c8\` | 功能未能确认；可见对 strcpy、ioctl 的调用。 | 未确认 | — |
| [0x10c1bc](0x10c1bc.c) | \`FUN\_0010c1bc\` | 功能未能确认；可见对 ioctl、libusb\_error\_name 的调用。 | 未确认 | — |
| [0x10c310](0x10c310.c) | \`FUN\_0010c310\` | 功能未能确认；可见调用方 libusb\_claim\_interface。 | 未确认 | — |
| [0x10c320](0x10c320.c) | \`thunk\_FUN\_0010ed34\` | 将调用转交给 FUN\_0010ed34，不传入参数。 | 已注释 | — |
| [0x10c324](0x10c324.c) | \`FUN\_0010c324\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x10c384](0x10c384.c) | \`FUN\_0010c384\` | 功能未能确认；可见返回表达式 param\_4 == 0。 | 未确认 | — |
| [0x10c3e0](0x10c3e0.c) | \`FUN\_0010c3e0\` | 功能未能确认；可见对 open64 的调用。 | 未确认 | — |
| [0x10c3f4](0x10c3f4.c) | \`FUN\_0010c3f4\` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10c58c](0x10c58c.c) | \`FUN\_0010c58c\` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10c634](0x10c634.c) | \`FUN\_0010c634\` | 功能未能确认；可见对 read、close 的调用。 | 未确认 | — |
| [0x10c78c](0x10c78c.c) | \`FUN\_0010c78c\` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10c920](0x10c920.c) | \`FUN\_0010c920\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10c9fc](0x10c9fc.c) | \`FUN\_0010c9fc\` | 功能未能确认；可见调用方 libusb\_release\_interface。 | 未确认 | — |
| [0x10ca48](0x10ca48.c) | \`FUN\_0010ca48\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x10ca70](0x10ca70.c) | \`FUN\_0010ca70\` | 功能未能确认；可见对 munmap、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10cacc](0x10cacc.c) | \`FUN\_0010cacc\` | 功能未能确认；可见对 mmap64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10cb38](0x10cb38.c) | \`FUN\_0010cb38\` | 功能未能确认；可见调用方 libusb\_get\_configuration。 | 未确认 | — |
| [0x10cbc4](0x10cbc4.c) | \`FUN\_0010cbc4\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x10cda4](0x10cda4.c) | \`FUN\_0010cda4\` | 功能未能确认；可见调用方 libusb\_get\_config\_descriptor\_by\_value。 | 未确认 | — |
| [0x10ce20](0x10ce20.c) | \`FUN\_0010ce20\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10cebc](0x10cebc.c) | \`FUN\_0010cebc\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x10cf60](0x10cf60.c) | \`FUN\_0010cf60\` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 未确认 | 子程序不返回 |
| [0x10cfcc](0x10cfcc.c) | \`FUN\_0010cfcc\` | 功能未能确认；可见对 strncmp、sscanf 的调用。 | 未确认 | — |
| [0x10d168](0x10d168.c) | \`FUN\_0010d168\` | 功能未能确认；可见对 libusb\_unref\_device、realloc 的调用。 | 未确认 | — |
| [0x10d6d4](0x10d6d4.c) | \`FUN\_0010d6d4\` | 功能未能确认；函数体调用了 FUN\_0010cfcc、FUN\_0010d168。 | 未确认 | — |
| [0x10d724](0x10d724.c) | \`FUN\_0010d724\` | 功能未能确认；可见对 snprintf、opendir 的调用。 | 未确认 | — |
| [0x10d880](0x10d880.c) | \`FUN\_0010d880\` | 功能未能确认；可见对 opendir、readdir64 的调用。 | 未确认 | — |
| [0x10dfd4](0x10dfd4.c) | \`FUN\_0010dfd4\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x10e058](0x10e058.c) | \`FUN\_0010e058\` | 功能未能确认；可见对 libusb\_unref\_device 的调用。 | 未确认 | — |
| [0x10e120](0x10e120.c) | \`FUN\_0010e120\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x10e2bc](0x10e2bc.c) | \`FUN\_0010e2bc\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10e41c](0x10e41c.c) | \`FUN\_0010e41c\` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x10e4a8](0x10e4a8.c) | \`FUN\_0010e4a8\` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 未确认 | 类型传播不收敛 |
| [0x10e874](0x10e874.c) | \`FUN\_0010e874\` | 功能未能确认；可见对 poll、read 的调用。 | 未确认 | — |
| [0x10e994](0x10e994.c) | \`FUN\_0010e994\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x10ec64](0x10ec64.c) | \`FUN\_0010ec64\` | 功能未能确认；可见对 \_\_assert\_fail、write 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x10ed34](0x10ed34.c) | \`FUN\_0010ed34\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x10ed68](0x10ed68.c) | \`FUN\_0010ed68\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x10ed78](0x10ed78.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x124000](0x124000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124008](0x124008.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124010](0x124010.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124018](0x124018.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124020](0x124020.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124028](0x124028.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124030](0x124030.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124038](0x124038.c) | \`&lt;EXTERNAL&gt;::timerfd\_settime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124040](0x124040.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124048](0x124048.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124050](0x124050.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124058](0x124058.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124060](0x124060.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124068](0x124068.c) | \`&lt;EXTERNAL&gt;::opendir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124070](0x124070.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124080](0x124080.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124088](0x124088.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124090](0x124090.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124098](0x124098.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240a0](0x1240a0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240a8](0x1240a8.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240b0](0x1240b0.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240b8](0x1240b8.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240c0](0x1240c0.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240c8](0x1240c8.c) | \`&lt;EXTERNAL&gt;::fdopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240d0](0x1240d0.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240d8](0x1240d8.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240e0](0x1240e0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240e8](0x1240e8.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240f0](0x1240f0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1240f8](0x1240f8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124100](0x124100.c) | \`&lt;EXTERNAL&gt;::fscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124108](0x124108.c) | \`&lt;EXTERNAL&gt;::closedir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124110](0x124110.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124118](0x124118.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124120](0x124120.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124128](0x124128.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124130](0x124130.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124138](0x124138.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124140](0x124140.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124148](0x124148.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124150](0x124150.c) | \`&lt;EXTERNAL&gt;::pipe2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124158](0x124158.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124160](0x124160.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124168](0x124168.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124170](0x124170.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124178](0x124178.c) | \`&lt;EXTERNAL&gt;::readdir64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124180](0x124180.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124188](0x124188.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124190](0x124190.c) | \`&lt;EXTERNAL&gt;::strncasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124198](0x124198.c) | \`&lt;EXTERNAL&gt;::nanosleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241a0](0x1241a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241a8](0x1241a8.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241b0](0x1241b0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241b8](0x1241b8.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241c0](0x1241c0.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241c8](0x1241c8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241d0](0x1241d0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241d8](0x1241d8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241e0](0x1241e0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241e8](0x1241e8.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241f0](0x1241f0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1241f8](0x1241f8.c) | \`&lt;EXTERNAL&gt;::timerfd\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124200](0x124200.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x124208](0x124208.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124210](0x124210.c) | \`&lt;EXTERNAL&gt;::\_\_assert\_fail\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124218](0x124218.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124220](0x124220.c) | \`&lt;EXTERNAL&gt;::uname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124228](0x124228.c) | \`&lt;EXTERNAL&gt;::mmap64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124230](0x124230.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124238](0x124238.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124240](0x124240.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124248](0x124248.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124250](0x124250.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x124258](0x124258.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
