<!-- index_readmes.py -->

# libsdk_audenc.so · AArch64 · 38da8017508a 函数索引

[上级组件](../README.md)

正文 44 · 未确认 61 · 截断正文 49 · 无正文 1 · 外部符号 89 · 控制流预警 73

地址分段：[0x1021e8–0x116198](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1021e8](0x1021e8.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x102200](0x102200.c) | \`FUN\_00102200\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x102220](0x102220.c) | \`AutAudioEnc::dropQueue\` | 将调用转交给 dropQueue。 | 已注释 | — |
| [0x102230](0x102230.c) | \`&lt;EXTERNAL&gt;::DestroyAudioEncoder\` | 将调用转发给外部函数 DestroyAudioEncoder。 | 外部符号 | — |
| [0x102240](0x102240.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x102250](0x102250.c) | \`&lt;EXTERNAL&gt;::OSAL\_QueueTerminate\` | 将调用转发给外部函数 OSAL\_QueueTerminate。 | 外部符号 | — |
| [0x102260](0x102260.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x102270](0x102270.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x102280](0x102280.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 将调用转发给外部函数 sdk\_log\_tag\_print。 | 外部符号 | — |
| [0x102290](0x102290.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x1022a0](0x1022a0.c) | \`&lt;EXTERNAL&gt;::android::RefBase::RefBase\` | 将调用转发给外部函数 android::RefBase::RefBase。 | 外部符号 | — |
| [0x1022b0](0x1022b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1022c0](0x1022c0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x1022d0](0x1022d0.c) | \`&lt;EXTERNAL&gt;::android::Thread::\~Thread\` | 功能未能确认；本地入口关联外部符号 android::Thread::\~Thread。 | 外部符号 | — |
| [0x1022e0](0x1022e0.c) | \`AutAudioEnc::AudioEncThread::AudioEncThread\` | 构造 AudioEncThread 对象。 | 已注释 | — |
| [0x1022f0](0x1022f0.c) | \`AutAudioEnc::AudioEncThread::startThread\` | AudioEncThread：启动 Thread。 | 已注释 | — |
| [0x102300](0x102300.c) | \`&lt;EXTERNAL&gt;::android::Thread::Thread\` | 将调用转发给外部函数 android::Thread::Thread。 | 外部符号 | — |
| [0x102310](0x102310.c) | \`&lt;EXTERNAL&gt;::android::RefBase::incStrong\` | 将调用转发给外部函数 android::RefBase::incStrong。 | 外部符号 | 调用约定未知 |
| [0x102320](0x102320.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x102330](0x102330.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x102340](0x102340.c) | \`&lt;EXTERNAL&gt;::EncodeAudioStream\` | 将调用转发给外部函数 EncodeAudioStream。 | 外部符号 | — |
| [0x102350](0x102350.c) | \`&lt;EXTERNAL&gt;::OSAL\_Dequeue\` | 将调用转发给外部函数 OSAL\_Dequeue。 | 外部符号 | — |
| [0x102360](0x102360.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x102370](0x102370.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x102380](0x102380.c) | \`&lt;EXTERNAL&gt;::InitializeAudioEncoder\` | 将调用转发给外部函数 InitializeAudioEncoder。 | 外部符号 | — |
| [0x102390](0x102390.c) | \`&lt;EXTERNAL&gt;::OSAL\_GetElemNum\` | 将调用转发给外部函数 OSAL\_GetElemNum。 | 外部符号 | — |
| [0x1023a0](0x1023a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x1023b0](0x1023b0.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x1023c0](0x1023c0.c) | \`&lt;EXTERNAL&gt;::RequestAudioFrameBuffer\` | 将调用转发给外部函数 RequestAudioFrameBuffer。 | 外部符号 | — |
| [0x1023d0](0x1023d0.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x1023e0](0x1023e0.c) | \`&lt;EXTERNAL&gt;::WriteAudioStreamBuffer\` | 将调用转发给外部函数 WriteAudioStreamBuffer。 | 外部符号 | — |
| [0x1023f0](0x1023f0.c) | \`AutAudioEnc::AudioEncThread::stopThread\` | AudioEncThread：停止 Thread。 | 已注释 | — |
| [0x102400](0x102400.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x102410](0x102410.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x102420](0x102420.c) | \`AutAudioEnc::AutAudioEncThread\` | 调用 AutAudioEncThread 并返回其结果。 | 已注释 | — |
| [0x102430](0x102430.c) | \`&lt;EXTERNAL&gt;::CreateAudioEncoder\` | 将调用转发给外部函数 CreateAudioEncoder。 | 外部符号 | — |
| [0x102440](0x102440.c) | \`&lt;EXTERNAL&gt;::android::RefBase::\~RefBase\` | 功能未能确认；本地入口关联外部符号 android::RefBase::\~RefBase。 | 外部符号 | — |
| [0x102450](0x102450.c) | \`&lt;EXTERNAL&gt;::android::RefBase::decStrong\` | 将调用转发给外部函数 android::RefBase::decStrong。 | 外部符号 | 调用约定未知 |
| [0x102460](0x102460.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x102470](0x102470.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x102480](0x102480.c) | \`&lt;EXTERNAL&gt;::OSAL\_QueueCreate\` | 将调用转发给外部函数 OSAL\_QueueCreate。 | 外部符号 | — |
| [0x102490](0x102490.c) | \`&lt;EXTERNAL&gt;::ReturnAudioFrameBuffer\` | 将调用转发给外部函数 ReturnAudioFrameBuffer。 | 外部符号 | — |
| [0x1024a0](0x1024a0.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x1024b0](0x1024b0.c) | \`&lt;EXTERNAL&gt;::OSAL\_Queue\` | 将调用转发给外部函数 OSAL\_Queue。 | 外部符号 | — |
| [0x1024c0](0x1024c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1024d0](0x1024d0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x1024e0](0x1024e0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x1024f0](0x1024f0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x102500](0x102500.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x102510](0x102510.c) | \`AutAudioEnc::AudioEncThread::\~AudioEncThread\` | 析构 AudioEncThread 对象。 | 已注释 | — |
| [0x102520](0x102520.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x102530](0x102530.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x102540](0x102540.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x102550](0x102550.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x102560](0x102560.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x102578](0x102578.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1025a8](0x1025a8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1025e0](0x1025e0.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x102628](0x102628.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10262c](0x10262c.c) | \`PrintMediaInfo\` | 功能未能确认；可见对 printf 的调用。 | 未确认 | 全局起始猜测 |
| [0x10297c](0x10297c.c) | \`AutAudioEnc::AutAudioEnc\` | 构造 AutAudioEnc 对象。 | 已注释 | — |
| [0x102a68](0x102a68.c) | \`AutAudioEnc::\~AutAudioEnc\` | 析构 AutAudioEnc 对象。 | 已注释 | — |
| [0x102b24](0x102b24.c) | \`AutAudioEnc::AutAudioEncInit\` | 功能未能确认；可见对 CreateAudioEncoder、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x102c2c](0x102c2c.c) | \`AutAudioEnc::AutAudioEncDeinit\` | 功能未能确认；可见对 DestroyAudioEncoder 的调用。 | 未确认 | — |
| [0x102c6c](0x102c6c.c) | \`AutAudioEnc::dropQueue\` | 功能未能确认；可见对 OSAL\_GetElemNum、OSAL\_Dequeue 的调用。 | 未确认 | — |
| [0x102cf0](0x102cf0.c) | \`AutAudioEnc::AutAudioEncThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1033a0](0x1033a0.c) | \`AutAudioEnc::AudioRecStop\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x103430](0x103430.c) | \`AutAudioEnc::AudioRecStart\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1034c0](0x1034c0.c) | \`AutAudioEnc::setAudioEncDataCb\` | AutAudioEnc：设置 AudioEncDataCb。 | 已注释 | — |
| [0x1034f4](0x1034f4.c) | \`AutAudioEnc::\_\_audioenc\_data\_src\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x103664](0x103664.c) | \`AutAudioEnc::AudioEncThread::AudioEncThread\` | 构造 AudioEncThread 对象。 | 已注释 | — |
| [0x10370c](0x10370c.c) | \`AutAudioEnc::AudioEncThread::stopThread\` | AudioEncThread：停止 Thread。 | 已注释 | — |
| [0x10372c](0x10372c.c) | \`AutAudioEnc::AudioEncThread::startThread\` | AudioEncThread：启动 Thread。 | 已注释 | — |
| [0x103774](0x103774.c) | \`AutAudioEnc::AudioEncThread::threadLoop\` | 功能未能确认；可见对 AutAudioEncThread、dropQueue 的调用。 | 未确认 | — |
| [0x1037bc](0x1037bc.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x1037d8](0x1037d8.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x103828](0x103828.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x1038b8](0x1038b8.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x1038d0](0x1038d0.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x1038fc](0x1038fc.c) | \`android::sp&lt;AutAudioEnc::AudioEncThread&gt;::clear\` | 功能未能确认；可见对 android::RefBase::decStrong 的调用。 | 未确认 | — |
| [0x103954](0x103954.c) | \`AutAudioEnc::AudioEncThread::\~AudioEncThread\` | 析构 AudioEncThread 对象。 | 已注释 | — |
| [0x1039c0](0x1039c0.c) | \`AutAudioEnc::AudioEncThread::\~AudioEncThread\` | 析构 AudioEncThread 对象。 | 已注释 | — |
| [0x1039d0](0x1039d0.c) | \`AutAudioEnc::AudioEncThread::\~AudioEncThread\` | 析构 AudioEncThread 对象。 | 已注释 | — |
| [0x1039f8](0x1039f8.c) | \`AutAudioEnc::AudioEncThread::\~AudioEncThread\` | 析构 AudioEncThread 对象。 | 已注释 | — |
| [0x103a08](0x103a08.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::DestroyAudioEncoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116008](0x116008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::OSAL\_QueueTerminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116018](0x116018.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::android::RefBase::RefBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116028](0x116028.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onLastWeakRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116038](0x116038.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onIncStrongAttempted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116040](0x116040.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116048](0x116048.c) | \`&lt;EXTERNAL&gt;::android::Thread::\~Thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::android::Thread::Thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::android::RefBase::incStrong\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116068](0x116068.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116070](0x116070.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116078](0x116078.c) | \`&lt;EXTERNAL&gt;::EncodeAudioStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116080](0x116080.c) | \`&lt;EXTERNAL&gt;::OSAL\_Dequeue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116088](0x116088.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116090](0x116090.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onFirstRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116098](0x116098.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160a0](0x1160a0.c) | \`&lt;EXTERNAL&gt;::android::Thread::readyToRun\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160a8](0x1160a8.c) | \`&lt;EXTERNAL&gt;::InitializeAudioEncoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160b0](0x1160b0.c) | \`&lt;EXTERNAL&gt;::OSAL\_GetElemNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160b8](0x1160b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160c8](0x1160c8.c) | \`&lt;EXTERNAL&gt;::RequestAudioFrameBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160d0](0x1160d0.c) | \`&lt;EXTERNAL&gt;::WriteAudioStreamBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160d8](0x1160d8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160e0](0x1160e0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160e8](0x1160e8.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onLastStrongRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1160f0](0x1160f0.c) | \`&lt;EXTERNAL&gt;::CreateAudioEncoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1160f8](0x1160f8.c) | \`&lt;EXTERNAL&gt;::android::RefBase::\~RefBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116100](0x116100.c) | \`&lt;EXTERNAL&gt;::android::RefBase::decStrong\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116108](0x116108.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116118](0x116118.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116120](0x116120.c) | \`&lt;EXTERNAL&gt;::OSAL\_QueueCreate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116128](0x116128.c) | \`&lt;EXTERNAL&gt;::ReturnAudioFrameBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116130](0x116130.c) | \`&lt;EXTERNAL&gt;::OSAL\_Queue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116138](0x116138.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116140](0x116140.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116148](0x116148.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116150](0x116150.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116158](0x116158.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116160](0x116160.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116168](0x116168.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116170](0x116170.c) | \`&lt;EXTERNAL&gt;::android::Thread::requestExit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116178](0x116178.c) | \`&lt;EXTERNAL&gt;::android::Thread::run\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x116180](0x116180.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116188](0x116188.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116190](0x116190.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x116198](0x116198.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
