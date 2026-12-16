<!-- index_readmes.py -->

# libasclient.so.2.14.4 · ARM:LE:32:v8 · 1fcfc4961812 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 666 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 16 · 已判定 0 · 待运行验证 16

建议从 0x209ec → 0x20a3c → 0x20a90 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1ce54–0x3008c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1ce54](0x1ce54.c) | `_DT_INIT` | 将调用转交给 FUN\_0001d980，不传入参数。 | 已注释 | — |
| [0x1ce78](0x1ce78.c) | `AudioNormalMalloc` | 通过过程链接表转发对 AudioNormalMalloc 的调用。 | 已注释 | — |
| [0x1ce84](0x1ce84.c) | `RemoteCall::RemoteCall` | 通过过程链接表转发对 RemoteCall::RemoteCall 的调用。 | 已注释 | — |
| [0x1ce94](0x1ce94.c) | `RemoteCall::callFuncId` | 通过过程链接表转发对 RemoteCall::callFuncId 的调用。 | 已注释 | — |
| [0x1cea0](0x1cea0.c) | `AudioConnection::connect` | 通过过程链接表转发对 AudioConnection::connect 的调用。 | 已注释 | — |
| [0x1ceac](0x1ceac.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x1ceb8](0x1ceb8.c) | `AudioThread::~AudioThread` | 通过过程链接表转发对 AudioThread::\~AudioThread 的调用。 | 已注释 | — |
| [0x1cec4](0x1cec4.c) | `PerformanceChecker::PerformanceChecker` | 通过过程链接表转发对 PerformanceChecker::PerformanceChecker 的调用。 | 已注释 | — |
| [0x1ced0](0x1ced0.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x1cedc](0x1cedc.c) | `AudioRingBuffer::updateWriteSize` | 通过过程链接表转发对 AudioRingBuffer::updateWriteSize 的调用。 | 已注释 | — |
| [0x1cee8](0x1cee8.c) | `AudioAutoDump::_findDumpInfo` | 通过过程链接表转发对 AudioAutoDump::\_findDumpInfo 的调用。 | 已注释 | — |
| [0x1cef4](0x1cef4.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x1cf00](0x1cf00.c) | `ClientRecordRt::_bytesUsed` | 通过过程链接表转发对 ClientRecordRt::\_bytesUsed 的调用。 | 已注释 | — |
| [0x1cf1c](0x1cf1c.c) | `ClientCodecSetting::~ClientCodecSetting` | 通过过程链接表转发对 ClientCodecSetting::\~ClientCodecSetting 的调用。 | 已注释 | — |
| [0x1cf28](0x1cf28.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x1cf34](0x1cf34.c) | `RemoteCall::callFuncId` | 通过过程链接表转发对 RemoteCall::callFuncId 的调用。 | 已注释 | — |
| [0x1cf40](0x1cf40.c) | `ClientFifoSetting::~ClientFifoSetting` | 通过过程链接表转发对 ClientFifoSetting::\~ClientFifoSetting 的调用。 | 已注释 | — |
| [0x1cf4c](0x1cf4c.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x1cf58](0x1cf58.c) | `asGetBitDepth` | 通过过程链接表转发对 asGetBitDepth 的调用。 | 已注释 | — |
| [0x1cf64](0x1cf64.c) | `AudioAutoDump::_clearDumpInfoList` | 通过过程链接表转发对 AudioAutoDump::\_clearDumpInfoList 的调用。 | 已注释 | — |
| [0x1cf70](0x1cf70.c) | `ClientTrack::~ClientTrack` | 通过过程链接表转发对 ClientTrack::\~ClientTrack 的调用。 | 已注释 | — |
| [0x1cf7c](0x1cf7c.c) | `AudioGetSysTimeMs` | 通过过程链接表转发对 AudioGetSysTimeMs 的调用。 | 已注释 | — |
| [0x1cf88](0x1cf88.c) | `AudioThread::requestExitAndWait` | 通过过程链接表转发对 AudioThread::requestExitAndWait 的调用。 | 已注释 | — |
| [0x1cf94](0x1cf94.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x1cfa0](0x1cfa0.c) | `libgcc_s.so.1::__aeabi_ldivmod` | 通过过程链接表转发对 libgcc\_s.so.1::\_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x1cfac](0x1cfac.c) | `AudioAutoDump::~AudioAutoDump` | 通过过程链接表转发对 AudioAutoDump::\~AudioAutoDump 的调用。 | 已注释 | — |
| [0x1cfb8](0x1cfb8.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x1cfc4](0x1cfc4.c) | `ClientMicSetting::~ClientMicSetting` | 通过过程链接表转发对 ClientMicSetting::\~ClientMicSetting 的调用。 | 已注释 | — |
| [0x1cfd0](0x1cfd0.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x1cfdc](0x1cfdc.c) | `RemoteCall::~RemoteCall` | 通过过程链接表转发对 RemoteCall::\~RemoteCall 的调用。 | 已注释 | — |
| [0x1cfe8](0x1cfe8.c) | `<EXTERNAL>::pthread_attr_setschedpolicy` | 通过过程链接表转发对 pthread\_attr\_setschedpolicy 的调用。 | 已注释 | — |
| [0x1d000](0x1d000.c) | `AudioAutoDump::write` | 通过过程链接表转发对 AudioAutoDump::write 的调用。 | 已注释 | — |
| [0x1d00c](0x1d00c.c) | `AudioSleep` | 通过过程链接表转发对 AudioSleep 的调用。 | 已注释 | — |
| [0x1d018](0x1d018.c) | `AudioConnection::AudioConnection` | 通过过程链接表转发对 AudioConnection::AudioConnection 的调用。 | 已注释 | — |
| [0x1d024](0x1d024.c) | `AudioConnection::~AudioConnection` | 通过过程链接表转发对 AudioConnection::\~AudioConnection 的调用。 | 已注释 | — |
| [0x1d030](0x1d030.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x1d03c](0x1d03c.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x1d048](0x1d048.c) | `AudioThread::run` | 通过过程链接表转发对 AudioThread::run 的调用。 | 已注释 | — |
| [0x1d054](0x1d054.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x1d064](0x1d064.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x1d070](0x1d070.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x1d07c](0x1d07c.c) | `<EXTERNAL>::pthread_condattr_setpshared` | 通过过程链接表转发对 pthread\_condattr\_setpshared 的调用。 | 已注释 | — |
| [0x1d088](0x1d088.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x1d094](0x1d094.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x1d0a0](0x1d0a0.c) | `ClientRecordRt::initShareMem` | 通过过程链接表转发对 ClientRecordRt::initShareMem 的调用。 | 已注释 | — |
| [0x1d0ac](0x1d0ac.c) | `ClientToolSetting::writeMpBin` | 通过过程链接表转发对 ClientToolSetting::writeMpBin 的调用。 | 已注释 | — |
| [0x1d0b8](0x1d0b8.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x1d0c4](0x1d0c4.c) | `std::vector<audio::audio_output_src_parameter_t,std::allocator<audio::audio_output_src_parameter_t>>::_M_realloc_insert<audio::audio_output_src_parameter_t_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x1d0d0](0x1d0d0.c) | `<EXTERNAL>::sem_getvalue` | 通过过程链接表转发对 sem\_getvalue 的调用。 | 已注释 | — |
| [0x1d0dc](0x1d0dc.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x1d0e8](0x1d0e8.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x1d0f4](0x1d0f4.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x1d100](0x1d100.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x1d10c](0x1d10c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x1d118](0x1d118.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x1d124](0x1d124.c) | `<EXTERNAL>::shmat` | 通过过程链接表转发对 shmat 的调用。 | 已注释 | — |
| [0x1d130](0x1d130.c) | `<EXTERNAL>::sched_get_priority_max` | 通过过程链接表转发对 sched\_get\_priority\_max 的调用。 | 已注释 | — |
| [0x1d13c](0x1d13c.c) | `AudioGetPid` | 通过过程链接表转发对 AudioGetPid 的调用。 | 已注释 | — |
| [0x1d148](0x1d148.c) | `ClientMixerSetting::~ClientMixerSetting` | 通过过程链接表转发对 ClientMixerSetting::\~ClientMixerSetting 的调用。 | 已注释 | — |
| [0x1d154](0x1d154.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x1d160](0x1d160.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x1d16c](0x1d16c.c) | `ClientMicSetting::ClientMicSetting` | 通过过程链接表转发对 ClientMicSetting::ClientMicSetting 的调用。 | 已注释 | — |
| [0x1d178](0x1d178.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x1d184](0x1d184.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x1d190](0x1d190.c) | `ClientRecordRt::selectMsgDone` | 通过过程链接表转发对 ClientRecordRt::selectMsgDone 的调用。 | 已注释 | — |
| [0x1d19c](0x1d19c.c) | `ShareMemory::data` | 通过过程链接表转发对 ShareMemory::data 的调用。 | 已注释 | — |
| [0x1d1a8](0x1d1a8.c) | `ClientSink::processMessage` | 通过过程链接表转发对 ClientSink::processMessage 的调用。 | 已注释 | — |
| [0x1d1ac](0x1d1ac.c) | `ClientSink::processMessage` | 通过过程链接表转发对 ClientSink::processMessage 的调用。 | 已注释 | — |
| [0x1d1bc](0x1d1bc.c) | `RemoteCall::callFuncId` | 通过过程链接表转发对 RemoteCall::callFuncId 的调用。 | 已注释 | — |
| [0x1d1c8](0x1d1c8.c) | `ClientTrack::setWtPtr` | 通过过程链接表转发对 ClientTrack::setWtPtr 的调用。 | 已注释 | — |
| [0x1d1d4](0x1d1d4.c) | `<EXTERNAL>::pthread_attr_setschedparam` | 通过过程链接表转发对 pthread\_attr\_setschedparam 的调用。 | 已注释 | — |
| [0x1d1e0](0x1d1e0.c) | `AudioAutoDump::_checkTagType` | 通过过程链接表转发对 AudioAutoDump::\_checkTagType 的调用。 | 已注释 | — |
| [0x1d1ec](0x1d1ec.c) | `ShareMemory::~ShareMemory` | 通过过程链接表转发对 ShareMemory::\~ShareMemory 的调用。 | 已注释 | — |
| [0x1d1f8](0x1d1f8.c) | `ClientRecordRt::unInit` | 通过过程链接表转发对 ClientRecordRt::unInit 的调用。 | 已注释 | — |
| [0x1d204](0x1d204.c) | `ShareMemory::flush` | 通过过程链接表转发对 ShareMemory::flush 的调用。 | 已注释 | — |
| [0x1d210](0x1d210.c) | `<EXTERNAL>::shmdt` | 通过过程链接表转发对 shmdt 的调用。 | 已注释 | — |
| [0x1d21c](0x1d21c.c) | `RemoteCall::call` | 通过过程链接表转发对 RemoteCall::call 的调用。 | 已注释 | — |
| [0x1d23c](0x1d23c.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x1d248](0x1d248.c) | `AudioRingBuffer::getReadPointer` | 通过过程链接表转发对 AudioRingBuffer::getReadPointer 的调用。 | 已注释 | — |
| [0x1d254](0x1d254.c) | `AudioGetSysTimeUs` | 通过过程链接表转发对 AudioGetSysTimeUs 的调用。 | 已注释 | — |
| [0x1d260](0x1d260.c) | `ClientToolSetting::ClientToolSetting` | 通过过程链接表转发对 ClientToolSetting::ClientToolSetting 的调用。 | 已注释 | — |
| [0x1d270](0x1d270.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1d27c](0x1d27c.c) | `ClientSourceSetting::~ClientSourceSetting` | 通过过程链接表转发对 ClientSourceSetting::\~ClientSourceSetting 的调用。 | 已注释 | — |
| [0x1d288](0x1d288.c) | `ClientAppSetting::~ClientAppSetting` | 通过过程链接表转发对 ClientAppSetting::\~ClientAppSetting 的调用。 | 已注释 | — |
| [0x1d294](0x1d294.c) | `AudioAutoDump::_storeDumpInfoList` | 通过过程链接表转发对 AudioAutoDump::\_storeDumpInfoList 的调用。 | 已注释 | — |
| [0x1d2a0](0x1d2a0.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x1d2ac](0x1d2ac.c) | `audioPrint` | 通过过程链接表转发对 audioPrint 的调用。 | 已注释 | — |
| [0x1d2b8](0x1d2b8.c) | `ShareMemory::ShareMemory` | 通过过程链接表转发对 ShareMemory::ShareMemory 的调用。 | 已注释 | — |
| [0x1d2c4](0x1d2c4.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x1d2d4](0x1d2d4.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x1d2e0](0x1d2e0.c) | `AudioAutoDump::AudioAutoDump` | 通过过程链接表转发对 AudioAutoDump::AudioAutoDump 的调用。 | 已注释 | — |
| [0x1d2ec](0x1d2ec.c) | `<EXTERNAL>::ceilf` | 通过过程链接表转发对 ceilf 的调用。 | 已注释 | — |
| [0x1d2f8](0x1d2f8.c) | `AudioThread::requestExit` | 通过过程链接表转发对 AudioThread::requestExit 的调用。 | 已注释 | — |
| [0x1d304](0x1d304.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x1d310](0x1d310.c) | `ClientSink::init` | 通过过程链接表转发对 ClientSink::init 的调用。 | 已注释 | — |
| [0x1d31c](0x1d31c.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x1d328](0x1d328.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x1d334](0x1d334.c) | `ClientRecordRt::init` | 通过过程链接表转发对 ClientRecordRt::init 的调用。 | 已注释 | — |
| [0x1d344](0x1d344.c) | `AudioRingBuffer::getUsedSize` | 通过过程链接表转发对 AudioRingBuffer::getUsedSize 的调用。 | 已注释 | — |
| [0x1d350](0x1d350.c) | `ClientSink::init` | 通过过程链接表转发对 ClientSink::init 的调用。 | 已注释 | — |
| [0x1d35c](0x1d35c.c) | `ShareMemory::invalid` | 通过过程链接表转发对 ShareMemory::invalid 的调用。 | 已注释 | — |
| [0x1d368](0x1d368.c) | `AudioRingBuffer::setWritePointer` | 通过过程链接表转发对 AudioRingBuffer::setWritePointer 的调用。 | 已注释 | — |
| [0x1d374](0x1d374.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1d380](0x1d380.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1d38c](0x1d38c.c) | `AudioConnection::disconnect` | 通过过程链接表转发对 AudioConnection::disconnect 的调用。 | 已注释 | — |
| [0x1d398](0x1d398.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x1d3a4](0x1d3a4.c) | `ClientSink::ClientSink` | 通过过程链接表转发对 ClientSink::ClientSink 的调用。 | 已注释 | — |
| [0x1d3b0](0x1d3b0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1d3c0](0x1d3c0.c) | `AudioRingBuffer::getFreeSize` | 通过过程链接表转发对 AudioRingBuffer::getFreeSize 的调用。 | 已注释 | — |
| [0x1d3cc](0x1d3cc.c) | `RemoteCall::rcalloc` | 通过过程链接表转发对 RemoteCall::rcalloc 的调用。 | 已注释 | — |
| [0x1d3d8](0x1d3d8.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x1d3e4](0x1d3e4.c) | `RemoteCall::rcfree` | 通过过程链接表转发对 RemoteCall::rcfree 的调用。 | 已注释 | — |
| [0x1d3f0](0x1d3f0.c) | `ClientRecordRt::fillSilentData` | 通过过程链接表转发对 ClientRecordRt::fillSilentData 的调用。 | 已注释 | — |
| [0x1d3fc](0x1d3fc.c) | `ClientCtrl::ClientCtrl` | 通过过程链接表转发对 ClientCtrl::ClientCtrl 的调用。 | 已注释 | — |
| [0x1d408](0x1d408.c) | `PerformanceChecker::~PerformanceChecker` | 通过过程链接表转发对 PerformanceChecker::\~PerformanceChecker 的调用。 | 已注释 | — |
| [0x1d414](0x1d414.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x1d420](0x1d420.c) | `<EXTERNAL>::pthread_attr_setinheritsched` | 通过过程链接表转发对 pthread\_attr\_setinheritsched 的调用。 | 已注释 | — |
| [0x1d42c](0x1d42c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x1d43c](0x1d43c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x1d448](0x1d448.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x1d454](0x1d454.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x1d460](0x1d460.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x1d46c](0x1d46c.c) | `AudioAutoDump::_init` | 通过过程链接表转发对 AudioAutoDump::\_init 的调用。 | 已注释 | — |
| [0x1d478](0x1d478.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1d484](0x1d484.c) | `libgcc_s.so.1::__aeabi_uidiv` | 通过过程链接表转发对 libgcc\_s.so.1::\_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x1d490](0x1d490.c) | `ClientSink::getShareMemory` | 通过过程链接表转发对 ClientSink::getShareMemory 的调用。 | 已注释 | — |
| [0x1d49c](0x1d49c.c) | `ClientRecordRt::setRdPtr` | 通过过程链接表转发对 ClientRecordRt::setRdPtr 的调用。 | 已注释 | — |
| [0x1d4a8](0x1d4a8.c) | `AudioConnection::send` | 通过过程链接表转发对 AudioConnection::send 的调用。 | 已注释 | — |
| [0x1d4c4](0x1d4c4.c) | `ClientSink::~ClientSink` | 通过过程链接表转发对 ClientSink::\~ClientSink 的调用。 | 已注释 | — |
| [0x1d4d0](0x1d4d0.c) | `ClientCtrl::~ClientCtrl` | 通过过程链接表转发对 ClientCtrl::\~ClientCtrl 的调用。 | 已注释 | — |
| [0x1d4dc](0x1d4dc.c) | `ClientSink::writeOnce` | 通过过程链接表转发对 ClientSink::writeOnce 的调用。 | 已注释 | — |
| [0x1d4e8](0x1d4e8.c) | `RemoteCall::notify` | 通过过程链接表转发对 RemoteCall::notify 的调用。 | 已注释 | — |
| [0x1d4f4](0x1d4f4.c) | `ClientToolSetting::initCheck` | 通过过程链接表转发对 ClientToolSetting::initCheck 的调用。 | 已注释 | — |
| [0x1d500](0x1d500.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x1d50c](0x1d50c.c) | `<EXTERNAL>::std::__cxx11::string::_M_replace` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_replace 的调用。 | 已注释 | — |
| [0x1d518](0x1d518.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x1d524](0x1d524.c) | `AudioThread::exitPending` | 通过过程链接表转发对 AudioThread::exitPending 的调用。 | 已注释 | — |
| [0x1d530](0x1d530.c) | `shrFree` | 通过过程链接表转发对 shrFree 的调用。 | 已注释 | — |
| [0x1d53c](0x1d53c.c) | `AudioThread::setPriority` | 通过过程链接表转发对 AudioThread::setPriority 的调用。 | 已注释 | — |
| [0x1d548](0x1d548.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x1d554](0x1d554.c) | `ClientFifoSetting::setInputSampleRate` | 通过过程链接表转发对 ClientFifoSetting::setInputSampleRate 的调用。 | 已注释 | — |
| [0x1d560](0x1d560.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1d56c](0x1d56c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x1d578](0x1d578.c) | `AudioThread::join` | 通过过程链接表转发对 AudioThread::join 的调用。 | 已注释 | — |
| [0x1d584](0x1d584.c) | `libgcc_s.so.1::__aeabi_uidivmod` | 通过过程链接表转发对 libgcc\_s.so.1::\_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x1d590](0x1d590.c) | `shrShare` | 通过过程链接表转发对 shrShare 的调用。 | 已注释 | — |
| [0x1d59c](0x1d59c.c) | `ShareMemory::size` | 通过过程链接表转发对 ShareMemory::size 的调用。 | 已注释 | — |
| [0x1d5a8](0x1d5a8.c) | `ShareMemory::isCached` | 通过过程链接表转发对 ShareMemory::isCached 的调用。 | 已注释 | — |
| [0x1d5b4](0x1d5b4.c) | `asGetChannelNumber` | 通过过程链接表转发对 asGetChannelNumber 的调用。 | 已注释 | — |
| [0x1d5c0](0x1d5c0.c) | `ClientAppSetting::ClientAppSetting` | 通过过程链接表转发对 ClientAppSetting::ClientAppSetting 的调用。 | 已注释 | — |
| [0x1d5cc](0x1d5cc.c) | `AudioConnection::recv` | 通过过程链接表转发对 AudioConnection::recv 的调用。 | 已注释 | — |
| [0x1d5d8](0x1d5d8.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x1d5e4](0x1d5e4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1d5f0](0x1d5f0.c) | `<EXTERNAL>::sched_get_priority_min` | 通过过程链接表转发对 sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x1d5fc](0x1d5fc.c) | `<EXTERNAL>::pthread_condattr_destroy` | 通过过程链接表转发对 pthread\_condattr\_destroy 的调用。 | 已注释 | — |
| [0x1d608](0x1d608.c) | `ClientVolumeSetting::ClientVolumeSetting` | 通过过程链接表转发对 ClientVolumeSetting::ClientVolumeSetting 的调用。 | 已注释 | — |
| [0x1d614](0x1d614.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x1d620](0x1d620.c) | `ClientVersionSetting::~ClientVersionSetting` | 通过过程链接表转发对 ClientVersionSetting::\~ClientVersionSetting 的调用。 | 已注释 | — |
| [0x1d630](0x1d630.c) | `RemoteCall::callFuncId` | 通过过程链接表转发对 RemoteCall::callFuncId 的调用。 | 已注释 | — |
| [0x1d63c](0x1d63c.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x1d648](0x1d648.c) | `AudioRingBuffer::getWritePointer` | 通过过程链接表转发对 AudioRingBuffer::getWritePointer 的调用。 | 已注释 | — |
| [0x1d654](0x1d654.c) | `libgcc_s.so.1::__aeabi_uldivmod` | 通过过程链接表转发对 libgcc\_s.so.1::\_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x1d660](0x1d660.c) | `ClientFifoSetting::ClientFifoSetting` | 通过过程链接表转发对 ClientFifoSetting::ClientFifoSetting 的调用。 | 已注释 | — |
| [0x1d66c](0x1d66c.c) | `ClientTrack::init` | 通过过程链接表转发对 ClientTrack::init 的调用。 | 已注释 | — |
| [0x1d678](0x1d678.c) | `ClientTrack::ClientTrack` | 通过过程链接表转发对 ClientTrack::ClientTrack 的调用。 | 已注释 | — |
| [0x1d684](0x1d684.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x1d690](0x1d690.c) | `AudioRingBuffer::updateReadSize` | 通过过程链接表转发对 AudioRingBuffer::updateReadSize 的调用。 | 已注释 | — |
| [0x1d69c](0x1d69c.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x1d6a8](0x1d6a8.c) | `ClientSourceSetting::ClientSourceSetting` | 通过过程链接表转发对 ClientSourceSetting::ClientSourceSetting 的调用。 | 已注释 | — |
| [0x1d6b4](0x1d6b4.c) | `RemoteCall::init_audio_param` | 通过过程链接表转发对 RemoteCall::init\_audio\_param 的调用。 | 已注释 | — |
| [0x1d6c0](0x1d6c0.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x1d6cc](0x1d6cc.c) | `AudioThread::~AudioThread` | 通过过程链接表转发对 AudioThread::\~AudioThread 的调用。 | 已注释 | — |
| [0x1d6d8](0x1d6d8.c) | `ClientToolSetting::~ClientToolSetting` | 通过过程链接表转发对 ClientToolSetting::\~ClientToolSetting 的调用。 | 已注释 | — |
| [0x1d6e4](0x1d6e4.c) | `ClientToolSetting::initShareMem` | 通过过程链接表转发对 ClientToolSetting::initShareMem 的调用。 | 已注释 | — |
| [0x1d700](0x1d700.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x1d70c](0x1d70c.c) | `ClientRecord::~ClientRecord` | 通过过程链接表转发对 ClientRecord::\~ClientRecord 的调用。 | 已注释 | — |
| [0x1d718](0x1d718.c) | `ClientMixerSetting::ClientMixerSetting` | 通过过程链接表转发对 ClientMixerSetting::ClientMixerSetting 的调用。 | 已注释 | — |
| [0x1d724](0x1d724.c) | `ClientCodecSetting::ClientCodecSetting` | 通过过程链接表转发对 ClientCodecSetting::ClientCodecSetting 的调用。 | 已注释 | — |
| [0x1d730](0x1d730.c) | `AudioThread::AudioThread` | 通过过程链接表转发对 AudioThread::AudioThread 的调用。 | 已注释 | — |
| [0x1d73c](0x1d73c.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x1d748](0x1d748.c) | `libgcc_s.so.1::__aeabi_idiv` | 通过过程链接表转发对 libgcc\_s.so.1::\_\_aeabi\_idiv 的调用。 | 已注释 | — |
| [0x1d754](0x1d754.c) | `<EXTERNAL>::shmctl` | 通过过程链接表转发对 shmctl 的调用。 | 已注释 | — |
| [0x1d760](0x1d760.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x1d76c](0x1d76c.c) | `<EXTERNAL>::pthread_condattr_init` | 通过过程链接表转发对 pthread\_condattr\_init 的调用。 | 已注释 | — |
| [0x1d778](0x1d778.c) | `ClientRecord::ClientRecord` | 通过过程链接表转发对 ClientRecord::ClientRecord 的调用。 | 已注释 | — |
| [0x1d784](0x1d784.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x1d790](0x1d790.c) | `AudioAutoDump::_deinit` | 通过过程链接表转发对 AudioAutoDump::\_deinit 的调用。 | 已注释 | — |
| [0x1d79c](0x1d79c.c) | `ClientRecord::setRdPtr` | 通过过程链接表转发对 ClientRecord::setRdPtr 的调用。 | 已注释 | — |
| [0x1d7a8](0x1d7a8.c) | `ClientVolumeSetting::~ClientVolumeSetting` | 通过过程链接表转发对 ClientVolumeSetting::\~ClientVolumeSetting 的调用。 | 已注释 | — |
| [0x1d7b4](0x1d7b4.c) | `shrUnShare` | 通过过程链接表转发对 shrUnShare 的调用。 | 已注释 | — |
| [0x1d7c0](0x1d7c0.c) | `AudioAutoDump::_updateDumpConfigFile` | 通过过程链接表转发对 AudioAutoDump::\_updateDumpConfigFile 的调用。 | 已注释 | — |
| [0x1d7cc](0x1d7cc.c) | `AudioNormalFree` | 通过过程链接表转发对 AudioNormalFree 的调用。 | 已注释 | — |
| [0x1d7d8](0x1d7d8.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x1d7e4](0x1d7e4.c) | `AudioRingBuffer::getReadBuffer` | 通过过程链接表转发对 AudioRingBuffer::getReadBuffer 的调用。 | 已注释 | — |
| [0x1d7f0](0x1d7f0.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x1d7fc](0x1d7fc.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x1d808](0x1d808.c) | `AudioRingBuffer::setReadPointer` | 通过过程链接表转发对 AudioRingBuffer::setReadPointer 的调用。 | 已注释 | — |
| [0x1d824](0x1d824.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x1d830](0x1d830.c) | `<EXTERNAL>::pthread_condattr_setclock` | 通过过程链接表转发对 pthread\_condattr\_setclock 的调用。 | 已注释 | — |
| [0x1d83c](0x1d83c.c) | `ClientTrack::init` | 通过过程链接表转发对 ClientTrack::init 的调用。 | 已注释 | — |
| [0x1d848](0x1d848.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x1d854](0x1d854.c) | `ClientRecordRt::~ClientRecordRt` | 通过过程链接表转发对 ClientRecordRt::\~ClientRecordRt 的调用。 | 已注释 | — |
| [0x1d860](0x1d860.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x1d86c](0x1d86c.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x1d878](0x1d878.c) | `shrMalloc` | 通过过程链接表转发对 shrMalloc 的调用。 | 已注释 | — |
| [0x1d884](0x1d884.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x1d890](0x1d890.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1d89c](0x1d89c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x1d8a8](0x1d8a8.c) | `AudioRingBuffer::AudioRingBuffer` | 通过过程链接表转发对 AudioRingBuffer::AudioRingBuffer 的调用。 | 已注释 | — |
| [0x1d8b4](0x1d8b4.c) | `ClientRecord::init` | 通过过程链接表转发对 ClientRecord::init 的调用。 | 已注释 | — |
| [0x1d8c0](0x1d8c0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1d8cc](0x1d8cc.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x1d8d8](0x1d8d8.c) | `<EXTERNAL>::std::terminate` | 通过过程链接表转发对 std::terminate 的调用。 | 已注释 | — |
| [0x1d8e4](0x1d8e4.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1d8f0](0x1d8f0.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x1d8fc](0x1d8fc.c) | `AudioRingBuffer::getWriteBuffer` | 通过过程链接表转发对 AudioRingBuffer::getWriteBuffer 的调用。 | 已注释 | — |
| [0x1d908](0x1d908.c) | `AudioRingBuffer::~AudioRingBuffer` | 通过过程链接表转发对 AudioRingBuffer::\~AudioRingBuffer 的调用。 | 已注释 | — |
| [0x1d914](0x1d914.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x1d920](0x1d920.c) | `<EXTERNAL>::shmget` | 通过过程链接表转发对 shmget 的调用。 | 已注释 | — |
| [0x1d92c](0x1d92c.c) | `entry` | 实现 entry：初始化全局对象并登记析构回调；调用 \_\_aeabi\_atexit、pthread\_mutex\_init，操作全局量 DAT\_00045410。 | 已确认（静态）、重点复核 | — |
| [0x1d980](0x1d980.c) | `FUN_0001d980` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1d9a4](0x1d9a4.c) | `FUN_0001d9a4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1d9d0](0x1d9d0.c) | `FUN_0001d9d0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1da04](0x1da04.c) | `_FINI_0` | ELF 退出清理，0x456d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1d8e4 调用 \_\_cxa\_finalize，再调用 0x1d9a4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1da44](0x1da44.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1da48](0x1da48.c) | `FUN_0001da48` | 内部函数：作为内部辅助例程执行数据处理；调用 audioPrint，使用字符串 "&lt;1&gt;\[%s %s %s %d\] INF:"，并访问全局量 DAT\_00045410，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dae0](0x1dae0.c) | `ClientAppSetting::setEqualizerType` | ClientAppSetting：设置 EqualizerType。 | 已注释 | — |
| [0x1dbac](0x1dbac.c) | `ClientAppSetting::~ClientAppSetting` | 析构 ClientAppSetting 对象。 | 已注释 | — |
| [0x1dbdc](0x1dbdc.c) | `ClientAppSetting::~ClientAppSetting` | 析构 ClientAppSetting 对象。 | 已注释 | — |
| [0x1dbf0](0x1dbf0.c) | `ClientAppSetting::setBassManagement` | ClientAppSetting：设置 BassManagement。 | 已注释 | — |
| [0x1dcf0](0x1dcf0.c) | `ClientAppSetting::setBassTreble` | ClientAppSetting：设置 BassTreble。 | 已注释 | — |
| [0x1ddfc](0x1ddfc.c) | `ClientAppSetting::getBassManagement` | ClientAppSetting：读取 BassManagement。 | 已注释 | — |
| [0x1df00](0x1df00.c) | `ClientAppSetting::setLoudness` | ClientAppSetting：设置 Loudness。 | 已注释 | — |
| [0x1dff8](0x1dff8.c) | `ClientAppSetting::setLoudness` | ClientAppSetting：设置 Loudness。 | 已注释 | — |
| [0x1e0e8](0x1e0e8.c) | `ClientAppSetting::setEqualizer` | ClientAppSetting：设置 Equalizer。 | 已注释 | — |
| [0x1e1dc](0x1e1dc.c) | `ClientAppSetting::getEqualizer` | ClientAppSetting：读取 Equalizer。 | 已注释 | — |
| [0x1e2e4](0x1e2e4.c) | `ClientAppSetting::getEqualizerQValueTable` | ClientAppSetting：读取 EqualizerQValueTable。 | 已注释 | — |
| [0x1e404](0x1e404.c) | `ClientAppSetting::getEqualizerCfTable` | ClientAppSetting：读取 EqualizerCfTable。 | 已注释 | — |
| [0x1e504](0x1e504.c) | `ClientAppSetting::getEqualizerSpectrum` | ClientAppSetting：读取 EqualizerSpectrum。 | 已注释 | — |
| [0x1e610](0x1e610.c) | `ClientAppSetting::setFilter` | ClientAppSetting：设置 Filter。 | 已注释 | — |
| [0x1e720](0x1e720.c) | `ClientAppSetting::setDpsUserEq` | ClientAppSetting：设置 DpsUserEq。 | 已注释 | — |
| [0x1e840](0x1e840.c) | `ClientAppSetting::getDpsUserEq` | ClientAppSetting：读取 DpsUserEq。 | 已注释 | — |
| [0x1e950](0x1e950.c) | `ClientAppSetting::getSpeakerDelay` | ClientAppSetting：读取 SpeakerDelay。 | 已注释 | — |
| [0x1ea88](0x1ea88.c) | `ClientAppSetting::getBassTreble` | ClientAppSetting：读取 BassTreble。 | 已注释 | — |
| [0x1ebcc](0x1ebcc.c) | `ClientAppSetting::getLoudness` | ClientAppSetting：读取 Loudness。 | 已注释 | — |
| [0x1ecd0](0x1ecd0.c) | `ClientAppSetting::getFilter` | ClientAppSetting：读取 Filter。 | 已注释 | — |
| [0x1ee08](0x1ee08.c) | `ClientAppSetting::getOutPutDataEnergy` | ClientAppSetting：读取 OutPutDataEnergy。 | 已注释 | — |
| [0x1ef14](0x1ef14.c) | `ClientAppSetting::setUplinkConfig` | ClientAppSetting：设置 UplinkConfig。 | 已注释 | — |
| [0x1f010](0x1f010.c) | `ClientAppSetting::setEqualizer` | ClientAppSetting：设置 Equalizer。 | 已注释 | — |
| [0x1f10c](0x1f10c.c) | `ClientAppSetting::getEqualizer` | ClientAppSetting：读取 Equalizer。 | 已注释 | — |
| [0x1f214](0x1f214.c) | `ClientAppSetting::setNLPConfig` | ClientAppSetting：设置 NLPConfig。 | 已注释 | — |
| [0x1f324](0x1f324.c) | `ClientAppSetting::getNLPConfig` | ClientAppSetting：读取 NLPConfig。 | 已注释 | — |
| [0x1f438](0x1f438.c) | `ClientAppSetting::setHandsfreeEQ` | ClientAppSetting：设置 HandsfreeEQ。 | 已注释 | — |
| [0x1f52c](0x1f52c.c) | `ClientAppSetting::getHandsfreeEQ` | ClientAppSetting：读取 HandsfreeEQ。 | 已注释 | — |
| [0x1f630](0x1f630.c) | `ClientAppSetting::setDACGainControl` | ClientAppSetting：设置 DACGainControl。 | 已注释 | — |
| [0x1f78c](0x1f78c.c) | `ClientAppSetting::enableDps` | ClientAppSetting：启用 Dps。 | 已注释 | — |
| [0x1f798](0x1f798.c) | `ClientAppSetting::disableDps` | ClientAppSetting：禁用 Dps。 | 已注释 | — |
| [0x1f7a4](0x1f7a4.c) | `ClientAppSetting::enableDpsStereoCtrl` | ClientAppSetting：启用 DpsStereoCtrl。 | 已注释 | — |
| [0x1f7b0](0x1f7b0.c) | `ClientAppSetting::disableDpsStereoCtrl` | ClientAppSetting：禁用 DpsStereoCtrl。 | 已注释 | — |
| [0x1f7bc](0x1f7bc.c) | `ClientAppSetting::enableByPassMode` | ClientAppSetting：启用 ByPassMode。 | 已注释 | — |
| [0x1f7c8](0x1f7c8.c) | `ClientAppSetting::disableByPassMode` | ClientAppSetting：禁用 ByPassMode。 | 已注释 | — |
| [0x1f7d4](0x1f7d4.c) | `ClientAppSetting::setDownlinkDelayEstimation` | ClientAppSetting：设置 DownlinkDelayEstimation。 | 已注释 | — |
| [0x1f7e0](0x1f7e0.c) | `ClientAppSetting::setDpsProfile` | ClientAppSetting：设置 DpsProfile。 | 已注释 | — |
| [0x1f7ec](0x1f7ec.c) | `ClientAppSetting::setDpsUserGain` | ClientAppSetting：设置 DpsUserGain。 | 已注释 | — |
| [0x1f8b8](0x1f8b8.c) | `ClientAppSetting::setQualityOfAEC` | ClientAppSetting：设置 QualityOfAEC。 | 已注释 | — |
| [0x1f8c4](0x1f8c4.c) | `ClientAppSetting::setSurround` | ClientAppSetting：设置 Surround。 | 已注释 | — |
| [0x1f8d0](0x1f8d0.c) | `ClientAppSetting::setDuplexOfAEC` | ClientAppSetting：设置 DuplexOfAEC。 | 已注释 | — |
| [0x1f8dc](0x1f8dc.c) | `ClientAppSetting::setNRAttenuation` | ClientAppSetting：设置 NRAttenuation。 | 已注释 | — |
| [0x1f8e8](0x1f8e8.c) | `ClientAppSetting::setReverbMode` | ClientAppSetting：设置 ReverbMode。 | 已注释 | — |
| [0x1f8f4](0x1f8f4.c) | `ClientAppSetting::getDownlinkDelayEstimation` | 将调用转交给 RemoteCall::callFuncId。 | 已注释 | — |
| [0x1f900](0x1f900.c) | `ClientAppSetting::getDuplexOfAEC` | 将调用转交给 RemoteCall::callFuncId。 | 已注释 | — |
| [0x1f90c](0x1f90c.c) | `ClientAppSetting::getNRAttenuation` | 将调用转交给 RemoteCall::callFuncId。 | 已注释 | — |
| [0x1f918](0x1f918.c) | `ClientAppSetting::setBassManagement` | ClientAppSetting：设置 BassManagement。 | 已注释 | — |
| [0x1f98c](0x1f98c.c) | `ClientAppSetting::setBassTreble` | ClientAppSetting：设置 BassTreble。 | 已注释 | — |
| [0x1fa08](0x1fa08.c) | `ClientAppSetting::getBassManagement` | ClientAppSetting：读取 BassManagement。 | 已注释 | — |
| [0x1fa94](0x1fa94.c) | `ClientAppSetting::setEqualizer` | ClientAppSetting：设置 Equalizer。 | 已注释 | — |
| [0x1fb28](0x1fb28.c) | `ClientAppSetting::getEqualizer` | ClientAppSetting：读取 Equalizer。 | 已注释 | — |
| [0x1fbd0](0x1fbd0.c) | `ClientAppSetting::setFilter` | ClientAppSetting：设置 Filter。 | 已注释 | — |
| [0x1fc44](0x1fc44.c) | `ClientAppSetting::setQualityOfSound` | ClientAppSetting：设置 QualityOfSound。 | 已注释 | — |
| [0x1fce0](0x1fce0.c) | `ClientAppSetting::setDACSampleRateCtrl` | ClientAppSetting：设置 DACSampleRateCtrl。 | 已注释 | — |
| [0x1fd38](0x1fd38.c) | `ClientAppSetting::getDpsUserGain` | ClientAppSetting：读取 DpsUserGain。 | 已注释 | — |
| [0x1fdf4](0x1fdf4.c) | `ClientAppSetting::getQualityOfAEC` | ClientAppSetting：读取 QualityOfAEC。 | 已注释 | — |
| [0x1fe48](0x1fe48.c) | `ClientAppSetting::getQualityOfSound` | ClientAppSetting：读取 QualityOfSound。 | 已注释 | — |
| [0x1fef0](0x1fef0.c) | `ClientAppSetting::setSpeakerDelay` | ClientAppSetting：设置 SpeakerDelay。 | 已注释 | — |
| [0x1ffac](0x1ffac.c) | `ClientAppSetting::ClientAppSetting` | 构造 ClientAppSetting 对象。 | 已注释 | — |
| [0x1fff0](0x1fff0.c) | `AudioAppSetting::setLoudness` | AudioAppSetting：设置 Loudness。 | 已注释 | conditional 跳转目标未完全恢复（0x0001fff6） 按原厂 ELF（Thumb）反汇编至警告点：0x1fff6: 0xfff2 ldr.w r3, \[r3, #0xdc\]；0xfff6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1fff8](0x1fff8.c) | `AudioAppSetting::getLoudness` | 通过表中偏移 0xe0 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001fffe） 按原厂 ELF（Thumb）反汇编至警告点：0x1fffe: 0xfffa ldr.w r3, \[r3, #0xe0\]；0xfffe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x20000](0x20000.c) | `AudioCreator::ctreateAudioCtrl` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x20054](0x20054.c) | `AudioCreator::createAudioAppSetting` | AudioCreator：创建 AudioAppSetting。 | 已注释 | — |
| [0x200a8](0x200a8.c) | `AudioCreator::createAudioCodecSetting` | AudioCreator：创建 AudioCodecSetting。 | 已注释 | — |
| [0x200fc](0x200fc.c) | `AudioCreator::createAudioMixerSetting` | AudioCreator：创建 AudioMixerSetting。 | 已注释 | — |
| [0x20150](0x20150.c) | `AudioCreator::createAudioSourceSetting` | AudioCreator：创建 AudioSourceSetting。 | 已注释 | — |
| [0x201a4](0x201a4.c) | `AudioCreator::createAudioVolumeSetting` | AudioCreator：创建 AudioVolumeSetting。 | 已注释 | — |
| [0x201f8](0x201f8.c) | `AudioCreator::createAudioFifoSetting` | AudioCreator：创建 AudioFifoSetting。 | 已注释 | — |
| [0x20254](0x20254.c) | `AudioCreator::createAudioMicSetting` | AudioCreator：创建 AudioMicSetting。 | 已注释 | — |
| [0x202a8](0x202a8.c) | `AudioCreator::createAudioTrack` | AudioCreator：创建 AudioTrack。 | 已注释 | — |
| [0x20320](0x20320.c) | `AudioCreator::createAudioSink` | AudioCreator：创建 AudioSink。 | 已注释 | — |
| [0x20398](0x20398.c) | `AudioCreator::createAudioRecord` | AudioCreator：创建 AudioRecord。 | 已注释 | — |
| [0x20408](0x20408.c) | `AudioCreator::createAudioToolSetting` | AudioCreator：创建 AudioToolSetting。 | 已注释 | — |
| [0x204a8](0x204a8.c) | `ClientCodecSetting::~ClientCodecSetting` | 析构 ClientCodecSetting 对象。 | 已注释 | — |
| [0x204d8](0x204d8.c) | `ClientCodecSetting::~ClientCodecSetting` | 析构 ClientCodecSetting 对象。 | 已注释 | — |
| [0x204ec](0x204ec.c) | `ClientCodecSetting::setDacPowerDown` | ClientCodecSetting：设置 DacPowerDown。 | 已注释 | — |
| [0x20590](0x20590.c) | `ClientCodecSetting::setDacPowerOn` | ClientCodecSetting：设置 DacPowerOn。 | 已注释 | — |
| [0x20634](0x20634.c) | `ClientCodecSetting::setAdcPowerDown` | ClientCodecSetting：设置 AdcPowerDown。 | 已注释 | — |
| [0x206d4](0x206d4.c) | `ClientCodecSetting::setAdcPowerOn` | ClientCodecSetting：设置 AdcPowerOn。 | 已注释 | — |
| [0x20778](0x20778.c) | `ClientCodecSetting::setInstanBootPowerDown` | ClientCodecSetting：设置 InstanBootPowerDown。 | 已注释 | — |
| [0x2081c](0x2081c.c) | `ClientCodecSetting::setInstanBootPowerOn` | ClientCodecSetting：设置 InstanBootPowerOn。 | 已注释 | — |
| [0x208c0](0x208c0.c) | `ClientCodecSetting::setI2SPinOut` | ClientCodecSetting：设置 I2SPinOut。 | 已注释 | — |
| [0x20964](0x20964.c) | `ClientCodecSetting::ClientCodecSetting` | 构造 ClientCodecSetting 对象。 | 已注释 | — |
| [0x209a8](0x209a8.c) | `ClientCtrl::~ClientCtrl` | 析构 ClientCtrl 对象。 | 已注释 | — |
| [0x209d8](0x209d8.c) | `ClientCtrl::~ClientCtrl` | 析构 ClientCtrl 对象。 | 已注释 | — |
| [0x209ec](0x209ec.c) | `ClientCtrl::requestServerExit` | 实现 requestServerExit：处理相关业务逻辑；调用 ClientCtrl::requestServerExit、RemoteCall::callFuncId、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a3c](0x20a3c.c) | `ClientCtrl::unsetWaterLevel` | 实现 unsetWaterLevel：处理相关业务逻辑；调用 ClientCtrl::unsetWaterLevel、RemoteCall::callFuncId、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a90](0x20a90.c) | `ClientCtrl::dumpDataStart` | 实现 dumpDataStart：初始化、分配或创建对象并建立所需关联；调用 ClientCtrl::dumpDataStart、RemoteCall::callFuncId、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20ae4](0x20ae4.c) | `ClientCtrl::dumpDataStop` | 实现 dumpDataStop：清理、释放相关资源或注销对象；调用 ClientCtrl::dumpDataStop、RemoteCall::callFuncId、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20b38](0x20b38.c) | `ClientCtrl::setWaterLevel` | ClientCtrl：设置 WaterLevel。 | 已注释 | — |
| [0x20bcc](0x20bcc.c) | `ClientCtrl::ClientCtrl` | 构造 ClientCtrl 对象。 | 已注释 | — |
| [0x20c10](0x20c10.c) | `ClientCtrl::initCheck` | ClientCtrl：初始化 Check。 | 已注释 | — |
| [0x20c18](0x20c18.c) | `ClientFifoSetting::~ClientFifoSetting` | 析构 ClientFifoSetting 对象。 | 已注释 | — |
| [0x20c48](0x20c48.c) | `ClientFifoSetting::~ClientFifoSetting` | 析构 ClientFifoSetting 对象。 | 已注释 | — |
| [0x20c5c](0x20c5c.c) | `ClientFifoSetting::getFifoOutPutSampleCounter` | ClientFifoSetting：读取 FifoOutPutSampleCounter。 | 已注释 | — |
| [0x20d48](0x20d48.c) | `ClientFifoSetting::setInputSampleRate` | ClientFifoSetting：设置 InputSampleRate。 | 已注释 | — |
| [0x20df0](0x20df0.c) | `ClientFifoSetting::ClientFifoSetting` | 构造 ClientFifoSetting 对象。 | 已注释 | — |
| [0x20e40](0x20e40.c) | `ClientMicSetting::~ClientMicSetting` | 析构 ClientMicSetting 对象。 | 已注释 | — |
| [0x20e70](0x20e70.c) | `ClientMicSetting::~ClientMicSetting` | 析构 ClientMicSetting 对象。 | 已注释 | — |
| [0x20e84](0x20e84.c) | `ClientMicSetting::setUpLinkGain` | ClientMicSetting：设置 UpLinkGain。 | 已注释 | — |
| [0x20f30](0x20f30.c) | `ClientMicSetting::ClientMicSetting` | 构造 ClientMicSetting 对象。 | 已注释 | — |
| [0x20f74](0x20f74.c) | `ClientMixerSetting::~ClientMixerSetting` | 析构 ClientMixerSetting 对象。 | 已注释 | — |
| [0x20fa4](0x20fa4.c) | `ClientMixerSetting::~ClientMixerSetting` | 析构 ClientMixerSetting 对象。 | 已注释 | — |
| [0x20fb8](0x20fb8.c) | `ClientMixerSetting::setUpMixMode` | ClientMixerSetting：设置 UpMixMode。 | 已注释 | — |
| [0x21060](0x21060.c) | `ClientMixerSetting::getUpMixMode` | ClientMixerSetting：读取 UpMixMode。 | 已注释 | — |
| [0x21110](0x21110.c) | `ClientMixerSetting::mixExtGps` | 实现 mixExtGps：处理相关业务逻辑；调用 ClientMixerSetting::mixExtGps、RemoteCall::rcalloc、RemoteCall::call、RemoteCall::rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x211b8](0x211b8.c) | `ClientMixerSetting::setGpsMixerGain` | ClientMixerSetting：设置 GpsMixerGain。 | 已注释 | — |
| [0x212c4](0x212c4.c) | `ClientMixerSetting::setEffectMixerGain` | ClientMixerSetting：设置 EffectMixerGain。 | 已注释 | — |
| [0x213d4](0x213d4.c) | `ClientMixerSetting::setAlternativeAudioMixerGain` | ClientMixerSetting：设置 AlternativeAudioMixerGain。 | 已注释 | — |
| [0x214e4](0x214e4.c) | `ClientMixerSetting::setGpsMixerGain` | ClientMixerSetting：设置 GpsMixerGain。 | 已注释 | — |
| [0x21668](0x21668.c) | `ClientMixerSetting::setEffectMixerGain` | ClientMixerSetting：设置 EffectMixerGain。 | 已注释 | — |
| [0x217f0](0x217f0.c) | `ClientMixerSetting::setAlternativeAudioMixerGain` | ClientMixerSetting：设置 AlternativeAudioMixerGain。 | 已注释 | — |
| [0x21978](0x21978.c) | `ClientMixerSetting::mixRearAudioWithFrontAudio` | 将调用转交给 RemoteCall::callFuncId。 | 已注释 | — |
| [0x21984](0x21984.c) | `ClientMixerSetting::setHwAlternativeAudioMixerWithMain` | ClientMixerSetting：设置 HwAlternativeAudioMixerWithMain。 | 已注释 | — |
| [0x219e4](0x219e4.c) | `ClientMixerSetting::ClientMixerSetting` | 构造 ClientMixerSetting 对象。 | 已注释 | — |
| [0x21a28](0x21a28.c) | `ClientRecord::framesUsed` | 实现 framesUsed：处理相关业务逻辑；调用 ClientRecord::framesUsed、\_\_aeabi\_idiv，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21a40](0x21a40.c) | `ClientRecord::getPerLoopSize` | ClientRecord：读取 PerLoopSize。 | 已注释 | — |
| [0x21a44](0x21a44.c) | `ClientRecord::getTotalBufferSize` | ClientRecord：读取 TotalBufferSize。 | 已注释 | — |
| [0x21a48](0x21a48.c) | `ClientRecord::getReadBuffer` | ClientRecord：读取 ReadBuffer。 | 已注释 | — |
| [0x21a54](0x21a54.c) | `ClientRecord::updateReader` | 当前伪代码仅见 return 0xfffff450，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x21a60](0x21a60.c) | `ClientRecord::~ClientRecord` | 析构 ClientRecord 对象。 | 已注释 | — |
| [0x21b64](0x21b64.c) | `ClientRecord::~ClientRecord` | 析构 ClientRecord 对象。 | 已注释 | — |
| [0x21b78](0x21b78.c) | `ClientRecord::getVolume` | ClientRecord：读取 音量。 | 已注释 | — |
| [0x21c1c](0x21c1c.c) | `ClientRecord::initCheck` | ClientRecord：初始化 Check。 | 已注释 | — |
| [0x21c70](0x21c70.c) | `ClientRecord::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 ClientRecord::start、RemoteCall::callFuncId、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21d08](0x21d08.c) | `ClientRecord::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 ClientRecord::stop、RemoteCall::callFuncId、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21da0](0x21da0.c) | `ClientRecord::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 ClientRecord::clear、RemoteCall::callFuncId、audioPrint、AudioRingBuffer::setReadPointer、AudioRingBuffer::setWritePointer，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21e48](0x21e48.c) | `ClientRecord::setVolume` | ClientRecord：设置 音量。 | 已注释 | — |
| [0x21f40](0x21f40.c) | `ClientRecord::bytesUsed` | 实现 bytesUsed：处理相关业务逻辑；调用 ClientRecord::bytesUsed、AudioRingBuffer::getUsedSize、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21f8c](0x21f8c.c) | `ClientRecord::notifierCallbackFunc` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x22000](0x22000.c) | `ClientRecord::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientRecord::init、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call、shrShare，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 LAB\_000220f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22160](0x22160.c) | `ClientRecord::ClientRecord` | 构造 ClientRecord 对象。 | 已注释 | — |
| [0x22304](0x22304.c) | `ClientRecord::getWtPtr` | ClientRecord：读取 WtPtr。 | 已注释 | — |
| [0x22358](0x22358.c) | `ClientRecord::setRdPtr` | ClientRecord：设置 RdPtr。 | 已注释 | — |
| [0x223b0](0x223b0.c) | `ClientRecord::read` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2258c](0x2258c.c) | `AudioRecord::read` | 实现 read：查询、读取或获取所需数据；调用 AudioRecord::read，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x225a0](0x225a0.c) | `ClientRecordRt::getPerLoopSize` | ClientRecordRt：读取 PerLoopSize。 | 已注释 | — |
| [0x225a4](0x225a4.c) | `ClientRecordRt::getTotalBufferSize` | ClientRecordRt：读取 TotalBufferSize。 | 已注释 | — |
| [0x225a8](0x225a8.c) | `ClientRecordRt::framesUsed` | 实现 framesUsed：处理相关业务逻辑；调用 ClientRecordRt::framesUsed、\_\_aeabi\_idiv，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x225c0](0x225c0.c) | `ClientRecordRt::getReadBuffer` | ClientRecordRt：读取 ReadBuffer。 | 已注释 | — |
| [0x225cc](0x225cc.c) | `ClientRecordRt::updateReader` | 当前伪代码仅见 return 0xfffff450，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x225d8](0x225d8.c) | `ClientRecordRt::initCheck` | ClientRecordRt：初始化 Check。 | 已注释 | — |
| [0x2265c](0x2265c.c) | `ClientRecordRt::stop` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x2272c](0x2272c.c) | `ClientRecordRt::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 ClientRecordRt::clear、pthread\_mutex\_lock、RemoteCall::callFuncId、audioPrint、pthread\_mutex\_unlock，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22804](0x22804.c) | `ClientRecordRt::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 ClientRecordRt::start、pthread\_mutex\_lock、audioPrint、pthread\_mutex\_unlock、RemoteCall::callFuncId，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x228dc](0x228dc.c) | `ClientRecordRt::setVolume` | ClientRecordRt：设置 音量。 | 已注释 | — |
| [0x22a08](0x22a08.c) | `ClientRecordRt::getVolume` | ClientRecordRt：读取 音量。 | 已注释 | — |
| [0x22ad8](0x22ad8.c) | `ClientRecordRt::~ClientRecordRt` | 析构 ClientRecordRt 对象。 | 已注释 | — |
| [0x22c7c](0x22c7c.c) | `ClientRecordRt::~ClientRecordRt` | 析构 ClientRecordRt 对象。 | 已注释 | — |
| [0x22c90](0x22c90.c) | `ClientRecordRt::initShareMem` | ClientRecordRt：初始化 ShareMem。 | 已注释 | — |
| [0x22dc8](0x22dc8.c) | `ClientRecordRt::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientRecordRt::init、pthread\_mutex\_lock、RemoteCall::rcalloc、asGetChannelNumber、asGetBitDepth，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 LAB\_00022eea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22ff0](0x22ff0.c) | `ClientRecordRt::unInit` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x230b8](0x230b8.c) | `ClientRecordRt::ClientRecordRt` | 构造 ClientRecordRt 对象。 | 已注释 | — |
| [0x23250](0x23250.c) | `ClientRecordRt::_bytesUsed` | 实现 \_bytesUsed：处理相关业务逻辑；调用 ClientRecordRt::\_bytesUsed、AudioGetSysTimeMs、\_\_aeabi\_ldivmod、asGetBitDepth、CARRY4，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23340](0x23340.c) | `ClientRecordRt::bytesUsed` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x23368](0x23368.c) | `ClientRecordRt::fillSilentData` | 实现 fillSilentData：处理相关业务逻辑；调用 ClientRecordRt::fillSilentData、\_bytesUsed、memcpy、audioPrint、exit，使用字符串 "&lt;4&gt;\[%s %s %s %d\] BUG:"，并访问全局量 DAT\_00030fc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23538](0x23538.c) | `ClientRecordRt::setRdPtr` | ClientRecordRt：设置 RdPtr。 | 已注释 | — |
| [0x23590](0x23590.c) | `ClientRecordRt::read` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x23be4](0x23be4.c) | `ClientRecordRt::selectMsgDone` | 实现 selectMsgDone：查询、读取或获取所需数据；调用 ClientRecordRt::selectMsgDone、RemoteCall::callFuncId、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23c38](0x23c38.c) | `ClientRecordRt::notifierCallbackFunc` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x23d88](0x23d88.c) | `ClientSink::getPerLoopSize` | ClientSink：读取 PerLoopSize。 | 已注释 | — |
| [0x23d8c](0x23d8c.c) | `ClientSink::getTotalBufferSize` | ClientSink：读取 TotalBufferSize。 | 已注释 | — |
| [0x23d90](0x23d90.c) | `ClientSink::setVolume` | ClientSink：设置 音量。 | 已注释 | — |
| [0x23dcc](0x23dcc.c) | `ClientSink::getVolume` | ClientSink：读取 音量。 | 已注释 | — |
| [0x23e08](0x23e08.c) | `ClientSink::duck` | 实现 duck：处理相关业务逻辑；调用 ClientSink::duck、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23e48](0x23e48.c) | `ClientSink::unDuck` | 实现 unDuck：处理相关业务逻辑；调用 ClientSink::unDuck、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23e88](0x23e88.c) | `ClientSink::initCheck` | ClientSink：初始化 Check。 | 已注释 | — |
| [0x23ef4](0x23ef4.c) | `ClientSink::setCallback` | ClientSink：设置 Callback。 | 已注释 | — |
| [0x23f10](0x23f10.c) | `ClientSink::~ClientSink` | 析构 ClientSink 对象。 | 已注释 | — |
| [0x23fd0](0x23fd0.c) | `ClientSink::~ClientSink` | 析构 ClientSink 对象。 | 已注释 | — |
| [0x23fe4](0x23fe4.c) | `ClientSink::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 ClientSink::start、pthread\_mutex\_lock、audioPrint、pthread\_mutex\_unlock、RemoteCall::callFuncId，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2409c](0x2409c.c) | `ClientSink::writeDone` | ClientSink：写入 Done。 | 已注释 | — |
| [0x24158](0x24158.c) | `ClientSink::deactived` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x24250](0x24250.c) | `ClientSink::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 ClientSink::clear、pthread\_mutex\_lock、RemoteCall::callFuncId、audioPrint、pthread\_mutex\_unlock，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24314](0x24314.c) | `ClientSink::stop` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x24420](0x24420.c) | `ClientSink::bytesFree` | 实现 bytesFree：清理、释放相关资源或注销对象；调用 ClientSink::bytesFree、pthread\_mutex\_lock、pthread\_mutex\_unlock、AudioRingBuffer::getFreeSize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24470](0x24470.c) | `ClientSink::getOutPutSamples` | ClientSink：读取 OutPutSamples。 | 已注释 | — |
| [0x245a8](0x245a8.c) | `ClientSink::resetBuffer` | ClientSink：重置 Buffer。 | 已注释 | — |
| [0x245e0](0x245e0.c) | `ClientSink::writeOnce` | ClientSink：写入 Once。 | 已注释 | — |
| [0x249ec](0x249ec.c) | `ClientSink::write` | 实现 write：设置、写入或发送数据；调用 ClientSink::write、writeOnce、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24a70](0x24a70.c) | `ClientSink::getPerLoopTime` | ClientSink：读取 PerLoopTime。 | 已注释 | — |
| [0x24a74](0x24a74.c) | `ClientSink::getShareMemory` | ClientSink：读取 ShareMemory。 | 已注释 | — |
| [0x24b78](0x24b78.c) | `ClientSink::processMessage` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | conditional 跳转目标未完全恢复（0x00024c54） 按原厂 ELF（Thumb）反汇编至警告点：0x24c54: 0x14c4c ldr r3, \[r3, #0x50\]；0x14c54 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x24d58](0x24d58.c) | `ClientSink::notifierCallbackFunc` | 将调用转交给 processMessage。 | 已注释 | — |
| [0x24d5c](0x24d5c.c) | `ClientSink::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientSink::init、pthread\_mutex\_lock、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24ea0](0x24ea0.c) | `ClientSink::ClientSink` | 构造 ClientSink 对象。 | 已注释 | — |
| [0x25048](0x25048.c) | `ClientSink::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientSink::init、pthread\_mutex\_lock、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x251bc](0x251bc.c) | `ClientSink::ClientSink` | 构造 ClientSink 对象。 | 已注释 | — |
| [0x25360](0x25360.c) | `audio::SPAudioTrackCallback::finish` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x25364](0x25364.c) | `AudioSink::setVolume` | AudioSink：设置 音量。 | 已注释 | conditional 跳转目标未完全恢复（0x0002536a） 按原厂 ELF（Thumb）反汇编至警告点：0x2536a: 0x15368 ldr r3, \[r3, #0x40\]；0x1536a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2536c](0x2536c.c) | `AudioSink::duck` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00025372） 按原厂 ELF（Thumb）反汇编至警告点：0x25372: 0x15370 ldr r3, \[r3, #0x48\]；0x15372 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x25374](0x25374.c) | `AudioSink::unduck` | 通过表中偏移 0x4c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0002537a） 按原厂 ELF（Thumb）反汇编至警告点：0x2537a: 0x15378 ldr r3, \[r3, #0x4c\]；0x1537a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2537c](0x2537c.c) | `ClientSourceSetting::~ClientSourceSetting` | 析构 ClientSourceSetting 对象。 | 已注释 | — |
| [0x253ac](0x253ac.c) | `ClientSourceSetting::~ClientSourceSetting` | 析构 ClientSourceSetting 对象。 | 已注释 | — |
| [0x253c0](0x253c0.c) | `ClientSourceSetting::setFrontAudioState` | ClientSourceSetting：设置 FrontAudioState。 | 已注释 | — |
| [0x2546c](0x2546c.c) | `ClientSourceSetting::setRearAudioState` | ClientSourceSetting：设置 RearAudioState。 | 已注释 | — |
| [0x25514](0x25514.c) | `ClientSourceSetting::setAdcMuxPin` | ClientSourceSetting：设置 AdcMuxPin。 | 已注释 | — |
| [0x255c8](0x255c8.c) | `ClientSourceSetting::getAdcMuxPin` | ClientSourceSetting：读取 AdcMuxPin。 | 已注释 | — |
| [0x256c0](0x256c0.c) | `ClientSourceSetting::getHWSignalEnergy` | ClientSourceSetting：读取 HWSignalEnergy。 | 已注释 | — |
| [0x257b8](0x257b8.c) | `ClientSourceSetting::selectSource` | 实现 selectSource：查询、读取或获取所需数据；调用 ClientSourceSetting::selectSource、getenv、strtol、RemoteCall::rcalloc、RemoteCall::call，使用字符串 "USE\_NEW\_MAIN\_AUDIO\_SOURCE\_MANAGEMENT"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x258b0](0x258b0.c) | `ClientSourceSetting::setOutPutSource` | ClientSourceSetting：设置 OutPutSource。 | 已注释 | — |
| [0x259dc](0x259dc.c) | `ClientSourceSetting::getOutPutSource` | ClientSourceSetting：读取 OutPutSource。 | 已注释 | — |
| [0x25b24](0x25b24.c) | `ClientSourceSetting::setInputDestination` | ClientSourceSetting：设置 InputDestination。 | 已注释 | — |
| [0x25c54](0x25c54.c) | `ClientSourceSetting::getInputDestination` | ClientSourceSetting：读取 InputDestination。 | 已注释 | — |
| [0x25da0](0x25da0.c) | `ClientSourceSetting::dumpOutPutSourceList` | 实现 dumpOutPutSourceList：输出日志或调试信息；调用 ClientSourceSetting::dumpOutPutSourceList、strlen、audioPrint、RemoteCall::rcalloc、strcpy，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25e9c](0x25e9c.c) | `ClientSourceSetting::dumpInputDestinationList` | 实现 dumpInputDestinationList：输出日志或调试信息；调用 ClientSourceSetting::dumpInputDestinationList、strlen、audioPrint、RemoteCall::rcalloc、strcpy，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25f98](0x25f98.c) | `ClientSourceSetting::getActivedSourceNumber` | ClientSourceSetting：读取 ActivedSourceNumber。 | 已注释 | — |
| [0x26094](0x26094.c) | `ClientSourceSetting::getTrackStreamType` | ClientSourceSetting：读取 TrackStreamType。 | 已注释 | — |
| [0x261e8](0x261e8.c) | `ClientSourceSetting::setExtAdcEnable` | ClientSourceSetting：设置 ExtAdcEnable。 | 已注释 | — |
| [0x26200](0x26200.c) | `ClientSourceSetting::setMainAudioSpeakerTestPattern` | ClientSourceSetting：设置 MainAudioSpeakerTestPattern。 | 已注释 | — |
| [0x26218](0x26218.c) | `ClientSourceSetting::setDacOutPutMapping` | ClientSourceSetting：设置 DacOutPutMapping。 | 已注释 | — |
| [0x26398](0x26398.c) | `ClientSourceSetting::getDacOutPutMapping` | ClientSourceSetting：读取 DacOutPutMapping。 | 已注释 | — |
| [0x264b0](0x264b0.c) | `ClientSourceSetting::setI2sOutPutMapping` | ClientSourceSetting：设置 I2sOutPutMapping。 | 已注释 | — |
| [0x26638](0x26638.c) | `ClientSourceSetting::getI2sOutPutMapping` | ClientSourceSetting：读取 I2sOutPutMapping。 | 已注释 | — |
| [0x26760](0x26760.c) | `ClientSourceSetting::configurePcmHwInterface` | 实现 configurePcmHwInterface：处理相关业务逻辑；调用 ClientSourceSetting::configurePcmHwInterface、audioPrint、RemoteCall::rcalloc、RemoteCall::call、RemoteCall::rcfree，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26878](0x26878.c) | `ClientSourceSetting::setI2sFormatAndConfig` | ClientSourceSetting：设置 I2sFormatAndConfig。 | 已注释 | — |
| [0x26974](0x26974.c) | `ClientSourceSetting::getOutputTrackInfo` | ClientSourceSetting：读取 OutputTrackInfo。 | 已注释 | — |
| [0x26b10](0x26b10.c) | `ClientSourceSetting::setAdcLeftRightSwitch` | ClientSourceSetting：设置 AdcLeftRightSwitch。 | 已注释 | — |
| [0x26b1c](0x26b1c.c) | `ClientSourceSetting::enablePcmHwInterface` | ClientSourceSetting：启用 PcmHwInterface。 | 已注释 | — |
| [0x26b28](0x26b28.c) | `ClientSourceSetting::setSpeakerOutPut` | ClientSourceSetting：设置 SpeakerOutPut。 | 已注释 | — |
| [0x26b34](0x26b34.c) | `ClientSourceSetting::setHandsfreeDelay` | ClientSourceSetting：设置 HandsfreeDelay。 | 已注释 | — |
| [0x26b40](0x26b40.c) | `ClientSourceSetting::setAdcPrcMode` | ClientSourceSetting：设置 AdcPrcMode。 | 已注释 | — |
| [0x26b4c](0x26b4c.c) | `ClientSourceSetting::setAdcPinIntoGPIO` | ClientSourceSetting：设置 AdcPinIntoGPIO。 | 已注释 | — |
| [0x26b58](0x26b58.c) | `ClientSourceSetting::setHwAutoRampMode` | ClientSourceSetting：设置 HwAutoRampMode。 | 已注释 | — |
| [0x26b64](0x26b64.c) | `ClientSourceSetting::getSpeakerOutPut` | 将调用转交给 RemoteCall::callFuncId。 | 已注释 | — |
| [0x26b70](0x26b70.c) | `ClientSourceSetting::setMainAudioSpeakerTestPattern` | ClientSourceSetting：设置 MainAudioSpeakerTestPattern。 | 已注释 | — |
| [0x26bd0](0x26bd0.c) | `ClientSourceSetting::setSamplerateCapability` | ClientSourceSetting：设置 SamplerateCapability。 | 已注释 | — |
| [0x26c28](0x26c28.c) | `ClientSourceSetting::setAlterLatency` | ClientSourceSetting：设置 AlterLatency。 | 已注释 | — |
| [0x26c84](0x26c84.c) | `ClientSourceSetting::ClientSourceSetting` | 构造 ClientSourceSetting 对象。 | 已注释 | — |
| [0x26cf0](0x26cf0.c) | `ClientSourceSetting::getOutPutTrackInfoList` | ClientSourceSetting：读取 OutPutTrackInfoList。 | 已注释 | — |
| [0x26d7c](0x26d7c.c) | `ClientSourceSetting::getActiveTracksName` | ClientSourceSetting：读取 ActiveTracksName。 | 已注释 | — |
| [0x26f50](0x26f50.c) | `AudioSourceSetting::setInputMuxPin` | AudioSourceSetting：设置 InputMuxPin。 | 已注释 | conditional 跳转目标未完全恢复（0x00026f56） 按原厂 ELF（Thumb）反汇编至警告点：0x26f56: 0x16f52 ldr.w r3, \[r3, #0x94\]；0x16f56 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x26f58](0x26f58.c) | `AudioSourceSetting::getInputMuxPin` | 通过表中偏移 0x98 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00026f5e） 按原厂 ELF（Thumb）反汇编至警告点：0x26f5e: 0x16f5a ldr.w r3, \[r3, #0x98\]；0x16f5e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x26f60](0x26f60.c) | `std::vector<audio::audio_output_src_parameter_t,std::allocator<audio::audio_output_src_parameter_t>>::_M_realloc_insert<audio::audio_output_src_parameter_t_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x27078](0x27078.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x2724c](0x2724c.c) | `ClientToolSetting::~ClientToolSetting` | 析构 ClientToolSetting 对象。 | 已注释 | — |
| [0x27284](0x27284.c) | `ClientToolSetting::~ClientToolSetting` | 析构 ClientToolSetting 对象。 | 已注释 | — |
| [0x27298](0x27298.c) | `ClientToolSetting::initCheck` | ClientToolSetting：初始化 Check。 | 已注释 | — |
| [0x272a0](0x272a0.c) | `ClientToolSetting::getMpParameter` | ClientToolSetting：读取 MpParameter。 | 已注释 | — |
| [0x273fc](0x273fc.c) | `ClientToolSetting::getHandsfreeParameters` | ClientToolSetting：读取 HandsfreeParameters。 | 已注释 | — |
| [0x274f8](0x274f8.c) | `ClientToolSetting::ClientToolSetting` | 构造 ClientToolSetting 对象。 | 已注释 | — |
| [0x27544](0x27544.c) | `ClientToolSetting::initShareMem` | ClientToolSetting：初始化 ShareMem。 | 已注释 | — |
| [0x276ac](0x276ac.c) | `ClientToolSetting::writeMpBin` | ClientToolSetting：写入 MpBin。 | 已注释 | — |
| [0x277a4](0x277a4.c) | `ClientToolSetting::setMpParameter` | ClientToolSetting：设置 MpParameter。 | 已注释 | — |
| [0x27948](0x27948.c) | `ClientTrack::framesFree` | 实现 framesFree：清理、释放相关资源或注销对象；调用 ClientTrack::framesFree、\_\_aeabi\_idiv，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2795c](0x2795c.c) | `ClientTrack::getPerLoopSize` | ClientTrack：读取 PerLoopSize。 | 已注释 | — |
| [0x27960](0x27960.c) | `ClientTrack::getTotalBufferSize` | ClientTrack：读取 TotalBufferSize。 | 已注释 | — |
| [0x27964](0x27964.c) | `ClientTrack::getWriteBuffer` | ClientTrack：读取 WriteBuffer。 | 已注释 | — |
| [0x27970](0x27970.c) | `ClientTrack::updateWriter` | 当前伪代码仅见 return 0xfffff450，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x2797c](0x2797c.c) | `ClientTrack::setVolume` | ClientTrack：设置 音量。 | 已注释 | — |
| [0x279b8](0x279b8.c) | `ClientTrack::getVolume` | ClientTrack：读取 音量。 | 已注释 | — |
| [0x279f4](0x279f4.c) | `ClientTrack::duck` | 实现 duck：处理相关业务逻辑；调用 ClientTrack::duck、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27a30](0x27a30.c) | `ClientTrack::unDuck` | 实现 unDuck：处理相关业务逻辑；调用 ClientTrack::unDuck、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27a6c](0x27a6c.c) | `ClientTrack::setCallback` | ClientTrack：设置 Callback。 | 已注释 | — |
| [0x27a88](0x27a88.c) | `ClientTrack::~ClientTrack` | 析构 ClientTrack 对象。 | 已注释 | — |
| [0x27bf0](0x27bf0.c) | `ClientTrack::~ClientTrack` | 析构 ClientTrack 对象。 | 已注释 | — |
| [0x27c04](0x27c04.c) | `ClientTrack::initCheck` | ClientTrack：初始化 Check。 | 已注释 | — |
| [0x27c7c](0x27c7c.c) | `ClientTrack::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 ClientTrack::stop、pthread\_mutex\_lock、RemoteCall::callFuncId、audioPrint、pthread\_mutex\_unlock，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27d30](0x27d30.c) | `ClientTrack::writeDone` | ClientTrack：写入 Done。 | 已注释 | — |
| [0x27e24](0x27e24.c) | `ClientTrack::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 ClientTrack::clear、pthread\_mutex\_lock、RemoteCall::callFuncId、audioPrint、AudioRingBuffer::setReadPointer，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ee8](0x27ee8.c) | `ClientTrack::start` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x27fa8](0x27fa8.c) | `ClientTrack::bytesFree` | 实现 bytesFree：清理、释放相关资源或注销对象；调用 ClientTrack::bytesFree、AudioRingBuffer::getFreeSize，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27fb0](0x27fb0.c) | `ClientTrack::getOutPutSamples` | ClientTrack：读取 OutPutSamples。 | 已注释 | — |
| [0x28134](0x28134.c) | `ClientTrack::setAutoRampDuration` | ClientTrack：设置 AutoRampDuration。 | 已注释 | — |
| [0x28204](0x28204.c) | `ClientTrack::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientTrack::init、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call、operator\_new，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 LAB\_000282dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28354](0x28354.c) | `ClientTrack::ClientTrack` | 构造 ClientTrack 对象。 | 已注释 | — |
| [0x28478](0x28478.c) | `ClientTrack::init` | 实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientTrack::init、pthread\_mutex\_lock、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x285cc](0x285cc.c) | `ClientTrack::ClientTrack` | 构造 ClientTrack 对象。 | 已注释 | — |
| [0x28730](0x28730.c) | `ClientTrack::initShareMemory` | ClientTrack：初始化 ShareMemory。 | 已注释 | — |
| [0x28870](0x28870.c) | `ClientTrack::notifierCallbackFunc` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x28988](0x28988.c) | `ClientTrack::getRdPtr` | ClientTrack：读取 RdPtr。 | 已注释 | — |
| [0x289dc](0x289dc.c) | `ClientTrack::setWtPtr` | ClientTrack：设置 WtPtr。 | 已注释 | — |
| [0x28a30](0x28a30.c) | `ClientTrack::write` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x28eac](0x28eac.c) | `AudioTrack::setVolume` | AudioTrack：设置 音量。 | 已注释 | conditional 跳转目标未完全恢复（0x00028eb2） 按原厂 ELF（Thumb）反汇编至警告点：0x28eb2: 0x18eb0 ldr r3, \[r3, #0x40\]；0x18eb2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x28eb4](0x28eb4.c) | `AudioTrack::duck` | 通过表中偏移 0x50 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00028eba） 按原厂 ELF（Thumb）反汇编至警告点：0x28eba: 0x18eb8 ldr r3, \[r3, #0x50\]；0x18eba bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x28ebc](0x28ebc.c) | `AudioTrack::unduck` | 通过表中偏移 0x54 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00028ec2） 按原厂 ELF（Thumb）反汇编至警告点：0x28ec2: 0x18ec0 ldr r3, \[r3, #0x54\]；0x18ec2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x28ec4](0x28ec4.c) | `AudioTrack::write` | 实现 write：设置、写入或发送数据；调用 AudioTrack::write，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ed8](0x28ed8.c) | `ClientVersionSetting::~ClientVersionSetting` | 析构 ClientVersionSetting 对象。 | 已注释 | — |
| [0x28f08](0x28f08.c) | `ClientVersionSetting::~ClientVersionSetting` | 析构 ClientVersionSetting 对象。 | 已注释 | — |
| [0x28f1c](0x28f1c.c) | `ClientVersionSetting::initCheck` | ClientVersionSetting：初始化 Check。 | 已注释 | — |
| [0x28f24](0x28f24.c) | `ClientVersionSetting::getDspLibVersion` | ClientVersionSetting：读取 DspLibVersion。 | 已注释 | — |
| [0x28fd4](0x28fd4.c) | `ClientVersionSetting::ClientVersionSetting` | 构造 ClientVersionSetting 对象。 | 已注释 | — |
| [0x29018](0x29018.c) | `ClientVolumeSetting::setMainAudioDunkingMode` | ClientVolumeSetting：设置 MainAudioDunkingMode。 | 已注释 | — |
| [0x29058](0x29058.c) | `ClientVolumeSetting::setMainAudioDunkingTargetGain` | ClientVolumeSetting：设置 MainAudioDunkingTargetGain。 | 已注释 | — |
| [0x29098](0x29098.c) | `ClientVolumeSetting::setMainAudioDunkingTargetGain` | ClientVolumeSetting：设置 MainAudioDunkingTargetGain。 | 已注释 | — |
| [0x290d8](0x290d8.c) | `ClientVolumeSetting::setMicAnalogGain` | ClientVolumeSetting：设置 MicAnalogGain。 | 已注释 | conditional 跳转目标未完全恢复（0x00029172） 按原厂 ELF（Thumb）反汇编至警告点：0x29172: 0x19162 ldr r3, \[r3, #0x54\]；0x19172 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x29214](0x29214.c) | `ClientVolumeSetting::setFadeBalance` | ClientVolumeSetting：设置 FadeBalance。 | 已注释 | — |
| [0x29540](0x29540.c) | `ClientVolumeSetting::~ClientVolumeSetting` | 析构 ClientVolumeSetting 对象。 | 已注释 | — |
| [0x29570](0x29570.c) | `ClientVolumeSetting::~ClientVolumeSetting` | 析构 ClientVolumeSetting 对象。 | 已注释 | — |
| [0x29584](0x29584.c) | `ClientVolumeSetting::setMasterVolume` | ClientVolumeSetting：设置 MasterVolume。 | 已注释 | — |
| [0x2966c](0x2966c.c) | `ClientVolumeSetting::getMasterVolume` | ClientVolumeSetting：读取 MasterVolume。 | 已注释 | — |
| [0x2975c](0x2975c.c) | `ClientVolumeSetting::setChannelGain` | ClientVolumeSetting：设置 ChannelGain。 | 已注释 | — |
| [0x29878](0x29878.c) | `ClientVolumeSetting::getChannelGain` | ClientVolumeSetting：读取 ChannelGain。 | 已注释 | — |
| [0x29980](0x29980.c) | `ClientVolumeSetting::setStreamVolume` | ClientVolumeSetting：设置 StreamVolume。 | 已注释 | — |
| [0x29a70](0x29a70.c) | `ClientVolumeSetting::getStreamVolume` | ClientVolumeSetting：读取 StreamVolume。 | 已注释 | — |
| [0x29b68](0x29b68.c) | `ClientVolumeSetting::setUpLinkGain` | ClientVolumeSetting：设置 UpLinkGain。 | 已注释 | — |
| [0x29c14](0x29c14.c) | `ClientVolumeSetting::setAdcPgaGain` | ClientVolumeSetting：设置 AdcPgaGain。 | 已注释 | — |
| [0x29cd8](0x29cd8.c) | `ClientVolumeSetting::getAdcPgaGain` | ClientVolumeSetting：读取 AdcPgaGain。 | 已注释 | — |
| [0x29da8](0x29da8.c) | `ClientVolumeSetting::setAdcOpGain` | ClientVolumeSetting：设置 AdcOpGain。 | 已注释 | — |
| [0x29e64](0x29e64.c) | `ClientVolumeSetting::getAdcOpGain` | ClientVolumeSetting：读取 AdcOpGain。 | 已注释 | — |
| [0x29f34](0x29f34.c) | `ClientVolumeSetting::setRearVolume` | ClientVolumeSetting：设置 RearVolume。 | 已注释 | — |
| [0x2a024](0x2a024.c) | `ClientVolumeSetting::getRearVolume` | ClientVolumeSetting：读取 RearVolume。 | 已注释 | — |
| [0x2a118](0x2a118.c) | `ClientVolumeSetting::setSecondAudioVolume` | ClientVolumeSetting：设置 SecondAudioVolume。 | 已注释 | — |
| [0x2a230](0x2a230.c) | `ClientVolumeSetting::getSecondAudioVolume` | ClientVolumeSetting：读取 SecondAudioVolume。 | 已注释 | — |
| [0x2a324](0x2a324.c) | `ClientVolumeSetting::setMasterVolume` | ClientVolumeSetting：设置 MasterVolume。 | 已注释 | — |
| [0x2a43c](0x2a43c.c) | `ClientVolumeSetting::getMasterVolume` | ClientVolumeSetting：读取 MasterVolume。 | 已注释 | — |
| [0x2a530](0x2a530.c) | `ClientVolumeSetting::setAlterAudioVolume` | ClientVolumeSetting：设置 AlterAudioVolume。 | 已注释 | — |
| [0x2a620](0x2a620.c) | `ClientVolumeSetting::getAlterAudioVolume` | ClientVolumeSetting：读取 AlterAudioVolume。 | 已注释 | — |
| [0x2a714](0x2a714.c) | `ClientVolumeSetting::setAlterAudioVolume` | ClientVolumeSetting：设置 AlterAudioVolume。 | 已注释 | — |
| [0x2a82c](0x2a82c.c) | `ClientVolumeSetting::getAlterAudioVolume` | ClientVolumeSetting：读取 AlterAudioVolume。 | 已注释 | — |
| [0x2a920](0x2a920.c) | `ClientVolumeSetting::getUpLinkGain` | ClientVolumeSetting：读取 UpLinkGain。 | 已注释 | — |
| [0x2aa14](0x2aa14.c) | `ClientVolumeSetting::getMuteState` | ClientVolumeSetting：读取 MuteState。 | 已注释 | — |
| [0x2aad4](0x2aad4.c) | `ClientVolumeSetting::duck` | 实现 duck：处理相关业务逻辑；调用 ClientVolumeSetting::duck、RemoteCall::rcalloc、RemoteCall::call、RemoteCall::rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2abc4](0x2abc4.c) | `ClientVolumeSetting::unduck` | 实现 unduck：处理相关业务逻辑；调用 ClientVolumeSetting::unduck、RemoteCall::rcalloc、RemoteCall::call、RemoteCall::rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ac68](0x2ac68.c) | `ClientVolumeSetting::setChannelGain` | ClientVolumeSetting：设置 ChannelGain。 | 已注释 | — |
| [0x2ad68](0x2ad68.c) | `ClientVolumeSetting::getChannelGain` | ClientVolumeSetting：读取 ChannelGain。 | 已注释 | — |
| [0x2ae7c](0x2ae7c.c) | `ClientVolumeSetting::getMuteState` | ClientVolumeSetting：读取 MuteState。 | 已注释 | — |
| [0x2b018](0x2b018.c) | `ClientVolumeSetting::setTrackVolume` | ClientVolumeSetting：设置 TrackVolume。 | 已注释 | — |
| [0x2b174](0x2b174.c) | `ClientVolumeSetting::getTrackVolume` | ClientVolumeSetting：读取 TrackVolume。 | 已注释 | — |
| [0x2b2d4](0x2b2d4.c) | `ClientVolumeSetting::setTrackVolume` | ClientVolumeSetting：设置 TrackVolume。 | 已注释 | — |
| [0x2b450](0x2b450.c) | `ClientVolumeSetting::getTrackVolume` | ClientVolumeSetting：读取 TrackVolume。 | 已注释 | — |
| [0x2b5b0](0x2b5b0.c) | `ClientVolumeSetting::setSourceLevel` | ClientVolumeSetting：设置 SourceLevel。 | 已注释 | — |
| [0x2b708](0x2b708.c) | `ClientVolumeSetting::getSourceLevel` | ClientVolumeSetting：读取 SourceLevel。 | 已注释 | — |
| [0x2b844](0x2b844.c) | `ClientVolumeSetting::mute` | 将调用转交给 RemoteCall::callFuncId。 | 已注释 | — |
| [0x2b85c](0x2b85c.c) | `ClientVolumeSetting::demute` | 将调用转交给 RemoteCall::callFuncId。 | 已注释 | — |
| [0x2b874](0x2b874.c) | `ClientVolumeSetting::getMicAnalogGain` | ClientVolumeSetting：读取 MicAnalogGain。 | 已注释 | — |
| [0x2b8d8](0x2b8d8.c) | `ClientVolumeSetting::setVolumeByStreamType` | ClientVolumeSetting：设置 VolumeByStreamType。 | 已注释 | — |
| [0x2ba00](0x2ba00.c) | `ClientVolumeSetting::getVolumeByStreamType` | ClientVolumeSetting：读取 VolumeByStreamType。 | 已注释 | — |
| [0x2bb00](0x2bb00.c) | `ClientVolumeSetting::setGainByStreamType` | ClientVolumeSetting：设置 GainByStreamType。 | 已注释 | — |
| [0x2bc5c](0x2bc5c.c) | `ClientVolumeSetting::getGainByStreamType` | ClientVolumeSetting：读取 GainByStreamType。 | 已注释 | — |
| [0x2bd5c](0x2bd5c.c) | `ClientVolumeSetting::setMute` | ClientVolumeSetting：设置 Mute。 | 已注释 | conditional 跳转目标未完全恢复（0x0002bd66、0x0002bd6e） 按原厂 ELF（Thumb）反汇编至警告点：0x2bd66: 0x1bd60 ldr.w r3, \[r3, #0xc4\]；0x1bd66 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x2bd6e: 0x1bd68 ldr.w r3, \[r3, #0xc8\]；0x1bd6e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2bd70](0x2bd70.c) | `ClientVolumeSetting::mute` | 实现 mute：处理相关业务逻辑；调用 ClientVolumeSetting::mute、audioPrint、strcmp、RemoteCall::callFuncId，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 DAT\_00032020，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bea8](0x2bea8.c) | `ClientVolumeSetting::demute` | 实现 demute：处理相关业务逻辑；调用 ClientVolumeSetting::demute、audioPrint、strcmp、RemoteCall::callFuncId，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 DAT\_00032020，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bfe0](0x2bfe0.c) | `ClientVolumeSetting::ClientVolumeSetting` | 构造 ClientVolumeSetting 对象。 | 已注释 | — |
| [0x2c024](0x2c024.c) | `ClientVolumeSetting::getStreamTypeList` | ClientVolumeSetting：读取 StreamTypeList。 | 已注释 | — |
| [0x2c1b8](0x2c1b8.c) | `ClientVolumeSetting::setSecondAudioVolume` | ClientVolumeSetting：设置 SecondAudioVolume。 | 已注释 | conditional 跳转目标未完全恢复（0x0002c1be） 按原厂 ELF（Thumb）反汇编至警告点：0x2c1be: 0x1c1ba ldr.w r3, \[r3, #0xcc\]；0x1c1be bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2c1c0](0x2c1c0.c) | `ClientVolumeSetting::getSecondAudioVolume` | 通过表中偏移 0xd0 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0002c1c6） 按原厂 ELF（Thumb）反汇编至警告点：0x2c1c6: 0x1c1c2 ldr.w r3, \[r3, #0xd0\]；0x1c1c6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2c1c8](0x2c1c8.c) | `asGetBitDepth` | 实现 asGetBitDepth：查询、读取或获取所需数据；操作全局量 DAT\_00032214，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c1e0](0x2c1e0.c) | `asGetChannelNumber` | 实现 asGetChannelNumber：查询、读取或获取所需数据；操作全局量 DAT\_00032258，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c1f8](0x2c1f8.c) | `AudioRingBuffer::AudioRingBuffer` | 构造 AudioRingBuffer 对象。 | 已注释 | — |
| [0x2c2d4](0x2c2d4.c) | `AudioRingBuffer::~AudioRingBuffer` | 析构 AudioRingBuffer 对象。 | 已注释 | — |
| [0x2c2e8](0x2c2e8.c) | `AudioRingBuffer::setWritePointer` | AudioRingBuffer：设置 WritePointer。 | 已注释 | — |
| [0x2c360](0x2c360.c) | `AudioRingBuffer::setReadPointer` | AudioRingBuffer：设置 ReadPointer。 | 已注释 | — |
| [0x2c3d8](0x2c3d8.c) | `AudioRingBuffer::getWritePointer` | AudioRingBuffer：读取 WritePointer。 | 已注释 | — |
| [0x2c45c](0x2c45c.c) | `AudioRingBuffer::getReadPointer` | AudioRingBuffer：读取 ReadPointer。 | 已注释 | — |
| [0x2c4e0](0x2c4e0.c) | `AudioRingBuffer::getFreeSize` | AudioRingBuffer：读取 FreeSize。 | 已注释 | — |
| [0x2c584](0x2c584.c) | `AudioRingBuffer::getTotalSize` | AudioRingBuffer：读取 TotalSize。 | 已注释 | — |
| [0x2c5f4](0x2c5f4.c) | `AudioRingBuffer::getUsedSize` | AudioRingBuffer：读取 UsedSize。 | 已注释 | — |
| [0x2c68c](0x2c68c.c) | `AudioRingBuffer::updateWriteSize` | AudioRingBuffer：更新 WriteSize。 | 已注释 | — |
| [0x2c724](0x2c724.c) | `AudioRingBuffer::updateReadSize` | AudioRingBuffer：更新 ReadSize。 | 已注释 | — |
| [0x2c7bc](0x2c7bc.c) | `AudioRingBuffer::getWriteBuffer` | AudioRingBuffer：读取 WriteBuffer。 | 已注释 | — |
| [0x2c868](0x2c868.c) | `AudioRingBuffer::getReadBuffer` | AudioRingBuffer：读取 ReadBuffer。 | 已注释 | — |
| [0x2c928](0x2c928.c) | `PerformanceChecker::PerformanceChecker` | 构造 PerformanceChecker 对象。 | 已注释 | — |
| [0x2c948](0x2c948.c) | `PerformanceChecker::~PerformanceChecker` | 析构 PerformanceChecker 对象。 | 已注释 | — |
| [0x2c9c4](0x2c9c4.c) | `RemoteCall::notifyCbk` | RemoteCall：通知 Cbk。 | 已注释 | — |
| [0x2cabc](0x2cabc.c) | `RemoteCall::notify` | 实现 notify：处理相关业务逻辑；调用 RemoteCall::notify，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002cac2） 按原厂 ELF（Thumb）反汇编至警告点：0x2cac2: 0x1cabc ldr r3, \[r0, #0x18\]；0x1cac2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2cac8](0x2cac8.c) | `RemoteCall::init_audio_param` | RemoteCall：初始化 audio\_param。 | 已注释 | — |
| [0x2cb00](0x2cb00.c) | `RemoteCall::RemoteCall` | 构造 RemoteCall 对象。 | 已注释 | — |
| [0x2cd3c](0x2cd3c.c) | `RemoteCall::~RemoteCall` | 析构 RemoteCall 对象。 | 已注释 | — |
| [0x2ce58](0x2ce58.c) | `RemoteCall::initCheck` | RemoteCall：初始化 Check。 | 已注释 | — |
| [0x2ce6c](0x2ce6c.c) | `RemoteCall::call` | 实现 call：处理相关业务逻辑；调用 RemoteCall::call、audioPrint、init\_audio\_param、AudioConnection::send、AudioConnection::recv，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cf5c](0x2cf5c.c) | `RemoteCall::rcalloc` | 实现 rcalloc：处理相关业务逻辑；调用 RemoteCall::rcalloc、AudioNormalMalloc、audioPrint、AudioNormalFree，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d064](0x2d064.c) | `RemoteCall::rcfree` | 实现 rcfree：处理相关业务逻辑；调用 RemoteCall::rcfree、AudioNormalFree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d0e4](0x2d0e4.c) | `RemoteCall::callFuncId` | 实现 callFuncId：处理相关业务逻辑；调用 RemoteCall::callFuncId、rcalloc、call、rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d1a8](0x2d1a8.c) | `RemoteCall::callFuncId` | 实现 callFuncId：处理相关业务逻辑；调用 RemoteCall::callFuncId、rcalloc、call、rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d270](0x2d270.c) | `RemoteCall::callFuncId` | 实现 callFuncId：处理相关业务逻辑；调用 RemoteCall::callFuncId、rcalloc、call、rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d338](0x2d338.c) | `RemoteCall::callFuncId` | 实现 callFuncId：处理相关业务逻辑；调用 RemoteCall::callFuncId、rcalloc、call、rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d3f8](0x2d3f8.c) | `RemoteCall::callFuncId` | 实现 callFuncId：处理相关业务逻辑；调用 RemoteCall::callFuncId、rcalloc、call、rcfree、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d4a8](0x2d4a8.c) | `RemoteCallNotifierWorker::~RemoteCallNotifierWorker` | 析构 RemoteCallNotifierWorker 对象。 | 已注释 | — |
| [0x2d648](0x2d648.c) | `RemoteCallNotifierWorker::~RemoteCallNotifierWorker` | 析构 RemoteCallNotifierWorker 对象。 | 已注释 | — |
| [0x2d7ec](0x2d7ec.c) | `RemoteCallNotifierWorker::threadLoop` | 实现 threadLoop：处理相关业务逻辑；调用 RemoteCallNotifierWorker::threadLoop、sem\_wait、AudioThread::exitPending、audioPrint、pthread\_mutex\_lock，使用字符串 "&lt;1&gt;\[%s %s %s %d\] INF:"，并访问全局量 LAB\_0002d888，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d8e4](0x2d8e4.c) | `AudioConnection::connect` | 实现 connect：初始化、分配或创建对象并建立所需关联；调用 AudioConnection::connect、malloc、audioPrint、operator\_new、sem\_init，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 PTR\_\_SktWorker\_00044e98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dcc0](0x2dcc0.c) | `AudioConnection::AudioConnection` | 构造 AudioConnection 对象。 | 已注释 | — |
| [0x2dcd8](0x2dcd8.c) | `AudioConnection::send` | 实现 send：设置、写入或发送数据；调用 AudioConnection::send、audioPrint、\_\_errno\_location、strerror、failed，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ddc0](0x2ddc0.c) | `AudioConnection::recv` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2dfa8](0x2dfa8.c) | `AudioConnection::disconnect` | 实现 disconnect：清理、释放相关资源或注销对象；调用 AudioConnection::disconnect、audioPrint、exit、shutdown、pthread\_cond\_signal，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e170](0x2e170.c) | `AudioConnection::~AudioConnection` | 析构 AudioConnection 对象。 | 已注释 | — |
| [0x2e17c](0x2e17c.c) | `SktWorker::threadLoop` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x2e3c4](0x2e3c4.c) | `SktWorker::~SktWorker` | 析构 SktWorker 对象。 | 已注释 | — |
| [0x2e3e4](0x2e3e4.c) | `SktWorker::~SktWorker` | 析构 SktWorker 对象。 | 已注释 | — |
| [0x2e40c](0x2e40c.c) | `AudioAutoDump::AudioAutoDump` | 构造 AudioAutoDump 对象。 | 已注释 | — |
| [0x2e4e0](0x2e4e0.c) | `AudioAutoDump::suspend` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x2e4fc](0x2e4fc.c) | `AudioAutoDump::resume` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x2e520](0x2e520.c) | `AudioAutoDump::write` | 实现 write：设置、写入或发送数据；调用 AudioAutoDump::write、pthread\_mutex\_lock、fwrite、pthread\_mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e558](0x2e558.c) | `AudioAutoDump::_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e55c](0x2e55c.c) | `AudioAutoDump::~AudioAutoDump` | 析构 AudioAutoDump 对象。 | 已注释 | — |
| [0x2e5a4](0x2e5a4.c) | `AudioAutoDump::_checkTagType` | 实现 \_checkTagType：检查条件或比较数据并返回判断结果；调用 AudioAutoDump::\_checkTagType、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 DAT\_000329fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e5f8](0x2e5f8.c) | `AudioAutoDump::_findDumpInfo` | 实现 \_findDumpInfo：查询、读取或获取所需数据；调用 AudioAutoDump::\_findDumpInfo、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e644](0x2e644.c) | `AudioAutoDump::_storeDumpInfoList` | 实现 \_storeDumpInfoList：设置、写入或发送数据；调用 AudioAutoDump::\_storeDumpInfoList、fopen、memset、feof、fgets，使用字符串 "/media/flash/nvm/audio\_data\_dump.cfg"，并访问全局量 LAB\_0002e682，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e7c8](0x2e7c8.c) | `AudioAutoDump::_clearDumpInfoList` | 实现 \_clearDumpInfoList：清理、释放相关资源或注销对象；调用 AudioAutoDump::\_clearDumpInfoList、free、operator\_delete，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e808](0x2e808.c) | `AudioAutoDump::_init` | 实现 \_init：初始化、分配或创建对象并建立所需关联；调用 AudioAutoDump::\_init、audioPrint、\_checkTagType、\_storeDumpInfoList、strncpy，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e8d0](0x2e8d0.c) | `AudioAutoDump::AudioAutoDump` | 构造 AudioAutoDump 对象。 | 已注释 | — |
| [0x2e9bc](0x2e9bc.c) | `AudioAutoDump::_updateDumpConfigFile` | 实现 \_updateDumpConfigFile：设置、写入或发送数据；调用 AudioAutoDump::\_updateDumpConfigFile、fopen、\_\_errno\_location、strerror、audioPrint，使用字符串 "/media/flash/nvm/audio\_data\_dump.cfg"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2eae8](0x2eae8.c) | `AudioAutoDump::clearDumpInfo` | AudioAutoDump：清除 DumpInfo。 | 已注释 | — |
| [0x2eb1c](0x2eb1c.c) | `AudioAutoDump::removeDumpInfo` | AudioAutoDump：移除 DumpInfo。 | 已注释 | — |
| [0x2ebd0](0x2ebd0.c) | `AudioAutoDump::addDumpInfo` | AudioAutoDump：添加 DumpInfo。 | 已注释 | — |
| [0x2ec88](0x2ec88.c) | `AudioMutex::~AudioMutex` | 析构 AudioMutex 对象。 | 已注释 | — |
| [0x2ec94](0x2ec94.c) | `std::__cxx11::list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>>::~list` | 析构 list 对象。 | 已注释 | — |
| [0x2ecb0](0x2ecb0.c) | `FUN_0002ecb0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，操作全局量 DAT\_00045710。 | 已确认（静态）、重点复核 | — |
| [0x2ecd8](0x2ecd8.c) | `AudioLogInit` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2ecdc](0x2ecdc.c) | `audioLog` | 实现 audioLog：输出日志或调试信息；调用 fopen、fwrite、fflush、fclose，使用字符串 "ab+"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ed20](0x2ed20.c) | `audioPrint` | 实现 audioPrint：输出日志或调试信息；调用 pthread\_mutex\_lock、vsnprintf、FUN\_0002ecb0、\_\_android\_log\_print、pthread\_mutex\_unlock，使用字符串 "AudioService"，并访问全局量 DAT\_00045750，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ee1c](0x2ee1c.c) | `AudioNormalMalloc` | 实现 AudioNormalMalloc：初始化、分配或创建对象并建立所需关联；调用 malloc、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ee64](0x2ee64.c) | `AudioNormalFree` | 实现 AudioNormalFree：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ee6c](0x2ee6c.c) | `AudioNormalRealloc` | 实现 AudioNormalRealloc：处理相关业务逻辑；调用 AudioNormalMalloc、realloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ee78](0x2ee78.c) | `AudioGetPid` | 直接返回常量 0。 | 已注释 | — |
| [0x2ee7c](0x2ee7c.c) | `shrMalloc` | 实现 shrMalloc：初始化、分配或创建对象并建立所需关联；调用 shmget、\_\_errno\_location、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 DAT\_000456cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2eef0](0x2eef0.c) | `shrFree` | 实现 shrFree：清理、释放相关资源或注销对象；调用 shmdt、audioPrint、shmctl，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ef8c](0x2ef8c.c) | `shrUnShare` | 实现 shrUnShare：处理相关业务逻辑；调用 shmdt、audioPrint，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2efdc](0x2efdc.c) | `shrRealloc` | 实现 shrRealloc：处理相关业务逻辑；调用 shrFree、audioPrint、shrMalloc，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f07c](0x2f07c.c) | `shrMmap` | 实现 shrMmap：处理相关业务逻辑；调用 audioPrint、shmat，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f108](0x2f108.c) | `shrShare` | 实现 shrShare：处理相关业务逻辑；调用 shmget、audioPrint、shmat，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f1a4](0x2f1a4.c) | `AudioSleep` | 实现 AudioSleep：执行同步、等待或加解锁操作；调用 sleep、usleep，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f1e0](0x2f1e0.c) | `AudioThread::readyToRun` | 读取并返回 this 偏移 0x58 处的字段。 | 已注释 | — |
| [0x2f1e4](0x2f1e4.c) | `AudioThread::requestExit` | 实现 requestExit：处理相关业务逻辑；调用 AudioThread::requestExit、pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f208](0x2f208.c) | `AudioThread::run` | 实现 run：解析输入并执行相应处理流程；调用 AudioThread::run、pthread\_mutex\_lock、audioPrint、strdup、pthread\_attr\_init，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f330](0x2f330.c) | `AudioThread::AudioThread` | 构造 AudioThread 对象。 | 已注释 | — |
| [0x2f398](0x2f398.c) | `AudioThread::setPriority` | AudioThread：设置 Priority。 | 已注释 | — |
| [0x2f3b0](0x2f3b0.c) | `AudioThread::isRunning` | AudioThread：判断是否为 Running。 | 已注释 | — |
| [0x2f3d4](0x2f3d4.c) | `AudioThread::requestExitAndWait` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2f460](0x2f460.c) | `AudioThread::exitPending` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x2f480](0x2f480.c) | `AudioThread::_threadLoop` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x2f59c](0x2f59c.c) | `AudioThread::join` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x2f628](0x2f628.c) | `AudioThread::~AudioThread` | 析构 AudioThread 对象。 | 已注释 | — |
| [0x2f664](0x2f664.c) | `AudioThread::~AudioThread` | 析构 AudioThread 对象。 | 已注释 | — |
| [0x2f678](0x2f678.c) | `AudioGetSysTimeMs` | 实现 AudioGetSysTimeMs：查询、读取或获取所需数据；调用 clock\_gettime、audioPrint、exit、\_\_aeabi\_uldivmod，使用字符串 "&lt;4&gt;\[%s %s %s %d\] BUG:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f6f0](0x2f6f0.c) | `AudioGetSysTimeUs` | 实现 AudioGetSysTimeUs：查询、读取或获取所需数据；调用 clock\_gettime、audioPrint、exit、\_\_aeabi\_uldivmod，使用字符串 "&lt;4&gt;\[%s %s %s %d\] BUG:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f76c](0x2f76c.c) | `AudioGetTime` | 实现 AudioGetTime：查询、读取或获取所需数据；调用 clock\_gettime、audioPrint、exit，使用字符串 "&lt;4&gt;\[%s %s %s %d\] BUG:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f7d0](0x2f7d0.c) | `ShareMemory::ShareMemory` | 构造 ShareMemory 对象。 | 已注释 | — |
| [0x2f960](0x2f960.c) | `ShareMemory::ShareMemory` | 构造 ShareMemory 对象。 | 已注释 | — |
| [0x2fb0c](0x2fb0c.c) | `ShareMemory::ShareMemory` | 构造 ShareMemory 对象。 | 已注释 | — |
| [0x2fd54](0x2fd54.c) | `ShareMemory::~ShareMemory` | 析构 ShareMemory 对象。 | 已注释 | — |
| [0x2ff30](0x2ff30.c) | `ShareMemory::isCached` | ShareMemory：判断是否为 Cached。 | 已注释 | — |
| [0x2ff34](0x2ff34.c) | `ShareMemory::data` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x2ff38](0x2ff38.c) | `ShareMemory::size` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2ff3c](0x2ff3c.c) | `ShareMemory::flush` | 实现 flush：复制、移动或整理数据；调用 ShareMemory::flush、audioPrint、ioctl、failed，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ffe0](0x2ffe0.c) | `ShareMemory::invalid` | 实现 invalid：处理相关业务逻辑；调用 ShareMemory::invalid、audioPrint、ioctl、failed，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30084](0x30084.c) | `ShareMemory::cacheSize` | 读取并返回 this 偏移 0x24 处的字段。 | 已注释 | — |
| [0x30088](0x30088.c) | `ShareMemory::info` | 返回表达式 this + 4 的值。 | 已注释 | — |
| [0x3008c](0x3008c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
