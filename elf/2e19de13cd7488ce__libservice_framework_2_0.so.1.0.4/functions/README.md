<!-- index_readmes.py -->

# libservice_framework_2_0.so.1.0.4 · ARM:LE:32:v8 · 2e19de13cd74 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 325 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 11 · 已判定 0 · 待运行验证 11

建议从 0x164ac → 0x16520 → 0x165dc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x15d50–0x1c02c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15d50](0x15d50.c) | `_DT_INIT` | 将调用转交给 FUN\_00016254，不传入参数。 | 已注释 | — |
| [0x15d70](0x15d70.c) | `service_framework::IPCIntArray::~IPCIntArray` | 通过过程链接表转发对 service\_framework::IPCIntArray::\~IPCIntArray 的调用。 | 已注释 | — |
| [0x15d7c](0x15d7c.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x15d88](0x15d88.c) | `libutils.so::android::RefBase::incStrong` | 通过过程链接表转发对 libutils.so::android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x15d94](0x15d94.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\_Rb\_tree 的调用。 | 已注释 | — |
| [0x15db0](0x15db0.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x15dbc](0x15dbc.c) | `libutils.so::android::String8::~String8` | 通过过程链接表转发对 libutils.so::android::String8::\~String8 的调用。 | 已注释 | — |
| [0x15dc8](0x15dc8.c) | `<EXTERNAL>::android::IPCThreadState::self` | 通过过程链接表转发对 android::IPCThreadState::self 的调用。 | 已注释 | — |
| [0x15de4](0x15de4.c) | `<EXTERNAL>::std::_Rb_tree_rebalance_for_erase` | 通过过程链接表转发对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 已注释 | — |
| [0x15df0](0x15df0.c) | `<EXTERNAL>::android::IPCThreadState::joinThreadPool` | 通过过程链接表转发对 android::IPCThreadState::joinThreadPool 的调用。 | 已注释 | — |
| [0x15e10](0x15e10.c) | `<EXTERNAL>::android::Parcel::writeInt32` | 通过过程链接表转发对 android::Parcel::writeInt32 的调用。 | 已注释 | — |
| [0x15e1c](0x15e1c.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x15e28](0x15e28.c) | `service_framework::IPCString::~IPCString` | 通过过程链接表转发对 service\_framework::IPCString::\~IPCString 的调用。 | 已注释 | — |
| [0x15e34](0x15e34.c) | `<EXTERNAL>::android::Parcel::~Parcel` | 通过过程链接表转发对 android::Parcel::\~Parcel 的调用。 | 已注释 | — |
| [0x15e40](0x15e40.c) | `<EXTERNAL>::android::ProcessState::setProcessName` | 通过过程链接表转发对 android::ProcessState::setProcessName 的调用。 | 已注释 | — |
| [0x15e58](0x15e58.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x15e64](0x15e64.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x15e84](0x15e84.c) | `<EXTERNAL>::android::Parcel::readCString` | 通过过程链接表转发对 android::Parcel::readCString 的调用。 | 已注释 | — |
| [0x15e90](0x15e90.c) | `service_framework::IPCUIntArray::~IPCUIntArray` | 通过过程链接表转发对 service\_framework::IPCUIntArray::\~IPCUIntArray 的调用。 | 已注释 | — |
| [0x15eac](0x15eac.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_copy 的调用。 | 已注释 | — |
| [0x15eb8](0x15eb8.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x15ec8](0x15ec8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x15ed4](0x15ed4.c) | `service_framework::Announcer::Announcer` | 通过过程链接表转发对 service\_framework::Announcer::Announcer 的调用。 | 已注释 | — |
| [0x15ee0](0x15ee0.c) | `<EXTERNAL>::android::defaultServiceManager` | 通过过程链接表转发对 android::defaultServiceManager 的调用。 | 已注释 | — |
| [0x15efc](0x15efc.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x15f08](0x15f08.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x15f14](0x15f14.c) | `<EXTERNAL>::android::Parcel::writeStrongBinder` | 通过过程链接表转发对 android::Parcel::writeStrongBinder 的调用。 | 已注释 | — |
| [0x15f30](0x15f30.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x15f3c](0x15f3c.c) | `<EXTERNAL>::android::IPCThreadState::getCallingPid` | 通过过程链接表转发对 android::IPCThreadState::getCallingPid 的调用。 | 已注释 | — |
| [0x15f48](0x15f48.c) | `<EXTERNAL>::android::BBinder::BBinder` | 通过过程链接表转发对 android::BBinder::BBinder 的调用。 | 已注释 | — |
| [0x15f54](0x15f54.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x15f60](0x15f60.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x15f70](0x15f70.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x15f7c](0x15f7c.c) | `<EXTERNAL>::std::__cxx11::string::compare` | 通过过程链接表转发对 std::\_\_cxx11::string::compare 的调用。 | 已注释 | — |
| [0x15f88](0x15f88.c) | `<EXTERNAL>::android::ProcessState::startThreadPool` | 通过过程链接表转发对 android::ProcessState::startThreadPool 的调用。 | 已注释 | — |
| [0x15f94](0x15f94.c) | `<EXTERNAL>::sem_clockwait` | 通过过程链接表转发对 sem\_clockwait 的调用。 | 已注释 | — |
| [0x15fa4](0x15fa4.c) | `<EXTERNAL>::android::Parcel::readInt32` | 通过过程链接表转发对 android::Parcel::readInt32 的调用。 | 已注释 | — |
| [0x15fb4](0x15fb4.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x15fc0](0x15fc0.c) | `libutils.so::android::String16::~String16` | 通过过程链接表转发对 libutils.so::android::String16::\~String16 的调用。 | 已注释 | — |
| [0x15fcc](0x15fcc.c) | `service_framework::IPCUCharArray::~IPCUCharArray` | 通过过程链接表转发对 service\_framework::IPCUCharArray::\~IPCUCharArray 的调用。 | 已注释 | — |
| [0x15fd8](0x15fd8.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x15fe4](0x15fe4.c) | `<EXTERNAL>::sem_timedwait` | 通过过程链接表转发对 sem\_timedwait 的调用。 | 已注释 | — |
| [0x15ff4](0x15ff4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x16000](0x16000.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1603c](0x1603c.c) | `libutils.so::android::RefBase::decStrong` | 通过过程链接表转发对 libutils.so::android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x16048](0x16048.c) | `libutils.so::android::String16::String16` | 通过过程链接表转发对 libutils.so::android::String16::String16 的调用。 | 已注释 | — |
| [0x16054](0x16054.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x16060](0x16060.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x16070](0x16070.c) | `<EXTERNAL>::android::Parcel::writeCString` | 通过过程链接表转发对 android::Parcel::writeCString 的调用。 | 已注释 | — |
| [0x1607c](0x1607c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x16088](0x16088.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x16094](0x16094.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x160a0](0x160a0.c) | `libutils.so::android::RefBase::~RefBase` | 通过过程链接表转发对 libutils.so::android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x160ac](0x160ac.c) | `<EXTERNAL>::android::Parcel::Parcel` | 通过过程链接表转发对 android::Parcel::Parcel 的调用。 | 已注释 | — |
| [0x160b8](0x160b8.c) | `std::operator<` | 通过过程链接表转发对 std::operator&lt; 的调用。 | 已注释 | — |
| [0x160c4](0x160c4.c) | `service_framework::Discoverer::Discoverer` | 通过过程链接表转发对 service\_framework::Discoverer::Discoverer 的调用。 | 已注释 | — |
| [0x160d0](0x160d0.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x160dc](0x160dc.c) | `libutils.so::android::RefBase::RefBase` | 通过过程链接表转发对 libutils.so::android::RefBase::RefBase 的调用。 | 已注释 | — |
| [0x160e8](0x160e8.c) | `<EXTERNAL>::android::Parcel::readStrongBinder` | 通过过程链接表转发对 android::Parcel::readStrongBinder 的调用。 | 已注释 | — |
| [0x160f4](0x160f4.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x16100](0x16100.c) | `<EXTERNAL>::std::__throw_logic_error` | 通过过程链接表转发对 std::\_\_throw\_logic\_error 的调用。 | 已注释 | — |
| [0x1610c](0x1610c.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x16118](0x16118.c) | `<EXTERNAL>::android::BBinder::~BBinder` | 通过过程链接表转发对 android::BBinder::\~BBinder 的调用。 | 已注释 | — |
| [0x16124](0x16124.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x16140](0x16140.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x1614c](0x1614c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x16158](0x16158.c) | `<EXTERNAL>::dup` | 通过过程链接表转发对 dup 的调用。 | 已注释 | — |
| [0x16164](0x16164.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x16170](0x16170.c) | `libutils.so::android::String8::String8` | 通过过程链接表转发对 libutils.so::android::String8::String8 的调用。 | 已注释 | — |
| [0x1618c](0x1618c.c) | `<EXTERNAL>::android::ProcessState::self` | 通过过程链接表转发对 android::ProcessState::self 的调用。 | 已注释 | — |
| [0x16198](0x16198.c) | `<EXTERNAL>::android::BBinder::onTransact` | 通过过程链接表转发对 android::BBinder::onTransact 的调用。 | 已注释 | — |
| [0x161a4](0x161a4.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x161b0](0x161b0.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x161bc](0x161bc.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x161c8](0x161c8.c) | `<EXTERNAL>::gnu_get_libc_version` | 通过过程链接表转发对 gnu\_get\_libc\_version 的调用。 | 已注释 | — |
| [0x161d4](0x161d4.c) | `service_framework::IPCBoolArray::~IPCBoolArray` | 通过过程链接表转发对 service\_framework::IPCBoolArray::\~IPCBoolArray 的调用。 | 已注释 | — |
| [0x161e0](0x161e0.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x161ec](0x161ec.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x161f8](0x161f8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x16204](0x16204.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x16210](0x16210.c) | `entry` | 实现 entry：处理相关业务逻辑；调用 FUN\_000170f4、std::\_\_cxx11::string::\_S\_copy\_chars、FUN\_00017262、std::\_\_cxx11::string::\_M\_dispose，使用字符串 "Binder"，并访问全局量 PTR\_FUN\_0001740c\_1\_0002f214。 | 已确认（静态）、重点复核 | — |
| [0x16254](0x16254.c) | `FUN_00016254` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x16278](0x16278.c) | `FUN_00016278` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162a4](0x162a4.c) | `FUN_000162a4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162d8](0x162d8.c) | `_FINI_0` | ELF 退出清理，0x2f21c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x161f8 调用 \_\_cxa\_finalize，再调用 0x16278 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x16318](0x16318.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1631c](0x1631c.c) | `FUN_0001631c` | 内部函数：中止执行流程或报告断言失败；调用 android::String8::String8、\_\_android\_log\_print、gettimeofday、\_\_assert\_fail、AutoTrace::AutoTrace，使用字符串 "tag"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x163f4](0x163f4.c) | `FUN_000163f4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_android\_log\_print、gettimeofday、android::String8::\~String8，使用字符串 "\[%s\]\[%s\] \[-OUT-\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16468](0x16468.c) | `service_framework::Discoverer::Discoverer` | 构造 Discoverer 对象。 | 已注释 | — |
| [0x164ac](0x164ac.c) | `service_framework::Discoverer::self` | 实现 self：处理相关业务逻辑；调用 service\_framework::Discoverer::self、DataMemoryBarrier、\_\_cxa\_guard\_acquire、Discoverer、\_\_cxa\_guard\_release，操作全局量 DAT\_0002f220、DAT\_0002f224，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x164e4](0x164e4.c) | `FUN_000164e4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16520](0x16520.c) | `service_framework::Discoverer::bindTo` | 实现 bindTo：初始化、分配或创建对象并建立所需关联；调用 service\_framework::Discoverer::bindTo、FUN\_0001631c、FUN\_000170f4、std::\_\_cxx11::string::string、FUN\_000172e0，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x165dc](0x165dc.c) | `service_framework::Discoverer::bindTo` | 实现 bindTo：初始化、分配或创建对象并建立所需关联；调用 service\_framework::Discoverer::bindTo、FUN\_0001631c、FUN\_000170f4、std::\_\_cxx11::string::string、FUN\_000172e0，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16690](0x16690.c) | `service_framework::IPCInt32::serialization` | 通过表中偏移 0xc 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001669a） 按原厂 ELF（Thumb）反汇编至警告点：0x1669a: 0x6698 ldr r3, \[r3, #0xc\]；0x669a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1669c](0x1669c.c) | `service_framework::IPCInt32::deserialization` | 实现 deserialization：处理相关业务逻辑；调用 service\_framework::IPCInt32::deserialization，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x166ac](0x166ac.c) | `service_framework::IPCInt64::serialization` | 实现 serialization：处理相关业务逻辑；调用 service\_framework::IPCInt64::serialization，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000166be） 按原厂 ELF（Thumb）反汇编至警告点：0x166be: 0x66b0 ldr r4, \[r3, #0x10\]；0x66b8 mov r1, r4；0x66be bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x166c0](0x166c0.c) | `service_framework::IPCInt64::deserialization` | 实现 deserialization：处理相关业务逻辑；调用 service\_framework::IPCInt64::deserialization，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x166d2](0x166d2.c) | `service_framework::IPCBool::serialization` | 通过表中偏移 0xc 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x000166dc） 按原厂 ELF（Thumb）反汇编至警告点：0x166dc: 0x66da ldr r3, \[r3, #0xc\]；0x66dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x166de](0x166de.c) | `service_framework::IPCBool::deserialization` | 实现 deserialization：处理相关业务逻辑；调用 service\_framework::IPCBool::deserialization，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x166f4](0x166f4.c) | `service_framework::IPCDouble::serialization` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x000166fe） 按原厂 ELF（Thumb）反汇编至警告点：0x166fe: 0x66fc ldr r3, \[r3, #0x18\]；0x66fe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16700](0x16700.c) | `service_framework::IPCDouble::deserialization` | 实现 deserialization：处理相关业务逻辑；调用 service\_framework::IPCDouble::deserialization，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16712](0x16712.c) | `service_framework::IPCFileDescriptor::serialization` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001671c） 按原厂 ELF（Thumb）反汇编至警告点：0x1671c: 0x671a ldr r3, \[r3, #0x20\]；0x671c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1671e](0x1671e.c) | `service_framework::IPCBoolArray::serialization` | 实现 serialization：处理相关业务逻辑；调用 service\_framework::IPCBoolArray::serialization，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16748](0x16748.c) | `service_framework::IPCIntArray::serialization` | 实现 serialization：处理相关业务逻辑；调用 service\_framework::IPCIntArray::serialization，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001676c） 按原厂 ELF（Thumb）反汇编至警告点：0x1676c: 0x676a ldr r3, \[r3, #8\]；0x676c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16770](0x16770.c) | `service_framework::IPCUIntArray::serialization` | 实现 serialization：处理相关业务逻辑；调用 service\_framework::IPCUIntArray::serialization，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00016794） 按原厂 ELF（Thumb）反汇编至警告点：0x16794: 0x6792 ldr r3, \[r3, #8\]；0x6794 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16798](0x16798.c) | `service_framework::IPCUCharArray::serialization` | 实现 serialization：处理相关业务逻辑；调用 service\_framework::IPCUCharArray::serialization，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000167ba） 按原厂 ELF（Thumb）反汇编至警告点：0x167ba: 0x67b8 ldr r3, \[r3, #8\]；0x67ba bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x167be](0x167be.c) | `service_framework::IPCString::deserialization` | 实现 deserialization：处理相关业务逻辑；调用 service\_framework::IPCString::deserialization，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x167da](0x167da.c) | `service_framework::IPCFileDescriptor::~IPCFileDescriptor` | 析构 IPCFileDescriptor 对象。 | 已注释 | — |
| [0x167dc](0x167dc.c) | `service_framework::IPCBool::~IPCBool` | 析构 IPCBool 对象。 | 已注释 | — |
| [0x167de](0x167de.c) | `service_framework::IPCInt64::~IPCInt64` | 析构 IPCInt64 对象。 | 已注释 | — |
| [0x167e0](0x167e0.c) | `service_framework::IPCDouble::~IPCDouble` | 析构 IPCDouble 对象。 | 已注释 | — |
| [0x167e2](0x167e2.c) | `service_framework::IPCInt32::~IPCInt32` | 析构 IPCInt32 对象。 | 已注释 | — |
| [0x167e4](0x167e4.c) | `service_framework::IPCString::~IPCString` | 析构 IPCString 对象。 | 已注释 | — |
| [0x16808](0x16808.c) | `service_framework::IPCFileDescriptor::deserialization` | 实现 deserialization：处理相关业务逻辑；调用 service\_framework::IPCFileDescriptor::deserialization、dup，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1681c](0x1681c.c) | `service_framework::IPCBoolArray::~IPCBoolArray` | 析构 IPCBoolArray 对象。 | 已注释 | — |
| [0x1682c](0x1682c.c) | `service_framework::IPCIntArray::~IPCIntArray` | 析构 IPCIntArray 对象。 | 已注释 | — |
| [0x1683c](0x1683c.c) | `service_framework::IPCUIntArray::~IPCUIntArray` | 析构 IPCUIntArray 对象。 | 已注释 | — |
| [0x1684c](0x1684c.c) | `service_framework::IPCUCharArray::~IPCUCharArray` | 析构 IPCUCharArray 对象。 | 已注释 | — |
| [0x1685c](0x1685c.c) | `service_framework::IPCBoolArray::~IPCBoolArray` | 析构 IPCBoolArray 对象。 | 已注释 | — |
| [0x16870](0x16870.c) | `service_framework::IPCIntArray::~IPCIntArray` | 析构 IPCIntArray 对象。 | 已注释 | — |
| [0x16884](0x16884.c) | `service_framework::IPCUIntArray::~IPCUIntArray` | 析构 IPCUIntArray 对象。 | 已注释 | — |
| [0x16898](0x16898.c) | `service_framework::IPCUCharArray::~IPCUCharArray` | 析构 IPCUCharArray 对象。 | 已注释 | — |
| [0x168ac](0x168ac.c) | `service_framework::IPCFileDescriptor::~IPCFileDescriptor` | 析构 IPCFileDescriptor 对象。 | 已注释 | — |
| [0x168ba](0x168ba.c) | `service_framework::IPCBool::~IPCBool` | 析构 IPCBool 对象。 | 已注释 | — |
| [0x168c8](0x168c8.c) | `service_framework::IPCInt64::~IPCInt64` | 析构 IPCInt64 对象。 | 已注释 | — |
| [0x168d6](0x168d6.c) | `service_framework::IPCDouble::~IPCDouble` | 析构 IPCDouble 对象。 | 已注释 | — |
| [0x168e4](0x168e4.c) | `service_framework::IPCInt32::~IPCInt32` | 析构 IPCInt32 对象。 | 已注释 | — |
| [0x168f2](0x168f2.c) | `service_framework::IPCString::~IPCString` | 析构 IPCString 对象。 | 已注释 | — |
| [0x16908](0x16908.c) | `service_framework::IPCString::serialization` | 实现 serialization：处理相关业务逻辑；调用 service\_framework::IPCString::serialization、\_\_android\_log\_print，使用字符串 "writeCString fail."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16930](0x16930.c) | `service_framework::IPCBoolArray::deserialization` | 实现 deserialization：中止执行流程或报告断言失败；调用 service\_framework::IPCBoolArray::deserialization、malloc、\_\_assert\_fail，使用字符串 "value!=NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16988](0x16988.c) | `service_framework::IPCIntArray::deserialization` | 实现 deserialization：中止执行流程或报告断言失败；调用 service\_framework::IPCIntArray::deserialization、malloc、\_\_assert\_fail，使用字符串 "value!=NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000169c8） 按原厂 ELF（Thumb）反汇编至警告点：0x169c8: 0x69c6 ldr r3, \[r3, #8\]；0x69c8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x169d8](0x169d8.c) | `service_framework::IPCUIntArray::deserialization` | 实现 deserialization：中止执行流程或报告断言失败；调用 service\_framework::IPCUIntArray::deserialization、malloc、\_\_assert\_fail，使用字符串 "value!=NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00016a18） 按原厂 ELF（Thumb）反汇编至警告点：0x16a18: 0x6a16 ldr r3, \[r3, #8\]；0x6a18 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16a28](0x16a28.c) | `service_framework::IPCUCharArray::deserialization` | 实现 deserialization：中止执行流程或报告断言失败；调用 service\_framework::IPCUCharArray::deserialization、malloc、\_\_assert\_fail，使用字符串 "value!=NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00016a66） 按原厂 ELF（Thumb）反汇编至警告点：0x16a66: 0x6a64 ldr r3, \[r3, #8\]；0x6a66 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16a78](0x16a78.c) | `service_framework::IPCBoolArray::IPCBoolArray` | 构造 IPCBoolArray 对象。 | 已注释 | — |
| [0x16a94](0x16a94.c) | `service_framework::IPCBoolArray::base` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x16a98](0x16a98.c) | `service_framework::IPCBoolArray::init` | 实现 init：中止执行流程或报告断言失败；调用 service\_framework::IPCBoolArray::init、malloc、\_\_assert\_fail，使用字符串 "size&gt;0"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16af8](0x16af8.c) | `service_framework::IPCBoolArray::size` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x16afc](0x16afc.c) | `service_framework::IPCBoolArray::operator[]` | IPCBoolArray：按下标访问元素。 | 已注释 | — |
| [0x16b4c](0x16b4c.c) | `service_framework::IPCIntArray::IPCIntArray` | 构造 IPCIntArray 对象。 | 已注释 | — |
| [0x16b68](0x16b68.c) | `service_framework::IPCIntArray::base` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x16b6c](0x16b6c.c) | `service_framework::IPCIntArray::init` | 实现 init：中止执行流程或报告断言失败；调用 service\_framework::IPCIntArray::init、malloc、memcpy、\_\_assert\_fail，使用字符串 "size&gt;0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16bcc](0x16bcc.c) | `service_framework::IPCIntArray::size` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x16bd0](0x16bd0.c) | `service_framework::IPCIntArray::operator[]` | IPCIntArray：按下标访问元素。 | 已注释 | — |
| [0x16c24](0x16c24.c) | `service_framework::IPCUIntArray::IPCUIntArray` | 构造 IPCUIntArray 对象。 | 已注释 | — |
| [0x16c40](0x16c40.c) | `service_framework::IPCUIntArray::base` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x16c44](0x16c44.c) | `service_framework::IPCUIntArray::init` | 实现 init：中止执行流程或报告断言失败；调用 service\_framework::IPCUIntArray::init、malloc、memcpy、\_\_assert\_fail，使用字符串 "size&gt;0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16ca4](0x16ca4.c) | `service_framework::IPCUIntArray::size` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x16ca8](0x16ca8.c) | `service_framework::IPCUIntArray::operator[]` | IPCUIntArray：按下标访问元素。 | 已注释 | — |
| [0x16cfc](0x16cfc.c) | `service_framework::IPCUCharArray::IPCUCharArray` | 构造 IPCUCharArray 对象。 | 已注释 | — |
| [0x16d18](0x16d18.c) | `service_framework::IPCUCharArray::base` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x16d1c](0x16d1c.c) | `service_framework::IPCUCharArray::init` | 实现 init：中止执行流程或报告断言失败；调用 service\_framework::IPCUCharArray::init、malloc、memcpy、\_\_assert\_fail，使用字符串 "size&gt;0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d7c](0x16d7c.c) | `service_framework::IPCUCharArray::size` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x16d80](0x16d80.c) | `service_framework::IPCUCharArray::operator[]` | IPCUCharArray：按下标访问元素。 | 已注释 | — |
| [0x16dd4](0x16dd4.c) | `service_framework::Announcer::Announcer` | 构造 Announcer 对象。 | 已注释 | — |
| [0x16e18](0x16e18.c) | `service_framework::Announcer::self` | 实现 self：处理相关业务逻辑；调用 service\_framework::Announcer::self、DataMemoryBarrier、\_\_cxa\_guard\_acquire、Announcer、\_\_cxa\_guard\_release，操作全局量 DAT\_0002f228、DAT\_0002f22c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16e50](0x16e50.c) | `FUN_00016e50` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16e8c](0x16e8c.c) | `service_framework::Announcer::publish` | 实现 publish：设置、写入或发送数据；调用 service\_framework::Announcer::publish、FUN\_0001631c、FUN\_000170f4、std::\_\_cxx11::string::string、FUN\_000172cc，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16f30](0x16f30.c) | `service_framework::Announcer::publish` | 实现 publish：设置、写入或发送数据；调用 service\_framework::Announcer::publish、FUN\_0001631c、FUN\_000170f4、std::\_\_cxx11::string::string、FUN\_000172cc，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16fd0](0x16fd0.c) | `FUN_00016fd0` | 内部函数：作为内部辅助例程执行数据处理；调用 sem\_init，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ff0](0x16ff0.c) | `FUN_00016ff0` | 内部函数：作为内部辅助例程执行数据处理；调用 sem\_destroy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ffc](0x16ffc.c) | `FUN_00016ffc` | 内部函数：作为内部辅助例程执行数据处理；调用 gnu\_get\_libc\_version、strcmp、clock\_gettime、sem\_timedwait、sem\_clockwait，使用字符串 "2.30"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170a6](0x170a6.c) | `FUN_000170a6` | 内部函数：作为内部辅助例程执行数据处理；调用 sem\_post，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170b4](0x170b4.c) | `FUN_000170b4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_init，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170c2](0x170c2.c) | `FUN_000170c2` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_destroy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170d6](0x170d6.c) | `FUN_000170d6` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x170e6](0x170e6.c) | `FUN_000170e6` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x170f4](0x170f4.c) | `FUN_000170f4` | 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit，操作全局量 DAT\_0002f230、DAT\_0002f240，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1716c](0x1716c.c) | `FUN_0001716c` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::\_M\_dispose、operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17192](0x17192.c) | `FUN_00017192` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001716c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x171a0](0x171a0.c) | `FUN_000171a0` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_new、std::\_\_cxx11::string::string、std::\_\_cxx11::string::compare、std::\_Rb\_tree\_decrement、std::\_\_cxx11::string::\_M\_dispose，操作全局量 LAB\_0001720c、LAB\_0001722c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17262](0x17262.c) | `FUN_00017262` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、FUN\_000171a0、std::\_\_cxx11::string::\_M\_dispose。 | 已确认（静态）、重点复核 | — |
| [0x17290](0x17290.c) | `FUN_00017290` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::compare，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x172cc](0x172cc.c) | `FUN_000172cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x172e0](0x172e0.c) | `FUN_000172e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x172f4](0x172f4.c) | `FUN_000172f4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17330](0x17330.c) | `FUN_00017330` | 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、operator\_new、FUN\_00017f94、\_\_cxa\_guard\_release，操作全局量 DAT\_0002f250、DAT\_0002f260，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1740c](0x1740c.c) | `FUN_0001740c` | 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、operator\_new、FUN\_0001934c、\_\_cxa\_guard\_release，操作全局量 DAT\_0002f24c、DAT\_0002f258，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x174e8](0x174e8.c) | `FUN_000174e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_LAB\_000174ac\_1\_0002df98，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17534](0x17534.c) | `FUN_00017534` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_LAB\_000174f8\_1\_0002dfc4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17554](0x17554.c) | `FUN_00017554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17598](0x17598.c) | `FUN_00017598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00017d84、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_00017598\_1\_0002dff0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x175e4](0x175e4.c) | `FUN_000175e4` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x175f8](0x175f8.c) | `FUN_000175f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00017b94、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_00017598\_1\_0002dff0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17644](0x17644.c) | `FUN_00017644` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00017c64、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_00017598\_1\_0002dff0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x176f0](0x176f0.c) | `FUN_000176f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、\_\_android\_log\_print、std::\_\_cxx11::string::\_M\_dispose、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x177f4](0x177f4.c) | `FUN_000177f4` | 返回表达式 param\_1 + 0xc 的值。 | 已注释 | — |
| [0x177f8](0x177f8.c) | `FUN_000177f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_00017900\_1\_0002e008，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17860](0x17860.c) | `FUN_00017860` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、FUN\_0001631c、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_LAB\_0001792c\_1\_0002e028，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x178c4](0x178c4.c) | `FUN_000178c4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17900](0x17900.c) | `FUN_00017900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000178c4、std::\_\_cxx11::string::\_M\_dispose，操作全局量 PTR\_LAB\_0001792c\_1\_0002e028、PTR\_FUN\_00017900\_1\_0002e008，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17934](0x17934.c) | `FUN_00017934` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x179b4](0x179b4.c) | `FUN_000179b4` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x179da](0x179da.c) | `FUN_000179da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170b4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17a08](0x17a08.c) | `FUN_00017a08` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、getpid、\_\_cxa\_guard\_release，操作全局量 DAT\_0002f264、DAT\_0002f268，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17a44](0x17a44.c) | `FUN_00017a44` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17a7e](0x17a7e.c) | `FUN_00017a7e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017a44，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17a8e](0x17a8e.c) | `FUN_00017a8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017a44、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17abe](0x17abe.c) | `FUN_00017abe` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_new、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000179b4，操作全局量 LAB\_00017b8a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17b94](0x17b94.c) | `FUN_00017b94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00017a08、operator\_new、FUN\_000177f8、FUN\_000170d6，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17c64](0x17c64.c) | `FUN_00017c64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00017a08、std::\_\_cxx11::string::string、operator\_new、FUN\_00017860，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17d48](0x17d48.c) | `FUN_00017d48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000179b4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17d84](0x17d84.c) | `FUN_00017d84` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0001631c、\_\_assert\_fail、service\_framework\_binder::ClientsManager::destory、FUN\_000177f4、FUN\_000170d6，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17e3c](0x17e3c.c) | `FUN_00017e3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000170d6、FUN\_00017d48、\_\_android\_log\_print、FUN\_000170e6，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17ee0](0x17ee0.c) | `FUN_00017ee0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000170d6、FUN\_00017d48、\_\_android\_log\_print、operator\_new，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17f94](0x17f94.c) | `FUN_00017f94` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_FUN\_00018250\_1\_0002e050，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17fa8](0x17fa8.c) | `FUN_00017fa8` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x17fbe](0x17fbe.c) | `FUN_00017fbe` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17fd8](0x17fd8.c) | `FUN_00017fd8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0001631c、android::ProcessState::self、android::ProcessState::setProcessName、FUN\_00017fbe、android::ProcessState::startThreadPool，使用字符串 "\[ServiceFramework\]"。 | 已确认（静态）、重点复核 | — |
| [0x18038](0x18038.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 std::\_\_cxx11::string::\_M\_dispose、operator\_delete，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18060](0x18060.c) | `FUN_00018060` | 内部函数：作为内部辅助例程执行数据处理；调用 \_M\_erase，操作全局量 PTR\_FUN\_00018060\_1\_0002e040，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18084](0x18084.c) | `FUN_00018084` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x18098](0x18098.c) | `FUN_00018098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017a7e、operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x180be](0x180be.c) | `FUN_000180be` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete、std::\_\_cxx11::string::\_M\_dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18124](0x18124.c) | `FUN_00018124` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong、FUN\_000170c2、FUN\_00018060、std::\_\_cxx11::string::\_M\_dispose、FUN\_000180be，操作全局量 DAT\_0002e088、PTR\_FUN\_0001beb0\_1\_0002e16c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x181cc](0x181cc.c) | `FUN_000181cc` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00018124、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1820e](0x1820e.c) | `FUN_0001820e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000181cc、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1823e](0x1823e.c) | `FUN_0001823e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000181cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18250](0x18250.c) | `FUN_00018250` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00018f64、std::\_\_cxx11::string::string、FUN\_000192b0、std::\_\_cxx11::string::\_M\_dispose，使用字符串 "\[ServiceFramework\]"，并访问全局量 LAB\_00018316，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x183a0](0x183a0.c) | `FUN_000183a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00018f64、std::\_\_cxx11::string::string、FUN\_000192b0、std::\_\_cxx11::string::\_M\_dispose，使用字符串 "\[ServiceFramework\]"，并访问全局量 LAB\_00018488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18538](0x18538.c) | `FUN_00018538` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18568](0x18568.c) | `FUN_00018568` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001bef2、android::Parcel::readInt32、FUN\_0001bf68、\_\_android\_log\_print、FUN\_00017e3c，使用字符串 "\[ServiceFramework\]\[ServiceProxy\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18634](0x18634.c) | `FUN_00018634` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18654](0x18654.c) | `FUN_00018654` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase，操作全局量 PTR\_FUN\_0001878c\_1\_0002e430、PTR\_LAB\_00018f0c\_1\_0002e458，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18680](0x18680.c) | `FUN_00018680` | 内部函数：作为内部辅助例程执行数据处理；调用 android::BBinder::BBinder，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x186a0](0x186a0.c) | `FUN_000186a0` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BBinder::BBinder，操作全局量 PTR\_queryLocalInterface\_0002e580、PTR\_LAB\_00018e6c\_1\_0002e5e0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x186dc](0x186dc.c) | `FUN_000186dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00018f64、FUN\_000191f4、android::Parcel::Parcel、FUN\_000170d6，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1878c](0x1878c.c) | `FUN_0001878c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、\_\_android\_log\_print、FUN\_000186dc、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x187e0](0x187e0.c) | `FUN_000187e0` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x187f6](0x187f6.c) | `FUN_000187f6` | 内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::Parcel、FUN\_0001bed0、FUN\_0001bf14、FUN\_000170d6、FUN\_000170e6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18886](0x18886.c) | `FUN_00018886` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x188a0](0x188a0.c) | `FUN_000188a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、android::Parcel::Parcel、android::String16::String16、android::defaultServiceManager、\_\_android\_log\_print，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x189ec](0x189ec.c) | `FUN_000189ec` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18a26](0x18a26.c) | `FUN_00018a26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000189ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18a38](0x18a38.c) | `FUN_00018a38` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、FUN\_0001bd90、std::\_\_cxx11::string::\_M\_dispose、\_\_android\_log\_print、FUN\_000187e0，使用字符串 "ipc call fail,sub service proxy is null!!!,su…"，并访问全局量 LAB\_00018a86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18ad0](0x18ad0.c) | `FUN_00018ad0` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0001631c、std::\_\_cxx11::string::string、FUN\_0001bd90、std::\_\_cxx11::string::\_M\_dispose、android::Parcel::Parcel，使用字符串 "\[ServiceFramework\]"，并访问全局量 LAB\_00018baa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18c9c](0x18c9c.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Alloc_node>` | 实现 \_M\_copy&lt;std::\_Rb\_tree&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,void\*(\*)()&gt;,std::…：查询、读取或获取所需数据；调用 operator\_new、std::\_\_cxx11::string::string，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d28](0x18d28.c) | `FUN_00018d28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000179da、FUN\_0001ba7c、std::\_\_cxx11::string::string、FUN\_000170b4、operator\_new，操作全局量 DAT\_0002e088、PTR\_FUN\_00018060\_1\_0002e040，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18e64](0x18e64.c) | `FUN_00018e64` | 内部函数：作为内部辅助例程执行数据处理；调用 block、android::BBinder::\~BBinder、android::RefBase::\~RefBase，操作全局量 PTR\_queryLocalInterface\_0002e580、PTR\_LAB\_00018e6c\_1\_0002e5e0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f04](0x18f04.c) | `FUN_00018f04` | 内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::\~RefBase，操作全局量 PTR\_FUN\_0001878c\_1\_0002e430、PTR\_LAB\_00018f0c\_1\_0002e458，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f48](0x18f48.c) | `FUN_00018f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170b4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f64](0x18f64.c) | `FUN_00018f64` | 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、FUN\_00018f48、\_\_cxa\_guard\_release、\_\_aeabi\_atexit，操作全局量 DAT\_0002f26c、DAT\_0002f270，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18fc4](0x18fc4.c) | `FUN_00018fc4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18fe6](0x18fe6.c) | `FUN_00018fe6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001823e、std::\_\_cxx11::string::\_M\_dispose、operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19016](0x19016.c) | `FUN_00019016` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018fe6、FUN\_000170c2，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1902c](0x1902c.c) | `std::operator<` | std：比较两个值的先后次序。 | 已注释 | — |
| [0x19036](0x19036.c) | `FUN_00019036` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_new、std::\_\_cxx11::string::string、FUN\_00018fc4、FUN\_0001823e、std::\_\_cxx11::string::\_M\_dispose，操作全局量 LAB\_000190a0、LAB\_000190c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x190fc](0x190fc.c) | `FUN_000190fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000170d6、std::\_\_cxx11::string::string、FUN\_00018fc4、FUN\_00019036，使用字符串 "\[ServiceFramework\]"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19174](0x19174.c) | `FUN_00019174` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000191e2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x191f4](0x191f4.c) | `FUN_000191f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000170d6、FUN\_00019174、FUN\_00018fe6、std::\_Rb\_tree\_increment，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x192b0](0x192b0.c) | `FUN_000192b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000170d6、operator\_new、FUN\_00018fc4、FUN\_000170e6，使用字符串 "\[ServiceFramework\]"，并访问全局量 DAT\_0001d004，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1934c](0x1934c.c) | `FUN_0001934c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_FUN\_000194a0\_1\_0002e094，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x193b4](0x193b4.c) | `FUN_000193b4` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0001631c、android::ProcessState::self、android::ProcessState::setProcessName、FUN\_00017fbe、android::ProcessState::startThreadPool，使用字符串 "\[ServiceFramework\]"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x194a0](0x194a0.c) | `FUN_000194a0` | 内部函数：作为内部辅助例程执行数据处理；调用 android::defaultServiceManager、operator\_new、FUN\_0001a838、android::RefBase::incStrong、android::String16::String16，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19618](0x19618.c) | `FUN_00019618` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19648](0x19648.c) | `FUN_00019648` | 内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::Parcel、android::Parcel::writeInt32、android::Parcel::writeCString、std::\_\_cxx11::string::\_M\_dispose、\_\_android\_log\_print，使用字符串 "\[ServiceFramework\]\[NotifierManager\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19740](0x19740.c) | `FUN_00019740` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0002e64c、DAT\_0002e6c8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x197ec](0x197ec.c) | `FUN_000197ec` | 内部函数：作为内部辅助例程执行数据处理；调用 block，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1983c](0x1983c.c) | `FUN_0001983c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170b4，操作全局量 PTR\_FUN\_00019c78\_1\_0002e0cc，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19868](0x19868.c) | `FUN_00019868` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19884](0x19884.c) | `FUN_00019884` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1989e](0x1989e.c) | `FUN_0001989e` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x198ba](0x198ba.c) | `FUN_000198ba` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x198e4](0x198e4.c) | `FUN_000198e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、android::Parcel::Parcel、FUN\_000170d6、FUN\_000198ba、\_\_android\_log\_print，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x199a0](0x199a0.c) | `FUN_000199a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、android::Parcel::Parcel、FUN\_000170d6、FUN\_000198ba、\_\_android\_log\_print，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a7c](0x19a7c.c) | `FUN_00019a7c` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_Rb\_tree\_increment、std::\_Rb\_tree\_rebalance\_for\_erase、FUN\_00019884、operator\_delete，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19aac](0x19aac.c) | `FUN_00019aac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、\_\_android\_log\_print、FUN\_000170d6、FUN\_000198ba、FUN\_00019a7c，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19b3c](0x19b3c.c) | `FUN_00019b3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000198ba、\_\_android\_log\_print、notifier、FUN\_00019a7c，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19ba8](0x19ba8.c) | `FUN_00019ba8` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_new、FUN\_0001989e、std::\_Rb\_tree\_decrement、FUN\_00019884、operator\_delete，操作全局量 LAB\_00019bfe、LAB\_00019c1a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19c50](0x19c50.c) | `FUN_00019c50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019884、operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19c78](0x19c78.c) | `FUN_00019c78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019c50、FUN\_000170c2，操作全局量 PTR\_FUN\_00019c78\_1\_0002e0cc，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19c9c](0x19c9c.c) | `FUN_00019c9c` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x19cb0](0x19cb0.c) | `std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>::_Rb_tree` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x19cf4](0x19cf4.c) | `FUN_00019cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019740、FUN\_00019868、\_Rb\_tree、FUN\_0001631c、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_LAB\_00019f7c\_1\_0002e7cc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19d80](0x19d80.c) | `FUN_00019d80` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN\_00019740、FUN\_00019868、\_Rb\_tree、FUN\_0001631c，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_DAT\_0002e0b0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19e1c](0x19e1c.c) | `FUN_00019e1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00019868、operator\_new、FUN\_00019d80、android::RefBase::incStrong，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19f74](0x19f74.c) | `FUN_00019f74` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00018060、FUN\_00018886、FUN\_000197ec、android::RefBase::\~RefBase，操作全局量 PTR\_FUN\_00019aac\_1\_0002e7b0、PTR\_LAB\_00019f82\_1\_0002e7f8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19fd8](0x19fd8.c) | `FUN_00019fd8` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_throw\_logic\_error、FUN\_000170d6、operator\_new、std::\_\_detail::\_List\_node\_base::\_M\_hook、FUN\_000170e6，使用字符串 "basic\_string::\_M\_construct null not valid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a02c](0x1a02c.c) | `FUN_0001a02c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170d6、operator\_new、std::\_\_detail::\_List\_node\_base::\_M\_hook、FUN\_000170e6，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a05c](0x1a05c.c) | `FUN_0001a05c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170d6、std::\_\_detail::\_List\_node\_base::\_M\_unhook、operator\_delete、FUN\_000170e6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a0a2](0x1a0a2.c) | `FUN_0001a0a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170d6、FUN\_000170a6、FUN\_000170e6，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a0cc](0x1a0cc.c) | `FUN_0001a0cc` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a106](0x1a106.c) | `FUN_0001a106` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001a0cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a116](0x1a116.c) | `FUN_0001a116` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001a0cc、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a148](0x1a148.c) | `FUN_0001a148` | 内部函数：中止执行流程或报告断言失败；调用 android::IPCThreadState::self、android::IPCThreadState::getCallingPid、android::Parcel::readStrongBinder、FUN\_00019868、FUN\_00019e1c，使用字符串 "\[ServiceFramework\]\[ServiceCarrier\]"，并访问全局量 LAB\_0001a2a4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1a6a0](0x1a6a0.c) | `FUN_0001a6a0` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BBinder::BBinder、FUN\_0001983c、FUN\_0001ba7c、\_Rb\_tree，使用字符串 "\[ServiceFramework\]"，并访问全局量 DAT\_0002e824，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a838](0x1a838.c) | `FUN_0001a838` | 将调用转交给 FUN\_0001a6a0。 | 已注释 | — |
| [0x1a84c](0x1a84c.c) | `FUN_0001a84c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator\_delete、FUN\_000170c2，操作全局量 PTR\_queryLocalInterface\_0002e958、PTR\_LAB\_0001a970\_1\_0002e9c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a968](0x1a968.c) | `FUN_0001a968` | 将调用转交给 FUN\_0001a84c。 | 已注释 | — |
| [0x1aa24](0x1aa24.c) | `FUN_0001aa24` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase，操作全局量 PTR\_LAB\_0001a9a4\_1\_0002ea60、PTR\_LAB\_0001b150\_1\_0002ea88，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aa50](0x1aa50.c) | `FUN_0001aa50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、android::Parcel::Parcel、android::String16::String16、android::defaultServiceManager、android::RefBase::incStrong，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ac38](0x1ac38.c) | `FUN_0001ac38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、\_\_android\_log\_print、FUN\_000187e0、android::Parcel::Parcel、android::Parcel::writeCString，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aecc](0x1aecc.c) | `FUN_0001aecc` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BBinder::BBinder、std::\_\_cxx11::string::string、FUN\_0001983c、\_Rb\_tree，使用字符串 "\[ServiceFramework\]"，并访问全局量 DAT\_0002e9fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b05a](0x1b05a.c) | `FUN_0001b05a` | 将调用转交给 FUN\_0001aecc。 | 已注释 | — |
| [0x1b074](0x1b074.c) | `FUN_0001b074` | 内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、FUN\_0001b05a、\_\_cxa\_guard\_release、\_\_aeabi\_atexit，操作全局量 DAT\_0002f2a0、DAT\_0002f2a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b148](0x1b148.c) | `FUN_0001b148` | 内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::\~RefBase，操作全局量 PTR\_LAB\_0001a9a4\_1\_0002ea60、PTR\_LAB\_0001b150\_1\_0002ea88，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b29c](0x1b29c.c) | `FUN_0001b29c` | 内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::decStrong、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 PTR\_queryLocalInterface\_0002ebd0、PTR\_LAB\_0001b2aa\_1\_0002ec48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b2f0](0x1b2f0.c) | `FUN_0001b2f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001bef2、android::Parcel::readInt32、FUN\_0001bf68、\_\_android\_log\_print、FUN\_00017e3c，使用字符串 "\[ServiceFramework\]\[SubServiceProxy\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b3c0](0x1b3c0.c) | `FUN_0001b3c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、\_\_android\_log\_print、std::\_\_cxx11::string::string、std::\_\_cxx11::string::\_M\_dispose、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b458](0x1b458.c) | `FUN_0001b458` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、std::\_\_cxx11::string::string，操作全局量 PTR\_FUN\_0001b3c0\_1\_0002ece4、PTR\_LAB\_0001ba40\_1\_0002ed0c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b490](0x1b490.c) | `FUN_0001b490` | 内部函数：作为内部辅助例程执行数据处理；调用 android::BBinder::BBinder，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b4b0](0x1b4b0.c) | `FUN_0001b4b0` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BBinder::BBinder，操作全局量 PTR\_queryLocalInterface\_0002ee34、PTR\_LAB\_0001b994\_1\_0002ee94，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b4ec](0x1b4ec.c) | `FUN_0001b4ec` | 返回表达式 param\_1 + 0x24 的值。 | 已注释 | — |
| [0x1b584](0x1b584.c) | `FUN_0001b584` | 内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::Parcel、FUN\_0001bed0、FUN\_0001bf14、FUN\_000170d6、FUN\_000170e6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b620](0x1b620.c) | `FUN_0001b620` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_000163f4、FUN\_000170c2、android::RefBase::decStrong、FUN\_00018060，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_0001b620\_1\_0002e14c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b6ac](0x1b6ac.c) | `FUN_0001b6ac` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1b6c0](0x1b6c0.c) | `FUN_0001b6c0` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、FUN\_00019868、operator\_new、FUN\_0001b4b0、android::RefBase::incStrong，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_0001b620\_1\_0002e14c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b838](0x1b838.c) | `FUN_0001b838` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、FUN\_00019868、operator\_new、FUN\_0001b4b0、android::RefBase::incStrong，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_0001b620\_1\_0002e14c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b98c](0x1b98c.c) | `FUN_0001b98c` | 内部函数：作为内部辅助例程执行数据处理；调用 block、android::BBinder::\~BBinder、android::RefBase::\~RefBase，操作全局量 PTR\_queryLocalInterface\_0002ee34、PTR\_LAB\_0001b994\_1\_0002ee94，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ba38](0x1ba38.c) | `FUN_0001ba38` | 内部函数：作为内部辅助例程执行数据处理；调用 block、std::\_\_cxx11::string::\_M\_dispose、android::RefBase::\~RefBase，操作全局量 PTR\_FUN\_0001b3c0\_1\_0002ece4、PTR\_LAB\_0001ba40\_1\_0002ed0c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ba7c](0x1ba7c.c) | `FUN_0001ba7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170b4、FUN\_0001631c、FUN\_000163f4，使用字符串 "\[ServiceFramework\]"，并访问全局量 PTR\_FUN\_0001beb0\_1\_0002e16c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bad0](0x1bad0.c) | `FUN_0001bad0` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bafe](0x1bafe.c) | `FUN_0001bafe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000189ec、std::\_\_cxx11::string::\_M\_dispose，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bb16](0x1bb16.c) | `FUN_0001bb16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000189ec、std::\_\_cxx11::string::\_M\_dispose、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bb38](0x1bb38.c) | `FUN_0001bb38` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_new、std::\_\_cxx11::string::string、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0001bbb8、LAB\_0001bbd2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bc08](0x1bc08.c) | `FUN_0001bc08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00019868、operator\_new、FUN\_0001b6c0、FUN\_00018886，使用字符串 "\[ServiceFramework\]"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bcb0](0x1bcb0.c) | `FUN_0001bcb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、FUN\_00019868、operator\_new、FUN\_0001b838、FUN\_00018886，使用字符串 "\[ServiceFramework\]"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bd54](0x1bd54.c) | `FUN_0001bd54` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::compare，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bd90](0x1bd90.c) | `FUN_0001bd90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000170d6、FUN\_0001bd54、\_\_android\_log\_print、FUN\_000189ec、DataMemoryBarrier，使用字符串 "\[ServiceFramework\]\[SubServiceProxyManager\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1be0c](0x1be0c.c) | `FUN_0001be0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001631c、std::\_\_cxx11::string::string、std::\_\_cxx11::string::\_M\_dispose、FUN\_000170d6、FUN\_0001bd54，使用字符串 "\[ServiceFramework\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1beb0](0x1beb0.c) | `FUN_0001beb0` | 内部函数：作为内部辅助例程执行数据处理；调用 std::\_\_cxx11::string::string、FUN\_0001be0c、std::\_\_cxx11::string::\_M\_dispose。 | 已确认（静态）、重点复核 | — |
| [0x1bed0](0x1bed0.c) | `FUN_0001bed0` | 内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::writeInt32。 | 已确认（静态）、重点复核 | — |
| [0x1bef2](0x1bef2.c) | `FUN_0001bef2` | 内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::readInt32，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bf14](0x1bf14.c) | `FUN_0001bf14` | 内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::writeCString、std::\_\_cxx11::string::\_M\_dispose、\_\_android\_log\_print、FUN\_00017534，使用字符串 "\[ServiceFramework\]\[UniversalSerialization\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bf68](0x1bf68.c) | `FUN_0001bf68` | 内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::readCString、strlen、std::\_\_cxx11::string::\_M\_create、std::\_\_cxx11::string::\_S\_copy\_chars、std::\_\_cxx11::string::compare，使用字符串 "\[ServiceFramework\]\[UniversalSerialization\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c02c](0x1c02c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
