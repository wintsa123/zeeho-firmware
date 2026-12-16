<!-- index_readmes.py -->

# libdl-2.30.so · ARM:LE:32:v8 · 684b49f95b70 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 40 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

建议从 0x421c0998 → 0x421c0b0c → 0x421c0b7c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x421c0884–0x421c1368](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x421c0884](0x421c0884.c) | `_DT_INIT` | 将调用转交给 FUN\_421c09a8，不传入参数。 | 已注释 | — |
| [0x421c08a4](0x421c08a4.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x421c08b0](0x421c08b0.c) | `<EXTERNAL>::__pthread_key_create` | 通过过程链接表转发对 \_\_pthread\_key\_create 的调用。 | 已注释 | — |
| [0x421c08bc](0x421c08bc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x421c08c8](0x421c08c8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x421c08d4](0x421c08d4.c) | `<EXTERNAL>::__pthread_getspecific` | 通过过程链接表转发对 \_\_pthread\_getspecific 的调用。 | 已注释 | — |
| [0x421c08e0](0x421c08e0.c) | `<EXTERNAL>::__dcgettext` | 通过过程链接表转发对 \_\_dcgettext 的调用。 | 已注释 | — |
| [0x421c08ec](0x421c08ec.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x421c08f8](0x421c08f8.c) | `<EXTERNAL>::_dl_catch_error` | 通过过程链接表转发对 \_dl\_catch\_error 的调用。 | 已注释 | — |
| [0x421c0914](0x421c0914.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x421c092c](0x421c092c.c) | `<EXTERNAL>::_dl_signal_error` | 通过过程链接表转发对 \_dl\_signal\_error 的调用。 | 已注释 | — |
| [0x421c0938](0x421c0938.c) | `<EXTERNAL>::_dl_vsym` | 通过过程链接表转发对 \_dl\_vsym 的调用。 | 已注释 | — |
| [0x421c0944](0x421c0944.c) | `<EXTERNAL>::__pthread_once` | 通过过程链接表转发对 \_\_pthread\_once 的调用。 | 已注释 | — |
| [0x421c0950](0x421c0950.c) | `<EXTERNAL>::__asprintf` | 通过过程链接表转发对 \_\_asprintf 的调用。 | 已注释 | — |
| [0x421c0960](0x421c0960.c) | `<EXTERNAL>::_dl_addr` | 通过过程链接表转发对 \_dl\_addr 的调用。 | 已注释 | — |
| [0x421c096c](0x421c096c.c) | `<EXTERNAL>::_dl_sym` | 通过过程链接表转发对 \_dl\_sym 的调用。 | 已注释 | — |
| [0x421c098c](0x421c098c.c) | `<EXTERNAL>::__pthread_setspecific` | 通过过程链接表转发对 \_\_pthread\_setspecific 的调用。 | 已注释 | — |
| [0x421c0998](0x421c0998.c) | `entry` | 将调用转交给 FUN\_421c0d08。 | 已注释 | — |
| [0x421c09a8](0x421c09a8.c) | `FUN_421c09a8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x421c09cc](0x421c09cc.c) | `FUN_421c09cc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421c09f8](0x421c09f8.c) | `FUN_421c09f8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421c0a2c](0x421c0a2c.c) | `_FINI_0` | ELF 退出清理，0x421d208c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x421c08c8 调用 \_\_cxa\_finalize，再调用 0x421c09cc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x421c0a6c](0x421c0a6c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421c0b0c](0x421c0b0c.c) | `dlopen` | 实现 dlopen：处理相关业务逻辑；调用 FUN\_421c0f5c，操作全局量 DAT\_421c0a71，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421c0b7c](0x421c0b7c.c) | `dlclose` | 实现 dlclose：处理相关业务逻辑；调用 FUN\_421c0f5c，操作全局量 LAB\_421c0b64\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x421c0ba8） 按原厂 ELF（Thumb）反汇编至警告点：0x421c0ba8: 0x421c0ba6 ldr r3, \[r3, #4\]；0x421c0ba8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x421c0bd0](0x421c0bd0.c) | `dlsym` | 实现 dlsym：处理相关业务逻辑；调用 FUN\_421c0f5c，操作全局量 LAB\_421c0bbc\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421c0c58](0x421c0c58.c) | `dlvsym` | 实现 dlvsym：处理相关业务逻辑；调用 FUN\_421c0f5c，操作全局量 LAB\_421c0c44\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421c0d08](0x421c0d08.c) | `FUN_421c0d08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、\_dl\_addr、free，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421c0d50](0x421c0d50.c) | `FUN_421c0d50` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x421c0d88](0x421c0d88.c) | `dlerror` | 实现 dlerror：处理相关业务逻辑；调用 block、\_\_pthread\_once、\_\_pthread\_getspecific、\_\_dcgettext、\_\_asprintf，使用字符串 "%s%s%s"，并访问全局量 DAT\_421d20b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x421c0f5c](0x421c0f5c.c) | `FUN_421c0f5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、\_\_pthread\_once、\_\_pthread\_getspecific、calloc、\_\_pthread\_setspecific，操作全局量 DAT\_421d20b0、LAB\_421c0ccc\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421c1088](0x421c1088.c) | `FUN_421c1088` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN\_421c0d08、\_\_pthread\_getspecific、free、\_\_pthread\_setspecific，操作全局量 DAT\_421d2094、DAT\_421d20b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x421c10fc](0x421c10fc.c) | `dladdr` | 实现 dladdr：处理相关业务逻辑；调用 \_dl\_addr，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x421c111a） 按原厂 ELF（Thumb）反汇编至警告点：0x421c111a: 0x421c1118 ldr r3, \[r3, #0x14\]；0x421c111a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x421c1128](0x421c1128.c) | `dladdr1` | 实现 dladdr1：处理相关业务逻辑；调用 \_dl\_addr，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x421c1160） 按原厂 ELF（Thumb）反汇编至警告点：0x421c1160: 0x421c115a ldr r4, \[r4, #0x18\]；0x421c115c mov ip, r4；0x421c1160 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x421c1170](0x421c1170.c) | `FUN_421c1170` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_dl\_signal\_error、FUN\_421c0f5c、strcpy、\_dl\_rtld\_di\_serinfo，使用字符串 "unsupported dlinfo request"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421c1204](0x421c1204.c) | `dlinfo` | 实现 dlinfo：处理相关业务逻辑；调用 FUN\_421c0f5c，根据条件分支处理，返回处理结果，反编译提示：通过 \_dlfcn\_hook + 0x1c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x421c12f4](0x421c12f4.c) | `dlmopen` | 实现 dlmopen：处理相关业务逻辑；调用 FUN\_421c0f5c，操作全局量 DAT\_421c1259，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421c134c](0x421c134c.c) | `_INIT_1` | 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_421d20b8、DAT\_421d20b4。 | 已确认（静态）、重点复核 | — |
| [0x421c1364](0x421c1364.c) | `__libdl_freeres` | 实现 \_\_libdl\_freeres：处理相关业务逻辑；调用 block、FUN\_421c0d08、\_\_pthread\_getspecific、free、\_\_pthread\_setspecific，操作全局量 DAT\_421d2094、DAT\_421d20b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x421c1368](0x421c1368.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
