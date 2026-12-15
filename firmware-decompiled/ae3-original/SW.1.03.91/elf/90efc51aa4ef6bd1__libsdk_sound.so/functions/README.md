<!-- index_readmes.py -->

# libsdk_sound.so · AArch64 · 90efc51aa4ef 函数索引

[上级组件](../README.md)

正文 174 · 未确认 178 · 截断正文 70 · 无正文 1 · 外部符号 131 · 控制流预警 115

地址分段：[0x103fa8–0x11e240](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103fa8](0x103fa8.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x103fc0](0x103fc0.c) | \`FUN\_00103fc0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x103fe0](0x103fe0.c) | \`pcm\_params\_get\_max\` | 调用 pcm\_params\_get\_max 并返回其结果。 | 已注释 | — |
| [0x103ff0](0x103ff0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x104000](0x104000.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 将调用转发给外部函数 snd\_pcm\_close。 | 外部符号 | — |
| [0x104010](0x104010.c) | \`pcm\_mmap\_begin\` | 调用 pcm\_mmap\_begin 并返回其结果。 | 已注释 | — |
| [0x104020](0x104020.c) | \`AudioCapThread::AutAudioCapThread\` | 调用 AutAudioCapThread 并返回其结果。 | 已注释 | — |
| [0x104030](0x104030.c) | \`mixer\_get\_ctl\` | 调用 mixer\_get\_ctl 并返回其结果。 | 已注释 | — |
| [0x104040](0x104040.c) | \`WarnHandle::startThread\` | WarnHandle：启动 Thread。 | 已注释 | — |
| [0x104050](0x104050.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x104060](0x104060.c) | \`pcm\_params\_get\_min\` | 调用 pcm\_params\_get\_min 并返回其结果。 | 已注释 | — |
| [0x104070](0x104070.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 将调用转发给外部函数 sdk\_log\_tag\_print。 | 外部符号 | — |
| [0x104080](0x104080.c) | \`mixer\_close\` | 将调用转交给 mixer\_close。 | 已注释 | — |
| [0x104090](0x104090.c) | \`&lt;EXTERNAL&gt;::android::RefBase::RefBase\` | 将调用转发给外部函数 android::RefBase::RefBase。 | 外部符号 | — |
| [0x1040a0](0x1040a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1040b0](0x1040b0.c) | \`AudioCapThread::alsa\_audio\_free\` | 调用 alsa\_audio\_free 并返回其结果。 | 已注释 | — |
| [0x1040c0](0x1040c0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1040d0](0x1040d0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 将调用转发给外部函数 snd\_pcm\_open。 | 外部符号 | — |
| [0x1040e0](0x1040e0.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x1040f0](0x1040f0.c) | \`pcm\_bytes\_to\_frames\` | 调用 pcm\_bytes\_to\_frames 并返回其结果。 | 已注释 | — |
| [0x104100](0x104100.c) | \`mixer\_ctl\_get\_value\` | 调用 mixer\_ctl\_get\_value 并返回其结果。 | 已注释 | — |
| [0x104110](0x104110.c) | \`&lt;EXTERNAL&gt;::systemTime\` | 将调用转发给外部函数 systemTime。 | 外部符号 | — |
| [0x104120](0x104120.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x104130](0x104130.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x104140](0x104140.c) | \`&lt;EXTERNAL&gt;::android::Thread::\~Thread\` | 功能未能确认；本地入口关联外部符号 android::Thread::\~Thread。 | 外部符号 | — |
| [0x104150](0x104150.c) | \`AudioCapThread::alsa\_audio\_cap\` | 调用 alsa\_audio\_cap 并返回其结果。 | 已注释 | — |
| [0x104160](0x104160.c) | \`&lt;EXTERNAL&gt;::android::Thread::Thread\` | 将调用转发给外部函数 android::Thread::Thread。 | 外部符号 | — |
| [0x104170](0x104170.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x104180](0x104180.c) | \`pcm\_frames\_to\_bytes\` | 调用 pcm\_frames\_to\_bytes 并返回其结果。 | 已注释 | — |
| [0x104190](0x104190.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1041a0](0x1041a0.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x1041b0](0x1041b0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1041c0](0x1041c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1041d0](0x1041d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1041e0](0x1041e0.c) | \`WarnHandle::playWarnSound\` | 将调用转交给 playWarnSound。 | 已注释 | — |
| [0x1041f0](0x1041f0.c) | \`WarnHandle::warnCapThread\` | 调用 warnCapThread 并返回其结果。 | 已注释 | — |
| [0x104200](0x104200.c) | \`mixer\_ctl\_set\_value\` | 调用 mixer\_ctl\_set\_value 并返回其结果。 | 已注释 | — |
| [0x104210](0x104210.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x104220](0x104220.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x104230](0x104230.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x104240](0x104240.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 将调用转发给外部函数 snd\_pcm\_hw\_params。 | 外部符号 | — |
| [0x104250](0x104250.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_wait\` | 将调用转发给外部函数 snd\_pcm\_wait。 | 外部符号 | — |
| [0x104260](0x104260.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_format\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_format。 | 外部符号 | — |
| [0x104270](0x104270.c) | \`AudioCapThread::alsa\_recovery\` | 调用 alsa\_recovery 并返回其结果。 | 已注释 | — |
| [0x104280](0x104280.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x104290](0x104290.c) | \`pcm\_avail\_update\` | 调用 pcm\_avail\_update 并返回其结果。 | 已注释 | — |
| [0x1042a0](0x1042a0.c) | \`pcm\_prepare\` | 调用 pcm\_prepare 并返回其结果。 | 已注释 | — |
| [0x1042b0](0x1042b0.c) | \`pcm\_is\_ready\` | 调用 pcm\_is\_ready 并返回其结果。 | 已注释 | — |
| [0x1042c0](0x1042c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 将调用转发给外部函数 snd\_pcm\_prepare。 | 外部符号 | — |
| [0x1042d0](0x1042d0.c) | \`AudioCapThread::alsa\_initHwParams\` | 将调用转交给 alsa\_initHwParams。 | 已注释 | — |
| [0x1042e0](0x1042e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_resume\` | 将调用转发给外部函数 snd\_pcm\_resume。 | 外部符号 | — |
| [0x1042f0](0x1042f0.c) | \`&lt;EXTERNAL&gt;::mmap\` | 将调用转发给外部函数 mmap。 | 外部符号 | 调用约定未知 |
| [0x104300](0x104300.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\_free\_global\` | 将调用转发给外部函数 snd\_config\_update\_free\_global。 | 外部符号 | — |
| [0x104310](0x104310.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x104320](0x104320.c) | \`pcm\_state\` | 调用 pcm\_state 并返回其结果。 | 已注释 | — |
| [0x104330](0x104330.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x104340](0x104340.c) | \`AudioCapThread::alsa\_pcm\_exit\` | 将调用转交给 alsa\_pcm\_exit。 | 已注释 | — |
| [0x104350](0x104350.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_physical\_width\` | 将调用转发给外部函数 snd\_pcm\_format\_physical\_width。 | 外部符号 | — |
| [0x104360](0x104360.c) | \`pcm\_params\_get\_mask\` | 调用 pcm\_params\_get\_mask 并返回其结果。 | 已注释 | — |
| [0x104370](0x104370.c) | \`&lt;EXTERNAL&gt;::munmap\` | 将调用转发给外部函数 munmap。 | 外部符号 | 调用约定未知 |
| [0x104380](0x104380.c) | \`AudioCapThread::startThread\` | AudioCapThread：启动 Thread。 | 已注释 | — |
| [0x104390](0x104390.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_any\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_any。 | 外部符号 | — |
| [0x1043a0](0x1043a0.c) | \`pcm\_start\` | 调用 pcm\_start 并返回其结果。 | 已注释 | — |
| [0x1043b0](0x1043b0.c) | \`&lt;EXTERNAL&gt;::android::RefBase::\~RefBase\` | 功能未能确认；本地入口关联外部符号 android::RefBase::\~RefBase。 | 外部符号 | — |
| [0x1043c0](0x1043c0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x1043d0](0x1043d0.c) | \`AudioCapThread::\~AudioCapThread\` | 析构 AudioCapThread 对象。 | 已注释 | — |
| [0x1043e0](0x1043e0.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 将调用转发给外部函数 snd\_strerror。 | 外部符号 | — |
| [0x1043f0](0x1043f0.c) | \`AudioCapThread::stopThread\` | AudioCapThread：停止 Thread。 | 已注释 | — |
| [0x104400](0x104400.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x104410](0x104410.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x104420](0x104420.c) | \`pcm\_format\_to\_bits\` | 调用 pcm\_format\_to\_bits 并返回其结果。 | 已注释 | — |
| [0x104430](0x104430.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x104440](0x104440.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x104450](0x104450.c) | \`pcm\_stop\` | 调用 pcm\_stop 并返回其结果。 | 已注释 | — |
| [0x104460](0x104460.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x104470](0x104470.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_access。 | 外部符号 | — |
| [0x104480](0x104480.c) | \`AudioCapThread::alsa\_audio\_init\` | 调用 alsa\_audio\_init 并返回其结果。 | 已注释 | — |
| [0x104490](0x104490.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1044a0](0x1044a0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_channels\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_channels。 | 外部符号 | — |
| [0x1044b0](0x1044b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1044c0](0x1044c0.c) | \`WarnHandle::cleanWarnTypeFlag\` | 将调用转交给 cleanWarnTypeFlag。 | 已注释 | — |
| [0x1044d0](0x1044d0.c) | \`pcm\_mmap\_avail\` | 调用 pcm\_mmap\_avail 并返回其结果。 | 已注释 | — |
| [0x1044e0](0x1044e0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x1044f0](0x1044f0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_rate\_near\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_set\_rate\_near。 | 外部符号 | — |
| [0x104500](0x104500.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x104510](0x104510.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 将调用转发给外部函数 sysconf。 | 外部符号 | 调用约定未知 |
| [0x104520](0x104520.c) | \`pcm\_mmap\_transfer\` | 调用 pcm\_mmap\_transfer 并返回其结果。 | 已注释 | — |
| [0x104530](0x104530.c) | \`mixer\_ctl\_is\_access\_tlv\_rw\` | 调用 mixer\_ctl\_is\_access\_tlv\_rw 并返回其结果。 | 已注释 | — |
| [0x104540](0x104540.c) | \`&lt;EXTERNAL&gt;::poll\` | 将调用转发给外部函数 poll。 | 外部符号 | 调用约定未知 |
| [0x104550](0x104550.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x104560](0x104560.c) | \`pcm\_wait\` | 调用 pcm\_wait 并返回其结果。 | 已注释 | — |
| [0x104570](0x104570.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x104580](0x104580.c) | \`AudioCapThread::alsa\_pcm\_read\` | 调用 alsa\_pcm\_read 并返回其结果。 | 已注释 | — |
| [0x104590](0x104590.c) | \`pcm\_mmap\_commit\` | 调用 pcm\_mmap\_commit 并返回其结果。 | 已注释 | — |
| [0x1045a0](0x1045a0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x1045b0](0x1045b0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_sizeof\` | 将调用转发给外部函数 snd\_pcm\_hw\_params\_sizeof。 | 外部符号 | — |
| [0x1045c0](0x1045c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_readi\` | 将调用转发给外部函数 snd\_pcm\_readi。 | 外部符号 | — |
| [0x1045d0](0x1045d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x1045e0](0x1045e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1045f0](0x1045f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x104600](0x104600.c) | \`WarnHandle::\~WarnHandle\` | 析构 WarnHandle 对象。 | 已注释 | — |
| [0x104610](0x104610.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x104628](0x104628.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104658](0x104658.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x104690](0x104690.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x1046d8](0x1046d8.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1046dc](0x1046dc.c) | \`mixer\_close\` | 功能未能确认；可见对 close 的调用。 | 未确认 | — |
| [0x104834](0x104834.c) | \`mixer\_open\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | — |
| [0x104b0c](0x104b0c.c) | \`mixer\_ctl\_get\_elem\_info\` | 功能未能确认；可见对 ioctl、calloc 的调用。 | 未确认 | — |
| [0x104cc4](0x104cc4.c) | \`mixer\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104cdc](0x104cdc.c) | \`mixer\_get\_num\_ctls\` | 功能未能确认。 | 未确认 | — |
| [0x104d08](0x104d08.c) | \`mixer\_get\_ctl\` | 功能未能确认；可见对 mixer\_ctl\_get\_elem\_info 的调用。 | 未确认 | — |
| [0x104d88](0x104d88.c) | \`mixer\_get\_ctl\_by\_name\` | 功能未能确认；可见对 strcmp、mixer\_get\_ctl 的调用。 | 未确认 | — |
| [0x104e20](0x104e20.c) | \`mixer\_ctl\_update\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x104e60](0x104e60.c) | \`mixer\_ctl\_get\_name\` | 功能未能确认。 | 未确认 | — |
| [0x104e90](0x104e90.c) | \`mixer\_ctl\_get\_type\` | 功能未能确认。 | 未确认 | — |
| [0x104f34](0x104f34.c) | \`mixer\_ctl\_get\_type\_string\` | 功能未能确认。 | 未确认 | — |
| [0x104ff8](0x104ff8.c) | \`mixer\_ctl\_get\_num\_values\` | 功能未能确认。 | 未确认 | — |
| [0x105028](0x105028.c) | \`percent\_to\_int\` | 功能未能确认。 | 未确认 | — |
| [0x1050b8](0x1050b8.c) | \`int\_to\_percent\` | 功能未能确认。 | 未确认 | — |
| [0x105120](0x105120.c) | \`mixer\_ctl\_get\_percent\` | 功能未能确认；可见对 mixer\_ctl\_get\_value、int\_to\_percent 的调用。 | 未确认 | — |
| [0x105188](0x105188.c) | \`mixer\_ctl\_set\_percent\` | 功能未能确认；可见对 percent\_to\_int、mixer\_ctl\_set\_value 的调用。 | 未确认 | — |
| [0x1051ec](0x1051ec.c) | \`mixer\_ctl\_get\_value\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x105334](0x105334.c) | \`mixer\_ctl\_is\_access\_tlv\_rw\` | 功能未能确认。 | 未确认 | — |
| [0x105354](0x105354.c) | \`mixer\_ctl\_get\_array\` | 功能未能确认；可见对 mixer\_ctl\_is\_access\_tlv\_rw、calloc 的调用。 | 未确认 | — |
| [0x1055fc](0x1055fc.c) | \`mixer\_ctl\_set\_value\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x105784](0x105784.c) | \`mixer\_ctl\_set\_array\` | 功能未能确认；可见对 mixer\_ctl\_is\_access\_tlv\_rw、calloc 的调用。 | 未确认 | — |
| [0x1059d0](0x1059d0.c) | \`mixer\_ctl\_get\_range\_min\` | 功能未能确认。 | 未确认 | — |
| [0x105a14](0x105a14.c) | \`mixer\_ctl\_get\_range\_max\` | 功能未能确认。 | 未确认 | — |
| [0x105a58](0x105a58.c) | \`mixer\_ctl\_get\_num\_enums\` | 功能未能确认。 | 未确认 | — |
| [0x105a88](0x105a88.c) | \`mixer\_ctl\_get\_enum\_string\` | 功能未能确认。 | 未确认 | — |
| [0x105af4](0x105af4.c) | \`mixer\_ctl\_set\_enum\_by\_string\` | 功能未能确认；可见对 strcmp、ioctl 的调用。 | 未确认 | — |
| [0x105c08](0x105c08.c) | \`mixer\_subscribe\_events\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x105c50](0x105c50.c) | \`mixer\_wait\_event\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105d04](0x105d04.c) | \`mixer\_consume\_event\` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x105d50](0x105d50.c) | \`param\_is\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x105d84](0x105d84.c) | \`param\_is\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x105db8](0x105db8.c) | \`param\_to\_interval\` | 功能未能确认。 | 未确认 | — |
| [0x105df0](0x105df0.c) | \`param\_to\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x105e18](0x105e18.c) | \`param\_set\_mask\` | 功能未能确认；可见对 param\_is\_mask、param\_to\_mask 的调用。 | 未确认 | — |
| [0x105eb8](0x105eb8.c) | \`param\_set\_min\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x105f04](0x105f04.c) | \`param\_get\_min\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x105f4c](0x105f4c.c) | \`param\_set\_max\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x105f98](0x105f98.c) | \`param\_get\_max\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x105fe0](0x105fe0.c) | \`param\_set\_int\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x106048](0x106048.c) | \`param\_get\_int\` | 功能未能确认；可见对 param\_is\_interval、param\_to\_interval 的调用。 | 未确认 | — |
| [0x1060a8](0x1060a8.c) | \`param\_init\` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x106180](0x106180.c) | \`pcm\_get\_buffer\_size\` | 功能未能确认。 | 未确认 | — |
| [0x106198](0x106198.c) | \`pcm\_get\_error\` | 功能未能确认。 | 未确认 | — |
| [0x1061b0](0x1061b0.c) | \`pcm\_get\_subdevice\` | 功能未能确认。 | 未确认 | — |
| [0x1061c8](0x1061c8.c) | \`oops\` | 功能未能确认；可见对 vsnprintf、strlen 的调用。 | 未确认 | — |
| [0x1062e8](0x1062e8.c) | \`pcm\_format\_to\_alsa\` | 功能未能确认。 | 未确认 | — |
| [0x106350](0x106350.c) | \`pcm\_format\_to\_bits\` | 功能未能确认。 | 未确认 | — |
| [0x106390](0x106390.c) | \`pcm\_bytes\_to\_frames\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x1063d4](0x1063d4.c) | \`pcm\_frames\_to\_bytes\` | 功能未能确认；可见对 pcm\_format\_to\_bits 的调用。 | 未确认 | — |
| [0x106418](0x106418.c) | \`pcm\_sync\_ptr\` | 功能未能确认；可见对 ioctl 的调用。 | 未确认 | — |
| [0x106488](0x106488.c) | \`pcm\_hw\_mmap\_status\` | 功能未能确认；可见对 sysconf、mmap 的调用。 | 未确认 | — |
| [0x106680](0x106680.c) | \`pcm\_hw\_munmap\_status\` | 功能未能确认；可见对 sysconf、munmap 的调用。 | 未确认 | — |
| [0x10671c](0x10671c.c) | \`pcm\_areas\_copy\` | 功能未能确认；可见对 pcm\_frames\_to\_bytes、memcpy 的调用。 | 未确认 | — |
| [0x1067ec](0x1067ec.c) | \`pcm\_mmap\_transfer\_areas\` | 功能未能确认；可见对 pcm\_mmap\_begin、pcm\_areas\_copy 的调用。 | 未确认 | — |
| [0x1068f0](0x1068f0.c) | \`pcm\_get\_htimestamp\` | 功能未能确认；可见对 pcm\_is\_ready、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x106a7c](0x106a7c.c) | \`pcm\_mmap\_get\_hw\_ptr\` | 功能未能确认；可见对 oops、pcm\_is\_ready 的调用。 | 未确认 | — |
| [0x106c44](0x106c44.c) | \`pcm\_write\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_prepare 的调用。 | 未确认 | — |
| [0x106df4](0x106df4.c) | \`pcm\_read\` | 功能未能确认；可见对 pcm\_format\_to\_bits、pcm\_start 的调用。 | 未确认 | 全局起始猜测 |
| [0x106f54](0x106f54.c) | \`pcm\_params\_get\` | 功能未能确认；可见对 snprintf、open 的调用。 | 未确认 | 全局起始猜测 |
| [0x1070a0](0x1070a0.c) | \`pcm\_params\_free\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1070d4](0x1070d4.c) | \`pcm\_param\_to\_alsa\` | 功能未能确认。 | 未确认 | — |
| [0x1071ec](0x1071ec.c) | \`pcm\_params\_get\_mask\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_is\_mask 的调用。 | 未确认 | — |
| [0x10725c](0x10725c.c) | \`pcm\_params\_get\_min\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_get\_min 的调用。 | 未确认 | — |
| [0x1072bc](0x1072bc.c) | \`pcm\_params\_set\_min\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_set\_min 的调用。 | 未确认 | — |
| [0x107324](0x107324.c) | \`pcm\_params\_get\_max\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_get\_max 的调用。 | 未确认 | — |
| [0x107384](0x107384.c) | \`pcm\_params\_set\_max\` | 功能未能确认；可见对 pcm\_param\_to\_alsa、param\_set\_max 的调用。 | 未确认 | — |
| [0x1073ec](0x1073ec.c) | \`pcm\_mask\_test\` | 功能未能确认。 | 未确认 | — |
| [0x107460](0x107460.c) | \`pcm\_mask\_to\_string\` | 功能未能确认；可见对 snprintf、pcm\_mask\_test 的调用。 | 未确认 | 移除不可达块 |
| [0x1076a4](0x1076a4.c) | \`pcm\_params\_to\_string\` | 功能未能确认；可见对 pcm\_params\_get\_mask、pcm\_mask\_to\_string 的调用。 | 未确认 | — |
| [0x107acc](0x107acc.c) | \`pcm\_params\_format\_test\` | 功能未能确认；可见对 pcm\_format\_to\_alsa、pcm\_params\_get\_mask 的调用。 | 未确认 | — |
| [0x107b24](0x107b24.c) | \`pcm\_close\` | 功能未能确认；可见对 pcm\_hw\_munmap\_status、pcm\_stop 的调用。 | 未确认 | — |
| [0x107c08](0x107c08.c) | \`pcm\_open\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x10843c](0x10843c.c) | \`pcm\_is\_ready\` | 功能未能确认。 | 未确认 | — |
| [0x108460](0x108460.c) | \`pcm\_prepare\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1084e0](0x1084e0.c) | \`pcm\_start\` | 功能未能确认；可见对 pcm\_prepare、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x108580](0x108580.c) | \`pcm\_stop\` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1085f0](0x1085f0.c) | \`pcm\_mmap\_playback\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x108684](0x108684.c) | \`pcm\_mmap\_capture\_avail\` | 功能未能确认。 | 未确认 | — |
| [0x1086dc](0x1086dc.c) | \`pcm\_mmap\_avail\` | 功能未能确认；可见对 pcm\_sync\_ptr、pcm\_mmap\_playback\_avail 的调用。 | 未确认 | — |
| [0x108724](0x108724.c) | \`pcm\_mmap\_appl\_forward\` | 功能未能确认。 | 未确认 | — |
| [0x108794](0x108794.c) | \`pcm\_mmap\_begin\` | 功能未能确认；可见对 pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x108884](0x108884.c) | \`pcm\_mmap\_commit\` | 功能未能确认；可见对 pcm\_mmap\_appl\_forward、pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x1088c0](0x1088c0.c) | \`pcm\_avail\_update\` | 功能未能确认；可见对 pcm\_sync\_ptr、pcm\_mmap\_avail 的调用。 | 未确认 | — |
| [0x1088e8](0x1088e8.c) | \`pcm\_state\` | 功能未能确认；可见对 pcm\_sync\_ptr 的调用。 | 未确认 | — |
| [0x10892c](0x10892c.c) | \`pcm\_set\_avail\_min\` | 功能未能确认。 | 未确认 | — |
| [0x108970](0x108970.c) | \`pcm\_wait\` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x108a70](0x108a70.c) | \`pcm\_get\_poll\_fd\` | 功能未能确认。 | 未确认 | — |
| [0x108a88](0x108a88.c) | \`pcm\_mmap\_transfer\` | 功能未能确认；可见对 pcm\_bytes\_to\_frames、pcm\_avail\_update 的调用。 | 未确认 | 全局起始猜测 |
| [0x108dec](0x108dec.c) | \`pcm\_mmap\_write\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x108e48](0x108e48.c) | \`pcm\_mmap\_read\` | 功能未能确认；可见对 pcm\_mmap\_transfer 的调用。 | 未确认 | — |
| [0x108e9c](0x108e9c.c) | \`pcm\_ioctl\` | 功能未能确认；可见对 pcm\_is\_ready、ioctl 的调用。 | 未确认 | 移除不可达块、寄存器继承冲突、重跑延迟死代码 |
| [0x108fa8](0x108fa8.c) | \`AudioCapThread::alsa\_pcm\_exit\` | 功能未能确认；可见对 sdk\_log\_tag\_print、snd\_pcm\_close 的调用。 | 未确认 | — |
| [0x109008](0x109008.c) | \`AudioCapThread::alsa\_recovery\` | 功能未能确认；可见对 snd\_pcm\_prepare、snd\_strerror 的调用。 | 未确认 | — |
| [0x109170](0x109170.c) | \`AudioCapThread::alsa\_pcm\_read\` | 功能未能确认；可见对 snd\_pcm\_readi、snd\_pcm\_wait 的调用。 | 未确认 | — |
| [0x1092c0](0x1092c0.c) | \`AudioCapThread::alsa\_initHwParams\` | 功能未能确认；可见对 snd\_pcm\_hw\_params\_any、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x109524](0x109524.c) | \`AudioCapThread::alsa\_audio\_init\` | 功能未能确认；可见对 snd\_pcm\_open、snd\_strerror 的调用。 | 未确认 | 全局起始猜测 |
| [0x1097b4](0x1097b4.c) | \`AudioCapThread::alsa\_audio\_cap\` | 功能未能确认；可见对 alsa\_pcm\_read 的调用。 | 未确认 | — |
| [0x1097f8](0x1097f8.c) | \`AudioCapThread::alsa\_audio\_free\` | 功能未能确认；可见对 snd\_pcm\_close、snd\_config\_update\_free\_global 的调用。 | 未确认 | — |
| [0x109838](0x109838.c) | \`AudioCapThread::AudioCapThread\` | 构造 AudioCapThread 对象。 | 已注释 | — |
| [0x1099bc](0x1099bc.c) | \`AudioCapThread::AudioCapThread\` | 构造 AudioCapThread 对象。 | 已注释 | — |
| [0x109b58](0x109b58.c) | \`AudioCapThread::AudioCapThread\` | 构造 AudioCapThread 对象。 | 已注释 | — |
| [0x109ccc](0x109ccc.c) | \`AudioCapThread::AudioCapThread\` | 构造 AudioCapThread 对象。 | 已注释 | — |
| [0x109e58](0x109e58.c) | \`AudioCapThread::reqAudioSource\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x10a03c](0x10a03c.c) | \`AudioCapThread::releaseAudioSource\` | 功能未能确认。 | 未确认 | — |
| [0x10a100](0x10a100.c) | \`AudioCapThread::startCapture\` | AudioCapThread：启动 Capture。 | 已注释 | — |
| [0x10a36c](0x10a36c.c) | \`AudioCapThread::stopCapture\` | AudioCapThread：停止 Capture。 | 已注释 | — |
| [0x10a478](0x10a478.c) | \`AudioCapThread::stopAudio\` | AudioCapThread：停止 Audio。 | 已注释 | — |
| [0x10a4e0](0x10a4e0.c) | \`AudioCapThread::setCaptureStat\` | AudioCapThread：设置 CaptureStat。 | 已注释 | — |
| [0x10a6b4](0x10a6b4.c) | \`AudioCapThread::AutAudioCapThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x10ac7c](0x10ac7c.c) | \`AudioCapThread::\~AudioCapThread\` | 析构 AudioCapThread 对象。 | 已注释 | — |
| [0x10acf0](0x10acf0.c) | \`AudioCapThread::\~AudioCapThread\` | 析构 AudioCapThread 对象。 | 已注释 | — |
| [0x10ad00](0x10ad00.c) | \`AudioCapThread::\~AudioCapThread\` | 析构 AudioCapThread 对象。 | 已注释 | — |
| [0x10ad28](0x10ad28.c) | \`AudioCapThread::\~AudioCapThread\` | 析构 AudioCapThread 对象。 | 已注释 | — |
| [0x10ad38](0x10ad38.c) | \`AudioCapThread::stopThread\` | AudioCapThread：停止 Thread。 | 已注释 | — |
| [0x10ad58](0x10ad58.c) | \`AudioCapThread::startThread\` | AudioCapThread：启动 Thread。 | 已注释 | — |
| [0x10ada0](0x10ada0.c) | \`AudioCapThread::threadLoop\` | 功能未能确认；可见对 AutAudioCapThread 的调用。 | 未确认 | — |
| [0x10add8](0x10add8.c) | \`WarnHandle::WarnHandle\` | 构造 WarnHandle 对象。 | 已注释 | — |
| [0x10aeac](0x10aeac.c) | \`WarnHandle::WarnHandle\` | 构造 WarnHandle 对象。 | 已注释 | — |
| [0x10af98](0x10af98.c) | \`WarnHandle::\~WarnHandle\` | 析构 WarnHandle 对象。 | 已注释 | — |
| [0x10b004](0x10b004.c) | \`WarnHandle::\~WarnHandle\` | 析构 WarnHandle 对象。 | 已注释 | — |
| [0x10b070](0x10b070.c) | \`WarnHandle::\~WarnHandle\` | 析构 WarnHandle 对象。 | 已注释 | — |
| [0x10b080](0x10b080.c) | \`WarnHandle::\~WarnHandle\` | 析构 WarnHandle 对象。 | 已注释 | — |
| [0x10b0a8](0x10b0a8.c) | \`WarnHandle::\~WarnHandle\` | 析构 WarnHandle 对象。 | 已注释 | — |
| [0x10b0b8](0x10b0b8.c) | \`WarnHandle::startThread\` | WarnHandle：启动 Thread。 | 已注释 | — |
| [0x10b100](0x10b100.c) | \`WarnHandle::threadLoop\` | 功能未能确认；可见对 warnCapThread 的调用。 | 未确认 | — |
| [0x10b138](0x10b138.c) | \`WarnHandle::warnCapThread\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x10b190](0x10b190.c) | \`WarnHandle::extPlayWarnSound\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x10b1dc](0x10b1dc.c) | \`WarnHandle::playWarnSound\` | 功能未能确认；可见对 system、cleanWarnTypeFlag 的调用。 | 未确认 | — |
| [0x10b27c](0x10b27c.c) | \`WarnHandle::cleanWarnTypeFlag\` | 功能未能确认。 | 未确认 | — |
| [0x10b2d0](0x10b2d0.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11e000](0x11e000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e008](0x11e008.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e010](0x11e010.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e018](0x11e018.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e020](0x11e020.c) | \`&lt;EXTERNAL&gt;::android::RefBase::RefBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e028](0x11e028.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e030](0x11e030.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e038](0x11e038.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e040](0x11e040.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e048](0x11e048.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onLastWeakRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e050](0x11e050.c) | \`&lt;EXTERNAL&gt;::systemTime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e058](0x11e058.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onIncStrongAttempted\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e060](0x11e060.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e068](0x11e068.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e070](0x11e070.c) | \`&lt;EXTERNAL&gt;::android::Thread::\~Thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e078](0x11e078.c) | \`&lt;EXTERNAL&gt;::android::Thread::Thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e080](0x11e080.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e088](0x11e088.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e090](0x11e090.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e098](0x11e098.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e0a0](0x11e0a0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e0a8](0x11e0a8.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onFirstRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e0b0](0x11e0b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e0b8](0x11e0b8.c) | \`&lt;EXTERNAL&gt;::android::Thread::readyToRun\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e0c0](0x11e0c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e0c8](0x11e0c8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e0d0](0x11e0d0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e0d8](0x11e0d8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e0e0](0x11e0e0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e0e8](0x11e0e8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_format\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e0f0](0x11e0f0.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e100](0x11e100.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_prepare\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e108](0x11e108.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e110](0x11e110.c) | \`&lt;EXTERNAL&gt;::mmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e118](0x11e118.c) | \`&lt;EXTERNAL&gt;::snd\_config\_update\_free\_global\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e120](0x11e120.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e128](0x11e128.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e130](0x11e130.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_format\_physical\_width\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e138](0x11e138.c) | \`&lt;EXTERNAL&gt;::munmap\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e140](0x11e140.c) | \`&lt;EXTERNAL&gt;::android::RefBase::onLastStrongRef\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e148](0x11e148.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_any\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e150](0x11e150.c) | \`&lt;EXTERNAL&gt;::android::RefBase::\~RefBase\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e158](0x11e158.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e160](0x11e160.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e168](0x11e168.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e178](0x11e178.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e180](0x11e180.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e188](0x11e188.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e190](0x11e190.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e198](0x11e198.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e1a0](0x11e1a0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e1a8](0x11e1a8.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_channels\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e1b0](0x11e1b0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e1b8](0x11e1b8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e1c0](0x11e1c0.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_set\_rate\_near\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e1c8](0x11e1c8.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e1d0](0x11e1d0.c) | \`&lt;EXTERNAL&gt;::sysconf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e1d8](0x11e1d8.c) | \`&lt;EXTERNAL&gt;::poll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e1e0](0x11e1e0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e1e8](0x11e1e8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e1f0](0x11e1f0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e1f8](0x11e1f8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e200](0x11e200.c) | \`&lt;EXTERNAL&gt;::android::Thread::requestExit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e208](0x11e208.c) | \`&lt;EXTERNAL&gt;::android::Thread::run\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e210](0x11e210.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_hw\_params\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e218](0x11e218.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_readi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e220](0x11e220.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11e228](0x11e228.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e238](0x11e238.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11e240](0x11e240.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
