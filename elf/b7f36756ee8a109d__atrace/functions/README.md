<!-- index_readmes.py -->

# atrace · ARM:LE:32:v8 · b7f36756ee8a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 116 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x12d98 → 0x12ee2 → 0x12eec 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11cd8–0x13a00](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11cd8](0x11cd8.c) | `_DT_INIT` | 将调用转交给 FUN\_00012dc8，不传入参数。 | 已注释 | — |
| [0x11cf8](0x11cf8.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x11d04](0x11d04.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x11d10](0x11d10.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x11d1c](0x11d1c.c) | `<EXTERNAL>::std::__cxx11::string::append` | 通过过程链接表转发对 std::\_\_cxx11::string::append 的调用。 | 已注释 | — |
| [0x11d28](0x11d28.c) | `<EXTERNAL>::std::__cxx11::string::compare` | 通过过程链接表转发对 std::\_\_cxx11::string::compare 的调用。 | 已注释 | — |
| [0x11d34](0x11d34.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x11d40](0x11d40.c) | `<EXTERNAL>::std::__cxx11::string::find` | 通过过程链接表转发对 std::\_\_cxx11::string::find 的调用。 | 已注释 | — |
| [0x11d4c](0x11d4c.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x11d58](0x11d58.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x11d64](0x11d64.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x11d70](0x11d70.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x11d7c](0x11d7c.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x11d88](0x11d88.c) | `<EXTERNAL>::sendfile64` | 通过过程链接表转发对 sendfile64 的调用。 | 已注释 | — |
| [0x11d94](0x11d94.c) | `<EXTERNAL>::android::Parcel::~Parcel` | 通过过程链接表转发对 android::Parcel::\~Parcel 的调用。 | 已注释 | — |
| [0x11dac](0x11dac.c) | `<EXTERNAL>::deflate` | 通过过程链接表转发对 deflate 的调用。 | 已注释 | — |
| [0x11db8](0x11db8.c) | `<EXTERNAL>::deflateInit_` | 通过过程链接表转发对 deflateInit\_ 的调用。 | 已注释 | — |
| [0x11dc4](0x11dc4.c) | `<EXTERNAL>::systemTime` | 通过过程链接表转发对 systemTime 的调用。 | 已注释 | — |
| [0x11dd0](0x11dd0.c) | `<EXTERNAL>::dprintf` | 通过过程链接表转发对 dprintf 的调用。 | 已注释 | — |
| [0x11ddc](0x11ddc.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x11de8](0x11de8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x11df4](0x11df4.c) | `<EXTERNAL>::property_set` | 通过过程链接表转发对 property\_set 的调用。 | 已注释 | — |
| [0x11e00](0x11e00.c) | `<EXTERNAL>::android::defaultServiceManager` | 通过过程链接表转发对 android::defaultServiceManager 的调用。 | 已注释 | — |
| [0x11e0c](0x11e0c.c) | `<EXTERNAL>::std::__cxx11::string::find` | 通过过程链接表转发对 std::\_\_cxx11::string::find 的调用。 | 已注释 | — |
| [0x11e18](0x11e18.c) | `<EXTERNAL>::std::streambuf::sgetc` | 通过过程链接表转发对 std::streambuf::sgetc 的调用。 | 已注释 | — |
| [0x11e28](0x11e28.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x11e34](0x11e34.c) | `<EXTERNAL>::std::ifstream::~ifstream` | 通过过程链接表转发对 std::ifstream::\~ifstream 的调用。 | 已注释 | — |
| [0x11e40](0x11e40.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11e4c](0x11e4c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x11e58](0x11e58.c) | `<EXTERNAL>::__aeabi_l2f` | 通过过程链接表转发对 \_\_aeabi\_l2f 的调用。 | 已注释 | — |
| [0x11e64](0x11e64.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x11e70](0x11e70.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x11e7c](0x11e7c.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x11e88](0x11e88.c) | `<EXTERNAL>::deflateEnd` | 通过过程链接表转发对 deflateEnd 的调用。 | 已注释 | — |
| [0x11e94](0x11e94.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x11ea0](0x11ea0.c) | `<EXTERNAL>::android::String16::~String16` | 通过过程链接表转发对 android::String16::\~String16 的调用。 | 已注释 | — |
| [0x11eac](0x11eac.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x11eb8](0x11eb8.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11ec4](0x11ec4.c) | `<EXTERNAL>::__cxa_guard_abort` | 通过过程链接表转发对 \_\_cxa\_guard\_abort 的调用。 | 已注释 | — |
| [0x11ed0](0x11ed0.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x11edc](0x11edc.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x11ee8](0x11ee8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x11ef4](0x11ef4.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x11f00](0x11f00.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x11f0c](0x11f0c.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x11f18](0x11f18.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x11f24](0x11f24.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x11f30](0x11f30.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x11f3c](0x11f3c.c) | `<EXTERNAL>::android::Parcel::Parcel` | 通过过程链接表转发对 android::Parcel::Parcel 的调用。 | 已注释 | — |
| [0x11f48](0x11f48.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x11f54](0x11f54.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x11f60](0x11f60.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x11f6c](0x11f6c.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x11f78](0x11f78.c) | `<EXTERNAL>::android::VectorImpl::~VectorImpl` | 通过过程链接表转发对 android::VectorImpl::\~VectorImpl 的调用。 | 已注释 | — |
| [0x11f84](0x11f84.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x11f90](0x11f90.c) | `<EXTERNAL>::strtok` | 通过过程链接表转发对 strtok 的调用。 | 已注释 | — |
| [0x11f9c](0x11f9c.c) | `<EXTERNAL>::android::VectorImpl::finish_vector` | 通过过程链接表转发对 android::VectorImpl::finish\_vector 的调用。 | 已注释 | — |
| [0x11fa8](0x11fa8.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x11fb4](0x11fb4.c) | `<EXTERNAL>::creat64` | 通过过程链接表转发对 creat64 的调用。 | 已注释 | — |
| [0x11fc0](0x11fc0.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x11fdc](0x11fdc.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x11fe8](0x11fe8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x11ff4](0x11ff4.c) | `<EXTERNAL>::std::ifstream::ifstream` | 通过过程链接表转发对 std::ifstream::ifstream 的调用。 | 已注释 | — |
| [0x12000](0x12000.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy 的调用。 | 已注释 | — |
| [0x1200c](0x1200c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x12018](0x12018.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x12024](0x12024.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x12030](0x12030.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x1203c](0x1203c.c) | `<EXTERNAL>::std::__cxx11::string::_M_assign` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_assign 的调用。 | 已注释 | — |
| [0x12048](0x12048.c) | `<EXTERNAL>::std::__cxx11::string::append` | 通过过程链接表转发对 std::\_\_cxx11::string::append 的调用。 | 已注释 | — |
| [0x12054](0x12054.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x12060](0x12060.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x1206c](0x1206c.c) | `<EXTERNAL>::std::streambuf::sbumpc` | 通过过程链接表转发对 std::streambuf::sbumpc 的调用。 | 已注释 | — |
| [0x12078](0x12078.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x12088](0x12088.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x12094](0x12094.c) | `FUN_00012094` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、FUN\_00012e74、FUN\_00013034、getopt\_long、FUN\_00013270，使用字符串 "--help"，并访问全局量 LAB\_000120bc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12d60](0x12d60.c) | `_INIT_1` | 实现 \_INIT\_1：初始化全局对象并登记析构回调；调用 \_\_aeabi\_atexit，操作全局量 DAT\_00026208、DAT\_00026210。 | 已确认（静态）、重点复核 | — |
| [0x12d98](0x12d98.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x12dc8](0x12dc8.c) | `FUN_00012dc8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x12dec](0x12dec.c) | `FUN_00012dec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e10](0x12e10.c) | `FUN_00012e10` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e3c](0x12e3c.c) | `_FINI_0` | ELF 退出清理，0x261f0 标记非零时直接返回，否则调用 0x12dec 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x12e54](0x12e54.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12e74](0x12e74.c) | `FUN_00012e74` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x12ea8](0x12ea8.c) | `android::Vector<android::String16>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x12ed0](0x12ed0.c) | `android::Vector<android::String16>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x12ee2](0x12ee2.c) | `android::Vector<android::String16>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_00011fd0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12eec](0x12eec.c) | `android::Vector<android::String16>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；操作全局量 LAB\_00011fd0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ef6](0x12ef6.c) | `android::Vector<android::String16>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f12](0x12f12.c) | `android::Vector<android::String16>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f2c](0x12f2c.c) | `android::Vector<android::String16>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 android::String16::\~String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f42](0x12f42.c) | `android::Vector<android::String16>::do_construct` | 实现 do\_construct：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f58](0x12f58.c) | `FUN_00012f58` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、property\_set、fputs，使用字符串 "%#llx"，并访问全局量 DAT\_000261ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12fb0](0x12fb0.c) | `FUN_00012fb0` | 内部函数：作为内部辅助例程执行数据处理；调用 property\_set、fputs，使用字符串 "error setting trace app system property "，并访问全局量 DAT\_000261e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12fec](0x12fec.c) | `FUN_00012fec` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、std::\_\_cxx11::string::\_M\_create、std::\_\_cxx11::string::\_S\_copy\_chars，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13034](0x13034.c) | `FUN_00013034` | 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、FUN\_00012fec、\_\_cxa\_guard\_release、\_\_aeabi\_atexit，使用字符串 "/sys/kernel/debug/tracing/"，并访问全局量 DAT\_000261f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1321c](0x1321c.c) | `FUN_0001321c` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、std::\_\_cxx11::string::append，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13240](0x13240.c) | `FUN_00013240` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001321c、access、std::\_\_cxx11::string::\_M\_dispose，操作全局量 DAT\_00026208，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13270](0x13270.c) | `FUN_00013270` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013240，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x132a4](0x132a4.c) | `FUN_000132a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001321c、access、std::\_\_cxx11::string::\_M\_dispose，操作全局量 DAT\_00026208，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x132d4](0x132d4.c) | `FUN_000132d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001321c、open64、\_\_errno\_location、strerror、fprintf，使用字符串 "error opening %s: %s (%d) "，并访问全局量 DAT\_00026208，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133a8](0x133a8.c) | `FUN_000133a8` | 将调用转交给 FUN\_000132d4。 | 已注释 | — |
| [0x133b0](0x133b0.c) | `FUN_000133b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000133a8，使用字符串 "%d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133f8](0x133f8.c) | `FUN_000133f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013240、FUN\_000133a8，操作全局量 DAT\_00025984、DAT\_00014028，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13448](0x13448.c) | `FUN_00013448` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000132a4、FUN\_000133a8，使用字符串 "options/print-tgid"，并访问全局量 DAT\_00014028，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x134b0](0x134b0.c) | `FUN_000134b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001321c、creat64、std::\_\_cxx11::string::\_M\_dispose、close、\_\_errno\_location，使用字符串 "error truncating %s: %s (%d) "，并访问全局量 DAT\_00026208，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13544](0x13544.c) | `FUN_00013544` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00013240、FUN\_000133a8、FUN\_000134b0、strdup、strtok，使用字符串 "current\_tracer"，并访问全局量 DAT\_0001407e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13648](0x13648.c) | `FUN_00013648` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001321c、open64、std::\_\_cxx11::string::\_M\_dispose、\_\_errno\_location、strerror，使用字符串 "trace\_pipe"，并访问全局量 DAT\_00026208，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1373c](0x1373c.c) | `android::sp<android::IServiceManager>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x13756](0x13756.c) | `android::sp<android::IBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x13770](0x13770.c) | `FUN_00013770` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13780](0x13780.c) | `FUN_00013780` | 内部函数：作为内部辅助例程执行数据处理；调用 std::streambuf::sgetc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1379e](0x1379e.c) | `FUN_0001379e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013780、std::streambuf::sbumpc、std::\_\_cxx11::string::\_M\_create、std::\_\_cxx11::string::\_S\_copy、std::\_\_cxx11::string::\_M\_dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1389c](0x1389c.c) | `FUN_0001389c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001321c、std::ifstream::ifstream、std::\_\_cxx11::string::\_M\_dispose、FUN\_0001379e、std::\_\_cxx11::string::find，使用字符串 "trace\_clock"，并访问全局量 DAT\_00026208，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x139bc](0x139bc.c) | `FUN_000139bc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13a00](0x13a00.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
