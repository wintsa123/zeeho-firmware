<!-- index_readmes.py -->

# libspaccessory_manager.so.2.20.4 · ARM:LE:32:v8 · cc4424c08aca 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 33 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

建议从 0x11028 → 0x11038 → 0x111a4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10e68–0x1124c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10e68](0x10e68.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10e88](0x10e88.c) | `spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl` | 通过过程链接表转发对 spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl 的调用。 | 已注释 | — |
| [0x10e94](0x10e94.c) | `<EXTERNAL>::android::RefBase::incStrong` | 通过过程链接表转发对 android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x10ea0](0x10ea0.c) | `spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl` | 通过过程链接表转发对 spaccessorymanager::SPAccessoryManagerImpl::\~SPAccessoryManagerImpl 的调用。 | 已注释 | — |
| [0x10eac](0x10eac.c) | `<EXTERNAL>::accessory::AccessoryManager::AccessoryManager` | 通过过程链接表转发对 accessory::AccessoryManager::AccessoryManager 的调用。 | 已注释 | — |
| [0x10ec4](0x10ec4.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x10ed0](0x10ed0.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10edc](0x10edc.c) | `<EXTERNAL>::android::ProcessState::startThreadPool` | 通过过程链接表转发对 android::ProcessState::startThreadPool 的调用。 | 已注释 | — |
| [0x10ee8](0x10ee8.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10ef4](0x10ef4.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x10f00](0x10f00.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x10f0c](0x10f0c.c) | `android::sp<accessory::AccessoryManagerItf>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x10f18](0x10f18.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x10f24](0x10f24.c) | `android::sp<android::ProcessState>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x10f30](0x10f30.c) | `<EXTERNAL>::android::ProcessState::self` | 通过过程链接表转发对 android::ProcessState::self 的调用。 | 已注释 | — |
| [0x10f3c](0x10f3c.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10f48](0x10f48.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x10f54](0x10f54.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10f60](0x10f60.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10f84](0x10f84.c) | `FUN_00010f84` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fb0](0x10fb0.c) | `FUN_00010fb0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fe4](0x10fe4.c) | `_FINI_0` | ELF 退出清理，0x22078 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f54 调用 \_\_cxa\_finalize，再调用 0x10f84 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11024](0x11024.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11028](0x11028.c) | `spaccessorymanager::SPAccessoryManagerImpl::getDeviceCount` | 实现 getDeviceCount：检查条件或比较数据并返回判断结果；调用 spaccessorymanager::SPAccessoryManagerImpl::getDeviceCount，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001102e） 按原厂 ELF（Thumb）反汇编至警告点：0x1102e: 0x102c ldr r3, \[r3\]；0x102e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11030](0x11030.c) | `spaccessorymanager::SPAccessoryManagerImpl::getFeature` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00011036） 按原厂 ELF（Thumb）反汇编至警告点：0x11036: 0x1034 ldr r3, \[r3, #4\]；0x1036 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11038](0x11038.c) | `spaccessorymanager::SPAccessoryManager::ReleaseInstance` | 实现 ReleaseInstance：中止执行流程或报告断言失败；调用 spaccessorymanager::SPAccessoryManager::ReleaseInstance、\_\_dynamic\_cast、\_\_android\_log\_print、\_\_assert\_fail，使用字符串 "instance"，并访问全局量 DAT\_0001134f，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110f8](0x110f8.c) | `android::sp<android::ProcessState>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x11112](0x11112.c) | `android::sp<accessory::AccessoryManagerItf>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1112c](0x1112c.c) | `spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl` | 构造 SPAccessoryManagerImpl 对象。 | 已注释 | — |
| [0x111a4](0x111a4.c) | `spaccessorymanager::SPAccessoryManager::GetInstance` | 实现 GetInstance：查询、读取或获取所需数据；调用 spaccessorymanager::SPAccessoryManager::GetInstance、operator\_new、SPAccessoryManagerImpl::SPAccessoryManagerImpl、android::ProcessState::self、android::ProcessState::startThreadPool，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111fc](0x111fc.c) | `spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl` | 析构 SPAccessoryManagerImpl 对象。 | 已注释 | — |
| [0x11238](0x11238.c) | `spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl` | 析构 SPAccessoryManagerImpl 对象。 | 已注释 | — |
| [0x1124c](0x1124c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
