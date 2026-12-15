<!-- index_readmes.py -->

# libECSink.so · ARM:LE:32:v8 · 016cef0b4c21 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,519 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x4e6dc → 0x4e6fa → 0x4ea66 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x4aad8–0x4d9cc](#range-0) · [0x4d9d8–0x58a5e](#range-1000) · [0x58a76–0x5f1cc](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4aad8](0x4aad8.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x4aaf8](0x4aaf8.c) | `InternalEventQueue::InternalEventQueue` | 通过过程链接表转发对 InternalEventQueue::InternalEventQueue 的调用。 | 已注释 | — |
| [0x4ab04](0x4ab04.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::zero` | 通过过程链接表转发对 std::chrono::duration::zero 的调用。 | 已注释 | — |
| [0x4ab10](0x4ab10.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4ab1c](0x4ab1c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4ab28](0x4ab28.c) | `std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4ab34](0x4ab34.c) | `ECProbeState::ECProbeState` | 通过过程链接表转发对 ECProbeState::ECProbeState 的调用。 | 已注释 | — |
| [0x4ab40](0x4ab40.c) | `ExitECReport::classname[abi:cxx11]` | 通过过程链接表转发对 ExitECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4ab4c](0x4ab4c.c) | `OALEventCenter::sendEventNonBlock` | 通过过程链接表转发对 OALEventCenter::sendEventNonBlock 的调用。 | 已注释 | — |
| [0x4ab58](0x4ab58.c) | `std::__shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4ab64](0x4ab64.c) | `ECIntegration::buildAudioSourceService` | 通过过程链接表转发对 ECIntegration::buildAudioSourceService 的调用。 | 已注释 | — |
| [0x4ab70](0x4ab70.c) | `ECStateMachine::isStopped` | 通过过程链接表转发对 ECStateMachine::isStopped 的调用。 | 已注释 | — |
| [0x4ab7c](0x4ab7c.c) | `std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4ab88](0x4ab88.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStartWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4ab94](0x4ab94.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4aba0](0x4aba0.c) | `VideoFocusECReport::classname[abi:cxx11]` | 通过过程链接表转发对 VideoFocusECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4abac](0x4abac.c) | `std::shared_ptr<OALServiceBase>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4abb8](0x4abb8.c) | `std::move<std::shared_ptr<IVideoPlayer>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4abc4](0x4abc4.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALInputSource*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4abd0](0x4abd0.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4abdc](0x4abdc.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_destroy_data_aux` | 通过过程链接表转发对 std::deque::\_M\_destroy\_data\_aux 的调用。 | 已注释 | — |
| [0x4abe8](0x4abe8.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4abf4](0x4abf4.c) | `ECIntegration::disableDownloadSystemAudio` | 通过过程链接表转发对 ECIntegration::disableDownloadSystemAudio 的调用。 | 已注释 | — |
| [0x4ac00](0x4ac00.c) | `ECIntegration::buildNavAudioSinkService` | 通过过程链接表转发对 ECIntegration::buildNavAudioSinkService 的调用。 | 已注释 | — |
| [0x4ac0c](0x4ac0c.c) | `std::min<unsigned_int>` | 通过过程链接表转发对 std::min 的调用。 | 已注释 | — |
| [0x4ac18](0x4ac18.c) | `ECIntegration::enableDownloadSystemAudio` | 通过过程链接表转发对 ECIntegration::enableDownloadSystemAudio 的调用。 | 已注释 | — |
| [0x4ac24](0x4ac24.c) | `std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ac30](0x4ac30.c) | `IMediaAudioSinkCallbacks::IMediaAudioSinkCallbacks` | 通过过程链接表转发对 IMediaAudioSinkCallbacks::IMediaAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4ac3c](0x4ac3c.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ac48](0x4ac48.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ac54](0x4ac54.c) | `OALInternalEventProcess::OALInternalEventProcess` | 通过过程链接表转发对 OALInternalEventProcess::OALInternalEventProcess 的调用。 | 已注释 | — |
| [0x4ac60](0x4ac60.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_relocate` | 通过过程链接表转发对 std::vector::\_S\_relocate 的调用。 | 已注释 | — |
| [0x4ac6c](0x4ac6c.c) | `VideoFocusECReport::VideoFocusECReport` | 通过过程链接表转发对 VideoFocusECReport::VideoFocusECReport 的调用。 | 已注释 | — |
| [0x4ac78](0x4ac78.c) | `OALInputSource::OALInputSource` | 通过过程链接表转发对 OALInputSource::OALInputSource 的调用。 | 已注释 | — |
| [0x4ac84](0x4ac84.c) | `ReportEventQueue::start` | 通过过程链接表转发对 ReportEventQueue::start 的调用。 | 已注释 | — |
| [0x4ac90](0x4ac90.c) | `std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::~_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\~\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4ac9c](0x4ac9c.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<AudioFocusECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4aca8](0x4aca8.c) | `std::move<std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4acb4](0x4acb4.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_get_Tp_allocator` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_get\_Tp\_allocator 的调用。 | 已注释 | — |
| [0x4acc0](0x4acc0.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4accc](0x4accc.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALAudioSink,OALAudioSink>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4acd8](0x4acd8.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4ace4](0x4ace4.c) | `std::operator==` | 通过过程链接表转发对 std::operator== 的调用。 | 已注释 | — |
| [0x4acf0](0x4acf0.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4acfc](0x4acfc.c) | `std::shared_ptr<IoBuffer>::shared_ptr<IoBuffer,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4ad08](0x4ad08.c) | `std::copy_backward<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::copy\_backward 的调用。 | 已注释 | — |
| [0x4ad14](0x4ad14.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_Impl 的调用。 | 已注释 | — |
| [0x4ad20](0x4ad20.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4ad2c](0x4ad2c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4ad38](0x4ad38.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ad44](0x4ad44.c) | `Autolock::Autolock` | 通过过程链接表转发对 Autolock::Autolock 的调用。 | 已注释 | — |
| [0x4ad50](0x4ad50.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<PhoneStatusMessageChangeECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4ad5c](0x4ad5c.c) | `std::__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ad68](0x4ad68.c) | `std::shared_ptr<VideoSinkCallbacks>::shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4ad74](0x4ad74.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<NavAudioSinkCallbacks,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ad80](0x4ad80.c) | `PhoneStatusMessageChangeECReport::classname[abi:cxx11]` | 通过过程链接表转发对 PhoneStatusMessageChangeECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4ad8c](0x4ad8c.c) | `std::shared_ptr<IVideoPlayer>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4ad98](0x4ad98.c) | `std::move<std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4ada4](0x4ada4.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>` | 通过过程链接表转发对 std::\_\_to\_address 的调用。 | 已注释 | — |
| [0x4adb0](0x4adb0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<PhoneStatusMessageChangeECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4adbc](0x4adbc.c) | `std::make_shared<AudioRecordCallbacks,OALAudioSource*>` | 通过过程链接表转发对 std::make\_shared 的调用。 | 已注释 | — |
| [0x4adc8](0x4adc8.c) | `std::shared_ptr<ECState>::shared_ptr<ECProbeState,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4add4](0x4add4.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioSessionStopWorkItem,AudioSessionStopWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4ade0](0x4ade0.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x4adec](0x4adec.c) | `std::move<std::shared_ptr<AudioRecordCallbacks>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4adf8](0x4adf8.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4ae04](0x4ae04.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_realloc_insert<std::shared_ptr<OALServiceBase>const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x4ae10](0x4ae10.c) | `std::__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4ae1c](0x4ae1c.c) | `std::shared_ptr<CarbitECSDK::IECCallback>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4ae28](0x4ae28.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x4ae34](0x4ae34.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ae40](0x4ae40.c) | `std::copy<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::copy 的调用。 | 已注释 | — |
| [0x4ae4c](0x4ae4c.c) | `InternalEventProcess::InternalEventProcess` | 通过过程链接表转发对 InternalEventProcess::InternalEventProcess 的调用。 | 已注释 | — |
| [0x4ae58](0x4ae58.c) | `__gnu_cxx::__aligned_buffer<AudioRecordCallbacks>::_M_ptr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4ae64](0x4ae64.c) | `std::forward<std::shared_ptr<OALWorkItem>const&>` | 通过过程链接表转发对 std::forward 的调用。 | 已注释 | — |
| [0x4ae70](0x4ae70.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ae7c](0x4ae7c.c) | `std::shared_ptr<IVideoPlayer>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4ae88](0x4ae88.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_Impl 的调用。 | 已注释 | — |
| [0x4ae94](0x4ae94.c) | `InternalEvent::InternalEvent` | 通过过程链接表转发对 InternalEvent::InternalEvent 的调用。 | 已注释 | — |
| [0x4aea0](0x4aea0.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4aeac](0x4aeac.c) | `std::move<std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4aeb8](0x4aeb8.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioSessionECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4aec4](0x4aec4.c) | `std::shared_ptr<ECReportEvent>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4aed0](0x4aed0.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4aedc](0x4aedc.c) | `std::forward<std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::forward 的调用。 | 已注释 | — |
| [0x4aee8](0x4aee8.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\~\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4aef4](0x4aef4.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x4af00](0x4af00.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionStopWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4af0c](0x4af0c.c) | `ECStateMachine::switchToPrivate` | 通过过程链接表转发对 ECStateMachine::switchToPrivate 的调用。 | 已注释 | — |
| [0x4af18](0x4af18.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECRunningState,ECRunningState>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4af24](0x4af24.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4af30](0x4af30.c) | `std::_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::_S_get` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_S\_get 的调用。 | 已注释 | — |
| [0x4af3c](0x4af3c.c) | `VideoSessionECReport::VideoSessionECReport` | 通过过程链接表转发对 VideoSessionECReport::VideoSessionECReport 的调用。 | 已注释 | — |
| [0x4af48](0x4af48.c) | `std::__shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4af54](0x4af54.c) | `std::shared_ptr<OALController>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4af60](0x4af60.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<AudioSessionECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4af6c](0x4af6c.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioSessionECReport,AudioSessionECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4af78](0x4af78.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::__normal_iterator` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_normal\_iterator::\_\_normal\_iterator 的调用。 | 已注释 | — |
| [0x4af84](0x4af84.c) | `VideoSessionStartWorkItem::~VideoSessionStartWorkItem` | 通过过程链接表转发对 VideoSessionStartWorkItem::\~VideoSessionStartWorkItem 的调用。 | 已注释 | — |
| [0x4af90](0x4af90.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALVideoSink*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4af9c](0x4af9c.c) | `std::__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4afa8](0x4afa8.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALAudioSource,OALAudioSource>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4afb4](0x4afb4.c) | `InternalEventQueue::shutdown` | 通过过程链接表转发对 InternalEventQueue::shutdown 的调用。 | 已注释 | — |
| [0x4afc0](0x4afc0.c) | `std::shared_ptr<INavAudioSinkCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4afcc](0x4afcc.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x4afd8](0x4afd8.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4afe4](0x4afe4.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4aff0](0x4aff0.c) | `OALServiceBase::~OALServiceBase` | 通过过程链接表转发对 OALServiceBase::\~OALServiceBase 的调用。 | 已注释 | — |
| [0x4affc](0x4affc.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4b008](0x4b008.c) | `Autolock::~Autolock` | 通过过程链接表转发对 Autolock::\~Autolock 的调用。 | 已注释 | — |
| [0x4b014](0x4b014.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_M\_alloc 的调用。 | 已注释 | — |
| [0x4b020](0x4b020.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b02c](0x4b02c.c) | `InternalEventQueue::sendInternalEventNonBlock` | 通过过程链接表转发对 InternalEventQueue::sendInternalEventNonBlock 的调用。 | 已注释 | — |
| [0x4b038](0x4b038.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4b044](0x4b044.c) | `std::shared_ptr<NavAudioSinkCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4b050](0x4b050.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x4b05c](0x4b05c.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::destroy<NavAudioSinkCallbacks>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::destroy 的调用。 | 已注释 | — |
| [0x4b068](0x4b068.c) | `std::mutex::lock` | 通过过程链接表转发对 std::mutex::lock 的调用。 | 已注释 | — |
| [0x4b074](0x4b074.c) | `std::_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true>::_S_get` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_S\_get 的调用。 | 已注释 | — |
| [0x4b080](0x4b080.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x4b08c](0x4b08c.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x4b098](0x4b098.c) | `std::shared_ptr<IVideoSinkCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4b0a4](0x4b0a4.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_allocate\_guarded 的调用。 | 已注释 | — |
| [0x4b0b0](0x4b0b0.c) | `std::_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4b0bc](0x4b0bc.c) | `std::shared_ptr<ECState>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4b0c8](0x4b0c8.c) | `std::allocator<OALController>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4b0d4](0x4b0d4.c) | `InternalEvent::~InternalEvent` | 通过过程链接表转发对 InternalEvent::\~InternalEvent 的调用。 | 已注释 | — |
| [0x4b0e0](0x4b0e0.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b0ec](0x4b0ec.c) | `ExitECReport::~ExitECReport` | 通过过程链接表转发对 ExitECReport::\~ExitECReport 的调用。 | 已注释 | — |
| [0x4b0f8](0x4b0f8.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALInputSource,OALInputSource>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4b104](0x4b104.c) | `std::allocator<NavAudioSinkCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4b110](0x4b110.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::end` | 通过过程链接表转发对 std::deque::end 的调用。 | 已注释 | — |
| [0x4b11c](0x4b11c.c) | `VideoSessionECReport::classname[abi:cxx11]` | 通过过程链接表转发对 VideoSessionECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4b128](0x4b128.c) | `std::__shared_ptr_access<OALWorkItem,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4b134](0x4b134.c) | `std::chrono::duration<long_long,std::ratio<1ll,1ll>>::count` | 通过过程链接表转发对 std::chrono::duration::count 的调用。 | 已注释 | — |
| [0x4b140](0x4b140.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x4b14c](0x4b14c.c) | `std::shared_ptr<InternalEventProcess>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4b158](0x4b158.c) | `Semaphore::~Semaphore` | 通过过程链接表转发对 Semaphore::\~Semaphore 的调用。 | 已注释 | — |
| [0x4b164](0x4b164.c) | `ECIntegration::buildMediaAudioSinkService` | 通过过程链接表转发对 ECIntegration::buildMediaAudioSinkService 的调用。 | 已注释 | — |
| [0x4b170](0x4b170.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_initialize_map` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_initialize\_map 的调用。 | 已注释 | — |
| [0x4b17c](0x4b17c.c) | `std::shared_ptr<ECState>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4b188](0x4b188.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalEventProcess,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b194](0x4b194.c) | `std::move<std::shared_ptr<IAudioPlayer>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4b1a0](0x4b1a0.c) | `InternalEventQueue::~InternalEventQueue` | 通过过程链接表转发对 InternalEventQueue::\~InternalEventQueue 的调用。 | 已注释 | — |
| [0x4b1ac](0x4b1ac.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioFocusECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b1b8](0x4b1b8.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECProbeState,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b1c4](0x4b1c4.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b1d0](0x4b1d0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventProcess*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b1dc](0x4b1dc.c) | `OALThread::join` | 通过过程链接表转发对 OALThread::join 的调用。 | 已注释 | — |
| [0x4b1e8](0x4b1e8.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b1f4](0x4b1f4.c) | `OALEventCenter::sendEvent` | 通过过程链接表转发对 OALEventCenter::sendEvent 的调用。 | 已注释 | — |
| [0x4b200](0x4b200.c) | `std::shared_ptr<IPlatform>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4b20c](0x4b20c.c) | `OALController::registerVideoSinkCallbacks` | 通过过程链接表转发对 OALController::registerVideoSinkCallbacks 的调用。 | 已注释 | — |
| [0x4b218](0x4b218.c) | `<EXTERNAL>::pthread_attr_setschedpolicy` | 通过过程链接表转发对 pthread\_attr\_setschedpolicy 的调用。 | 已注释 | — |
| [0x4b224](0x4b224.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 通过过程链接表转发对 std::\_\_allocated\_ptr::get 的调用。 | 已注释 | — |
| [0x4b23c](0x4b23c.c) | `std::swap<IVideoSinkCallbacks*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4b248](0x4b248.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4b254](0x4b254.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | 通过过程链接表转发对 std::\_\_allocated\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4b260](0x4b260.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4b26c](0x4b26c.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x4b278](0x4b278.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4b284](0x4b284.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b290](0x4b290.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4b29c](0x4b29c.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_use_relocate` | 通过过程链接表转发对 std::vector::\_S\_use\_relocate 的调用。 | 已注释 | — |
| [0x4b2a8](0x4b2a8.c) | `std::__relocate_a_1<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>` | 通过过程链接表转发对 std::\_\_relocate\_a\_1 的调用。 | 已注释 | — |
| [0x4b2b4](0x4b2b4.c) | `<EXTERNAL>::std::__cxx11::string::c_str` | 通过过程链接表转发对 std::\_\_cxx11::string::c\_str 的调用。 | 已注释 | — |
| [0x4b2c0](0x4b2c0.c) | `std::allocator_traits<std::allocator<OALController>>::construct<OALController,ECIntegration*>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4b2cc](0x4b2cc.c) | `std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALWorkItem>*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x4b2d8](0x4b2d8.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4b2e4](0x4b2e4.c) | `std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALServiceBase>*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x4b2f0](0x4b2f0.c) | `AudioFocusECReport::~AudioFocusECReport` | 通过过程链接表转发对 AudioFocusECReport::\~AudioFocusECReport 的调用。 | 已注释 | — |
| [0x4b2fc](0x4b2fc.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RunningStatusChangeECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b308](0x4b308.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_addressof 的调用。 | 已注释 | — |
| [0x4b314](0x4b314.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4b320](0x4b320.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioRecordCallbacks,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b32c](0x4b32c.c) | `std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b338](0x4b338.c) | `std::__miter_base<std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::\_\_miter\_base 的调用。 | 已注释 | — |
| [0x4b344](0x4b344.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4b350](0x4b350.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b35c](0x4b35c.c) | `INavAudioSinkCallbacks::INavAudioSinkCallbacks` | 通过过程链接表转发对 INavAudioSinkCallbacks::INavAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4b368](0x4b368.c) | `ECStopState::~ECStopState` | 通过过程链接表转发对 ECStopState::\~ECStopState 的调用。 | 已注释 | — |
| [0x4b374](0x4b374.c) | `std::chrono::__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>::__cast<long_long,std::ratio<1ll,1000000ll>>` | 通过过程链接表转发对 std::chrono::\_\_duration\_cast\_impl::\_\_cast 的调用。 | 已注释 | — |
| [0x4b380](0x4b380.c) | `OALWorkQueueThread::~OALWorkQueueThread` | 通过过程链接表转发对 OALWorkQueueThread::\~OALWorkQueueThread 的调用。 | 已注释 | — |
| [0x4b38c](0x4b38c.c) | `std::allocator<NavAudioSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4b398](0x4b398.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4b3a4](0x4b3a4.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b3b0](0x4b3b0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RecordWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b3bc](0x4b3bc.c) | `OALEventCenter::shutdown` | 通过过程链接表转发对 OALEventCenter::shutdown 的调用。 | 已注释 | — |
| [0x4b3c8](0x4b3c8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<GetQRCodeUrlECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b3d4](0x4b3d4.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b3e0](0x4b3e0.c) | `std::allocator<MediaAudioSinkCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4b3ec](0x4b3ec.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b3f8](0x4b3f8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStopWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b404](0x4b404.c) | `ECReportEvent::~ECReportEvent` | 通过过程链接表转发对 ECReportEvent::\~ECReportEvent 的调用。 | 已注释 | — |
| [0x4b410](0x4b410.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_pop_front_aux` | 通过过程链接表转发对 std::deque::\_M\_pop\_front\_aux 的调用。 | 已注释 | — |
| [0x4b41c](0x4b41c.c) | `__gnu_cxx::__aligned_buffer<MediaAudioSinkCallbacks>::_M_addr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_addr 的调用。 | 已注释 | — |
| [0x4b428](0x4b428.c) | `std::shared_ptr<IVideoPlayer>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4b434](0x4b434.c) | `IVideoSinkCallbacks::~IVideoSinkCallbacks` | 通过过程链接表转发对 IVideoSinkCallbacks::\~IVideoSinkCallbacks 的调用。 | 已注释 | — |
| [0x4b440](0x4b440.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioFocusECReport,AudioFocusECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4b44c](0x4b44c.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_Impl 的调用。 | 已注释 | — |
| [0x4b458](0x4b458.c) | `ECStateMachine::switchTo` | 通过过程链接表转发对 ECStateMachine::switchTo 的调用。 | 已注释 | — |
| [0x4b464](0x4b464.c) | `std::move<std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4b470](0x4b470.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4b47c](0x4b47c.c) | `std::chrono::__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,std::ratio<1000000ll,1ll>,long_long,false,true>::__cast<long_long,std::ratio<1ll,1ll>>` | 通过过程链接表转发对 std::chrono::\_\_duration\_cast\_impl::\_\_cast 的调用。 | 已注释 | — |
| [0x4b488](0x4b488.c) | `std::__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4b494](0x4b494.c) | `std::shared_ptr<InternalEventProcess>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4b4a0](0x4b4a0.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b4ac](0x4b4ac.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::destroy<VideoSinkCallbacks>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::destroy 的调用。 | 已注释 | — |
| [0x4b4b8](0x4b4b8.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b4c4](0x4b4c4.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4b4d0](0x4b4d0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b4dc](0x4b4dc.c) | `AudioSessionStartWorkItem::AudioSessionStartWorkItem` | 通过过程链接表转发对 AudioSessionStartWorkItem::AudioSessionStartWorkItem 的调用。 | 已注释 | — |
| [0x4b4e8](0x4b4e8.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b4f4](0x4b4f4.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base` | 通过过程链接表转发对 std::\_Sp\_counted\_base::\_Sp\_counted\_base 的调用。 | 已注释 | — |
| [0x4b500](0x4b500.c) | `OALEventCenter::~OALEventCenter` | 通过过程链接表转发对 OALEventCenter::\~OALEventCenter 的调用。 | 已注释 | — |
| [0x4b50c](0x4b50c.c) | `std::move<OALWorkItem*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4b518](0x4b518.c) | `std::shared_ptr<INavAudioSinkCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4b524](0x4b524.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b530](0x4b530.c) | `ECIntegration::ECIntegration` | 通过过程链接表转发对 ECIntegration::ECIntegration 的调用。 | 已注释 | — |
| [0x4b53c](0x4b53c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4b548](0x4b548.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALInputSource,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4b554](0x4b554.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4b560](0x4b560.c) | `std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::construct<MediaAudioSinkCallbacks,OALAudioSink*>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4b56c](0x4b56c.c) | `IAudioRecordCallbacks::~IAudioRecordCallbacks` | 通过过程链接表转发对 IAudioRecordCallbacks::\~IAudioRecordCallbacks 的调用。 | 已注释 | — |
| [0x4b578](0x4b578.c) | `ReportEventWorkItem::ReportEventWorkItem` | 通过过程链接表转发对 ReportEventWorkItem::ReportEventWorkItem 的调用。 | 已注释 | — |
| [0x4b584](0x4b584.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoFocusECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b590](0x4b590.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 通过过程链接表转发对 std::\_\_allocated\_ptr::get 的调用。 | 已注释 | — |
| [0x4b59c](0x4b59c.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x4b5a8](0x4b5a8.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x4b5b4](0x4b5b4.c) | `std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4b5c0](0x4b5c0.c) | `std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b5cc](0x4b5cc.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b5d8](0x4b5d8.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b5e4](0x4b5e4.c) | `IVideoSinkCallbacks::IVideoSinkCallbacks` | 通过过程链接表转发对 IVideoSinkCallbacks::IVideoSinkCallbacks 的调用。 | 已注释 | — |
| [0x4b5f0](0x4b5f0.c) | `<EXTERNAL>::sched_get_priority_max` | 通过过程链接表转发对 sched\_get\_priority\_max 的调用。 | 已注释 | — |
| [0x4b5fc](0x4b5fc.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_addressof 的调用。 | 已注释 | — |
| [0x4b608](0x4b608.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4b614](0x4b614.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b620](0x4b620.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b62c](0x4b62c.c) | `std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4b638](0x4b638.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b644](0x4b644.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b650](0x4b650.c) | `IoBuffer::size` | 通过过程链接表转发对 IoBuffer::size 的调用。 | 已注释 | — |
| [0x4b65c](0x4b65c.c) | `ECIntegration::~ECIntegration` | 通过过程链接表转发对 ECIntegration::\~ECIntegration 的调用。 | 已注释 | — |
| [0x4b668](0x4b668.c) | `__gnu_cxx::new_allocator<OALController>::destroy<OALController>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::destroy 的调用。 | 已注释 | — |
| [0x4b674](0x4b674.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4b680](0x4b680.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x4b68c](0x4b68c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x4b698](0x4b698.c) | `std::__shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b6a4](0x4b6a4.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_S_buffer_size` | 通过过程链接表转发对 std::deque::\_S\_buffer\_size 的调用。 | 已注释 | — |
| [0x4b6b0](0x4b6b0.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_Deque_base` | 通过过程链接表转发对 std::\_Deque\_base::\_Deque\_base 的调用。 | 已注释 | — |
| [0x4b6bc](0x4b6bc.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x4b6c8](0x4b6c8.c) | `OALAudioSource::~OALAudioSource` | 通过过程链接表转发对 OALAudioSource::\~OALAudioSource 的调用。 | 已注释 | — |
| [0x4b6d4](0x4b6d4.c) | `std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4b6e0](0x4b6e0.c) | `OALController::~OALController` | 通过过程链接表转发对 OALController::\~OALController 的调用。 | 已注释 | — |
| [0x4b6ec](0x4b6ec.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_allocate` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_allocate 的调用。 | 已注释 | — |
| [0x4b6f8](0x4b6f8.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::get` | 通过过程链接表转发对 std::\_\_allocated\_ptr::get 的调用。 | 已注释 | — |
| [0x4b704](0x4b704.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4b710](0x4b710.c) | `std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<NavAudioSinkCallbacks>` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4b71c](0x4b71c.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::_M_set_node` | 通过过程链接表转发对 std::\_Deque\_iterator::\_M\_set\_node 的调用。 | 已注释 | — |
| [0x4b728](0x4b728.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b734](0x4b734.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::construct<MediaAudioSinkCallbacks,OALAudioSink*>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4b740](0x4b740.c) | `std::shared_ptr<IAudioRecordCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4b74c](0x4b74c.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::end` | 通过过程链接表转发对 std::vector::end 的调用。 | 已注释 | — |
| [0x4b758](0x4b758.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStopWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b764](0x4b764.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<BluetoothCallRequestECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b770](0x4b770.c) | `std::swap<INavAudioSinkCallbacks*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4b77c](0x4b77c.c) | `std::move<IVideoSinkCallbacks*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4b788](0x4b788.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b794](0x4b794.c) | `std::shared_ptr<ECReportProcess>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4b7a0](0x4b7a0.c) | `std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioRecordCallbacks,AudioRecordCallbacks>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4b7ac](0x4b7ac.c) | `std::move<IAudioRecordCallbacks*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4b7b8](0x4b7b8.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 通过过程链接表转发对 std::\_\_to\_address 的调用。 | 已注释 | — |
| [0x4b7c4](0x4b7c4.c) | `<EXTERNAL>::std::allocator<char>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4b7d0](0x4b7d0.c) | `std::make_shared<NavAudioSinkCallbacks,OALAudioSink*>` | 通过过程链接表转发对 std::make\_shared 的调用。 | 已注释 | — |
| [0x4b7dc](0x4b7dc.c) | `std::uninitialized_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>` | 通过过程链接表转发对 std::uninitialized\_copy 的调用。 | 已注释 | — |
| [0x4b7e8](0x4b7e8.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALVideoSink,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4b7f4](0x4b7f4.c) | `ECProbeTimer::shutdown` | 通过过程链接表转发对 ECProbeTimer::shutdown 的调用。 | 已注释 | — |
| [0x4b800](0x4b800.c) | `VideoSessionDataAvailableWorkItem::~VideoSessionDataAvailableWorkItem` | 通过过程链接表转发对 VideoSessionDataAvailableWorkItem::\~VideoSessionDataAvailableWorkItem 的调用。 | 已注释 | — |
| [0x4b80c](0x4b80c.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b818](0x4b818.c) | `std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::_S_get` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_S\_get 的调用。 | 已注释 | — |
| [0x4b824](0x4b824.c) | `NavAudioSinkCallbacks::~NavAudioSinkCallbacks` | 通过过程链接表转发对 NavAudioSinkCallbacks::\~NavAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4b830](0x4b830.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b83c](0x4b83c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<InternalEventWorkItem,InternalEventWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4b848](0x4b848.c) | `std::_Construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::\_Construct 的调用。 | 已注释 | — |
| [0x4b854](0x4b854.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x4b860](0x4b860.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4b86c](0x4b86c.c) | `AudioFocusECReport::AudioFocusECReport` | 通过过程链接表转发对 AudioFocusECReport::AudioFocusECReport 的调用。 | 已注释 | — |
| [0x4b878](0x4b878.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<InternalEventWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4b884](0x4b884.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b890](0x4b890.c) | `<EXTERNAL>::pthread_attr_setschedparam` | 通过过程链接表转发对 pthread\_attr\_setschedparam 的调用。 | 已注释 | — |
| [0x4b89c](0x4b89c.c) | `OALWorkQueue::setInvokerName` | 通过过程链接表转发对 OALWorkQueue::setInvokerName 的调用。 | 已注释 | — |
| [0x4b8a8](0x4b8a8.c) | `ECState::~ECState` | 通过过程链接表转发对 ECState::\~ECState 的调用。 | 已注释 | — |
| [0x4b8b4](0x4b8b4.c) | `std::__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4b8c0](0x4b8c0.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::pop_front` | 通过过程链接表转发对 std::deque::pop\_front 的调用。 | 已注释 | — |
| [0x4b8cc](0x4b8cc.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4b8d8](0x4b8d8.c) | `std::__shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b8e4](0x4b8e4.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b8f0](0x4b8f0.c) | `ECState::ECState` | 通过过程链接表转发对 ECState::ECState 的调用。 | 已注释 | — |
| [0x4b8fc](0x4b8fc.c) | `__gnu_cxx::__aligned_buffer<VideoSinkCallbacks>::_M_ptr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4b908](0x4b908.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<BluetoothCallRequestECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b914](0x4b914.c) | `std::allocator_traits<std::allocator<NavAudioSinkCallbacks>>::construct<NavAudioSinkCallbacks,OALAudioSink*>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4b920](0x4b920.c) | `std::__niter_base<std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::\_\_niter\_base 的调用。 | 已注释 | — |
| [0x4b92c](0x4b92c.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<long_long,void>` | 通过过程链接表转发对 std::chrono::duration::duration 的调用。 | 已注释 | — |
| [0x4b938](0x4b938.c) | `InternalCommonEvent::getError` | 通过过程链接表转发对 InternalCommonEvent::getError 的调用。 | 已注释 | — |
| [0x4b944](0x4b944.c) | `ReportEventQueue::sendReportEvent` | 通过过程链接表转发对 ReportEventQueue::sendReportEvent 的调用。 | 已注释 | — |
| [0x4b950](0x4b950.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioFocusECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4b95c](0x4b95c.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4b968](0x4b968.c) | `OALWorkQueue::~OALWorkQueue` | 通过过程链接表转发对 OALWorkQueue::\~OALWorkQueue 的调用。 | 已注释 | — |
| [0x4b974](0x4b974.c) | `std::chrono::duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000ll>>` | 通过过程链接表转发对 std::chrono::duration\_cast 的调用。 | 已注释 | — |
| [0x4b980](0x4b980.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4b98c](0x4b98c.c) | `INavAudioSinkCallbacks::~INavAudioSinkCallbacks` | 通过过程链接表转发对 INavAudioSinkCallbacks::\~INavAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4b998](0x4b998.c) | `InternalEventProcess::~InternalEventProcess` | 通过过程链接表转发对 InternalEventProcess::\~InternalEventProcess 的调用。 | 已注释 | — |
| [0x4b9a4](0x4b9a4.c) | `OALWorkItem::~OALWorkItem` | 通过过程链接表转发对 OALWorkItem::\~OALWorkItem 的调用。 | 已注释 | — |
| [0x4b9b0](0x4b9b0.c) | `std::shared_ptr<InternalEvent>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4b9bc](0x4b9bc.c) | `OALWorkQueue::setName` | 通过过程链接表转发对 OALWorkQueue::setName 的调用。 | 已注释 | — |
| [0x4b9c8](0x4b9c8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStopState*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4b9d4](0x4b9d4.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\~\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4b9e0](0x4b9e0.c) | `RunningStatusChangeECReport::~RunningStatusChangeECReport` | 通过过程链接表转发对 RunningStatusChangeECReport::\~RunningStatusChangeECReport 的调用。 | 已注释 | — |
| [0x4b9ec](0x4b9ec.c) | `OALThread::start` | 通过过程链接表转发对 OALThread::start 的调用。 | 已注释 | — |
| [0x4b9f8](0x4b9f8.c) | `std::move<std::shared_ptr<OALServiceBase>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4ba04](0x4ba04.c) | `OALThread::~OALThread` | 通过过程链接表转发对 OALThread::\~OALThread 的调用。 | 已注释 | — |
| [0x4ba10](0x4ba10.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStopState*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4ba1c](0x4ba1c.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_impl::~_Vector_impl` | 通过过程链接表转发对 std::\_Vector\_base::\_Vector\_impl::\~\_Vector\_impl 的调用。 | 已注释 | — |
| [0x4ba28](0x4ba28.c) | `std::mutex::unlock` | 通过过程链接表转发对 std::mutex::unlock 的调用。 | 已注释 | — |
| [0x4ba34](0x4ba34.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4ba40](0x4ba40.c) | `OALThread::OALThread` | 通过过程链接表转发对 OALThread::OALThread 的调用。 | 已注释 | — |
| [0x4ba4c](0x4ba4c.c) | `std::_Destroy<std::shared_ptr<OALWorkItem>>` | 通过过程链接表转发对 std::\_Destroy 的调用。 | 已注释 | — |
| [0x4ba58](0x4ba58.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4ba64](0x4ba64.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::max_size` | 通过过程链接表转发对 std::allocator\_traits::max\_size 的调用。 | 已注释 | — |
| [0x4ba70](0x4ba70.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ba7c](0x4ba7c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioSessionStopWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ba88](0x4ba88.c) | `std::move<InternalEventProcess*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4ba94](0x4ba94.c) | `std::make_shared<MediaAudioSinkCallbacks,OALAudioSink*>` | 通过过程链接表转发对 std::make\_shared 的调用。 | 已注释 | — |
| [0x4baa0](0x4baa0.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4baac](0x4baac.c) | `std::_Destroy<std::shared_ptr<OALWorkItem>*>` | 通过过程链接表转发对 std::\_Destroy 的调用。 | 已注释 | — |
| [0x4bab8](0x4bab8.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4bac4](0x4bac4.c) | `OALVideoSink::~OALVideoSink` | 通过过程链接表转发对 OALVideoSink::\~OALVideoSink 的调用。 | 已注释 | — |
| [0x4bad0](0x4bad0.c) | `std::allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 通过过程链接表转发对 std::allocate\_shared 的调用。 | 已注释 | — |
| [0x4badc](0x4badc.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStateMachineWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4bae8](0x4bae8.c) | `std::allocator<std::shared_ptr<OALWorkItem>>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4baf4](0x4baf4.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_addressof 的调用。 | 已注释 | — |
| [0x4bb00](0x4bb00.c) | `__gnu_cxx::__aligned_buffer<MediaAudioSinkCallbacks>::_M_ptr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4bb0c](0x4bb0c.c) | `std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<AudioRecordCallbacks>` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4bb18](0x4bb18.c) | `std::__copy_move_backward_a<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::\_\_copy\_move\_backward\_a 的调用。 | 已注释 | — |
| [0x4bb24](0x4bb24.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bb30](0x4bb30.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x4bb3c](0x4bb3c.c) | `std::__shared_ptr::operator.cast.to.bool` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator.cast.to.bool 的调用。 | 已注释 | — |
| [0x4bb48](0x4bb48.c) | `std::__niter_wrap<std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::\_\_niter\_wrap 的调用。 | 已注释 | — |
| [0x4bb54](0x4bb54.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ReportEventWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4bb60](0x4bb60.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::destroy<AudioRecordCallbacks>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::destroy 的调用。 | 已注释 | — |
| [0x4bb6c](0x4bb6c.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_destroy_data` | 通过过程链接表转发对 std::deque::\_M\_destroy\_data 的调用。 | 已注释 | — |
| [0x4bb78](0x4bb78.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4bb84](0x4bb84.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4bb90](0x4bb90.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bb9c](0x4bb9c.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4bba8](0x4bba8.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::push_back` | 通过过程链接表转发对 std::deque::push\_back 的调用。 | 已注释 | — |
| [0x4bbb4](0x4bbb4.c) | `operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x4bbc0](0x4bbc0.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bbcc](0x4bbcc.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECStateMachineWorkItem,ECStateMachineWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4bbd8](0x4bbd8.c) | `std::_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true>::~_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\~\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4bbe4](0x4bbe4.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x4bbf0](0x4bbf0.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<AudioSessionStartWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4bbfc](0x4bbfc.c) | `ECReportEvent::~ECReportEvent` | 通过过程链接表转发对 ECReportEvent::\~ECReportEvent 的调用。 | 已注释 | — |
| [0x4bc08](0x4bc08.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4bc14](0x4bc14.c) | `MediaAudioSinkCallbacks::MediaAudioSinkCallbacks` | 通过过程链接表转发对 MediaAudioSinkCallbacks::MediaAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4bc20](0x4bc20.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_allocate_node` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_allocate\_node 的调用。 | 已注释 | — |
| [0x4bc2c](0x4bc2c.c) | `std::move<std::shared_ptr<OALWorkItem>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4bc38](0x4bc38.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::~deque` | 通过过程链接表转发对 std::deque::\~deque 的调用。 | 已注释 | — |
| [0x4bc44](0x4bc44.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4bc50](0x4bc50.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4bc5c](0x4bc5c.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4bc68](0x4bc68.c) | `std::__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4bc74](0x4bc74.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4bc80](0x4bc80.c) | `OALEventCenter::sendEvent` | 通过过程链接表转发对 OALEventCenter::sendEvent 的调用。 | 已注释 | — |
| [0x4bc8c](0x4bc8c.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSink*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4bc98](0x4bc98.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4bca4](0x4bca4.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x4bcb0](0x4bcb0.c) | `OALWorkQueue::shutdown` | 通过过程链接表转发对 OALWorkQueue::shutdown 的调用。 | 已注释 | — |
| [0x4bcbc](0x4bcbc.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSource*>` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4bcc8](0x4bcc8.c) | `std::allocator<AudioRecordCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4bcd4](0x4bcd4.c) | `AudioSessionECReport::classname[abi:cxx11]` | 通过过程链接表转发对 AudioSessionECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4bce0](0x4bce0.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<RecordWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4bcec](0x4bcec.c) | `std::shared_ptr<CarbitECSDK::IECCallback>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4bcf8](0x4bcf8.c) | `std::allocator<VideoSinkCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4bd04](0x4bd04.c) | `std::__shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4bd10](0x4bd10.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\~\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4bd1c](0x4bd1c.c) | `std::shared_ptr<IAudioPlayer>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4bd28](0x4bd28.c) | `std::shared_ptr<ECReportEvent>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4bd34](0x4bd34.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 通过过程链接表转发对 std::\_\_to\_address 的调用。 | 已注释 | — |
| [0x4bd40](0x4bd40.c) | `std::shared_ptr<InternalEvent>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4bd4c](0x4bd4c.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALAudioSink,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4bd58](0x4bd58.c) | `std::__shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4bd64](0x4bd64.c) | `OALThread::yield` | 通过过程链接表转发对 OALThread::yield 的调用。 | 已注释 | — |
| [0x4bd70](0x4bd70.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<GetQRCodeUrlECReport,GetQRCodeUrlECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4bd7c](0x4bd7c.c) | `InternalEvent::~InternalEvent` | 通过过程链接表转发对 InternalEvent::\~InternalEvent 的调用。 | 已注释 | — |
| [0x4bd88](0x4bd88.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bd94](0x4bd94.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bda0](0x4bda0.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<InternalCommonEvent,InternalCommonEvent>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4bdac](0x4bdac.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\~\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4bdb8](0x4bdb8.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bdc4](0x4bdc4.c) | `BluetoothCallRequestECReport::BluetoothCallRequestECReport` | 通过过程链接表转发对 BluetoothCallRequestECReport::BluetoothCallRequestECReport 的调用。 | 已注释 | — |
| [0x4bdd0](0x4bdd0.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::destroy<MediaAudioSinkCallbacks>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::destroy 的调用。 | 已注释 | — |
| [0x4bddc](0x4bddc.c) | `BluetoothCallRequestECReport::~BluetoothCallRequestECReport` | 通过过程链接表转发对 BluetoothCallRequestECReport::\~BluetoothCallRequestECReport 的调用。 | 已注释 | — |
| [0x4bde8](0x4bde8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<IoBuffer*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4bdf4](0x4bdf4.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RunningStatusChangeECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4be00](0x4be00.c) | `RunningStatusChangeECReport::RunningStatusChangeECReport` | 通过过程链接表转发对 RunningStatusChangeECReport::RunningStatusChangeECReport 的调用。 | 已注释 | — |
| [0x4be0c](0x4be0c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4be18](0x4be18.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_deallocate_node` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_deallocate\_node 的调用。 | 已注释 | — |
| [0x4be24](0x4be24.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECProbeState,ECProbeState>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4be30](0x4be30.c) | `std::__relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>` | 通过过程链接表转发对 std::\_\_relocate\_object\_a 的调用。 | 已注释 | — |
| [0x4be3c](0x4be3c.c) | `AudioSessionStopWorkItem::~AudioSessionStopWorkItem` | 通过过程链接表转发对 AudioSessionStopWorkItem::\~AudioSessionStopWorkItem 的调用。 | 已注释 | — |
| [0x4be48](0x4be48.c) | `ECIntegration::start` | 通过过程链接表转发对 ECIntegration::start 的调用。 | 已注释 | — |
| [0x4be54](0x4be54.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4be60](0x4be60.c) | `__gnu_cxx::new_allocator<OALController>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4be6c](0x4be6c.c) | `std::chrono::operator<` | 通过过程链接表转发对 std::chrono::operator&lt; 的调用。 | 已注释 | — |
| [0x4be78](0x4be78.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoFocusECReport,VideoFocusECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4be84](0x4be84.c) | `std::allocator<OALController>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4be90](0x4be90.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4be9c](0x4be9c.c) | `std::__shared_ptr_access<OALWorkItem,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4bea8](0x4bea8.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4beb4](0x4beb4.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<BluetoothCallRequestECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4bec0](0x4bec0.c) | `std::__shared_ptr::operator.cast.to.bool` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator.cast.to.bool 的调用。 | 已注释 | — |
| [0x4becc](0x4becc.c) | `IoBuffer::IoBuffer` | 通过过程链接表转发对 IoBuffer::IoBuffer 的调用。 | 已注释 | — |
| [0x4bed8](0x4bed8.c) | `std::operator-` | 通过过程链接表转发对 std::operator- 的调用。 | 已注释 | — |
| [0x4bee4](0x4bee4.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<BluetoothCallRequestECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4bef0](0x4bef0.c) | `std::allocate_shared<OALController,std::allocator<OALController>,ECIntegration*>` | 通过过程链接表转发对 std::allocate\_shared 的调用。 | 已注释 | — |
| [0x4befc](0x4befc.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bf08](0x4bf08.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x4bf14](0x4bf14.c) | `OALVideoSink::OALVideoSink` | 通过过程链接表转发对 OALVideoSink::OALVideoSink 的调用。 | 已注释 | — |
| [0x4bf20](0x4bf20.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x4bf2c](0x4bf2c.c) | `std::__niter_base<std::shared_ptr<OALServiceBase>*>` | 通过过程链接表转发对 std::\_\_niter\_base 的调用。 | 已注释 | — |
| [0x4bf38](0x4bf38.c) | `OALController::registerNavAudioSinkCallbacks` | 通过过程链接表转发对 OALController::registerNavAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4bf44](0x4bf44.c) | `std::shared_ptr<ECState>::shared_ptr<ECRunningState,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4bf50](0x4bf50.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4bf5c](0x4bf5c.c) | `std::allocator<MediaAudioSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4bf68](0x4bf68.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4bf74](0x4bf74.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4bf80](0x4bf80.c) | `std::allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::allocate\_shared 的调用。 | 已注释 | — |
| [0x4bf8c](0x4bf8c.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | 通过过程链接表转发对 std::\_\_allocated\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4bf98](0x4bf98.c) | `ECRunningState::~ECRunningState` | 通过过程链接表转发对 ECRunningState::\~ECRunningState 的调用。 | 已注释 | — |
| [0x4bfa4](0x4bfa4.c) | `std::swap<InternalEventProcess*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4bfb0](0x4bfb0.c) | `std::move<std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4bfbc](0x4bfbc.c) | `std::allocator<AudioRecordCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4bfc8](0x4bfc8.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base` | 通过过程链接表转发对 std::\_Sp\_counted\_base::\~\_Sp\_counted\_base 的调用。 | 已注释 | — |
| [0x4bfd4](0x4bfd4.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_Impl 的调用。 | 已注释 | — |
| [0x4bfe0](0x4bfe0.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\~\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4bfec](0x4bfec.c) | `std::move<IAudioPlayer*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4bff8](0x4bff8.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c004](0x4c004.c) | `AudioRecordCallbacks::~AudioRecordCallbacks` | 通过过程链接表转发对 AudioRecordCallbacks::\~AudioRecordCallbacks 的调用。 | 已注释 | — |
| [0x4c010](0x4c010.c) | `ECIntegration::registerNavAudioSinkCallbacks` | 通过过程链接表转发对 ECIntegration::registerNavAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4c01c](0x4c01c.c) | `OALWorkQueue::dequeueWork` | 通过过程链接表转发对 OALWorkQueue::dequeueWork 的调用。 | 已注释 | — |
| [0x4c028](0x4c028.c) | `OALWorkQueue::start` | 通过过程链接表转发对 OALWorkQueue::start 的调用。 | 已注释 | — |
| [0x4c034](0x4c034.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4c040](0x4c040.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy` | 通过过程链接表转发对 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy 的调用。 | 已注释 | — |
| [0x4c04c](0x4c04c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4c058](0x4c058.c) | `<EXTERNAL>::pthread_setschedparam` | 通过过程链接表转发对 pthread\_setschedparam 的调用。 | 已注释 | — |
| [0x4c064](0x4c064.c) | `std::__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4c070](0x4c070.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 通过过程链接表转发对 std::\_\_allocated\_ptr::get 的调用。 | 已注释 | — |
| [0x4c07c](0x4c07c.c) | `std::__shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4c088](0x4c088.c) | `std::allocator<std::shared_ptr<OALServiceBase>>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c094](0x4c094.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RecordWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c0a0](0x4c0a0.c) | `ECIntegration::buildVideoSinkService` | 通过过程链接表转发对 ECIntegration::buildVideoSinkService 的调用。 | 已注释 | — |
| [0x4c0ac](0x4c0ac.c) | `ECIntegration::stop` | 通过过程链接表转发对 ECIntegration::stop 的调用。 | 已注释 | — |
| [0x4c0b8](0x4c0b8.c) | `InternalEventQueue::sendInternalEvent` | 通过过程链接表转发对 InternalEventQueue::sendInternalEvent 的调用。 | 已注释 | — |
| [0x4c0c4](0x4c0c4.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::operator*` | 通过过程链接表转发对 std::move\_iterator::operator\* 的调用。 | 已注释 | — |
| [0x4c0d0](0x4c0d0.c) | `std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::_S_get` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_S\_get 的调用。 | 已注释 | — |
| [0x4c0dc](0x4c0dc.c) | `std::move<INavAudioSinkCallbacks*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4c0e8](0x4c0e8.c) | `std::_Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>` | 通过过程链接表转发对 std::\_Destroy 的调用。 | 已注释 | — |
| [0x4c0f4](0x4c0f4.c) | `OALWorkQueue::queueWork` | 通过过程链接表转发对 OALWorkQueue::queueWork 的调用。 | 已注释 | — |
| [0x4c100](0x4c100.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 通过过程链接表转发对 std::\_\_to\_address 的调用。 | 已注释 | — |
| [0x4c10c](0x4c10c.c) | `std::allocator<AudioRecordCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c118](0x4c118.c) | `NavAudioSinkCallbacks::NavAudioSinkCallbacks` | 通过过程链接表转发对 NavAudioSinkCallbacks::NavAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4c124](0x4c124.c) | `ReportEventQueue::ReportEventQueue` | 通过过程链接表转发对 ReportEventQueue::ReportEventQueue 的调用。 | 已注释 | — |
| [0x4c130](0x4c130.c) | `std::chrono::operator<=` | 通过过程链接表转发对 std::chrono::operator&lt;= 的调用。 | 已注释 | — |
| [0x4c13c](0x4c13c.c) | `std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSinkCallbacks,VideoSinkCallbacks>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c148](0x4c148.c) | `std::_Sp_make_shared_tag::_S_ti` | 通过过程链接表转发对 std::\_Sp\_make\_shared\_tag::\_S\_ti 的调用。 | 已注释 | — |
| [0x4c154](0x4c154.c) | `GetQRCodeUrlECReport::GetQRCodeUrlECReport` | 通过过程链接表转发对 GetQRCodeUrlECReport::GetQRCodeUrlECReport 的调用。 | 已注释 | — |
| [0x4c160](0x4c160.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::max_size` | 通过过程链接表转发对 std::deque::max\_size 的调用。 | 已注释 | — |
| [0x4c16c](0x4c16c.c) | `std::allocator<OALController>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c178](0x4c178.c) | `ECIntegration::registerSimilarSoundingWords` | 通过过程链接表转发对 ECIntegration::registerSimilarSoundingWords 的调用。 | 已注释 | — |
| [0x4c184](0x4c184.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4c190](0x4c190.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALVideoSink*>` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4c19c](0x4c19c.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4c1a8](0x4c1a8.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c1b4](0x4c1b4.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<PhoneStatusMessageChangeECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c1c0](0x4c1c0.c) | `ReportEventWorkItem::~ReportEventWorkItem` | 通过过程链接表转发对 ReportEventWorkItem::\~ReportEventWorkItem 的调用。 | 已注释 | — |
| [0x4c1cc](0x4c1cc.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4c1d8](0x4c1d8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALController,std::allocator<OALController>,ECIntegration*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c1e4](0x4c1e4.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4c1f0](0x4c1f0.c) | `ECIntegration::buildInputSourceService` | 通过过程链接表转发对 ECIntegration::buildInputSourceService 的调用。 | 已注释 | — |
| [0x4c1fc](0x4c1fc.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x4c208](0x4c208.c) | `ECIntegration::registerCarCmds` | 通过过程链接表转发对 ECIntegration::registerCarCmds 的调用。 | 已注释 | — |
| [0x4c214](0x4c214.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALController,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c220](0x4c220.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::_S_buffer_size` | 通过过程链接表转发对 std::\_Deque\_iterator::\_S\_buffer\_size 的调用。 | 已注释 | — |
| [0x4c22c](0x4c22c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c238](0x4c238.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c244](0x4c244.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c250](0x4c250.c) | `std::allocator<MediaAudioSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c25c](0x4c25c.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<InternalEventProcess,InternalEventProcess>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c268](0x4c268.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4c274](0x4c274.c) | `std::_Destroy<std::shared_ptr<OALServiceBase>*>` | 通过过程链接表转发对 std::\_Destroy 的调用。 | 已注释 | — |
| [0x4c280](0x4c280.c) | `IAudioRecordCallbacks::IAudioRecordCallbacks` | 通过过程链接表转发对 IAudioRecordCallbacks::IAudioRecordCallbacks 的调用。 | 已注释 | — |
| [0x4c28c](0x4c28c.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\~\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4c298](0x4c298.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4c2a4](0x4c2a4.c) | `GalMutex::unlock` | 通过过程链接表转发对 GalMutex::unlock 的调用。 | 已注释 | — |
| [0x4c2b0](0x4c2b0.c) | `ECIntegration::registerVideoSinkCallbacks` | 通过过程链接表转发对 ECIntegration::registerVideoSinkCallbacks 的调用。 | 已注释 | — |
| [0x4c2bc](0x4c2bc.c) | `std::forward<std::shared_ptr<OALServiceBase>const&>` | 通过过程链接表转发对 std::forward 的调用。 | 已注释 | — |
| [0x4c2c8](0x4c2c8.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::operator++` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_normal\_iterator::operator++ 的调用。 | 已注释 | — |
| [0x4c2d4](0x4c2d4.c) | `std::move<IVideoPlayer*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4c2e0](0x4c2e0.c) | `getTimeUs` | 通过过程链接表转发对 getTimeUs 的调用。 | 已注释 | — |
| [0x4c2ec](0x4c2ec.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::construct<AudioRecordCallbacks,OALAudioSource*>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4c2f8](0x4c2f8.c) | `std::__addressof<std::shared_ptr<OALWorkItem>>` | 通过过程链接表转发对 std::\_\_addressof 的调用。 | 已注释 | — |
| [0x4c304](0x4c304.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_destroy_nodes` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_destroy\_nodes 的调用。 | 已注释 | — |
| [0x4c310](0x4c310.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4c31c](0x4c31c.c) | `__gnu_cxx::new_allocator<OALController>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4c328](0x4c328.c) | `std::allocator<OALController>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c334](0x4c334.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x4c340](0x4c340.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALVideoSink,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c34c](0x4c34c.c) | `std::move<std::shared_ptr<OALController>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4c358](0x4c358.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4c364](0x4c364.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c370](0x4c370.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4c37c](0x4c37c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4c388](0x4c388.c) | `std::shared_ptr<CarbitECSDK::IECCallback>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4c394](0x4c394.c) | `std::__uninitialized_move_if_noexcept_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>` | 通过过程链接表转发对 std::\_\_uninitialized\_move\_if\_noexcept\_a 的调用。 | 已注释 | — |
| [0x4c3a0](0x4c3a0.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4c3ac](0x4c3ac.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::operator*` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_normal\_iterator::operator\* 的调用。 | 已注释 | — |
| [0x4c3b8](0x4c3b8.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::operator++` | 通过过程链接表转发对 std::move\_iterator::operator++ 的调用。 | 已注释 | — |
| [0x4c3c4](0x4c3c4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x4c3d0](0x4c3d0.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::destroy<std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::destroy 的调用。 | 已注释 | — |
| [0x4c3dc](0x4c3dc.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4c3e8](0x4c3e8.c) | `std::__shared_ptr<IAudioRecord,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c3f4](0x4c3f4.c) | `std::forward<OALAudioSource*>` | 通过过程链接表转发对 std::forward 的调用。 | 已注释 | — |
| [0x4c400](0x4c400.c) | `OALWorkQueueThread::OALWorkQueueThread` | 通过过程链接表转发对 OALWorkQueueThread::OALWorkQueueThread 的调用。 | 已注释 | — |
| [0x4c40c](0x4c40c.c) | `std::allocator<NavAudioSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c418](0x4c418.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4c424](0x4c424.c) | `std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4c430](0x4c430.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c43c](0x4c43c.c) | `std::allocator<NavAudioSinkCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4c448](0x4c448.c) | `std::shared_ptr<IVideoSinkCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4c454](0x4c454.c) | `ECIntegration::playCarTTS` | 通过过程链接表转发对 ECIntegration::playCarTTS 的调用。 | 已注释 | — |
| [0x4c460](0x4c460.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalEventWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c46c](0x4c46c.c) | `ECIntegration::registerMediaAudioSinkCallbacks` | 通过过程链接表转发对 ECIntegration::registerMediaAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4c478](0x4c478.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4c484](0x4c484.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSessionECReport,VideoSessionECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c490](0x4c490.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<AudioSessionStopWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c49c](0x4c49c.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSinkCallbacks,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c4a8](0x4c4a8.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c4b4](0x4c4b4.c) | `__gnu_cxx::new_allocator<OALController>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4c4c0](0x4c4c0.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::base` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_normal\_iterator::base 的调用。 | 已注释 | — |
| [0x4c4cc](0x4c4cc.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4c4d8](0x4c4d8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSink*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c4e4](0x4c4e4.c) | `std::allocator_traits<std::allocator<AudioRecordCallbacks>>::destroy<AudioRecordCallbacks>` | 通过过程链接表转发对 std::allocator\_traits::destroy 的调用。 | 已注释 | — |
| [0x4c4f0](0x4c4f0.c) | `std::__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c4fc](0x4c4fc.c) | `std::__uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy\_a 的调用。 | 已注释 | — |
| [0x4c508](0x4c508.c) | `std::__shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4c514](0x4c514.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStartWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c520](0x4c520.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_nothrow_relocate` | 通过过程链接表转发对 std::vector::\_S\_nothrow\_relocate 的调用。 | 已注释 | — |
| [0x4c52c](0x4c52c.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c538](0x4c538.c) | `std::__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4c544](0x4c544.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<IoBuffer,IoBuffer>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c550](0x4c550.c) | `std::move<std::shared_ptr<InternalEventProcess>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4c55c](0x4c55c.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::move_iterator` | 通过过程链接表转发对 std::move\_iterator::move\_iterator 的调用。 | 已注释 | — |
| [0x4c568](0x4c568.c) | `std::allocate_shared<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::allocate\_shared 的调用。 | 已注释 | — |
| [0x4c574](0x4c574.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<RunningStatusChangeECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c580](0x4c580.c) | `ECIntegration::internalEventProcess` | 通过过程链接表转发对 ECIntegration::internalEventProcess 的调用。 | 已注释 | — |
| [0x4c58c](0x4c58c.c) | `std::allocator<MediaAudioSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c598](0x4c598.c) | `std::shared_ptr<IVideoPlayer>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c5a4](0x4c5a4.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c5b0](0x4c5b0.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x4c5bc](0x4c5bc.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_allocate\_guarded 的调用。 | 已注释 | — |
| [0x4c5c8](0x4c5c8.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalCommonEvent,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c5d4](0x4c5d4.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioSessionStartWorkItem,AudioSessionStartWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c5e0](0x4c5e0.c) | `<EXTERNAL>::std::__cxx11::string::~string` | 通过过程链接表转发对 std::\_\_cxx11::string::\~string 的调用。 | 已注释 | — |
| [0x4c5ec](0x4c5ec.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_allocate\_guarded 的调用。 | 已注释 | — |
| [0x4c5f8](0x4c5f8.c) | `std::char_traits<char>::compare` | 通过过程链接表转发对 std::char\_traits::compare 的调用。 | 已注释 | — |
| [0x4c604](0x4c604.c) | `OpenPageKeyECEvent::classname[abi:cxx11]` | 通过过程链接表转发对 OpenPageKeyECEvent::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4c610](0x4c610.c) | `std::shared_ptr<ECState>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c61c](0x4c61c.c) | `VideoFocusECReport::~VideoFocusECReport` | 通过过程链接表转发对 VideoFocusECReport::\~VideoFocusECReport 的调用。 | 已注释 | — |
| [0x4c628](0x4c628.c) | `ECIntegration::queryVRTips` | 通过过程链接表转发对 ECIntegration::queryVRTips 的调用。 | 已注释 | — |
| [0x4c634](0x4c634.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4c640](0x4c640.c) | `InternalEventWorkItem::~InternalEventWorkItem` | 通过过程链接表转发对 InternalEventWorkItem::\~InternalEventWorkItem 的调用。 | 已注释 | — |
| [0x4c64c](0x4c64c.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::begin` | 通过过程链接表转发对 std::deque::begin 的调用。 | 已注释 | — |
| [0x4c658](0x4c658.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<GetQRCodeUrlECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c664](0x4c664.c) | `RecordWorkItem::RecordWorkItem` | 通过过程链接表转发对 RecordWorkItem::RecordWorkItem 的调用。 | 已注释 | — |
| [0x4c670](0x4c670.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_check_len` | 通过过程链接表转发对 std::vector::\_M\_check\_len 的调用。 | 已注释 | — |
| [0x4c67c](0x4c67c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x4c688](0x4c688.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c694](0x4c694.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x4c6a0](0x4c6a0.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x4c6ac](0x4c6ac.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4c6b8](0x4c6b8.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c6c4](0x4c6c4.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c6d0](0x4c6d0.c) | `ECIntegration::closeWifiEcService` | 通过过程链接表转发对 ECIntegration::closeWifiEcService 的调用。 | 已注释 | — |
| [0x4c6dc](0x4c6dc.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStopWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c6e8](0x4c6e8.c) | `std::allocator<VideoSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c6f4](0x4c6f4.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4c700](0x4c700.c) | `SystemKeyECEvent::classname[abi:cxx11]` | 通过过程链接表转发对 SystemKeyECEvent::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4c70c](0x4c70c.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalCommonEvent*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c718](0x4c718.c) | `VideoSessionStopWorkItem::~VideoSessionStopWorkItem` | 通过过程链接表转发对 VideoSessionStopWorkItem::\~VideoSessionStopWorkItem 的调用。 | 已注释 | — |
| [0x4c724](0x4c724.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x4c730](0x4c730.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x4c73c](0x4c73c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x4c748](0x4c748.c) | `std::__addressof<std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::\_\_addressof 的调用。 | 已注释 | — |
| [0x4c754](0x4c754.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::construct<NavAudioSinkCallbacks,OALAudioSink*>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4c760](0x4c760.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECRunningState,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c76c](0x4c76c.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4c778](0x4c778.c) | `std::shared_ptr<ECState>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c784](0x4c784.c) | `std::shared_ptr<INavAudioSinkCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4c790](0x4c790.c) | `std::__copy_move_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::\_\_copy\_move\_a2 的调用。 | 已注释 | — |
| [0x4c79c](0x4c79c.c) | `PhoneStatusMessageChangeECReport::~PhoneStatusMessageChangeECReport` | 通过过程链接表转发对 PhoneStatusMessageChangeECReport::\~PhoneStatusMessageChangeECReport 的调用。 | 已注释 | — |
| [0x4c7a8](0x4c7a8.c) | `std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4c7b4](0x4c7b4.c) | `ReportEventQueue::shutdown` | 通过过程链接表转发对 ReportEventQueue::shutdown 的调用。 | 已注释 | — |
| [0x4c7c0](0x4c7c0.c) | `std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c7cc](0x4c7cc.c) | `OALInputSource::~OALInputSource` | 通过过程链接表转发对 OALInputSource::\~OALInputSource 的调用。 | 已注释 | — |
| [0x4c7d8](0x4c7d8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECRunningState*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c7e4](0x4c7e4.c) | `RunningStatusChangeECReport::classname[abi:cxx11]` | 通过过程链接表转发对 RunningStatusChangeECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4c7f0](0x4c7f0.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<RunningStatusChangeECReport,RunningStatusChangeECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c7fc](0x4c7fc.c) | `OALServiceBase::OALServiceBase` | 通过过程链接表转发对 OALServiceBase::OALServiceBase 的调用。 | 已注释 | — |
| [0x4c808](0x4c808.c) | `OALController::OALController` | 通过过程链接表转发对 OALController::OALController 的调用。 | 已注释 | — |
| [0x4c814](0x4c814.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::destroy<std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::allocator\_traits::destroy 的调用。 | 已注释 | — |
| [0x4c820](0x4c820.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::size` | 通过过程链接表转发对 std::vector::size 的调用。 | 已注释 | — |
| [0x4c82c](0x4c82c.c) | `VideoSessionStopWorkItem::VideoSessionStopWorkItem` | 通过过程链接表转发对 VideoSessionStopWorkItem::VideoSessionStopWorkItem 的调用。 | 已注释 | — |
| [0x4c838](0x4c838.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | 通过过程链接表转发对 std::\_\_allocated\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4c844](0x4c844.c) | `std::shared_ptr<IAudioRecord>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4c850](0x4c850.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4c85c](0x4c85c.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c868](0x4c868.c) | `OALEventCenter::process` | 通过过程链接表转发对 OALEventCenter::process 的调用。 | 已注释 | — |
| [0x4c874](0x4c874.c) | `std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c880](0x4c880.c) | `IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks` | 通过过程链接表转发对 IMediaAudioSinkCallbacks::\~IMediaAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4c88c](0x4c88c.c) | `std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<NavAudioSinkCallbacks,NavAudioSinkCallbacks>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c898](0x4c898.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<BluetoothCallRequestECReport,BluetoothCallRequestECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c8a4](0x4c8a4.c) | `std::move<std::shared_ptr<MediaAudioSinkCallbacks>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4c8b0](0x4c8b0.c) | `std::shared_ptr<AudioRecordCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4c8bc](0x4c8bc.c) | `ECIntegration::initialize` | 通过过程链接表转发对 ECIntegration::initialize 的调用。 | 已注释 | — |
| [0x4c8c8](0x4c8c8.c) | `GalMutex::~GalMutex` | 通过过程链接表转发对 GalMutex::\~GalMutex 的调用。 | 已注释 | — |
| [0x4c8d4](0x4c8d4.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<IoBuffer*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4c8e0](0x4c8e0.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c8ec](0x4c8ec.c) | `std::mutex::mutex` | 通过过程链接表转发对 std::mutex::mutex 的调用。 | 已注释 | — |
| [0x4c8f8](0x4c8f8.c) | `PhoneStatusMessageChangeECReport::PhoneStatusMessageChangeECReport` | 通过过程链接表转发对 PhoneStatusMessageChangeECReport::PhoneStatusMessageChangeECReport 的调用。 | 已注释 | — |
| [0x4c904](0x4c904.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c910](0x4c910.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c91c](0x4c91c.c) | `std::shared_ptr<ECConfig>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4c928](0x4c928.c) | `std::allocator<NavAudioSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4c934](0x4c934.c) | `AudioRecordCallbacks::AudioRecordCallbacks` | 通过过程链接表转发对 AudioRecordCallbacks::AudioRecordCallbacks 的调用。 | 已注释 | — |
| [0x4c940](0x4c940.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4c94c](0x4c94c.c) | `__gnu_cxx::__aligned_buffer<VideoSinkCallbacks>::_M_addr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_addr 的调用。 | 已注释 | — |
| [0x4c958](0x4c958.c) | `std::allocator<MediaAudioSinkCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4c964](0x4c964.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSink,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4c970](0x4c970.c) | `std::allocator_traits<std::allocator<VideoSinkCallbacks>>::destroy<VideoSinkCallbacks>` | 通过过程链接表转发对 std::allocator\_traits::destroy 的调用。 | 已注释 | — |
| [0x4c97c](0x4c97c.c) | `std::shared_ptr<IPlatform>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4c988](0x4c988.c) | `ECStateMachine::~ECStateMachine` | 通过过程链接表转发对 ECStateMachine::\~ECStateMachine 的调用。 | 已注释 | — |
| [0x4c994](0x4c994.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4c9a0](0x4c9a0.c) | `ECStopState::ECStopState` | 通过过程链接表转发对 ECStopState::ECStopState 的调用。 | 已注释 | — |
| [0x4c9ac](0x4c9ac.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x4c9b8](0x4c9b8.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSessionStopWorkItem,VideoSessionStopWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4c9c4](0x4c9c4.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4c9d0](0x4c9d0.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::destroy<std::shared_ptr<OALWorkItem>>` | 通过过程链接表转发对 std::allocator\_traits::destroy 的调用。 | 已注释 | — |
| [0x4c9dc](0x4c9dc.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_impl::_Vector_impl` | 通过过程链接表转发对 std::\_Vector\_base::\_Vector\_impl::\_Vector\_impl 的调用。 | 已注释 | — |
| [0x4c9e8](0x4c9e8.c) | `OALEventCenter::start` | 通过过程链接表转发对 OALEventCenter::start 的调用。 | 已注释 | — |
| [0x4c9f4](0x4c9f4.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ExitECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4ca00](0x4ca00.c) | `std::swap<IAudioPlayer*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4ca0c](0x4ca0c.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ca18](0x4ca18.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ca24](0x4ca24.c) | `OALWorkItem::OALWorkItem` | 通过过程链接表转发对 OALWorkItem::OALWorkItem 的调用。 | 已注释 | — |
| [0x4ca30](0x4ca30.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x4ca3c](0x4ca3c.c) | `std::__make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,std::move_iterator<std::shared_ptr<OALServiceBase>*>>` | 通过过程链接表转发对 std::\_\_make\_move\_if\_noexcept\_iterator 的调用。 | 已注释 | — |
| [0x4ca48](0x4ca48.c) | `OALEventCenter::OALEventCenter` | 通过过程链接表转发对 OALEventCenter::OALEventCenter 的调用。 | 已注释 | — |
| [0x4ca54](0x4ca54.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALInputSource,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ca60](0x4ca60.c) | `std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ca6c](0x4ca6c.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::max_size` | 通过过程链接表转发对 std::vector::max\_size 的调用。 | 已注释 | — |
| [0x4ca78](0x4ca78.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4ca84](0x4ca84.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4ca90](0x4ca90.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALVideoSink*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4ca9c](0x4ca9c.c) | `Semaphore::up` | 通过过程链接表转发对 Semaphore::up 的调用。 | 已注释 | — |
| [0x4caa8](0x4caa8.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cab4](0x4cab4.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_S_max_size` | 通过过程链接表转发对 std::deque::\_S\_max\_size 的调用。 | 已注释 | — |
| [0x4cac0](0x4cac0.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<std::shared_ptr<OALWorkItem>*>` | 通过过程链接表转发对 std::\_\_copy\_move::\_\_copy\_m 的调用。 | 已注释 | — |
| [0x4cacc](0x4cacc.c) | `std::allocator<std::shared_ptr<OALWorkItem>*>::allocator<std::shared_ptr<OALWorkItem>>` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4cad8](0x4cad8.c) | `CarbitECSDK::IECCallback::IECCallback` | 通过过程链接表转发对 CarbitECSDK::IECCallback::IECCallback 的调用。 | 已注释 | — |
| [0x4cae4](0x4cae4.c) | `ECIntegration::enableDownloadPhoneAppAudio` | 通过过程链接表转发对 ECIntegration::enableDownloadPhoneAppAudio 的调用。 | 已注释 | — |
| [0x4caf0](0x4caf0.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | 通过过程链接表转发对 std::\_Sp\_counted\_base::\_M\_release 的调用。 | 已注释 | — |
| [0x4cafc](0x4cafc.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cb08](0x4cb08.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_get_map_allocator` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_get\_map\_allocator 的调用。 | 已注释 | — |
| [0x4cb14](0x4cb14.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4cb20](0x4cb20.c) | `IVideoSinkCallbacks::~IVideoSinkCallbacks` | 通过过程链接表转发对 IVideoSinkCallbacks::\~IVideoSinkCallbacks 的调用。 | 已注释 | — |
| [0x4cb2c](0x4cb2c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<RecordWorkItem,RecordWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4cb38](0x4cb38.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cb44](0x4cb44.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4cb50](0x4cb50.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cb5c](0x4cb5c.c) | `std::swap<OALWorkItem*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4cb68](0x4cb68.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECRunningState*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4cb74](0x4cb74.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4cb80](0x4cb80.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4cb8c](0x4cb8c.c) | `OALAudioSource::OALAudioSource` | 通过过程链接表转发对 OALAudioSource::OALAudioSource 的调用。 | 已注释 | — |
| [0x4cb98](0x4cb98.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cba4](0x4cba4.c) | `std::chrono::duration_values<long_long>::zero` | 通过过程链接表转发对 std::chrono::duration\_values::zero 的调用。 | 已注释 | — |
| [0x4cbb0](0x4cbb0.c) | `<EXTERNAL>::CarbitECSDK::IECCallback::~IECCallback` | 通过过程链接表转发对 CarbitECSDK::IECCallback::\~IECCallback 的调用。 | 已注释 | — |
| [0x4cbbc](0x4cbbc.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4cbc8](0x4cbc8.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x4cbd4](0x4cbd4.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4cbe0](0x4cbe0.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_get_Tp_allocator` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_get\_Tp\_allocator 的调用。 | 已注释 | — |
| [0x4cbec](0x4cbec.c) | `std::allocator_traits<std::allocator<AudioRecordCallbacks>>::construct<AudioRecordCallbacks,OALAudioSource*>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4cbf8](0x4cbf8.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4cc04](0x4cc04.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4cc10](0x4cc10.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalCommonEvent*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4cc1c](0x4cc1c.c) | `ConnectedBtAddressECEvent::classname[abi:cxx11]` | 通过过程链接表转发对 ConnectedBtAddressECEvent::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4cc28](0x4cc28.c) | `std::shared_ptr<OALServiceBase>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cc34](0x4cc34.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<MediaAudioSinkCallbacks,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cc40](0x4cc40.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4cc4c](0x4cc4c.c) | `std::swap<IVideoPlayer*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4cc58](0x4cc58.c) | `InternalCommonEvent::~InternalCommonEvent` | 通过过程链接表转发对 InternalCommonEvent::\~InternalCommonEvent 的调用。 | 已注释 | — |
| [0x4cc64](0x4cc64.c) | `std::__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4cc70](0x4cc70.c) | `std::__shared_ptr<IPlatform,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cc7c](0x4cc7c.c) | `std::operator==` | 通过过程链接表转发对 std::operator== 的调用。 | 已注释 | — |
| [0x4cc88](0x4cc88.c) | `std::shared_ptr<OALServiceBase>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cc94](0x4cc94.c) | `__gnu_cxx::operator!=` | 通过过程链接表转发对 \_\_gnu\_cxx::operator!= 的调用。 | 已注释 | — |
| [0x4cca0](0x4cca0.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x4ccac](0x4ccac.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4ccb8](0x4ccb8.c) | `GalMutex::GalMutex` | 通过过程链接表转发对 GalMutex::GalMutex 的调用。 | 已注释 | — |
| [0x4ccc4](0x4ccc4.c) | `<EXTERNAL>::std::type_info::operator==` | 通过过程链接表转发对 std::type\_info::operator== 的调用。 | 已注释 | — |
| [0x4ccd0](0x4ccd0.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ccdc](0x4ccdc.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::destroy<std::shared_ptr<OALWorkItem>>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::destroy 的调用。 | 已注释 | — |
| [0x4cce8](0x4cce8.c) | `std::shared_ptr<InternalEventProcess>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4ccf4](0x4ccf4.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4cd00](0x4cd00.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\_Vector\_base 的调用。 | 已注释 | — |
| [0x4cd0c](0x4cd0c.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_deallocate_map` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_deallocate\_map 的调用。 | 已注释 | — |
| [0x4cd18](0x4cd18.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<GetQRCodeUrlECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cd24](0x4cd24.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<ReportEventWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cd30](0x4cd30.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap` | 通过过程链接表转发对 std::\_\_shared\_count::\_M\_swap 的调用。 | 已注释 | — |
| [0x4cd3c](0x4cd3c.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4cd48](0x4cd48.c) | `std::_Sp_ebo_helper<0,std::allocator<AudioRecordCallbacks>,true>::_S_get` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_S\_get 的调用。 | 已注释 | — |
| [0x4cd54](0x4cd54.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4cd60](0x4cd60.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoFocusECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4cd6c](0x4cd6c.c) | `IoBuffer::raw` | 通过过程链接表转发对 IoBuffer::raw 的调用。 | 已注释 | — |
| [0x4cd78](0x4cd78.c) | `std::__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4cd84](0x4cd84.c) | `std::allocator<std::shared_ptr<OALWorkItem>*>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4cd90](0x4cd90.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_do_relocate` | 通过过程链接表转发对 std::vector::\_S\_do\_relocate 的调用。 | 已注释 | — |
| [0x4cd9c](0x4cd9c.c) | `std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<VideoSinkCallbacks>` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4cda8](0x4cda8.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cdb4](0x4cdb4.c) | `std::shared_ptr<IAudioRecordCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4cdc0](0x4cdc0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x4cdcc](0x4cdcc.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cdd8](0x4cdd8.c) | `std::shared_ptr<IAudioPlayer>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cde4](0x4cde4.c) | `ECProbeState::~ECProbeState` | 通过过程链接表转发对 ECProbeState::\~ECProbeState 的调用。 | 已注释 | — |
| [0x4cdf0](0x4cdf0.c) | `std::max<unsigned_int>` | 通过过程链接表转发对 std::max 的调用。 | 已注释 | — |
| [0x4cdfc](0x4cdfc.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\~\_Impl 的调用。 | 已注释 | — |
| [0x4ce08](0x4ce08.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<PhoneStatusMessageChangeECReport,PhoneStatusMessageChangeECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4ce14](0x4ce14.c) | `ReportEventQueue::sendReportEventNonBlock` | 通过过程链接表转发对 ReportEventQueue::sendReportEventNonBlock 的调用。 | 已注释 | — |
| [0x4ce20](0x4ce20.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_deallocate` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_deallocate 的调用。 | 已注释 | — |
| [0x4ce2c](0x4ce2c.c) | `InternalEventQueue::start` | 通过过程链接表转发对 InternalEventQueue::start 的调用。 | 已注释 | — |
| [0x4ce38](0x4ce38.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4ce44](0x4ce44.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ce50](0x4ce50.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<int,void>` | 通过过程链接表转发对 std::chrono::duration::duration 的调用。 | 已注释 | — |
| [0x4ce5c](0x4ce5c.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4ce68](0x4ce68.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ExitECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ce74](0x4ce74.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::size` | 通过过程链接表转发对 std::deque::size 的调用。 | 已注释 | — |
| [0x4ce80](0x4ce80.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x4ce8c](0x4ce8c.c) | `std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4ce98](0x4ce98.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_reallocate_map` | 通过过程链接表转发对 std::deque::\_M\_reallocate\_map 的调用。 | 已注释 | — |
| [0x4cea4](0x4cea4.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_M\_alloc 的调用。 | 已注释 | — |
| [0x4ceb0](0x4ceb0.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cebc](0x4cebc.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>` | 通过过程链接表转发对 std::chrono::duration::duration 的调用。 | 已注释 | — |
| [0x4cec8](0x4cec8.c) | `InternalEventProcess::~InternalEventProcess` | 通过过程链接表转发对 InternalEventProcess::\~InternalEventProcess 的调用。 | 已注释 | — |
| [0x4ced4](0x4ced4.c) | `std::forward<ECIntegration*>` | 通过过程链接表转发对 std::forward 的调用。 | 已注释 | — |
| [0x4cee0](0x4cee0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStopWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4ceec](0x4ceec.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cef8](0x4cef8.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4cf04](0x4cf04.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4cf10](0x4cf10.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_addressof 的调用。 | 已注释 | — |
| [0x4cf1c](0x4cf1c.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4cf28](0x4cf28.c) | `<EXTERNAL>::sched_get_priority_min` | 通过过程链接表转发对 sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x4cf34](0x4cf34.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStartWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cf40](0x4cf40.c) | `std::forward<OALVideoSink*>` | 通过过程链接表转发对 std::forward 的调用。 | 已注释 | — |
| [0x4cf4c](0x4cf4c.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4cf58](0x4cf58.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<RunningStatusChangeECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cf64](0x4cf64.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_max_size` | 通过过程链接表转发对 std::vector::\_S\_max\_size 的调用。 | 已注释 | — |
| [0x4cf70](0x4cf70.c) | `<EXTERNAL>::std::__cxx11::string::data` | 通过过程链接表转发对 std::\_\_cxx11::string::data 的调用。 | 已注释 | — |
| [0x4cf7c](0x4cf7c.c) | `std::chrono::duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,long_long,std::ratio<1ll,1ll>>` | 通过过程链接表转发对 std::chrono::duration\_cast 的调用。 | 已注释 | — |
| [0x4cf88](0x4cf88.c) | `TouchECEvent::classname[abi:cxx11]` | 通过过程链接表转发对 TouchECEvent::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4cf94](0x4cf94.c) | `std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4cfa0](0x4cfa0.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4cfac](0x4cfac.c) | `std::shared_ptr<IAudioRecordCallbacks>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cfb8](0x4cfb8.c) | `std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4cfc4](0x4cfc4.c) | `std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4cfd0](0x4cfd0.c) | `ECIntegration::externalEventProcess` | 通过过程链接表转发对 ECIntegration::externalEventProcess 的调用。 | 已注释 | — |
| [0x4cfdc](0x4cfdc.c) | `<EXTERNAL>::CarbitECSDK::ECSDK::getInstance` | 通过过程链接表转发对 CarbitECSDK::ECSDK::getInstance 的调用。 | 已注释 | — |
| [0x4cfe8](0x4cfe8.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x4cff4](0x4cff4.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStopState,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d000](0x4d000.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECProbeState*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d00c](0x4d00c.c) | `OALThread::setPriority` | 通过过程链接表转发对 OALThread::setPriority 的调用。 | 已注释 | — |
| [0x4d018](0x4d018.c) | `std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d024](0x4d024.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4d030](0x4d030.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d03c](0x4d03c.c) | `<EXTERNAL>::std::__cxx11::string::size` | 通过过程链接表转发对 std::\_\_cxx11::string::size 的调用。 | 已注释 | — |
| [0x4d048](0x4d048.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::~_Deque_base` | 通过过程链接表转发对 std::\_Deque\_base::\~\_Deque\_base 的调用。 | 已注释 | — |
| [0x4d054](0x4d054.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4d060](0x4d060.c) | `GetQRCodeUrlECReport::~GetQRCodeUrlECReport` | 通过过程链接表转发对 GetQRCodeUrlECReport::\~GetQRCodeUrlECReport 的调用。 | 已注释 | — |
| [0x4d06c](0x4d06c.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x4d078](0x4d078.c) | `std::allocator<std::shared_ptr<OALWorkItem>>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4d084](0x4d084.c) | `std::forward<OALAudioSink*>` | 通过过程链接表转发对 std::forward 的调用。 | 已注释 | — |
| [0x4d090](0x4d090.c) | `ECIntegration::disableDownloadPhoneAppAudio` | 通过过程链接表转发对 ECIntegration::disableDownloadPhoneAppAudio 的调用。 | 已注释 | — |
| [0x4d09c](0x4d09c.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<GetQRCodeUrlECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d0a8](0x4d0a8.c) | `OALWorkQueue::OALWorkQueue` | 通过过程链接表转发对 OALWorkQueue::OALWorkQueue 的调用。 | 已注释 | — |
| [0x4d0b4](0x4d0b4.c) | `AudioSessionDataAvailableWorkItem::~AudioSessionDataAvailableWorkItem` | 通过过程链接表转发对 AudioSessionDataAvailableWorkItem::\~AudioSessionDataAvailableWorkItem 的调用。 | 已注释 | — |
| [0x4d0c0](0x4d0c0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count` | 通过过程链接表转发对 std::\_\_shared\_count::\~\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d0cc](0x4d0cc.c) | `OALInternalEventProcess::~OALInternalEventProcess` | 通过过程链接表转发对 OALInternalEventProcess::\~OALInternalEventProcess 的调用。 | 已注释 | — |
| [0x4d0d8](0x4d0d8.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d0e4](0x4d0e4.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x4d0f0](0x4d0f0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ReportEventWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d0fc](0x4d0fc.c) | `ECStateMachineWorkItem::ECStateMachineWorkItem` | 通过过程链接表转发对 ECStateMachineWorkItem::ECStateMachineWorkItem 的调用。 | 已注释 | — |
| [0x4d108](0x4d108.c) | `VideoFocusECEvent::classname[abi:cxx11]` | 通过过程链接表转发对 VideoFocusECEvent::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4d114](0x4d114.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_allocate\_guarded 的调用。 | 已注释 | — |
| [0x4d120](0x4d120.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x4d12c](0x4d12c.c) | `std::operator==` | 通过过程链接表转发对 std::operator== 的调用。 | 已注释 | — |
| [0x4d138](0x4d138.c) | `std::move<std::shared_ptr<VideoSinkCallbacks>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4d144](0x4d144.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_Impl 的调用。 | 已注释 | — |
| [0x4d150](0x4d150.c) | `std::chrono::operator-` | 通过过程链接表转发对 std::chrono::operator- 的调用。 | 已注释 | — |
| [0x4d15c](0x4d15c.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::operator*` | 通过过程链接表转发对 std::\_Deque\_iterator::operator\* 的调用。 | 已注释 | — |
| [0x4d168](0x4d168.c) | `std::__copy_move_backward<false,true,std::random_access_iterator_tag>::__copy_move_b<std::shared_ptr<OALWorkItem>*>` | 通过过程链接表转发对 std::\_\_copy\_move\_backward::\_\_copy\_move\_b 的调用。 | 已注释 | — |
| [0x4d174](0x4d174.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\~\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4d180](0x4d180.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALVideoSink,OALVideoSink>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4d18c](0x4d18c.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x4d198](0x4d198.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<VideoSessionECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d1a4](0x4d1a4.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d1b0](0x4d1b0.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d1bc](0x4d1bc.c) | `std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::~_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\~\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4d1c8](0x4d1c8.c) | `std::__mutex_base::__mutex_base` | 通过过程链接表转发对 std::\_\_mutex\_base::\_\_mutex\_base 的调用。 | 已注释 | — |
| [0x4d1d4](0x4d1d4.c) | `std::__shared_ptr<IAudioRecord,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4d1e0](0x4d1e0.c) | `std::shared_ptr<IoBuffer>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4d1ec](0x4d1ec.c) | `AudioSessionECReport::AudioSessionECReport` | 通过过程链接表转发对 AudioSessionECReport::AudioSessionECReport 的调用。 | 已注释 | — |
| [0x4d1f8](0x4d1f8.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d204](0x4d204.c) | `std::shared_ptr<MediaAudioSinkCallbacks>::shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d210](0x4d210.c) | `std::move<std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4d21c](0x4d21c.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base` | 通过过程链接表转发对 std::\_Sp\_counted\_base::\~\_Sp\_counted\_base 的调用。 | 已注释 | — |
| [0x4d228](0x4d228.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d234](0x4d234.c) | `std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::destroy<MediaAudioSinkCallbacks>` | 通过过程链接表转发对 std::allocator\_traits::destroy 的调用。 | 已注释 | — |
| [0x4d240](0x4d240.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::front` | 通过过程链接表转发对 std::deque::front 的调用。 | 已注释 | — |
| [0x4d24c](0x4d24c.c) | `ECStateMachine::process` | 通过过程链接表转发对 ECStateMachine::process 的调用。 | 已注释 | — |
| [0x4d258](0x4d258.c) | `std::__shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4d264](0x4d264.c) | `std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<MediaAudioSinkCallbacks>` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4d270](0x4d270.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::count` | 通过过程链接表转发对 std::chrono::duration::count 的调用。 | 已注释 | — |
| [0x4d27c](0x4d27c.c) | `std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4d288](0x4d288.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d294](0x4d294.c) | `OALThread::setName` | 通过过程链接表转发对 OALThread::setName 的调用。 | 已注释 | — |
| [0x4d2a0](0x4d2a0.c) | `std::move<std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4d2ac](0x4d2ac.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d2b8](0x4d2b8.c) | `OALServiceBase::~OALServiceBase` | 通过过程链接表转发对 OALServiceBase::\~OALServiceBase 的调用。 | 已注释 | — |
| [0x4d2c4](0x4d2c4.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ReportEventWorkItem,ReportEventWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4d2d0](0x4d2d0.c) | `OALAudioSink::OALAudioSink` | 通过过程链接表转发对 OALAudioSink::OALAudioSink 的调用。 | 已注释 | — |
| [0x4d2dc](0x4d2dc.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d2e8](0x4d2e8.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4d2f4](0x4d2f4.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<ECIntegration*>` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4d300](0x4d300.c) | `std::allocator_traits<std::allocator<OALController>>::destroy<OALController>` | 通过过程链接表转发对 std::allocator\_traits::destroy 的调用。 | 已注释 | — |
| [0x4d30c](0x4d30c.c) | `std::shared_ptr<MediaAudioSinkCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4d318](0x4d318.c) | `INavAudioSinkCallbacks::~INavAudioSinkCallbacks` | 通过过程链接表转发对 INavAudioSinkCallbacks::\~INavAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4d324](0x4d324.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d330](0x4d330.c) | `std::__shared_ptr<IPlatform,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d33c](0x4d33c.c) | `std::operator!=` | 通过过程链接表转发对 std::operator!= 的调用。 | 已注释 | — |
| [0x4d348](0x4d348.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x4d354](0x4d354.c) | `AudioSessionStopWorkItem::AudioSessionStopWorkItem` | 通过过程链接表转发对 AudioSessionStopWorkItem::AudioSessionStopWorkItem 的调用。 | 已注释 | — |
| [0x4d360](0x4d360.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4d36c](0x4d36c.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4d378](0x4d378.c) | `Semaphore::down` | 通过过程链接表转发对 Semaphore::down 的调用。 | 已注释 | — |
| [0x4d384](0x4d384.c) | `std::chrono::duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000ll>>` | 通过过程链接表转发对 std::chrono::duration\_cast 的调用。 | 已注释 | — |
| [0x4d390](0x4d390.c) | `std::allocator<AudioRecordCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4d39c](0x4d39c.c) | `AudioFocusECReport::classname[abi:cxx11]` | 通过过程链接表转发对 AudioFocusECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4d3a8](0x4d3a8.c) | `std::move<IMediaAudioSinkCallbacks*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4d3b4](0x4d3b4.c) | `std::shared_ptr<IAudioPlayer>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d3c0](0x4d3c0.c) | `std::shared_ptr<IVideoSinkCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4d3cc](0x4d3cc.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d3d8](0x4d3d8.c) | `ECIntegration::openWifiEcService` | 通过过程链接表转发对 ECIntegration::openWifiEcService 的调用。 | 已注释 | — |
| [0x4d3e4](0x4d3e4.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSink*>` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4d3f0](0x4d3f0.c) | `GetQRCodeUrlECReport::classname[abi:cxx11]` | 通过过程链接表转发对 GetQRCodeUrlECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4d3fc](0x4d3fc.c) | `std::move<std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4d408](0x4d408.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4d414](0x4d414.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4d420](0x4d420.c) | `std::_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true>::_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4d42c](0x4d42c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSessionStartWorkItem,VideoSessionStartWorkItem>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4d438](0x4d438.c) | `std::__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4d444](0x4d444.c) | `ECIntegration::registerAudioRecordCallbacks` | 通过过程链接表转发对 ECIntegration::registerAudioRecordCallbacks 的调用。 | 已注释 | — |
| [0x4d450](0x4d450.c) | `Semaphore::Semaphore` | 通过过程链接表转发对 Semaphore::Semaphore 的调用。 | 已注释 | — |
| [0x4d45c](0x4d45c.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStartWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d468](0x4d468.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4d474](0x4d474.c) | `OALWorkQueueThread::setQueue` | 通过过程链接表转发对 OALWorkQueueThread::setQueue 的调用。 | 已注释 | — |
| [0x4d480](0x4d480.c) | `OALEventCenter::sendEventNonBlock` | 通过过程链接表转发对 OALEventCenter::sendEventNonBlock 的调用。 | 已注释 | — |
| [0x4d48c](0x4d48c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<RecordWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d498](0x4d498.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d4a4](0x4d4a4.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_get_Tp_allocator` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_get\_Tp\_allocator 的调用。 | 已注释 | — |
| [0x4d4b0](0x4d4b0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d4bc](0x4d4bc.c) | `<EXTERNAL>::std::allocator<char>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4d4c8](0x4d4c8.c) | `std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4d4d4](0x4d4d4.c) | `VideoSessionECReport::~VideoSessionECReport` | 通过过程链接表转发对 VideoSessionECReport::\~VideoSessionECReport 的调用。 | 已注释 | — |
| [0x4d4e0](0x4d4e0.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_impl_data::_Vector_impl_data` | 通过过程链接表转发对 std::\_Vector\_base::\_Vector\_impl\_data::\_Vector\_impl\_data 的调用。 | 已注释 | — |
| [0x4d4ec](0x4d4ec.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x4d4f8](0x4d4f8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStopWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d504](0x4d504.c) | `ECProbeTimer::startup` | 通过过程链接表转发对 ECProbeTimer::startup 的调用。 | 已注释 | — |
| [0x4d510](0x4d510.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ExitECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d51c](0x4d51c.c) | `OALController::registerAudioRecordCallbacks` | 通过过程链接表转发对 OALController::registerAudioRecordCallbacks 的调用。 | 已注释 | — |
| [0x4d528](0x4d528.c) | `__gnu_cxx::__aligned_buffer<OALController>::_M_addr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_addr 的调用。 | 已注释 | — |
| [0x4d534](0x4d534.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_M\_alloc 的调用。 | 已注释 | — |
| [0x4d540](0x4d540.c) | `std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4d54c](0x4d54c.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4d558](0x4d558.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4d564](0x4d564.c) | `std::__shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4d570](0x4d570.c) | `ECState::~ECState` | 通过过程链接表转发对 ECState::\~ECState 的调用。 | 已注释 | — |
| [0x4d57c](0x4d57c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4d588](0x4d588.c) | `std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x4d594](0x4d594.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d5a0](0x4d5a0.c) | `ECProbeTimer::ECProbeTimer` | 通过过程链接表转发对 ECProbeTimer::ECProbeTimer 的调用。 | 已注释 | — |
| [0x4d5ac](0x4d5ac.c) | `std::shared_ptr<VideoSinkCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4d5b8](0x4d5b8.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x4d5c4](0x4d5c4.c) | `ECIntegration::configSEParam` | 通过过程链接表转发对 ECIntegration::configSEParam 的调用。 | 已注释 | — |
| [0x4d5d0](0x4d5d0.c) | `std::shared_ptr<AudioRecordCallbacks>::shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d5dc](0x4d5dc.c) | `std::shared_ptr<ECState>::shared_ptr<ECStopState,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d5e8](0x4d5e8.c) | `std::swap<IAudioRecordCallbacks*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4d5f4](0x4d5f4.c) | `std::shared_ptr<IVideoSinkCallbacks>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d600](0x4d600.c) | `ECStateMachine::ECStateMachine` | 通过过程链接表转发对 ECStateMachine::ECStateMachine 的调用。 | 已注释 | — |
| [0x4d60c](0x4d60c.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4d618](0x4d618.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_M\_alloc 的调用。 | 已注释 | — |
| [0x4d624](0x4d624.c) | `BluetoothCallRequestECReport::classname[abi:cxx11]` | 通过过程链接表转发对 BluetoothCallRequestECReport::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4d630](0x4d630.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d63c](0x4d63c.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStateMachineWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d648](0x4d648.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d654](0x4d654.c) | `ECStateMachineWorkItem::~ECStateMachineWorkItem` | 通过过程链接表转发对 ECStateMachineWorkItem::\~ECStateMachineWorkItem 的调用。 | 已注释 | — |
| [0x4d660](0x4d660.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4d66c](0x4d66c.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\~\_Impl 的调用。 | 已注释 | — |
| [0x4d678](0x4d678.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::_Deque_iterator` | 通过过程链接表转发对 std::\_Deque\_iterator::\_Deque\_iterator 的调用。 | 已注释 | — |
| [0x4d684](0x4d684.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4d690](0x4d690.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<PhoneStatusMessageChangeECReport,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d69c](0x4d69c.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d6a8](0x4d6a8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_count::operator= 的调用。 | 已注释 | — |
| [0x4d6b4](0x4d6b4.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4d6c0](0x4d6c0.c) | `VideoSinkCallbacks::VideoSinkCallbacks` | 通过过程链接表转发对 VideoSinkCallbacks::VideoSinkCallbacks 的调用。 | 已注释 | — |
| [0x4d6cc](0x4d6cc.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::begin` | 通过过程链接表转发对 std::vector::begin 的调用。 | 已注释 | — |
| [0x4d6d8](0x4d6d8.c) | `__gnu_cxx::operator-` | 通过过程链接表转发对 \_\_gnu\_cxx::operator- 的调用。 | 已注释 | — |
| [0x4d6e4](0x4d6e4.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECProbeState*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d6f0](0x4d6f0.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d6fc](0x4d6fc.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d708](0x4d708.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_allocate\_guarded 的调用。 | 已注释 | — |
| [0x4d714](0x4d714.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d720](0x4d720.c) | `std::__shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4d72c](0x4d72c.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<ECStateMachineWorkItem,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d738](0x4d738.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4d744](0x4d744.c) | `std::__deque_buf_size` | 通过过程链接表转发对 std::\_\_deque\_buf\_size 的调用。 | 已注释 | — |
| [0x4d750](0x4d750.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4d75c](0x4d75c.c) | `std::shared_ptr<InternalEventProcess>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4d768](0x4d768.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x4d774](0x4d774.c) | `std::_Destroy<std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::\_Destroy 的调用。 | 已注释 | — |
| [0x4d780](0x4d780.c) | `std::allocator<AudioRecordCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4d78c](0x4d78c.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_reserve_map_at_back` | 通过过程链接表转发对 std::deque::\_M\_reserve\_map\_at\_back 的调用。 | 已注释 | — |
| [0x4d798](0x4d798.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d7a4](0x4d7a4.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioSessionStartWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d7b0](0x4d7b0.c) | `BtnKeyECEvent::classname[abi:cxx11]` | 通过过程链接表转发对 BtnKeyECEvent::classname\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x4d7bc](0x4d7bc.c) | `__gnu_cxx::__aligned_buffer<OALController>::_M_ptr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4d7c8](0x4d7c8.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4d7d4](0x4d7d4.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x4d7e0](0x4d7e0.c) | `std::shared_ptr<OALController>::shared_ptr<std::allocator<OALController>,ECIntegration*>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d7ec](0x4d7ec.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<VideoFocusECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d7f8](0x4d7f8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d804](0x4d804.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_get_Tp_allocator` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_get\_Tp\_allocator 的调用。 | 已注释 | — |
| [0x4d810](0x4d810.c) | `std::shared_ptr<OALWorkItem>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4d81c](0x4d81c.c) | `std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4d828](0x4d828.c) | `std::_Sp_ebo_helper<0,std::allocator<AudioRecordCallbacks>,true>::_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4d834](0x4d834.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\~\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4d840](0x4d840.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\~\_Impl 的调用。 | 已注释 | — |
| [0x4d84c](0x4d84c.c) | `ECReportEvent::ECReportEvent` | 通过过程链接表转发对 ECReportEvent::ECReportEvent 的调用。 | 已注释 | — |
| [0x4d858](0x4d858.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\~\_Impl 的调用。 | 已注释 | — |
| [0x4d864](0x4d864.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::deque` | 通过过程链接表转发对 std::deque::deque 的调用。 | 已注释 | — |
| [0x4d870](0x4d870.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 通过过程链接表转发对 std::\_\_allocated\_ptr::get 的调用。 | 已注释 | — |
| [0x4d87c](0x4d87c.c) | `std::__shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4d888](0x4d888.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSource*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d894](0x4d894.c) | `__gnu_cxx::__aligned_buffer<NavAudioSinkCallbacks>::_M_ptr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4d8a0](0x4d8a0.c) | `IAudioRecordCallbacks::~IAudioRecordCallbacks` | 通过过程链接表转发对 IAudioRecordCallbacks::\~IAudioRecordCallbacks 的调用。 | 已注释 | — |
| [0x4d8ac](0x4d8ac.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\~\_Impl 的调用。 | 已注释 | — |
| [0x4d8b8](0x4d8b8.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d8c4](0x4d8c4.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d8d0](0x4d8d0.c) | `std::shared_ptr<OALWorkItem>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4d8dc](0x4d8dc.c) | `std::shared_ptr<INavAudioSinkCallbacks>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4d8e8](0x4d8e8.c) | `ECIntegration::getQRCodeUrlRequest` | 通过过程链接表转发对 ECIntegration::getQRCodeUrlRequest 的调用。 | 已注释 | — |
| [0x4d8f4](0x4d8f4.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>` | 通过过程链接表转发对 std::\_\_addressof 的调用。 | 已注释 | — |
| [0x4d900](0x4d900.c) | `IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks` | 通过过程链接表转发对 IMediaAudioSinkCallbacks::\~IMediaAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4d90c](0x4d90c.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d918](0x4d918.c) | `ECStateMachine::startup` | 通过过程链接表转发对 ECStateMachine::startup 的调用。 | 已注释 | — |
| [0x4d924](0x4d924.c) | `ECIntegration::eventCenter` | 通过过程链接表转发对 ECIntegration::eventCenter 的调用。 | 已注释 | — |
| [0x4d930](0x4d930.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4d93c](0x4d93c.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4d948](0x4d948.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | 通过过程链接表转发对 std::\_\_allocated\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4d954](0x4d954.c) | `OALEventCenter::sendEvent` | 通过过程链接表转发对 OALEventCenter::sendEvent 的调用。 | 已注释 | — |
| [0x4d960](0x4d960.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::construct<VideoSinkCallbacks,OALVideoSink*>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4d96c](0x4d96c.c) | `GalMutex::lock` | 通过过程链接表转发对 GalMutex::lock 的调用。 | 已注释 | — |
| [0x4d978](0x4d978.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d984](0x4d984.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d990](0x4d990.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d99c](0x4d99c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionStartWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d9a8](0x4d9a8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALInputSource*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4d9b4](0x4d9b4.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_create_nodes` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_create\_nodes 的调用。 | 已注释 | — |
| [0x4d9c0](0x4d9c0.c) | `std::make_shared<VideoSinkCallbacks,OALVideoSink*>` | 通过过程链接表转发对 std::make\_shared 的调用。 | 已注释 | — |
| [0x4d9cc](0x4d9cc.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSource*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4d9d8](0x4d9d8.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4d9e4](0x4d9e4.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d9f0](0x4d9f0.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSource,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4d9fc](0x4d9fc.c) | `AudioSessionECReport::~AudioSessionECReport` | 通过过程链接表转发对 AudioSessionECReport::\~AudioSessionECReport 的调用。 | 已注释 | — |
| [0x4da08](0x4da08.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4da14](0x4da14.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4da20](0x4da20.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ExitECReport,ExitECReport>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4da2c](0x4da2c.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4da38](0x4da38.c) | `std::__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4da44](0x4da44.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<long_long,std::ratio<1ll,1ll>,void>` | 通过过程链接表转发对 std::chrono::duration::duration 的调用。 | 已注释 | — |
| [0x4da50](0x4da50.c) | `std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4da5c](0x4da5c.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4da68](0x4da68.c) | `std::shared_ptr<IAudioRecordCallbacks>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4da74](0x4da74.c) | `__gnu_cxx::__aligned_buffer<NavAudioSinkCallbacks>::_M_addr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_addr 的调用。 | 已注释 | — |
| [0x4da80](0x4da80.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4da8c](0x4da8c.c) | `ECProbeTimer::~ECProbeTimer` | 通过过程链接表转发对 ECProbeTimer::\~ECProbeTimer 的调用。 | 已注释 | — |
| [0x4da98](0x4da98.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4daa4](0x4daa4.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dab0](0x4dab0.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x4dabc](0x4dabc.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<IoBuffer,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4dac8](0x4dac8.c) | `std::__shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::\_M\_get 的调用。 | 已注释 | — |
| [0x4dad4](0x4dad4.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4dae0](0x4dae0.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4daec](0x4daec.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::~new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::\~new\_allocator 的调用。 | 已注释 | — |
| [0x4daf8](0x4daf8.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4db04](0x4db04.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 通过过程链接表转发对 std::\_\_to\_address 的调用。 | 已注释 | — |
| [0x4db10](0x4db10.c) | `std::allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 通过过程链接表转发对 std::allocate\_shared 的调用。 | 已注释 | — |
| [0x4db1c](0x4db1c.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4db28](0x4db28.c) | `std::_Sp_ebo_helper<0,std::allocator<AudioRecordCallbacks>,true>::~_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\~\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4db34](0x4db34.c) | `std::__shared_ptr<IPlatform,(__gnu_cxx::_Lock_policy)2>::get` | 通过过程链接表转发对 std::\_\_shared\_ptr::get 的调用。 | 已注释 | — |
| [0x4db40](0x4db40.c) | `std::allocator_traits<std::allocator<NavAudioSinkCallbacks>>::destroy<NavAudioSinkCallbacks>` | 通过过程链接表转发对 std::allocator\_traits::destroy 的调用。 | 已注释 | — |
| [0x4db4c](0x4db4c.c) | `std::allocator<OALController>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4db58](0x4db58.c) | `std::allocator<std::shared_ptr<OALServiceBase>>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4db64](0x4db64.c) | `ECIntegration::sendEvent` | 通过过程链接表转发对 ECIntegration::sendEvent 的调用。 | 已注释 | — |
| [0x4db70](0x4db70.c) | `std::shared_ptr<IAudioPlayer>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4db7c](0x4db7c.c) | `ECIntegration::realseEC_sdk` | 通过过程链接表转发对 ECIntegration::realseEC\_sdk 的调用。 | 已注释 | — |
| [0x4db88](0x4db88.c) | `operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x4db94](0x4db94.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x4dba0](0x4dba0.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_push_back_aux<std::shared_ptr<OALWorkItem>const&>` | 通过过程链接表转发对 std::deque::\_M\_push\_back\_aux 的调用。 | 已注释 | — |
| [0x4dbac](0x4dbac.c) | `ECIntegration::config` | 通过过程链接表转发对 ECIntegration::config 的调用。 | 已注释 | — |
| [0x4dbb8](0x4dbb8.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dbc4](0x4dbc4.c) | `__gnu_cxx::new_allocator<OALController>::construct<OALController,ECIntegration*>` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::construct 的调用。 | 已注释 | — |
| [0x4dbd0](0x4dbd0.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4dbdc](0x4dbdc.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | 通过过程链接表转发对 std::\_\_allocated\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4dbe8](0x4dbe8.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECStopState,ECStopState>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4dbf4](0x4dbf4.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dc00](0x4dc00.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dc0c](0x4dc0c.c) | `std::chrono::duration<long_long,std::ratio<1ll,1ll>>::duration<long_long,void>` | 通过过程链接表转发对 std::chrono::duration::duration 的调用。 | 已注释 | — |
| [0x4dc18](0x4dc18.c) | `std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4dc24](0x4dc24.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dc30](0x4dc30.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dc3c](0x4dc3c.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dc48](0x4dc48.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_allocate_map` | 通过过程链接表转发对 std::\_Deque\_base::\_M\_allocate\_map 的调用。 | 已注释 | — |
| [0x4dc54](0x4dc54.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x4dc60](0x4dc60.c) | `__gnu_cxx::__aligned_buffer<AudioRecordCallbacks>::_M_addr` | 通过过程链接表转发对 \_\_gnu\_cxx::\_\_aligned\_buffer::\_M\_addr 的调用。 | 已注释 | — |
| [0x4dc6c](0x4dc6c.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioFocusECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4dc78](0x4dc78.c) | `RecordWorkItem::~RecordWorkItem` | 通过过程链接表转发对 RecordWorkItem::\~RecordWorkItem 的调用。 | 已注释 | — |
| [0x4dc84](0x4dc84.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::operator=` | 通过过程链接表转发对 std::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x4dc90](0x4dc90.c) | `OALWorkItem::~OALWorkItem` | 通过过程链接表转发对 OALWorkItem::\~OALWorkItem 的调用。 | 已注释 | — |
| [0x4dc9c](0x4dc9c.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALAudioSource,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4dca8](0x4dca8.c) | `RecordWorkItem::stop` | 通过过程链接表转发对 RecordWorkItem::stop 的调用。 | 已注释 | — |
| [0x4dcb4](0x4dcb4.c) | `std::operator!=` | 通过过程链接表转发对 std::operator!= 的调用。 | 已注释 | — |
| [0x4dcc0](0x4dcc0.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 通过过程链接表转发对 std::\_\_allocated\_ptr::\~\_\_allocated\_ptr 的调用。 | 已注释 | — |
| [0x4dccc](0x4dccc.c) | `AudioSessionStartWorkItem::~AudioSessionStartWorkItem` | 通过过程链接表转发对 AudioSessionStartWorkItem::\~AudioSessionStartWorkItem 的调用。 | 已注释 | — |
| [0x4dcd8](0x4dcd8.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x4dce4](0x4dce4.c) | `std::_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::~_Sp_ebo_helper` | 通过过程链接表转发对 std::\_Sp\_ebo\_helper::\~\_Sp\_ebo\_helper 的调用。 | 已注释 | — |
| [0x4dcf0](0x4dcf0.c) | `std::shared_ptr<ECReportProcess>::~shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::\~shared\_ptr 的调用。 | 已注释 | — |
| [0x4dcfc](0x4dcfc.c) | `OALThread::~OALThread` | 通过过程链接表转发对 OALThread::\~OALThread 的调用。 | 已注释 | — |
| [0x4dd08](0x4dd08.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::max_size` | 通过过程链接表转发对 std::allocator\_traits::max\_size 的调用。 | 已注释 | — |
| [0x4dd14](0x4dd14.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4dd20](0x4dd20.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | 通过过程链接表转发对 std::\_\_shared\_ptr::swap 的调用。 | 已注释 | — |
| [0x4dd2c](0x4dd2c.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4dd38](0x4dd38.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSink*>` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4dd44](0x4dd44.c) | `OALAudioSink::~OALAudioSink` | 通过过程链接表转发对 OALAudioSink::\~OALAudioSink 的调用。 | 已注释 | — |
| [0x4dd50](0x4dd50.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_Impl::\_M\_alloc 的调用。 | 已注释 | — |
| [0x4dd5c](0x4dd5c.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_Deque_impl::~_Deque_impl` | 通过过程链接表转发对 std::\_Deque\_base::\_Deque\_impl::\~\_Deque\_impl 的调用。 | 已注释 | — |
| [0x4dd68](0x4dd68.c) | `OALController::registerMediaAudioSinkCallbacks` | 通过过程链接表转发对 OALController::registerMediaAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4dd74](0x4dd74.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | 通过过程链接表转发对 std::allocator\_traits::allocate 的调用。 | 已注释 | — |
| [0x4dd80](0x4dd80.c) | `std::move<std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4dd8c](0x4dd8c.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x4dd98](0x4dd98.c) | `VideoSessionStartWorkItem::VideoSessionStartWorkItem` | 通过过程链接表转发对 VideoSessionStartWorkItem::VideoSessionStartWorkItem 的调用。 | 已注释 | — |
| [0x4dda4](0x4dda4.c) | `std::shared_ptr<ECConfig>::shared_ptr` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4ddb0](0x4ddb0.c) | `std::chrono::__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000ll,1ll>,long_long,false,true>::__cast<long_long,std::ratio<1ll,1000000ll>>` | 通过过程链接表转发对 std::chrono::\_\_duration\_cast\_impl::\_\_cast 的调用。 | 已注释 | — |
| [0x4ddbc](0x4ddbc.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4ddc8](0x4ddc8.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4ddd4](0x4ddd4.c) | `std::move<CarbitECSDK::IECCallback*&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4dde0](0x4dde0.c) | `<EXTERNAL>::std::__throw_system_error` | 通过过程链接表转发对 std::\_\_throw\_system\_error 的调用。 | 已注释 | — |
| [0x4ddec](0x4ddec.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventProcess*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4ddf8](0x4ddf8.c) | `std::__relocate_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>` | 通过过程链接表转发对 std::\_\_relocate\_a 的调用。 | 已注释 | — |
| [0x4de04](0x4de04.c) | `OALEventCenter::process` | 通过过程链接表转发对 OALEventCenter::process 的调用。 | 已注释 | — |
| [0x4de10](0x4de10.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4de1c](0x4de1c.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x4de28](0x4de28.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStartWorkItem*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4de34](0x4de34.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::count` | 通过过程链接表转发对 std::chrono::duration::count 的调用。 | 已注释 | — |
| [0x4de40](0x4de40.c) | `std::swap<CarbitECSDK::IECCallback*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4de4c](0x4de4c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ReportEventWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4de58](0x4de58.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4de64](0x4de64.c) | `std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4de70](0x4de70.c) | `std::allocator_traits<std::allocator<VideoSinkCallbacks>>::construct<VideoSinkCallbacks,OALVideoSink*>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4de7c](0x4de7c.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4de88](0x4de88.c) | `IoBuffer::~IoBuffer` | 通过过程链接表转发对 IoBuffer::\~IoBuffer 的调用。 | 已注释 | — |
| [0x4de94](0x4de94.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<ExitECReport,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4dea0](0x4dea0.c) | `InternalEventWorkItem::InternalEventWorkItem` | 通过过程链接表转发对 InternalEventWorkItem::InternalEventWorkItem 的调用。 | 已注释 | — |
| [0x4deac](0x4deac.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_Deque_impl::_Deque_impl` | 通过过程链接表转发对 std::\_Deque\_base::\_Deque\_impl::\_Deque\_impl 的调用。 | 已注释 | — |
| [0x4deb8](0x4deb8.c) | `MediaAudioSinkCallbacks::~MediaAudioSinkCallbacks` | 通过过程链接表转发对 MediaAudioSinkCallbacks::\~MediaAudioSinkCallbacks 的调用。 | 已注释 | — |
| [0x4dec4](0x4dec4.c) | `VideoSinkCallbacks::~VideoSinkCallbacks` | 通过过程链接表转发对 VideoSinkCallbacks::\~VideoSinkCallbacks 的调用。 | 已注释 | — |
| [0x4ded0](0x4ded0.c) | `std::allocator<VideoSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4dedc](0x4dedc.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x4dee8](0x4dee8.c) | `std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<OALController>,ECIntegration*>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4def4](0x4def4.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\~\_Sp\_counted\_ptr\_inplace 的调用。 | 已注释 | — |
| [0x4df00](0x4df00.c) | `std::__copy_move_a<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::\_\_copy\_move\_a 的调用。 | 已注释 | — |
| [0x4df0c](0x4df0c.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::base` | 通过过程链接表转发对 std::move\_iterator::base 的调用。 | 已注释 | — |
| [0x4df18](0x4df18.c) | `std::allocator<VideoSinkCallbacks>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4df24](0x4df24.c) | `std::swap<IMediaAudioSinkCallbacks*>` | 通过过程链接表转发对 std::swap 的调用。 | 已注释 | — |
| [0x4df30](0x4df30.c) | `std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::allocator<OALController>` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4df3c](0x4df3c.c) | `std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4df48](0x4df48.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4df54](0x4df54.c) | `ECIntegration::onPhoneConnected` | 通过过程链接表转发对 ECIntegration::onPhoneConnected 的调用。 | 已注释 | — |
| [0x4df60](0x4df60.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::new_allocator` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::new\_allocator 的调用。 | 已注释 | — |
| [0x4df6c](0x4df6c.c) | `std::make_shared<OALController,ECIntegration*>` | 通过过程链接表转发对 std::make\_shared 的调用。 | 已注释 | — |
| [0x4df78](0x4df78.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4df84](0x4df84.c) | `ReportEventQueue::~ReportEventQueue` | 通过过程链接表转发对 ReportEventQueue::\~ReportEventQueue 的调用。 | 已注释 | — |
| [0x4df90](0x4df90.c) | `std::shared_ptr<InternalEventProcess>::shared_ptr<InternalEventProcess,void>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4df9c](0x4df9c.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4dfa8](0x4dfa8.c) | `InternalCommonEvent::InternalCommonEvent` | 通过过程链接表转发对 InternalCommonEvent::InternalCommonEvent 的调用。 | 已注释 | — |
| [0x4dfb4](0x4dfb4.c) | `std::allocator<VideoSinkCallbacks>::allocator` | 通过过程链接表转发对 std::allocator::allocator 的调用。 | 已注释 | — |
| [0x4dfc0](0x4dfc0.c) | `ECRunningState::ECRunningState` | 通过过程链接表转发对 ECRunningState::ECRunningState 的调用。 | 已注释 | — |
| [0x4dfcc](0x4dfcc.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>` | 通过过程链接表转发对 std::allocator\_traits::construct 的调用。 | 已注释 | — |
| [0x4dfd8](0x4dfd8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x4dfe4](0x4dfe4.c) | `std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | 通过过程链接表转发对 std::\_\_shared\_ptr\_access::operator-&gt; 的调用。 | 已注释 | — |
| [0x4dff0](0x4dff0.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | 通过过程链接表转发对 std::allocator\_traits::deallocate 的调用。 | 已注释 | — |
| [0x4dffc](0x4dffc.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4e008](0x4e008.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x4e014](0x4e014.c) | `std::_Destroy<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>` | 通过过程链接表转发对 std::\_Destroy 的调用。 | 已注释 | — |
| [0x4e020](0x4e020.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4e02c](0x4e02c.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr\_inplace::\_M\_ptr 的调用。 | 已注释 | — |
| [0x4e038](0x4e038.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::deallocate 的调用。 | 已注释 | — |
| [0x4e044](0x4e044.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::allocate` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::allocate 的调用。 | 已注释 | — |
| [0x4e050](0x4e050.c) | `std::move<std::shared_ptr<NavAudioSinkCallbacks>&>` | 通过过程链接表转发对 std::move 的调用。 | 已注释 | — |
| [0x4e05c](0x4e05c.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4e068](0x4e068.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4e074](0x4e074.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4e080](0x4e080.c) | `std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALController,OALController>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_M\_enable\_shared\_from\_this\_with 的调用。 | 已注释 | — |
| [0x4e08c](0x4e08c.c) | `std::shared_ptr<NavAudioSinkCallbacks>::shared_ptr<std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 通过过程链接表转发对 std::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x4e098](0x4e098.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::max_size` | 通过过程链接表转发对 \_\_gnu\_cxx::new\_allocator::max\_size 的调用。 | 已注释 | — |
| [0x4e0a4](0x4e0a4.c) | `ECStateMachine::shutdown` | 通过过程链接表转发对 ECStateMachine::shutdown 的调用。 | 已注释 | — |
| [0x4e0b0](0x4e0b0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoFocusECReport*>` | 通过过程链接表转发对 std::\_\_shared\_count::\_\_shared\_count 的调用。 | 已注释 | — |
| [0x4e0bc](0x4e0bc.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 通过过程链接表转发对 std::\_Sp\_counted\_ptr::\~\_Sp\_counted\_ptr 的调用。 | 已注释 | — |
| [0x4e0c8](0x4e0c8.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStateMachineWorkItem,void>` | 通过过程链接表转发对 std::\_\_shared\_ptr::\_\_shared\_ptr 的调用。 | 已注释 | — |
| [0x4e0d4](0x4e0d4.c) | `std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>` | 通过过程链接表转发对 std::this\_thread::sleep\_for 的调用。 | 已注释 | — |
| [0x4e0e0](0x4e0e0.c) | `std::__copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 通过过程链接表转发对 std::\_\_copy\_move\_backward\_a2 的调用。 | 已注释 | — |
| [0x4e0ec](0x4e0ec.c) | `std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 通过过程链接表转发对 std::allocator::\~allocator 的调用。 | 已注释 | — |
| [0x4e0f8](0x4e0f8.c) | `ExitECReport::ExitECReport` | 通过过程链接表转发对 ExitECReport::ExitECReport 的调用。 | 已注释 | — |
| [0x4e104](0x4e104.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x4e128](0x4e128.c) | `FUN_0004e128` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4e154](0x4e154.c) | `FUN_0004e154` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4e188](0x4e188.c) | `_FINI_0` | ELF 退出清理，0x76380 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x4dfd8 调用 \_\_cxa\_finalize，再调用 0x4e128 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x4e1c8](0x4e1c8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4e1cc](0x4e1cc.c) | `FUN_0004e1cc` | 直接返回常量 1。 | 已注释 | — |
| [0x4e1f8](0x4e1f8.c) | `ECIntegration::ECIntegration` | 构造 ECIntegration 对象。 | 已注释 | — |
| [0x4e634](0x4e634.c) | `ECIntegration::~ECIntegration` | 析构 ECIntegration 对象。 | 已注释 | — |
| [0x4e6c6](0x4e6c6.c) | `ECIntegration::start` | 直接返回常量 1。 | 已注释 | — |
| [0x4e6dc](0x4e6dc.c) | `ECIntegration::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 ECIntegration::stop、ECStateMachine::isStopped，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e6fa](0x4e6fa.c) | `ECIntegration::initialize` | 实现 initialize：初始化、分配或创建对象并建立所需关联；调用 ECIntegration::initialize、get、fprintf、fputc，使用字符串 "failed to initialize ECSDK, rt=%d"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e78c](0x4e78c.c) | `ECIntegration::onPhoneDisconnected` | ECIntegration：处理 PhoneDisconnected 事件。 | 已注释 | — |
| [0x4e7de](0x4e7de.c) | `ECIntegration::onPhoneConnected` | ECIntegration：处理 PhoneConnected 事件。 | 已注释 | — |
| [0x4e804](0x4e804.c) | `ECIntegration::openWifiEcService` | ECIntegration：打开 WifiEcService。 | 已注释 | — |
| [0x4e894](0x4e894.c) | `ECIntegration::closeWifiEcService` | ECIntegration：关闭 WifiEcService。 | 已注释 | — |
| [0x4e8ec](0x4e8ec.c) | `ECIntegration::registerCarCmds` | ECIntegration：注册 CarCmds。 | 已注释 | — |
| [0x4e94a](0x4e94a.c) | `ECIntegration::registerSimilarSoundingWords` | ECIntegration：注册 SimilarSoundingWords。 | 已注释 | — |
| [0x4e97a](0x4e97a.c) | `ECIntegration::enableDownloadPhoneAppAudio` | ECIntegration：启用 DownloadPhoneAppAudio。 | 已注释 | — |
| [0x4e9c2](0x4e9c2.c) | `ECIntegration::disableDownloadPhoneAppAudio` | ECIntegration：禁用 DownloadPhoneAppAudio。 | 已注释 | — |
| [0x4ea18](0x4ea18.c) | `ECIntegration::enableDownloadSystemAudio` | ECIntegration：启用 DownloadSystemAudio。 | 已注释 | — |
| [0x4ea40](0x4ea40.c) | `ECIntegration::disableDownloadSystemAudio` | ECIntegration：禁用 DownloadSystemAudio。 | 已注释 | — |
| [0x4ea66](0x4ea66.c) | `ECIntegration::playCarTTS` | 实现 playCarTTS：处理相关业务逻辑；调用 ECIntegration::playCarTTS，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ea96](0x4ea96.c) | `ECIntegration::queryVRTips` | ECIntegration：查询 VRTips。 | 已注释 | — |
| [0x4eac0](0x4eac0.c) | `ECIntegration::configSEParam` | 实现 configSEParam：处理相关业务逻辑；调用 ECIntegration::configSEParam，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4eaf0](0x4eaf0.c) | `ECIntegration::getQRCodeUrlRequest` | 实现 getQRCodeUrlRequest：查询、读取或获取所需数据；调用 ECIntegration::getQRCodeUrlRequest、strcpy、eventCenter、operator\_new、GetQRCodeUrlECReport::GetQRCodeUrlECReport，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ec00](0x4ec00.c) | `ECIntegration::realseEC_sdk` | 实现 realseEC\_sdk：处理相关业务逻辑；调用 ECIntegration::realseEC\_sdk、CarbitECSDK::ECSDK::getInstance，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ec22](0x4ec22.c) | `ECIntegration::sendEvent` | ECIntegration：发送 Event。 | 已注释 | — |
| [0x4ec44](0x4ec44.c) | `ECIntegration::externalEventProcess` | 直接返回常量 3。 | 已注释 | — |
| [0x4ec5c](0x4ec5c.c) | `ECIntegration::internalEventProcess` | 实现 internalEventProcess：解析输入并执行相应处理流程；调用 ECIntegration::internalEventProcess、get、InternalCommonEvent::getError、operator\_new、ExitECReport::ExitECReport，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ef30](0x4ef30.c) | `ECIntegration::registerVideoSinkCallbacks` | ECIntegration：注册 VideoSinkCallbacks。 | 已注释 | — |
| [0x4ef88](0x4ef88.c) | `ECIntegration::registerMediaAudioSinkCallbacks` | ECIntegration：注册 MediaAudioSinkCallbacks。 | 已注释 | — |
| [0x4efe0](0x4efe0.c) | `ECIntegration::registerNavAudioSinkCallbacks` | ECIntegration：注册 NavAudioSinkCallbacks。 | 已注释 | — |
| [0x4f038](0x4f038.c) | `ECIntegration::registerAudioRecordCallbacks` | ECIntegration：注册 AudioRecordCallbacks。 | 已注释 | — |
| [0x4f090](0x4f090.c) | `ECIntegration::buildVideoSinkService` | ECIntegration：构建 VideoSinkService。 | 已注释 | — |
| [0x4f164](0x4f164.c) | `ECIntegration::buildInputSourceService` | ECIntegration：构建 InputSourceService。 | 已注释 | — |
| [0x4f238](0x4f238.c) | `ECIntegration::buildAudioSourceService` | ECIntegration：构建 AudioSourceService。 | 已注释 | — |
| [0x4f30c](0x4f30c.c) | `ECIntegration::buildMediaAudioSinkService` | ECIntegration：构建 MediaAudioSinkService。 | 已注释 | — |
| [0x4f3fc](0x4f3fc.c) | `ECIntegration::buildNavAudioSinkService` | ECIntegration：构建 NavAudioSinkService。 | 已注释 | — |
| [0x4f4ec](0x4f4ec.c) | `operator.new` | 分配对象存储空间。 | 已注释 | — |
| [0x4f504](0x4f504.c) | `operator.delete` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4f51a](0x4f51a.c) | `FUN_0004f51a` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f550](0x4f550.c) | `FUN_0004f550` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f580](0x4f580.c) | `FUN_0004f580` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f5aa](0x4f5aa.c) | `FUN_0004f5aa` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x4f5cc](0x4f5cc.c) | `FUN_0004f5cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e1cc、FUN\_0004f580、FUN\_0004f51a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f60a](0x4f60a.c) | `FUN_0004f60a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e1cc、FUN\_0004f5aa、FUN\_0004f550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f644](0x4f644.c) | `std::_Sp_make_shared_tag::_S_ti` | 实现 \_S\_ti：处理相关业务逻辑；调用 std::\_Sp\_make\_shared\_tag::\_S\_ti，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f664](0x4f664.c) | `InternalCommonEvent::getError` | InternalCommonEvent：读取 Error。 | 已注释 | — |
| [0x4f67c](0x4f67c.c) | `ECReportEvent::~ECReportEvent` | 析构 ECReportEvent 对象。 | 已注释 | — |
| [0x4f6ac](0x4f6ac.c) | `ECReportEvent::~ECReportEvent` | 析构 ECReportEvent 对象。 | 已注释 | — |
| [0x4f6cc](0x4f6cc.c) | `ECReportEvent::ECReportEvent` | 构造 ECReportEvent 对象。 | 已注释 | — |
| [0x4f6fc](0x4f6fc.c) | `RunningStatusChangeECReport::RunningStatusChangeECReport` | 构造 RunningStatusChangeECReport 对象。 | 已注释 | — |
| [0x4f738](0x4f738.c) | `RunningStatusChangeECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 RunningStatusChangeECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f754](0x4f754.c) | `RunningStatusChangeECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 RunningStatusChangeECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "RunningStatusChangeECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f7a0](0x4f7a0.c) | `ExitECReport::ExitECReport` | 构造 ExitECReport 对象。 | 已注释 | — |
| [0x4f7dc](0x4f7dc.c) | `ExitECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 ExitECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f7f8](0x4f7f8.c) | `ExitECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 ExitECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "ExitECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f844](0x4f844.c) | `GetQRCodeUrlECReport::GetQRCodeUrlECReport` | 构造 GetQRCodeUrlECReport 对象。 | 已注释 | — |
| [0x4f8b8](0x4f8b8.c) | `GetQRCodeUrlECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 GetQRCodeUrlECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f8d4](0x4f8d4.c) | `GetQRCodeUrlECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 GetQRCodeUrlECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "GetQRCodeUrlECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f920](0x4f920.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4f93c](0x4f93c.c) | `std::shared_ptr<ECReportEvent>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4f956](0x4f956.c) | `ECIntegration::eventCenter` | 返回表达式 this + 0x10 的值。 | 已注释 | — |
| [0x4f96e](0x4f96e.c) | `std::__shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4f99a](0x4f99a.c) | `std::__shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4f9b6](0x4f9b6.c) | `std::shared_ptr<ECConfig>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4f9d6](0x4f9d6.c) | `std::shared_ptr<ECConfig>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4f9f0](0x4f9f0.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fa1c](0x4fa1c.c) | `std::shared_ptr<IVideoSinkCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fa3c](0x4fa3c.c) | `OALController::registerVideoSinkCallbacks` | OALController：注册 VideoSinkCallbacks。 | 已注释 | — |
| [0x4fa5a](0x4fa5a.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fa86](0x4fa86.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4faa6](0x4faa6.c) | `OALController::registerMediaAudioSinkCallbacks` | OALController：注册 MediaAudioSinkCallbacks。 | 已注释 | — |
| [0x4fac4](0x4fac4.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4faf0](0x4faf0.c) | `std::shared_ptr<INavAudioSinkCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fb10](0x4fb10.c) | `OALController::registerNavAudioSinkCallbacks` | OALController：注册 NavAudioSinkCallbacks。 | 已注释 | — |
| [0x4fb2e](0x4fb2e.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fb5a](0x4fb5a.c) | `std::shared_ptr<IAudioRecordCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fb7a](0x4fb7a.c) | `OALController::registerAudioRecordCallbacks` | OALController：注册 AudioRecordCallbacks。 | 已注释 | — |
| [0x4fb98](0x4fb98.c) | `std::__shared_ptr<IPlatform,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4fbc4](0x4fbc4.c) | `std::__shared_ptr<IPlatform,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4fbe0](0x4fbe0.c) | `std::shared_ptr<IPlatform>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4fc00](0x4fc00.c) | `std::shared_ptr<IPlatform>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4fc1a](0x4fc1a.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4fc36](0x4fc36.c) | `std::shared_ptr<CarbitECSDK::IECCallback>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4fc50](0x4fc50.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_impl::~_Vector_impl` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x4fc68](0x4fc68.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_base` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x4fc82](0x4fc82.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x4fc9c](0x4fc9c.c) | `std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4fcb8](0x4fcb8.c) | `std::shared_ptr<OALController>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4fcd2](0x4fcd2.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4fcee](0x4fcee.c) | `std::shared_ptr<OALServiceBase>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4fd08](0x4fd08.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4fd36](0x4fd36.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4fd5a](0x4fd5a.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x4fda2](0x4fda2.c) | `std::shared_ptr<CarbitECSDK::IECCallback>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4fdbc](0x4fdbc.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_impl::_Vector_impl` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x4fddc](0x4fddc.c) | `std::allocator<std::shared_ptr<OALServiceBase>>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x4fdf4](0x4fdf4.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x4fe26](0x4fe26.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x4fe5c](0x4fe5c.c) | `std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x4fe74](0x4fe74.c) | `std::make_shared<OALController,ECIntegration*>` | 创建对象并返回管理该对象的共享指针。 | 已注释 | — |
| [0x4fec0](0x4fec0.c) | `std::shared_ptr<CarbitECSDK::IECCallback>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x4fee6](0x4fee6.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4fefe](0x4fefe.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<GetQRCodeUrlECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4ff1c](0x4ff1c.c) | `std::__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x4ff34](0x4ff34.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4ff4c](0x4ff4c.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<ExitECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4ff6a](0x4ff6a.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<RunningStatusChangeECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4ff88](0x4ff88.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALVideoSink,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x4ffa6](0x4ffa6.c) | `std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x4ffbe](0x4ffbe.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x5000a](0x5000a.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALInputSource,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x50028](0x50028.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALAudioSource,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x50046](0x50046.c) | `std::shared_ptr<OALServiceBase>::shared_ptr<OALAudioSink,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x50064](0x50064.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x50080](0x50080.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x500e4](0x500e4.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x50106](0x50106.c) | `std::allocator<std::shared_ptr<OALServiceBase>>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5011e](0x5011e.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_Vector_impl_data::_Vector_impl_data` | 构造 \_Vector\_impl\_data 对象。 | 已注释 | — |
| [0x50146](0x50146.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x5015c](0x5015c.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_deallocate` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x50182](0x50182.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_get_Tp_allocator` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x50198](0x50198.c) | `std::_Destroy<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>` | 实现 \_Destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*,std::shared\_ptr&lt;OALServiceBase&gt;&gt;：清理、释放相关资源或注销对象；调用 std::shared\_ptr&lt;OALServiceBase&gt;\*, std::shared\_ptr&lt;OALServiceBase&gt; &gt;、std::shared\_ptr&lt;OALServiceBase&gt;\*,std::shared\_ptr&lt;OALServiceBase&gt;&gt;、\_Destroy&lt;std::shared\_ptr&lt;OA… | 已确认（静态）、重点复核 | — |
| [0x501b4](0x501b4.c) | `std::__shared_ptr_access<ECConfig,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x501cc](0x501cc.c) | `std::allocator<OALController>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x501e4](0x501e4.c) | `std::allocator<OALController>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x501fc](0x501fc.c) | `std::forward<ECIntegration*>` | 按模板参数保留实参的值类别并转发。 | 已注释 | — |
| [0x50212](0x50212.c) | `std::allocate_shared<OALController,std::allocator<OALController>,ECIntegration*>` | 实现 allocate\_shared&lt;OALController,std::allocator&lt;OALController&gt;,ECIntegration\*&gt;：初始化、分配或创建对象并建立所需关联；调用 std::allocator&lt;OALController&gt;, ECIntegration\*&gt;、std::allocate\_shared&lt;OALController,std::allocator&lt;OALController&gt;,ECIntegration\*&gt;、shared\_ptr&lt;std::allocator&lt;OA… | 已确认（静态）、重点复核 | — |
| [0x5023a](0x5023a.c) | `std::move<std::shared_ptr<OALController>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x50250](0x50250.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5028e](0x5028e.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<GetQRCodeUrlECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x502be](0x502be.c) | `std::__shared_ptr_access<InternalEvent,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x502d6](0x502d6.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ExitECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x50306](0x50306.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<RunningStatusChangeECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x50336](0x50336.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALVideoSink,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x50366](0x50366.c) | `std::__shared_ptr_access<OALServiceBase,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5037e](0x5037e.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x503a4](0x503a4.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::end` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x503c6](0x503c6.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_use_relocate` | 调用 \_S\_nothrow\_relocate 并返回其结果。 | 已注释 | — |
| [0x503dc](0x503dc.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_nothrow_relocate` | 直接返回常量 1。 | 已注释 | — |
| [0x503f4](0x503f4.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_realloc_insert<std::shared_ptr<OALServiceBase>const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x505c4](0x505c4.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALInputSource,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x505f4](0x505f4.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSource,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x50624](0x50624.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALAudioSink,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x50654](0x50654.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x50676](0x50676.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50692](0x50692.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x506a8](0x506a8.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x506c6](0x506c6.c) | `std::_Destroy<std::shared_ptr<OALServiceBase>*>` | 实现 \_Destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;、\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x506e0](0x506e0.c) | `std::__shared_ptr<ECConfig,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x506f8](0x506f8.c) | `__gnu_cxx::new_allocator<OALController>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5070e](0x5070e.c) | `__gnu_cxx::new_allocator<OALController>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x50724](0x50724.c) | `std::shared_ptr<OALController>::shared_ptr<std::allocator<OALController>,ECIntegration*>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5074e](0x5074e.c) | `std::move<std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x50764](0x50764.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<OALController,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x507a0](0x507a0.c) | `std::__shared_ptr<CarbitECSDK::IECCallback,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x507ce](0x507ce.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<GetQRCodeUrlECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x507ec](0x507ec.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<GetQRCodeUrlECReport,GetQRCodeUrlECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50802](0x50802.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ExitECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50820](0x50820.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ExitECReport,ExitECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50836](0x50836.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RunningStatusChangeECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50854](0x50854.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<RunningStatusChangeECReport,RunningStatusChangeECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5086a](0x5086a.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALVideoSink*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50888](0x50888.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALVideoSink,OALVideoSink>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5089e](0x5089e.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x508b6](0x508b6.c) | `std::forward<std::shared_ptr<OALServiceBase>const&>` | 按模板参数保留实参的值类别并转发。 | 已注释 | — |
| [0x508cc](0x508cc.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x508f8](0x508f8.c) | `std::shared_ptr<OALServiceBase>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x50918](0x50918.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x50948](0x50948.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::__normal_iterator` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x50968](0x50968.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_check_len` | 实现 \_M\_check\_len：检查条件或比较数据并返回判断结果；调用 max\_size、size、std::\_\_throw\_length\_error、max&lt;unsigned\_int&gt;，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x509f6](0x509f6.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::begin` | vector：返回起始迭代器。 | 已注释 | — |
| [0x50a16](0x50a16.c) | `__gnu_cxx::operator-` | 实现 operator-：处理相关业务逻辑；调用 \_\_gnu\_cxx::TEMPNAMEPLACEHOLDERVALUE、base。 | 已确认（静态）、重点复核 | — |
| [0x50a40](0x50a40.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_allocate` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x50a68](0x50a68.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_relocate` | 调用 \_S\_do\_relocate 并返回其结果。 | 已注释 | — |
| [0x50a90](0x50a90.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::base` | 原样返回传入的 this。 | 已注释 | — |
| [0x50aa6](0x50aa6.c) | `std::__uninitialized_move_if_noexcept_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>` | 实现 \_\_uninitialized\_move\_if\_noexcept\_a&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*,std::shared\_ptr&lt;OALServiceBas…：复制、移动或整理数据；调用 std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt; &gt; &gt;、std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;&gt;、std::move\_iterator&lt;std::shared\_ptr&lt;OALSer… | 已确认（静态）、重点复核 | — |
| [0x50ad8](0x50ad8.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::destroy<std::shared_ptr<OALServiceBase>>` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x50af2](0x50af2.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALInputSource*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50b10](0x50b10.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALInputSource,OALInputSource>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50b26](0x50b26.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSource*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50b44](0x50b44.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALAudioSource,OALAudioSource>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50b5a](0x50b5a.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSink*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50b78](0x50b78.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALAudioSink,OALAudioSink>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x50b8e](0x50b8e.c) | `std::max<unsigned_int>` | 选取较大的值。 | 已注释 | — |
| [0x50bb8](0x50bb8.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x50be8](0x50be8.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x50c06](0x50c06.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x50c20](0x50c20.c) | `std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALServiceBase>*>` | 实现 \_\_destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;、\_\_addressof&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;、\_Destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50c50](0x50c50.c) | `std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<OALController>,ECIntegration*>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x50c90](0x50c90.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x50cba](0x50cba.c) | `std::move<CarbitECSDK::IECCallback*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x50cd0](0x50cd0.c) | `std::swap<CarbitECSDK::IECCallback*>` | 交换两个值。 | 已注释 | — |
| [0x50d10](0x50d10.c) | `GetQRCodeUrlECReport::~GetQRCodeUrlECReport` | 析构 GetQRCodeUrlECReport 对象。 | 已注释 | — |
| [0x50d4c](0x50d4c.c) | `GetQRCodeUrlECReport::~GetQRCodeUrlECReport` | 析构 GetQRCodeUrlECReport 对象。 | 已注释 | — |
| [0x50d6a](0x50d6a.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<GetQRCodeUrlECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50dc0](0x50dc0.c) | `ExitECReport::~ExitECReport` | 析构 ExitECReport 对象。 | 已注释 | — |
| [0x50df4](0x50df4.c) | `ExitECReport::~ExitECReport` | 析构 ExitECReport 对象。 | 已注释 | — |
| [0x50e12](0x50e12.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ExitECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50e68](0x50e68.c) | `RunningStatusChangeECReport::~RunningStatusChangeECReport` | 析构 RunningStatusChangeECReport 对象。 | 已注释 | — |
| [0x50e9c](0x50e9c.c) | `RunningStatusChangeECReport::~RunningStatusChangeECReport` | 析构 RunningStatusChangeECReport 对象。 | 已注释 | — |
| [0x50eba](0x50eba.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RunningStatusChangeECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50f10](0x50f10.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALVideoSink*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x50f66](0x50f66.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::max_size` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x50f88](0x50f88.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::size` | vector：返回元素数量。 | 已注释 | — |
| [0x50fa8](0x50fa8.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x50fc6](0x50fc6.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_do_relocate` | 实现 \_S\_do\_relocate：处理相关业务逻辑；调用 std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;&gt;。 | 已确认（静态）、重点复核 | — |
| [0x50fea](0x50fea.c) | `std::__make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,std::move_iterator<std::shared_ptr<OALServiceBase>*>>` | 实现 \_\_make\_move\_if\_noexcept\_iterator&lt;std::shared\_ptr&lt;OALServiceBase&gt;,std::move\_iterator&lt;std::shared\_p…：复制、移动或整理数据；调用 std::move\_iterator&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt; &gt;、std::move\_iterator&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;&gt;、move\_iterator。 | 已确认（静态）、重点复核 | — |
| [0x51008](0x51008.c) | `std::__uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>` | 实现 \_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;,std::shared\_ptr&lt;OALSe…：复制、移动或整理数据；调用 std::shared\_ptr&lt;OALServiceBase&gt;\*, std::shared\_ptr&lt;OALServiceBase&gt; &gt;、std::shared\_ptr&lt;OALServiceBase&gt;\*,std::shared\_ptr&lt;OALServiceBase&gt;&gt;、std::sh… | 已确认（静态）、重点复核 | — |
| [0x5102a](0x5102a.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::destroy<std::shared_ptr<OALServiceBase>>` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x51042](0x51042.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALInputSource*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x51098](0x51098.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSource*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x510ee](0x510ee.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALAudioSink*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x51144](0x51144.c) | `std::__addressof<std::shared_ptr<OALServiceBase>>` | 取得对象地址。 | 已注释 | — |
| [0x5115a](0x5115a.c) | `std::_Destroy<std::shared_ptr<OALServiceBase>>` | 实现 \_Destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt; &gt;、std::\_Destroy&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;、shared\_ptr。 | 已确认（静态）、重点复核 | — |
| [0x51170](0x51170.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<OALController,std::allocator<OALController>,ECIntegration*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x51252](0x51252.c) | `std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<OALController,OALController>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x51268](0x51268.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x512a4](0x512a4.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x512e0](0x512e0.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5131c](0x5131c.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51358](0x51358.c) | `std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_S_max_size` | 实现 \_S\_max\_size：检查条件或比较数据并返回判断结果；调用 max\_size、min&lt;unsigned\_int&gt;。 | 已确认（静态）、重点复核 | — |
| [0x5138c](0x5138c.c) | `std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::_M_get_Tp_allocator` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x513a2](0x513a2.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x513de](0x513de.c) | `std::__relocate_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>` | 实现 \_\_relocate\_a&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*,std::shared\_ptr&lt;OALServiceBase&gt;\*,std::allocator&lt;std…：处理相关业务逻辑；调用 std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt; &gt; &gt;、std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;&gt;、\_\_niter\_base&lt;std::shared\_ptr&lt;OALServiceBase… | 已确认（静态）、重点复核 | — |
| [0x51418](0x51418.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::move_iterator` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x51436](0x51436.c) | `std::uninitialized_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>` | 实现 uninitialized\_copy&lt;std::move\_iterator&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;,std::shared\_ptr&lt;OALServic…：复制、移动或整理数据；调用 std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;, std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;、std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;,std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;。 | 已确认（静态）、重点复核 | — |
| [0x5145c](0x5145c.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51498](0x51498.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x514d4](0x514d4.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51510](0x51510.c) | `std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::allocator<OALController>` | 构造 allocator 对象。 | 已注释 | — |
| [0x5152a](0x5152a.c) | `std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x51542](0x51542.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>` | 实现 \_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;OALController,std::allocator&lt;OALCo…：初始化、分配或创建对象并建立所需关联；调用 allocate、\_\_allocated\_ptr。 | 已确认（静态）、重点复核 | — |
| [0x51568](0x51568.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x51592](0x51592.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::get` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x515ae](0x515ae.c) | `std::allocator<OALController>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x515ca](0x515ca.c) | `std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::~_Sp_ebo_helper` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x515e2](0x515e2.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x515fc](0x515fc.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<ECIntegration*>` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5168c](0x5168c.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x516aa](0x516aa.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x516c8](0x516c8.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x51704](0x51704.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::max_size` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x5171c](0x5171c.c) | `std::min<unsigned_int>` | 选取较小的值。 | 已注释 | — |
| [0x51744](0x51744.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x5175c](0x5175c.c) | `std::__niter_base<std::shared_ptr<OALServiceBase>*>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x51772](0x51772.c) | `std::__relocate_a_1<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>` | 实现 \_\_relocate\_a\_1&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*,std::shared\_ptr&lt;OALServiceBase&gt;\*,std::allocator&lt;s…：处理相关业务逻辑；调用 std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt; &gt; &gt;、std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;&gt;、\_\_addressof&lt;std::shared\_ptr&lt;OALServiceBase&gt;… | 已确认（静态）、重点复核 | — |
| [0x517be](0x517be.c) | `std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>` | 实现 \_\_uninit\_copy&lt;std::move\_iterator&lt;std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;,std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;：清理、释放相关资源或注销对象；调用 std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;, std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;、std::shared\_ptr&lt;OALServiceBase&gt;\*&gt;,std::shared\_ptr&lt;OALServiceBase&gt;\*… | 已确认（静态）、重点复核 | — |
| [0x5183a](0x5183a.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x51850](0x51850.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x51866](0x51866.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x51884](0x51884.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x518ac](0x518ac.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x518ca](0x518ca.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x518e0](0x518e0.c) | `__gnu_cxx::new_allocator<OALController>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x518f8](0x518f8.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x51914](0x51914.c) | `std::allocator_traits<std::allocator<OALController>>::construct<OALController,ECIntegration*>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x5193a](0x5193a.c) | `__gnu_cxx::__aligned_buffer<OALController>::_M_ptr` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x51952](0x51952.c) | `std::__relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>` | 实现 \_\_relocate\_object\_a&lt;std::shared\_ptr&lt;OALServiceBase&gt;,std::shared\_ptr&lt;OALServiceBase&gt;,std::allocato…：处理相关业务逻辑；调用 std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt; &gt; &gt;、std::allocator&lt;std::shared\_ptr&lt;OALServiceBase&gt;&gt;&gt;、move&lt;std::shared\_ptr&lt;OALServiceBase&gt;&amp;&gt;、std:… | 已确认（静态）、重点复核 | — |
| [0x51988](0x51988.c) | `std::operator!=` | std：比较两个值是否不同。 | 已注释 | — |
| [0x519aa](0x519aa.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::operator++` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x519cc](0x519cc.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::operator*` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x519e4](0x519e4.c) | `std::_Construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x51a12](0x51a12.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x51a52](0x51a52.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>>` | 取得对象地址。 | 已注释 | — |
| [0x51a68](0x51a68.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x51a82](0x51a82.c) | `std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::_Sp_ebo_helper` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x51a9e](0x51a9e.c) | `__gnu_cxx::new_allocator<OALController>::construct<OALController,ECIntegration*>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x51adc](0x51adc.c) | `__gnu_cxx::__aligned_buffer<OALController>::_M_addr` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x51af2](0x51af2.c) | `std::move<std::shared_ptr<OALServiceBase>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x51b08](0x51b08.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x51b2e](0x51b2e.c) | `std::operator==` | std：比较两个值是否相等。 | 已注释 | — |
| [0x51b5a](0x51b5a.c) | `std::forward<std::shared_ptr<OALServiceBase>>` | 按模板参数保留实参的值类别并转发。 | 已注释 | — |
| [0x51b70](0x51b70.c) | `std::shared_ptr<OALServiceBase>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x51b96](0x51b96.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x51bb2](0x51bb2.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x51be2](0x51be2.c) | `std::move_iterator<std::shared_ptr<OALServiceBase>*>::base` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x51bfa](0x51bfa.c) | `std::__shared_ptr<OALServiceBase,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x51c38](0x51c38.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51c6c](0x51c6c.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51c8c](0x51c8c.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51cc0](0x51cc0.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51ce0](0x51ce0.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51d14](0x51d14.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51d34](0x51d34.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51d68](0x51d68.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51d88](0x51d88.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51dbc](0x51dbc.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51ddc](0x51ddc.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51e10](0x51e10.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51e30](0x51e30.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51e64](0x51e64.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x51e84](0x51e84.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x51ec0](0x51ec0.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x51ede](0x51ede.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x51f0a](0x51f0a.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x51f5c](0x51f5c.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x51fb0](0x51fb0.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x51fd2](0x51fd2.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x51fee](0x51fee.c) | `std::_Sp_counted_ptr<OALAudioSink*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x52006](0x52006.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x52028](0x52028.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x52044](0x52044.c) | `std::_Sp_counted_ptr<OALAudioSource*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5205c](0x5205c.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5207e](0x5207e.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5209a](0x5209a.c) | `std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x520b2](0x520b2.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x520d4](0x520d4.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x520f0](0x520f0.c) | `std::_Sp_counted_ptr<OALVideoSink*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x52108](0x52108.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5212a](0x5212a.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x52146](0x52146.c) | `std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5215e](0x5215e.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x52180](0x52180.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5219c](0x5219c.c) | `std::_Sp_counted_ptr<ExitECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x521b4](0x521b4.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x521d6](0x521d6.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x521f2](0x521f2.c) | `std::_Sp_counted_ptr<GetQRCodeUrlECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5220a](0x5220a.c) | `std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 实现 \_M\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_Impl::\_M\_alloc、\_S\_get。 | 已确认（静态）、重点复核 | — |
| [0x52222](0x52222.c) | `std::allocator_traits<std::allocator<OALController>>::destroy<OALController>` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x5223c](0x5223c.c) | `std::_Sp_ebo_helper<0,std::allocator<OALController>,true>::_S_get` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x52252](0x52252.c) | `__gnu_cxx::new_allocator<OALController>::destroy<OALController>` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x5229c](0x5229c.c) | `ECProbeTimer::startup` | 实现 startup：处理相关业务逻辑；调用 ECProbeTimer::startup、OALThread::setName、OALThread::start，使用字符串 "PbTimer"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x522cc](0x522cc.c) | `ECProbeTimer::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 ECProbeTimer::shutdown、OALThread::join，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x522fe](0x522fe.c) | `ECProbeTimer::run` | 实现 run：解析输入并执行相应处理流程；调用 ECProbeTimer::run、usleep、operator\_new、InternalCommonEvent::InternalCommonEvent、std::shared\_ptr&lt;InternalEvent&gt;::shared\_ptr&lt;InternalCommonEvent,void&gt;，操作全局量 LAB\_0005237a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52396](0x52396.c) | `ECProbeState::ECProbeState` | 构造 ECProbeState 对象。 | 已注释 | — |
| [0x523e0](0x523e0.c) | `ECProbeState::~ECProbeState` | 析构 ECProbeState 对象。 | 已注释 | — |
| [0x52428](0x52428.c) | `ECProbeState::~ECProbeState` | 析构 ECProbeState 对象。 | 已注释 | — |
| [0x52446](0x52446.c) | `ECProbeState::enter` | 实现 enter：处理相关业务逻辑；调用 ECProbeState::enter、ECIntegration::config、ECProbeTimer::startup、shared\_ptr，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x524a0](0x524a0.c) | `ECProbeState::exit` | 将调用转交给 ECProbeTimer::shutdown。 | 已注释 | — |
| [0x524ba](0x524ba.c) | `ECProbeState::process` | 直接返回常量 1。 | 已注释 | — |
| [0x524d4](0x524d4.c) | `ECState::~ECState` | 析构 ECState 对象。 | 已注释 | — |
| [0x52504](0x52504.c) | `ECState::~ECState` | 析构 ECState 对象。 | 已注释 | — |
| [0x52524](0x52524.c) | `OALThread::OALThread` | 构造 OALThread 对象。 | 已注释 | — |
| [0x52560](0x52560.c) | `ECProbeTimer::ECProbeTimer` | 构造 ECProbeTimer 对象。 | 已注释 | — |
| [0x525a8](0x525a8.c) | `ECProbeState::getType` | ECProbeState：读取 类型。 | 已注释 | — |
| [0x525c0](0x525c0.c) | `InternalEvent::~InternalEvent` | 析构 InternalEvent 对象。 | 已注释 | — |
| [0x525f0](0x525f0.c) | `InternalEvent::~InternalEvent` | 析构 InternalEvent 对象。 | 已注释 | — |
| [0x52610](0x52610.c) | `InternalEvent::InternalEvent` | 构造 InternalEvent 对象。 | 已注释 | — |
| [0x52640](0x52640.c) | `InternalCommonEvent::InternalCommonEvent` | 构造 InternalCommonEvent 对象。 | 已注释 | — |
| [0x52684](0x52684.c) | `InternalCommonEvent::getConsignee` | InternalCommonEvent：读取 Consignee。 | 已注释 | — |
| [0x5269c](0x5269c.c) | `InternalCommonEvent::getType` | InternalCommonEvent：读取 类型。 | 已注释 | — |
| [0x526b2](0x526b2.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x526ce](0x526ce.c) | `std::shared_ptr<InternalEvent>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x526e8](0x526e8.c) | `ECIntegration::config` | 实现 config：处理相关业务逻辑；调用 ECIntegration::config、shared\_ptr，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52708](0x52708.c) | `ECState::ECState` | 构造 ECState 对象。 | 已注释 | — |
| [0x52738](0x52738.c) | `std::shared_ptr<InternalEvent>::shared_ptr<InternalCommonEvent,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x52756](0x52756.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalCommonEvent,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x52786](0x52786.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalCommonEvent*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x527a4](0x527a4.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<InternalCommonEvent,InternalCommonEvent>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x527bc](0x527bc.c) | `InternalCommonEvent::~InternalCommonEvent` | 析构 InternalCommonEvent 对象。 | 已注释 | — |
| [0x527f0](0x527f0.c) | `InternalCommonEvent::~InternalCommonEvent` | 析构 InternalCommonEvent 对象。 | 已注释 | — |
| [0x5280e](0x5280e.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalCommonEvent*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x52864](0x52864.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x528a0](0x528a0.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x528d4](0x528d4.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x528f4](0x528f4.c) | `ECProbeTimer::~ECProbeTimer` | 析构 ECProbeTimer 对象。 | 已注释 | — |
| [0x52928](0x52928.c) | `ECProbeTimer::~ECProbeTimer` | 析构 ECProbeTimer 对象。 | 已注释 | — |
| [0x52946](0x52946.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x52968](0x52968.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x52984](0x52984.c) | `std::_Sp_counted_ptr<InternalCommonEvent*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x529c8](0x529c8.c) | `ECRunningState::ECRunningState` | 构造 ECRunningState 对象。 | 已注释 | — |
| [0x52a04](0x52a04.c) | `ECRunningState::~ECRunningState` | 析构 ECRunningState 对象。 | 已注释 | — |
| [0x52a38](0x52a38.c) | `ECRunningState::~ECRunningState` | 析构 ECRunningState 对象。 | 已注释 | — |
| [0x52a56](0x52a56.c) | `ECRunningState::enter` | 实现 enter：处理相关业务逻辑；调用 ECRunningState::enter、begin、end、shared\_ptr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52af6](0x52af6.c) | `ECRunningState::exit` | 实现 exit：处理相关业务逻辑；调用 ECRunningState::exit、begin、end、shared\_ptr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52b96](0x52b96.c) | `ECRunningState::process` | 调用 OALEventCenter::sendEvent 并返回其结果。 | 已注释 | — |
| [0x52bb8](0x52bb8.c) | `ECRunningState::getType` | ECRunningState：读取 类型。 | 已注释 | — |
| [0x52bce](0x52bce.c) | `__gnu_cxx::operator!=` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x52bfe](0x52bfe.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::operator++` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x52c20](0x52c20.c) | `__gnu_cxx::__normal_iterator<std::shared_ptr<OALServiceBase>*,std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>>::operator*` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x52c38](0x52c38.c) | `ECStopState::ECStopState` | 构造 ECStopState 对象。 | 已注释 | — |
| [0x52c74](0x52c74.c) | `ECStopState::~ECStopState` | 析构 ECStopState 对象。 | 已注释 | — |
| [0x52ca8](0x52ca8.c) | `ECStopState::~ECStopState` | 析构 ECStopState 对象。 | 已注释 | — |
| [0x52cc6](0x52cc6.c) | `ECStopState::enter` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x52cda](0x52cda.c) | `ECStopState::exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x52cee](0x52cee.c) | `ECStopState::process` | 直接返回常量 1。 | 已注释 | — |
| [0x52d08](0x52d08.c) | `ECStopState::getType` | ECStopState：读取 类型。 | 已注释 | — |
| [0x52d4c](0x52d4c.c) | `ECStateMachine::ECStateMachine` | 构造 ECStateMachine 对象。 | 已注释 | — |
| [0x52e5e](0x52e5e.c) | `ECStateMachine::~ECStateMachine` | 析构 ECStateMachine 对象。 | 已注释 | — |
| [0x52eac](0x52eac.c) | `ECStateMachine::startup` | 实现 startup：处理相关业务逻辑；调用 ECStateMachine::startup、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "EC-sm"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52ee4](0x52ee4.c) | `ECStateMachine::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 ECStateMachine::shutdown、OALWorkQueue::shutdown，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52f06](0x52f06.c) | `ECStateMachine::isStopped` | ECStateMachine：判断是否为 Stopped。 | 已注释 | — |
| [0x52f70](0x52f70.c) | `ECStateMachine::getCurrentState` | ECStateMachine：读取 CurrentState。 | 已注释 | — |
| [0x52f8e](0x52f8e.c) | `ECStateMachine::switchTo` | 实现 switchTo：处理相关业务逻辑；调用 ECStateMachine::switchTo、operator\_new、ECStateMachineWorkItem::ECStateMachineWorkItem、std::shared\_ptr&lt;OALWorkItem&gt;::shared\_ptr&lt;ECStateMachineWorkItem,void&gt;、OALWorkQueue::queueWork，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52fe8](0x52fe8.c) | `ECStateMachine::process` | 实现 process：解析输入并执行相应处理流程；调用 ECStateMachine::process、Autolock::Autolock、Autolock::\~Autolock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53044](0x53044.c) | `ECStateMachine::switchToPrivate` | 实现 switchToPrivate：处理相关业务逻辑；调用 ECStateMachine::switchToPrivate、Autolock::Autolock、fwrite、fputc、Autolock::\~Autolock，使用字符串 "state switch error,unknown state type"，并访问全局量 LAB\_0005312e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53160](0x53160.c) | `ECStateMachineWorkItem::run` | 将调用转交给 ECStateMachine::switchToPrivate。 | 已注释 | — |
| [0x53180](0x53180.c) | `std::__deque_buf_size` | 实现 \_\_deque\_buf\_size：检查条件或比较数据并返回判断结果；调用 std::\_\_deque\_buf\_size、\_\_aeabi\_uidiv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x531a8](0x531a8.c) | `OALWorkItem::~OALWorkItem` | 析构 OALWorkItem 对象。 | 已注释 | — |
| [0x531d8](0x531d8.c) | `OALWorkItem::~OALWorkItem` | 析构 OALWorkItem 对象。 | 已注释 | — |
| [0x531f6](0x531f6.c) | `OALWorkQueue::OALWorkQueue` | 构造 OALWorkQueue 对象。 | 已注释 | — |
| [0x5325c](0x5325c.c) | `OALWorkItem::OALWorkItem` | 构造 OALWorkItem 对象。 | 已注释 | — |
| [0x5328c](0x5328c.c) | `ECStateMachineWorkItem::ECStateMachineWorkItem` | 构造 ECStateMachineWorkItem 对象。 | 已注释 | — |
| [0x532d0](0x532d0.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x532ec](0x532ec.c) | `std::shared_ptr<ECState>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x53306](0x53306.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x53332](0x53332.c) | `std::shared_ptr<ECState>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x53352](0x53352.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5337e](0x5337e.c) | `std::shared_ptr<ECState>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5339e](0x5339e.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x533ba](0x533ba.c) | `std::shared_ptr<OALWorkItem>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x533d4](0x533d4.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::deque` | 构造 deque 对象。 | 已注释 | — |
| [0x533ee](0x533ee.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::~deque` | 析构 deque 对象。 | 已注释 | — |
| [0x53448](0x53448.c) | `std::shared_ptr<ECState>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x53462](0x53462.c) | `std::shared_ptr<ECState>::shared_ptr<ECRunningState,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x53480](0x53480.c) | `std::shared_ptr<ECState>::shared_ptr<ECStopState,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5349e](0x5349e.c) | `std::shared_ptr<ECState>::shared_ptr<ECProbeState,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x534bc](0x534bc.c) | `std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x534d4](0x534d4.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<ECStateMachineWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x534f2](0x534f2.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_Deque_impl::~_Deque_impl` | 析构 \_Deque\_impl 对象。 | 已注释 | — |
| [0x5350a](0x5350a.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_Deque_base` | 构造 \_Deque\_base 对象。 | 已注释 | — |
| [0x5353a](0x5353a.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::~_Deque_base` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x5357e](0x5357e.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::begin` | deque：返回起始迭代器。 | 已注释 | — |
| [0x535a0](0x535a0.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::end` | deque：返回尾后迭代器。 | 已注释 | — |
| [0x535c2](0x535c2.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_get_Tp_allocator` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x535d8](0x535d8.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_destroy_data` | 将调用转交给 \_M\_destroy\_data\_aux。 | 已注释 | — |
| [0x53614](0x53614.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x53636](0x53636.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECRunningState,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x53666](0x53666.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStopState,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x53696](0x53696.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECProbeState,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x536c6](0x536c6.c) | `std::__shared_ptr_access<ECState,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x536de](0x536de.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ECStateMachineWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5370e](0x5370e.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_Deque_impl::_Deque_impl` | 构造 \_Deque\_impl 对象。 | 已注释 | — |
| [0x53746](0x53746.c) | `std::allocator<std::shared_ptr<OALWorkItem>>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x5375e](0x5375e.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_initialize_map` | 实现 \_M\_initialize\_map：初始化、分配或创建对象并建立所需关联；调用 \_\_deque\_buf\_size、\_\_aeabi\_uidiv、max&lt;unsigned\_int&gt;、\_M\_allocate\_map、\_M\_create\_nodes，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x53858](0x53858.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_destroy_nodes` | 实现 \_M\_destroy\_nodes：清理、释放相关资源或注销对象；调用 \_M\_deallocate\_node，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5388c](0x5388c.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_deallocate_map` | 实现 \_M\_deallocate\_map：处理相关业务逻辑；调用 \_M\_get\_map\_allocator、deallocate、allocator。 | 已确认（静态）、重点复核 | — |
| [0x538c4](0x538c4.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_destroy_data_aux` | 实现 \_M\_destroy\_data\_aux：清理、释放相关资源或注销对象；调用 \_S\_buffer\_size、\_M\_get\_Tp\_allocator、\_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*,std::shared\_ptr&lt;OALWorkItem&gt;&gt;，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53972](0x53972.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECRunningState*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x53990](0x53990.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECRunningState,ECRunningState>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x539a6](0x539a6.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStopState*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x539c4](0x539c4.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECStopState,ECStopState>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x539da](0x539da.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECProbeState*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x539f8](0x539f8.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECProbeState,ECProbeState>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x53a0e](0x53a0e.c) | `std::__shared_ptr<ECState,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x53a26](0x53a26.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStateMachineWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x53a44](0x53a44.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ECStateMachineWorkItem,ECStateMachineWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x53a5a](0x53a5a.c) | `std::allocator<std::shared_ptr<OALWorkItem>>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x53a72](0x53a72.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::_Deque_iterator` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x53aa0](0x53aa0.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x53ab6](0x53ab6.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_allocate_map` | 实现 \_M\_allocate\_map：初始化、分配或创建对象并建立所需关联；调用 \_M\_get\_map\_allocator、allocate、allocator。 | 已确认（静态）、重点复核 | — |
| [0x53b00](0x53b00.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_create_nodes` | 实现 \_M\_create\_nodes：初始化、分配或创建对象并建立所需关联；调用 \_M\_allocate\_node，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53b52](0x53b52.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::_M_set_node` | 实现 \_M\_set\_node：设置、写入或发送数据；调用 \_S\_buffer\_size，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53b84](0x53b84.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_deallocate_node` | 实现 \_M\_deallocate\_node：处理相关业务逻辑；调用 \_\_deque\_buf\_size、deallocate。 | 已确认（静态）、重点复核 | — |
| [0x53baa](0x53baa.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_get_map_allocator` | 实现 \_M\_get\_map\_allocator：查询、读取或获取所需数据；调用 \_M\_get\_Tp\_allocator、std::shared\_ptr&lt;OALWorkItem&gt;\*&gt;::allocator&lt;std::shared\_ptr&lt;OALWorkItem&gt;&gt;。 | 已确认（静态）、重点复核 | — |
| [0x53bcc](0x53bcc.c) | `std::allocator<std::shared_ptr<OALWorkItem>*>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x53be4](0x53be4.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x53c02](0x53c02.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_S_buffer_size` | 调用 \_\_deque\_buf\_size 并返回其结果。 | 已注释 | — |
| [0x53c12](0x53c12.c) | `std::_Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>` | 实现 \_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*,std::shared\_ptr&lt;OALWorkItem&gt;&gt;：清理、释放相关资源或注销对象；调用 std::shared\_ptr&lt;OALWorkItem&gt;\*, std::shared\_ptr&lt;OALWorkItem&gt; &gt;、std::\_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*,std::shared\_ptr&lt;OALWorkItem&gt;&gt;、\_Destroy&lt;std::shared\_ptr&lt;OALWor… | 已确认（静态）、重点复核 | — |
| [0x53c2e](0x53c2e.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECRunningState*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x53c84](0x53c84.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStopState*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x53cda](0x53cda.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECProbeState*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x53d30](0x53d30.c) | `ECStateMachineWorkItem::~ECStateMachineWorkItem` | 析构 ECStateMachineWorkItem 对象。 | 已注释 | — |
| [0x53d64](0x53d64.c) | `ECStateMachineWorkItem::~ECStateMachineWorkItem` | 析构 ECStateMachineWorkItem 对象。 | 已注释 | — |
| [0x53d82](0x53d82.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECStateMachineWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x53dd8](0x53dd8.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x53dee](0x53dee.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x53e0c](0x53e0c.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_allocate_node` | 实现 \_M\_allocate\_node：初始化、分配或创建对象并建立所需关联；调用 \_\_deque\_buf\_size、allocate。 | 已确认（静态）、重点复核 | — |
| [0x53e30](0x53e30.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::_S_buffer_size` | 调用 \_\_deque\_buf\_size 并返回其结果。 | 已注释 | — |
| [0x53e40](0x53e40.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x53e5e](0x53e5e.c) | `std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_get_Tp_allocator` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x53e74](0x53e74.c) | `std::allocator<std::shared_ptr<OALWorkItem>*>::allocator<std::shared_ptr<OALWorkItem>>` | 构造 allocator 对象。 | 已注释 | — |
| [0x53e8e](0x53e8e.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x53ea4](0x53ea4.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x53ebe](0x53ebe.c) | `std::_Destroy<std::shared_ptr<OALWorkItem>*>` | 实现 \_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*&gt;、\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*&gt;，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53ed8](0x53ed8.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x53f14](0x53f14.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x53f50](0x53f50.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x53f8c](0x53f8c.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x53fc8](0x53fc8.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x54004](0x54004.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x54022](0x54022.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x5403c](0x5403c.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x54052](0x54052.c) | `std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALWorkItem>*>` | 实现 \_\_destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;\*&gt;、\_\_addressof&lt;std::shared\_ptr&lt;OALWorkItem&gt;&gt;、\_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;&gt;，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54082](0x54082.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x5409a](0x5409a.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x540d6](0x540d6.c) | `std::__addressof<std::shared_ptr<OALWorkItem>>` | 取得对象地址。 | 已注释 | — |
| [0x540ec](0x540ec.c) | `std::_Destroy<std::shared_ptr<OALWorkItem>>` | 实现 \_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt; &gt;、std::\_Destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;&gt;、shared\_ptr。 | 已确认（静态）、重点复核 | — |
| [0x54102](0x54102.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x5411c](0x5411c.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x54150](0x54150.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x54170](0x54170.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x541a4](0x541a4.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x541c4](0x541c4.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x541f8](0x541f8.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x54218](0x54218.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5424c](0x5424c.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5426a](0x5426a.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5428c](0x5428c.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x542a8](0x542a8.c) | `std::_Sp_counted_ptr<ECStateMachineWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x542c0](0x542c0.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x542e2](0x542e2.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x542fe](0x542fe.c) | `std::_Sp_counted_ptr<ECProbeState*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x54316](0x54316.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x54338](0x54338.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x54354](0x54354.c) | `std::_Sp_counted_ptr<ECStopState*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5436c](0x5436c.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5438e](0x5438e.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x543aa](0x543aa.c) | `std::_Sp_counted_ptr<ECRunningState*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x543f0](0x543f0.c) | `OALVideoSink::OALVideoSink` | 构造 OALVideoSink 对象。 | 已注释 | — |
| [0x54508](0x54508.c) | `OALVideoSink::~OALVideoSink` | 析构 OALVideoSink 对象。 | 已注释 | — |
| [0x5456c](0x5456c.c) | `OALVideoSink::~OALVideoSink` | 析构 OALVideoSink 对象。 | 已注释 | — |
| [0x5458a](0x5458a.c) | `OALVideoSink::init` | 直接返回常量 1。 | 已注释 | — |
| [0x545a0](0x545a0.c) | `OALVideoSink::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 OALVideoSink::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x545cc](0x545cc.c) | `FUN_000545cc` | 将调用转交给 OALWorkQueue::shutdown。 | 已注释 | — |
| [0x545d0](0x545d0.c) | `OALVideoSink::shutdown` | 将调用转交给 OALWorkQueue::shutdown。 | 已注释 | — |
| [0x545ea](0x545ea.c) | `OALVideoSink::internalEvent` | 直接返回常量 0。 | 已注释 | — |
| [0x54602](0x54602.c) | `OALVideoSink::externalEvent` | 实现 externalEvent：处理相关业务逻辑；调用 OALVideoSink::externalEvent、VideoFocusECEvent::classname\_abi\_cxx11\_、std::\_\_cxx11::string::\~string、ConnectedBtAddressECEvent::classname\_abi\_cxx11\_、printf，使用字符串 "\[js\] setBtMac car mac = %s, phone mac = %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5480c](0x5480c.c) | `VideoSinkCallbacks::onMirrorVideoReceived` | VideoSinkCallbacks：处理 MirrorVideoReceived 事件。 | 已注释 | — |
| [0x548b0](0x548b0.c) | `VideoSinkCallbacks::playbackStartCallback` | 实现 playbackStartCallback：初始化、分配或创建对象并建立所需关联；调用 VideoSinkCallbacks::playbackStartCallback、operator\_new、VideoSessionStartWorkItem::VideoSessionStartWorkItem、std::shared\_ptr&lt;OALWorkItem&gt;::shared\_ptr&lt;VideoSessionStartWorkItem,void&gt;、OALWorkQueue::queueWork，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54916](0x54916.c) | `VideoSinkCallbacks::playbackStopCallback` | 实现 playbackStopCallback：清理、释放相关资源或注销对象；调用 VideoSinkCallbacks::playbackStopCallback、operator\_new、VideoSessionStopWorkItem::VideoSessionStopWorkItem、std::shared\_ptr&lt;OALWorkItem&gt;::shared\_ptr&lt;VideoSessionStopWorkItem,void&gt;、OALWorkQueue::queueWork，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54972](0x54972.c) | `VideoSessionStartWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 VideoSessionStartWorkItem::run、Autolock::Autolock、std::chrono::duration&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;::duration&lt;int,void&gt;、std::this\_thread::sleep\_for&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;、memset，使用字符串 " \[js\] xml set width = %d,… | 已确认（静态）、重点复核 | — |
| [0x54e08](0x54e08.c) | `VideoSessionStopWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 VideoSessionStopWorkItem::run、Autolock::Autolock、fwrite、fputc、operator\_new，使用字符串 "open wif service success"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54fb0](0x54fb0.c) | `VideoSessionDataAvailableWorkItem::run` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x54fc4](0x54fc4.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::count` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x54fe0](0x54fe0.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>` | 构造 duration 对象。 | 已注释 | — |
| [0x55004](0x55004.c) | `std::chrono::duration_values<long_long>::zero` | 直接返回常量 0。 | 已注释 | — |
| [0x5501c](0x5501c.c) | `std::char_traits<char>::compare` | 实现 compare：检查条件或比较数据并返回判断结果；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55048](0x55048.c) | `IVideoSinkCallbacks::~IVideoSinkCallbacks` | 析构 IVideoSinkCallbacks 对象。 | 已注释 | — |
| [0x55078](0x55078.c) | `IVideoSinkCallbacks::~IVideoSinkCallbacks` | 析构 IVideoSinkCallbacks 对象。 | 已注释 | — |
| [0x55098](0x55098.c) | `VideoFocusECEvent::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 VideoFocusECEvent::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "VideoFocusECEvent"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x550e4](0x550e4.c) | `ConnectedBtAddressECEvent::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 ConnectedBtAddressECEvent::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "ConnectedBtAddressECEvent"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55130](0x55130.c) | `OALServiceBase::~OALServiceBase` | 析构 OALServiceBase 对象。 | 已注释 | — |
| [0x55160](0x55160.c) | `OALServiceBase::~OALServiceBase` | 析构 OALServiceBase 对象。 | 已注释 | — |
| [0x55180](0x55180.c) | `VideoSessionECReport::VideoSessionECReport` | 构造 VideoSessionECReport 对象。 | 已注释 | — |
| [0x551bc](0x551bc.c) | `VideoSessionECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 VideoSessionECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x551d8](0x551d8.c) | `VideoSessionECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 VideoSessionECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "VideoSessionECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55224](0x55224.c) | `VideoSessionStartWorkItem::VideoSessionStartWorkItem` | 构造 VideoSessionStartWorkItem 对象。 | 已注释 | — |
| [0x55268](0x55268.c) | `VideoSessionStopWorkItem::VideoSessionStopWorkItem` | 构造 VideoSessionStopWorkItem 对象。 | 已注释 | — |
| [0x552a4](0x552a4.c) | `IVideoSinkCallbacks::IVideoSinkCallbacks` | 构造 IVideoSinkCallbacks 对象。 | 已注释 | — |
| [0x552d4](0x552d4.c) | `VideoSinkCallbacks::VideoSinkCallbacks` | 构造 VideoSinkCallbacks 对象。 | 已注释 | — |
| [0x55310](0x55310.c) | `OALVideoSink::getServiceType` | OALVideoSink：读取 ServiceType。 | 已注释 | — |
| [0x55328](0x55328.c) | `OALServiceBase::OALServiceBase` | 构造 OALServiceBase 对象。 | 已注释 | — |
| [0x55358](0x55358.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x55374](0x55374.c) | `std::shared_ptr<IVideoSinkCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5538e](0x5538e.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x553aa](0x553aa.c) | `std::shared_ptr<IVideoPlayer>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x553c4](0x553c4.c) | `std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x553e0](0x553e0.c) | `std::shared_ptr<VideoSinkCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x553fa](0x553fa.c) | `std::chrono::duration<long_long,std::ratio<1ll,1ll>>::count` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x55416](0x55416.c) | `std::shared_ptr<IVideoSinkCallbacks>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x55430](0x55430.c) | `std::shared_ptr<IVideoPlayer>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5544a](0x5544a.c) | `std::make_shared<VideoSinkCallbacks,OALVideoSink*>` | 创建对象并返回管理该对象的共享指针。 | 已注释 | — |
| [0x55496](0x55496.c) | `std::shared_ptr<IVideoSinkCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x554bc](0x554bc.c) | `std::operator==` | std：比较两个值是否相等。 | 已注释 | — |
| [0x55510](0x55510.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<int,void>` | 构造 duration 对象。 | 已注释 | — |
| [0x55538](0x55538.c) | `std::chrono::operator<=` | 实现 operator&lt;=：处理相关业务逻辑；调用 std::chrono::TEMPNAMEPLACEHOLDERVALUE。 | 已确认（静态）、重点复核 | — |
| [0x5555a](0x5555a.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::zero` | 实现 zero：处理相关业务逻辑；调用 duration&lt;long\_long,void&gt;，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55582](0x55582.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<long_long,void>` | 构造 duration 对象。 | 已注释 | — |
| [0x555a6](0x555a6.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::count` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x555c2](0x555c2.c) | `std::chrono::operator<` | chrono：比较两个值的先后次序。 | 已注释 | — |
| [0x55612](0x55612.c) | `std::chrono::duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000ll>>` | 实现 duration\_cast&lt;std::chrono::duration&lt;long\_long,std::ratio&lt;1ll,1ll&gt;&gt;,long\_long,std::ratio&lt;1ll,10000…：处理相关业务逻辑；调用 std::ratio&lt;1ll, 1ll&gt; &gt;, long long, std::ratio&lt;1ll, 1000000ll&gt; &gt;、std::ratio&lt;1ll,1ll&gt;&gt;,long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;、\_\_cast&lt;long\_long,std:… | 已确认（静态）、重点复核 | — |
| [0x55630](0x55630.c) | `std::chrono::__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>::__cast<long_long,std::ratio<1ll,1000000ll>>` | 实现 \_\_cast&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;：处理相关业务逻辑；调用 \_\_cast&lt;long long, std::ratio&lt;1ll, 1000000ll&gt; &gt;、count、\_\_aeabi\_ldivmod、duration&lt;long\_long,std::ratio&lt;1ll,1ll&gt;&gt;::duration&lt;long\_long,void&gt;。 | 已确认（静态）、重点复核 | — |
| [0x5566c](0x5566c.c) | `std::chrono::duration<long_long,std::ratio<1ll,1ll>>::duration<long_long,void>` | 构造 duration 对象。 | 已注释 | — |
| [0x55690](0x55690.c) | `std::chrono::duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000ll>>` | 实现 duration\_cast&lt;std::chrono::duration&lt;long\_long,std::ratio&lt;1ll,1000000000ll&gt;&gt;,long\_long,std::ratio&lt;…：处理相关业务逻辑；调用 std::ratio&lt;1ll, 1000000ll&gt; &gt;、std::ratio&lt;1ll,1000000000ll&gt;&gt;,long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;、\_\_cast&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;。 | 已确认（静态）、重点复核 | — |
| [0x556ae](0x556ae.c) | `std::chrono::operator-` | 实现 operator-：处理相关业务逻辑；调用 std::chrono::TEMPNAMEPLACEHOLDERVALUE、count、std::ratio&lt;1ll,1000000ll&gt;&gt;::duration&lt;long\_long,std::ratio&lt;1ll,1ll&gt;,void&gt;、std::ratio&lt;1ll,1000000ll&gt;&gt;::duration&lt;long\_long,void&gt;，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5570a](0x5570a.c) | `std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>` | 实现 sleep\_for&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;：执行同步、等待或加解锁操作；调用 std::this\_thread::sleep\_for&lt;long long, std::ratio&lt;1ll, 1000000ll&gt; &gt;、std::this\_thread::sleep\_for&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;、zero、std::ratio&lt;1ll,1ll&gt;&gt;,long\_long,std::ratio&lt;1ll,100000… | 已确认（静态）、重点复核 | — |
| [0x557b6](0x557b6.c) | `std::operator!=` | std：比较两个值是否不同。 | 已注释 | — |
| [0x557d2](0x557d2.c) | `std::__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x557ea](0x557ea.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStartWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x55808](0x55808.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStopWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x55826](0x55826.c) | `std::shared_ptr<IVideoPlayer>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x55840](0x55840.c) | `std::shared_ptr<IVideoPlayer>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x55866](0x55866.c) | `std::__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x5587e](0x5587e.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<VideoSessionECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5589c](0x5589c.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x558be](0x558be.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x558e0](0x558e0.c) | `std::allocator<VideoSinkCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x558f8](0x558f8.c) | `std::allocator<VideoSinkCallbacks>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x55910](0x55910.c) | `std::forward<OALVideoSink*>` | 按模板参数保留实参的值类别并转发。 | 已注释 | — |
| [0x55926](0x55926.c) | `std::allocate_shared<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 实现 allocate\_shared&lt;VideoSinkCallbacks,std::allocator&lt;VideoSinkCallbacks&gt;,OALVideoSink\*&gt;：初始化、分配或创建对象并建立所需关联；调用 std::allocator&lt;VideoSinkCallbacks&gt;, OALVideoSink\*&gt;、std::allocator&lt;VideoSinkCallbacks&gt;,OALVideoSink\*&gt;、shared\_ptr&lt;std::allocator&lt;VideoSinkCallbacks&gt;,… | 已确认（静态）、重点复核 | — |
| [0x5594e](0x5594e.c) | `std::move<std::shared_ptr<VideoSinkCallbacks>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x55964](0x55964.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x559a2](0x559a2.c) | `std::chrono::__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000ll,1ll>,long_long,false,true>::__cast<long_long,std::ratio<1ll,1000000ll>>` | 实现 \_\_cast&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;：处理相关业务逻辑；调用 \_\_cast&lt;long long, std::ratio&lt;1ll, 1000000ll&gt; &gt;、count、CARRY4、std::ratio&lt;1ll,1000000000ll&gt;&gt;::duration&lt;long\_long,void&gt;。 | 已确认（静态）、重点复核 | — |
| [0x559fe](0x559fe.c) | `std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::duration<long_long,std::ratio<1ll,1ll>,void>` | 构造 duration 对象。 | 已注释 | — |
| [0x55a32](0x55a32.c) | `std::__shared_ptr::operator.cast.to.bool` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x55a54](0x55a54.c) | `std::__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x55a6c](0x55a6c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionStartWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x55a9c](0x55a9c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionStopWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x55acc](0x55acc.c) | `std::move<std::shared_ptr<IVideoPlayer>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x55ae2](0x55ae2.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x55b20](0x55b20.c) | `std::__shared_ptr_access<IPlatform,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x55b38](0x55b38.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x55b68](0x55b68.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x55b7e](0x55b7e.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x55b94](0x55b94.c) | `std::shared_ptr<VideoSinkCallbacks>::shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x55bbe](0x55bbe.c) | `std::move<std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x55bd4](0x55bd4.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSinkCallbacks,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x55c10](0x55c10.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x55c3e](0x55c3e.c) | `std::chrono::duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,long_long,std::ratio<1ll,1ll>>` | 实现 duration\_cast&lt;std::chrono::duration&lt;long\_long,std::ratio&lt;1ll,1000000ll&gt;&gt;,long\_long,std::ratio&lt;1ll…：处理相关业务逻辑；调用 std::ratio&lt;1ll, 1000000ll&gt; &gt;, long long, std::ratio&lt;1ll, 1ll&gt; &gt;、std::ratio&lt;1ll,1000000ll&gt;&gt;,long\_long,std::ratio&lt;1ll,1ll&gt;&gt;、\_\_cast&lt;long\_long,std:… | 已确认（静态）、重点复核 | — |
| [0x55c5c](0x55c5c.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x55c74](0x55c74.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStartWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x55c92](0x55c92.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSessionStartWorkItem,VideoSessionStartWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x55ca8](0x55ca8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStopWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x55cc6](0x55cc6.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSessionStopWorkItem,VideoSessionStopWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x55cdc](0x55cdc.c) | `std::move<std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x55cf2](0x55cf2.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x55d2e](0x55d2e.c) | `std::__shared_ptr<IVideoPlayer,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x55d5c](0x55d5c.c) | `std::__shared_ptr<IPlatform,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x55d74](0x55d74.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x55d92](0x55d92.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSessionECReport,VideoSessionECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x55da8](0x55da8.c) | `std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x55de8](0x55de8.c) | `std::move<IVideoSinkCallbacks*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x55dfe](0x55dfe.c) | `std::swap<IVideoSinkCallbacks*>` | 交换两个值。 | 已注释 | — |
| [0x55e3c](0x55e3c.c) | `std::chrono::__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,std::ratio<1000000ll,1ll>,long_long,false,true>::__cast<long_long,std::ratio<1ll,1ll>>` | 实现 \_\_cast&lt;long\_long,std::ratio&lt;1ll,1ll&gt;&gt;：处理相关业务逻辑；调用 \_\_cast&lt;long long, std::ratio&lt;1ll, 1ll&gt; &gt;、count、std::ratio&lt;1ll,1000000ll&gt;&gt;::duration&lt;long\_long,void&gt;。 | 已确认（静态）、重点复核 | — |
| [0x55e8c](0x55e8c.c) | `VideoSessionStartWorkItem::~VideoSessionStartWorkItem` | 析构 VideoSessionStartWorkItem 对象。 | 已注释 | — |
| [0x55ec0](0x55ec0.c) | `VideoSessionStartWorkItem::~VideoSessionStartWorkItem` | 析构 VideoSessionStartWorkItem 对象。 | 已注释 | — |
| [0x55ede](0x55ede.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStartWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x55f34](0x55f34.c) | `VideoSessionStopWorkItem::~VideoSessionStopWorkItem` | 析构 VideoSessionStopWorkItem 对象。 | 已注释 | — |
| [0x55f68](0x55f68.c) | `VideoSessionStopWorkItem::~VideoSessionStopWorkItem` | 析构 VideoSessionStopWorkItem 对象。 | 已注释 | — |
| [0x55f86](0x55f86.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStopWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x55fdc](0x55fdc.c) | `std::move<IVideoPlayer*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x55ff2](0x55ff2.c) | `std::swap<IVideoPlayer*>` | 交换两个值。 | 已注释 | — |
| [0x56030](0x56030.c) | `VideoSessionECReport::~VideoSessionECReport` | 析构 VideoSessionECReport 对象。 | 已注释 | — |
| [0x56064](0x56064.c) | `VideoSessionECReport::~VideoSessionECReport` | 析构 VideoSessionECReport 对象。 | 已注释 | — |
| [0x56082](0x56082.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x560d8](0x560d8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,OALVideoSink*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x561ba](0x561ba.c) | `std::__shared_ptr<VideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoSinkCallbacks,VideoSinkCallbacks>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x561d0](0x561d0.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5620c](0x5620c.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x56248](0x56248.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x56284](0x56284.c) | `std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<VideoSinkCallbacks>` | 构造 allocator 对象。 | 已注释 | — |
| [0x5629e](0x5629e.c) | `std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x562b6](0x562b6.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 实现 \_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;VideoSinkCallbacks,std::allocator&lt;…：初始化、分配或创建对象并建立所需关联；调用 allocate、\_\_allocated\_ptr。 | 已确认（静态）、重点复核 | — |
| [0x562dc](0x562dc.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x56306](0x56306.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x56322](0x56322.c) | `std::allocator<VideoSinkCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5633e](0x5633e.c) | `std::_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::~_Sp_ebo_helper` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x56356](0x56356.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x56370](0x56370.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALVideoSink*>` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x56400](0x56400.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5641e](0x5641e.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x5643a](0x5643a.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x56450](0x56450.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x56466](0x56466.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x56484](0x56484.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x564ac](0x564ac.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x564ca](0x564ca.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x564e0](0x564e0.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x564f8](0x564f8.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x56514](0x56514.c) | `std::allocator_traits<std::allocator<VideoSinkCallbacks>>::construct<VideoSinkCallbacks,OALVideoSink*>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x5653a](0x5653a.c) | `__gnu_cxx::__aligned_buffer<VideoSinkCallbacks>::_M_ptr` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x56552](0x56552.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x56592](0x56592.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 取得对象地址。 | 已注释 | — |
| [0x565a8](0x565a8.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x565c2](0x565c2.c) | `std::_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::_Sp_ebo_helper` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x565de](0x565de.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::construct<VideoSinkCallbacks,OALVideoSink*>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x56610](0x56610.c) | `__gnu_cxx::__aligned_buffer<VideoSinkCallbacks>::_M_addr` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x56626](0x56626.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x56644](0x56644.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x56678](0x56678.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x56698](0x56698.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x566cc](0x566cc.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x566ec](0x566ec.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x56720](0x56720.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x56740](0x56740.c) | `VideoSinkCallbacks::~VideoSinkCallbacks` | 析构 VideoSinkCallbacks 对象。 | 已注释 | — |
| [0x56774](0x56774.c) | `VideoSinkCallbacks::~VideoSinkCallbacks` | 析构 VideoSinkCallbacks 对象。 | 已注释 | — |
| [0x56794](0x56794.c) | `VideoSessionDataAvailableWorkItem::~VideoSessionDataAvailableWorkItem` | 析构 VideoSessionDataAvailableWorkItem 对象。 | 已注释 | — |
| [0x567c8](0x567c8.c) | `VideoSessionDataAvailableWorkItem::~VideoSessionDataAvailableWorkItem` | 析构 VideoSessionDataAvailableWorkItem 对象。 | 已注释 | — |
| [0x567e8](0x567e8.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x56824](0x56824.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x56842](0x56842.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x5686e](0x5686e.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x568c0](0x568c0.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x56914](0x56914.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x56936](0x56936.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x56952](0x56952.c) | `std::_Sp_counted_ptr<VideoSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5696a](0x5696a.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5698c](0x5698c.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x569a8](0x569a8.c) | `std::_Sp_counted_ptr<VideoSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x569c0](0x569c0.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x569e2](0x569e2.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x569fe](0x569fe.c) | `std::_Sp_counted_ptr<VideoSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x56a16](0x56a16.c) | `std::_Sp_counted_ptr_inplace<VideoSinkCallbacks,std::allocator<VideoSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 实现 \_M\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_Impl::\_M\_alloc、\_S\_get。 | 已确认（静态）、重点复核 | — |
| [0x56a2e](0x56a2e.c) | `std::allocator_traits<std::allocator<VideoSinkCallbacks>>::destroy<VideoSinkCallbacks>` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x56a48](0x56a48.c) | `std::_Sp_ebo_helper<0,std::allocator<VideoSinkCallbacks>,true>::_S_get` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x56a5e](0x56a5e.c) | `__gnu_cxx::new_allocator<VideoSinkCallbacks>::destroy<VideoSinkCallbacks>` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x56a7c](0x56a7c.c) | `OALController::OALController` | 构造 OALController 对象。 | 已注释 | — |
| [0x56af0](0x56af0.c) | `OALController::~OALController` | 析构 OALController 对象。 | 已注释 | — |
| [0x56b4c](0x56b4c.c) | `OALController::~OALController` | 析构 OALController 对象。 | 已注释 | — |
| [0x56b6a](0x56b6a.c) | `OALController::onPhoneConnected` | OALController：处理 PhoneConnected 事件。 | 已注释 | — |
| [0x56c08](0x56c08.c) | `OALController::onPhoneDisconnected` | OALController：处理 PhoneDisconnected 事件。 | 已注释 | — |
| [0x56c8c](0x56c8c.c) | `OALController::onECStatusMessage` | OALController：处理 ECStatusMessage 事件。 | 已注释 | — |
| [0x56d98](0x56d98.c) | `OALController::onPhoneAppHUD` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x56dae](0x56dae.c) | `OALController::onPhoneAudioStart` | OALController：处理 PhoneAudioStart 事件。 | 已注释 | — |
| [0x56dfe](0x56dfe.c) | `OALController::onPhoneAudioData` | OALController：处理 PhoneAudioData 事件。 | 已注释 | — |
| [0x56e4c](0x56e4c.c) | `OALController::onPhoneAppMusicInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x56e62](0x56e62.c) | `OALController::onPhoneAudioSetVolume` | OALController：处理 PhoneAudioSetVolume 事件。 | 已注释 | — |
| [0x56eb2](0x56eb2.c) | `OALController::onPhoneAudioStop` | OALController：处理 PhoneAudioStop 事件。 | 已注释 | — |
| [0x56f1a](0x56f1a.c) | `OALController::onPhoneAudioInterrupt` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x56f30](0x56f30.c) | `OALController::onStartCarMicRecord` | OALController：处理 StartCarMicRecord 事件。 | 已注释 | — |
| [0x56f5c](0x56f5c.c) | `OALController::onStopCarMicRecord` | OALController：处理 StopCarMicRecord 事件。 | 已注释 | — |
| [0x56f82](0x56f82.c) | `OALController::onPhoneAppInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x56f9a](0x56f9a.c) | `OALController::onCallAction` | OALController：处理 CallAction 事件。 | 已注释 | — |
| [0x57018](0x57018.c) | `OALController::onMirrorRequestReconnect` | OALController：处理 MirrorRequestReconnect 事件。 | 已注释 | — |
| [0x57032](0x57032.c) | `OALController::onMirrorVideoReceived` | OALController：处理 MirrorVideoReceived 事件。 | 已注释 | — |
| [0x57060](0x57060.c) | `OALController::onBulkDataReceived` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57078](0x57078.c) | `OALController::onMirrorDisconnected` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5708c](0x5708c.c) | `OALController::onTransportStopedByApp` | OALController：处理 TransportStopedByApp 事件。 | 已注释 | — |
| [0x570e4](0x570e4.c) | `OALController::onLicenseAuthFail` | OALController：处理 LicenseAuthFail 事件。 | 已注释 | — |
| [0x57114](0x57114.c) | `OALController::onLicenseAuthSuccess` | OALController：处理 LicenseAuthSuccess 事件。 | 已注释 | — |
| [0x57138](0x57138.c) | `OALController::onPhoneAppExited` | OALController：处理 PhoneAppExited 事件。 | 已注释 | — |
| [0x57190](0x57190.c) | `OALController::onCarCmdNotified` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x571a6](0x571a6.c) | `OALController::onOTAUpdateCheckResult` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x571c0](0x571c0.c) | `OALController::onOTAUpdateRequestDownload` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x571d8](0x571d8.c) | `OALController::onOTAUpdateProgress` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x571f6](0x571f6.c) | `OALController::onOTAUpdateCompleted` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57210](0x57210.c) | `OALController::onOTAUpdateError` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57228](0x57228.c) | `OALController::onInputStart` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5723e](0x5723e.c) | `OALController::onInputCancel` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57252](0x57252.c) | `OALController::onInputSelection` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5726a](0x5726a.c) | `OALController::onInputText` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57280](0x57280.c) | `OALController::onVRTextReceived` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57296](0x57296.c) | `OALController::onPageListReceived` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x572ae](0x572ae.c) | `OALController::onPageIconReceived` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x572c6](0x572c6.c) | `OALController::onWeatherReceived` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x572de](0x572de.c) | `OALController::onVRTipsReceived` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x572f8](0x572f8.c) | `CarbitECSDK::IECCallback::onMirrorVideoInfoChanged` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57314](0x57314.c) | `VideoFocusECReport::VideoFocusECReport` | 构造 VideoFocusECReport 对象。 | 已注释 | — |
| [0x57350](0x57350.c) | `VideoFocusECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 VideoFocusECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5736c](0x5736c.c) | `VideoFocusECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 VideoFocusECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "VideoFocusECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x573b8](0x573b8.c) | `AudioFocusECReport::AudioFocusECReport` | 构造 AudioFocusECReport 对象。 | 已注释 | — |
| [0x573f4](0x573f4.c) | `AudioFocusECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 AudioFocusECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57410](0x57410.c) | `AudioFocusECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 AudioFocusECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "AudioFocusECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5745c](0x5745c.c) | `PhoneStatusMessageChangeECReport::PhoneStatusMessageChangeECReport` | 构造 PhoneStatusMessageChangeECReport 对象。 | 已注释 | — |
| [0x57498](0x57498.c) | `PhoneStatusMessageChangeECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 PhoneStatusMessageChangeECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x574b4](0x574b4.c) | `PhoneStatusMessageChangeECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 PhoneStatusMessageChangeECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "PhoneStatusMessageChangeECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57500](0x57500.c) | `BluetoothCallRequestECReport::BluetoothCallRequestECReport` | 构造 BluetoothCallRequestECReport 对象。 | 已注释 | — |
| [0x575bc](0x575bc.c) | `BluetoothCallRequestECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 BluetoothCallRequestECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x575d8](0x575d8.c) | `BluetoothCallRequestECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 BluetoothCallRequestECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "BluetoothCallRequestECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57624](0x57624.c) | `CarbitECSDK::IECCallback::IECCallback` | 构造 IECCallback 对象。 | 已注释 | — |
| [0x57654](0x57654.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x57670](0x57670.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5768a](0x5768a.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x576a6](0x576a6.c) | `std::shared_ptr<INavAudioSinkCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x576c0](0x576c0.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x576dc](0x576dc.c) | `std::shared_ptr<IAudioRecordCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x576f6](0x576f6.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x57710](0x57710.c) | `std::shared_ptr<INavAudioSinkCallbacks>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5772a](0x5772a.c) | `std::shared_ptr<IAudioRecordCallbacks>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x57744](0x57744.c) | `std::__shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x5775c](0x5775c.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<VideoFocusECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5777a](0x5777a.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<AudioFocusECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x57798](0x57798.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<PhoneStatusMessageChangeECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x577b6](0x577b6.c) | `std::__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x577ce](0x577ce.c) | `std::__shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x577e6](0x577e6.c) | `std::__shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x577fe](0x577fe.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<BluetoothCallRequestECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5781c](0x5781c.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5783e](0x5783e.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x57860](0x57860.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x57882](0x57882.c) | `std::__shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5789a](0x5789a.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoFocusECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x578ca](0x578ca.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioFocusECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x578fa](0x578fa.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<PhoneStatusMessageChangeECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5792a](0x5792a.c) | `std::__shared_ptr_access<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x57942](0x57942.c) | `std::__shared_ptr_access<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5795a](0x5795a.c) | `std::__shared_ptr_access<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x57972](0x57972.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<BluetoothCallRequestECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x579a2](0x579a2.c) | `std::__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x579ba](0x579ba.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoFocusECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x579d8](0x579d8.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<VideoFocusECReport,VideoFocusECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x579ee](0x579ee.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioFocusECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x57a0c](0x57a0c.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioFocusECReport,AudioFocusECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57a22](0x57a22.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<PhoneStatusMessageChangeECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x57a40](0x57a40.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<PhoneStatusMessageChangeECReport,PhoneStatusMessageChangeECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57a56](0x57a56.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x57a6e](0x57a6e.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x57a86](0x57a86.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x57a9e](0x57a9e.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<BluetoothCallRequestECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x57abc](0x57abc.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<BluetoothCallRequestECReport,BluetoothCallRequestECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x57ad4](0x57ad4.c) | `VideoFocusECReport::~VideoFocusECReport` | 析构 VideoFocusECReport 对象。 | 已注释 | — |
| [0x57b08](0x57b08.c) | `VideoFocusECReport::~VideoFocusECReport` | 析构 VideoFocusECReport 对象。 | 已注释 | — |
| [0x57b26](0x57b26.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoFocusECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x57b7c](0x57b7c.c) | `AudioFocusECReport::~AudioFocusECReport` | 析构 AudioFocusECReport 对象。 | 已注释 | — |
| [0x57bb0](0x57bb0.c) | `AudioFocusECReport::~AudioFocusECReport` | 析构 AudioFocusECReport 对象。 | 已注释 | — |
| [0x57bce](0x57bce.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioFocusECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x57c24](0x57c24.c) | `PhoneStatusMessageChangeECReport::~PhoneStatusMessageChangeECReport` | 析构 PhoneStatusMessageChangeECReport 对象。 | 已注释 | — |
| [0x57c58](0x57c58.c) | `PhoneStatusMessageChangeECReport::~PhoneStatusMessageChangeECReport` | 析构 PhoneStatusMessageChangeECReport 对象。 | 已注释 | — |
| [0x57c76](0x57c76.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<PhoneStatusMessageChangeECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x57ccc](0x57ccc.c) | `BluetoothCallRequestECReport::~BluetoothCallRequestECReport` | 析构 BluetoothCallRequestECReport 对象。 | 已注释 | — |
| [0x57d14](0x57d14.c) | `BluetoothCallRequestECReport::~BluetoothCallRequestECReport` | 析构 BluetoothCallRequestECReport 对象。 | 已注释 | — |
| [0x57d32](0x57d32.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<BluetoothCallRequestECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x57d88](0x57d88.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57dc4](0x57dc4.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57e00](0x57e00.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57e3c](0x57e3c.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57e78](0x57e78.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57eac](0x57eac.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57ecc](0x57ecc.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57f00](0x57f00.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57f20](0x57f20.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57f54](0x57f54.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57f74](0x57f74.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57fa8](0x57fa8.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x57fc6](0x57fc6.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x57fe8](0x57fe8.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x58004](0x58004.c) | `std::_Sp_counted_ptr<BluetoothCallRequestECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5801c](0x5801c.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5803e](0x5803e.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5805a](0x5805a.c) | `std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x58072](0x58072.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x58094](0x58094.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x580b0](0x580b0.c) | `std::_Sp_counted_ptr<AudioFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x580c8](0x580c8.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x580ea](0x580ea.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x58106](0x58106.c) | `std::_Sp_counted_ptr<VideoFocusECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5811e](0x5811e.c) | `Semaphore::Semaphore` | 构造 Semaphore 对象。 | 已注释 | — |
| [0x5813c](0x5813c.c) | `Semaphore::Semaphore` | 构造 Semaphore 对象。 | 已注释 | — |
| [0x5815c](0x5815c.c) | `Semaphore::~Semaphore` | 析构 Semaphore 对象。 | 已注释 | — |
| [0x58176](0x58176.c) | `Semaphore::down` | 实现 down：处理相关业务逻辑；调用 Semaphore::down、sem\_wait，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5819a](0x5819a.c) | `Semaphore::up` | 实现 up：处理相关业务逻辑；调用 Semaphore::up、sem\_post，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x581be](0x581be.c) | `getTimeUs` | 读取 TimeUs。 | 已注释 | — |
| [0x58222](0x58222.c) | `getTimeNs` | 读取 TimeNs。 | 已注释 | — |
| [0x582a4](0x582a4.c) | `OALWorkQueueThread::run` | 实现 run：解析输入并执行相应处理流程；调用 OALWorkQueueThread::run、OALWorkQueue::dequeueWork、OALThread::yield、shared\_ptr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58344](0x58344.c) | `OALWorkQueue::~OALWorkQueue` | 析构 OALWorkQueue 对象。 | 已注释 | — |
| [0x58372](0x58372.c) | `OALWorkQueue::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 OALWorkQueue::start、operator\_new\_\_、OALWorkQueueThread::OALWorkQueueThread、setName、OALThread::setPriority，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5846a](0x5846a.c) | `OALWorkQueue::queueWork` | 实现 queueWork：处理相关业务逻辑；调用 OALWorkQueue::queueWork、Autolock::Autolock、push\_back、Autolock::\~Autolock、Semaphore::up，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x584ba](0x584ba.c) | `OALWorkQueue::size` | 实现 size：检查条件或比较数据并返回判断结果；调用 OALWorkQueue::size，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x584d4](0x584d4.c) | `OALWorkQueue::dequeueWork` | 实现 dequeueWork：处理相关业务逻辑；调用 OALWorkQueue::dequeueWork、Semaphore::down、Autolock::Autolock、size、shared\_ptr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58562](0x58562.c) | `OALWorkQueue::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 OALWorkQueue::shutdown、Semaphore::up、OALThread::join、operator\_delete\_\_，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58606](0x58606.c) | `OALWorkQueue::setInvokerName` | OALWorkQueue：设置 InvokerName。 | 已注释 | — |
| [0x58638](0x58638.c) | `OALWorkQueue::setName` | OALWorkQueue：设置 名称。 | 已注释 | — |
| [0x586b0](0x586b0.c) | `OALWorkQueueThread::OALWorkQueueThread` | 构造 OALWorkQueueThread 对象。 | 已注释 | — |
| [0x586e8](0x586e8.c) | `OALWorkQueueThread::setQueue` | OALWorkQueueThread：设置 Queue。 | 已注释 | — |
| [0x58704](0x58704.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x58730](0x58730.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x58750](0x58750.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x58776](0x58776.c) | `std::operator==` | std：比较两个值是否相等。 | 已注释 | — |
| [0x58798](0x58798.c) | `std::__shared_ptr_access<OALWorkItem,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x587b0](0x587b0.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::push_back` | deque：在末尾添加元素。 | 已注释 | — |
| [0x587f4](0x587f4.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::size` | deque：返回元素数量。 | 已注释 | — |
| [0x58818](0x58818.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x58832](0x58832.c) | `std::shared_ptr<OALWorkItem>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5884c](0x5884c.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::front` | deque：访问首元素。 | 已注释 | — |
| [0x58874](0x58874.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::pop_front` | 实现 pop\_front：处理相关业务逻辑；调用 \_M\_pop\_front\_aux、std::shared\_ptr&lt;OALWorkItem&gt;&gt;&gt;:: destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;&gt;，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x588b4](0x588b4.c) | `std::move<std::shared_ptr<OALWorkItem>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x588ca](0x588ca.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x58906](0x58906.c) | `std::__shared_ptr::operator.cast.to.bool` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x58928](0x58928.c) | `std::__shared_ptr_access<OALWorkItem,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x58940](0x58940.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x58968](0x58968.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_push_back_aux<std::shared_ptr<OALWorkItem>const&>` | 实现 \_M\_push\_back\_aux&lt;std::shared\_ptr&lt;OALWorkItem&gt;const&amp;&gt;：设置、写入或发送数据；调用 \_M\_push\_back\_aux&lt;std::shared\_ptr&lt;OALWorkItem&gt; const&amp;&gt;、size、max\_size、std::\_\_throw\_length\_error、\_M\_reserve\_map\_at\_back，使用字符串 "cannot create std::deque larger than max\_size…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x589f4](0x589f4.c) | `std::operator-` | 实现 operator-：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、\_S\_buffer\_size，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58a3c](0x58a3c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x58a5e](0x58a5e.c) | `std::_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>::operator*` | 解引用 \_Deque\_iterator 以访问所指对象。 | 已注释 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x58a76](0x58a76.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::destroy<std::shared_ptr<OALWorkItem>>` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x58a90](0x58a90.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_pop_front_aux` | 实现 \_M\_pop\_front\_aux：处理相关业务逻辑；调用 \_M\_get\_Tp\_allocator、std::shared\_ptr&lt;OALWorkItem&gt;&gt;&gt;:: destroy&lt;std::shared\_ptr&lt;OALWorkItem&gt;&gt;、\_M\_deallocate\_node、\_M\_set\_node，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58ae0](0x58ae0.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x58af8](0x58af8.c) | `std::forward<std::shared_ptr<OALWorkItem>const&>` | 按模板参数保留实参的值类别并转发。 | 已注释 | — |
| [0x58b0e](0x58b0e.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x58b3e](0x58b3e.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::max_size` | deque：返回可容纳的最大元素数。 | 已注释 | — |
| [0x58b60](0x58b60.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_reserve_map_at_back` | 实现 \_M\_reserve\_map\_at\_back：处理相关业务逻辑；调用 \_M\_reallocate\_map，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58b96](0x58b96.c) | `__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::destroy<std::shared_ptr<OALWorkItem>>` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x58bae](0x58bae.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_S_max_size` | 实现 \_S\_max\_size：检查条件或比较数据并返回判断结果；调用 max\_size、min&lt;unsigned\_int&gt;。 | 已确认（静态）、重点复核 | — |
| [0x58be2](0x58be2.c) | `std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::_M_reallocate_map` | 实现 \_M\_reallocate\_map：处理相关业务逻辑；调用 std::shared\_ptr&lt;OALWorkItem&gt;\*\*,std::shared\_ptr&lt;OALWorkItem&gt;\*\*&gt;、max&lt;unsigned\_int&gt;、\_M\_allocate\_map、\_M\_deallocate\_map、\_M\_set\_node，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58d18](0x58d18.c) | `std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::max_size` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x58d30](0x58d30.c) | `std::copy<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x58d60](0x58d60.c) | `std::copy_backward<std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | std：复制 backward。 | 已注释 | — |
| [0x58d90](0x58d90.c) | `std::__miter_base<std::shared_ptr<OALWorkItem>**>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x58da6](0x58da6.c) | `std::__copy_move_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x58dec](0x58dec.c) | `std::__copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x58e32](0x58e32.c) | `std::__niter_base<std::shared_ptr<OALWorkItem>**>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x58e48](0x58e48.c) | `std::__copy_move_a<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x58e6c](0x58e6c.c) | `std::__niter_wrap<std::shared_ptr<OALWorkItem>**>` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0x58e84](0x58e84.c) | `std::__copy_move_backward_a<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x58ea8](0x58ea8.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<std::shared_ptr<OALWorkItem>*>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x58ee2](0x58ee2.c) | `std::__copy_move_backward<false,true,std::random_access_iterator_tag>::__copy_move_b<std::shared_ptr<OALWorkItem>*>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x58f28](0x58f28.c) | `OALWorkQueueThread::~OALWorkQueueThread` | 析构 OALWorkQueueThread 对象。 | 已注释 | — |
| [0x58f5c](0x58f5c.c) | `OALWorkQueueThread::~OALWorkQueueThread` | 析构 OALWorkQueueThread 对象。 | 已注释 | — |
| [0x58f7a](0x58f7a.c) | `OALCirculationBuffer::get` | 实现 get：查询、读取或获取所需数据；调用 OALCirculationBuffer::get、pthread\_mutex\_lock、memcpy、\_\_aeabi\_uidivmod、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59064](0x59064.c) | `OALCirculationBuffer::put` | 实现 put：设置、写入或发送数据；调用 OALCirculationBuffer::put、pthread\_mutex\_lock、memcpy、\_\_aeabi\_uidivmod、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59142](0x59142.c) | `GalMutex::GalMutex` | 构造 GalMutex 对象。 | 已注释 | — |
| [0x5915e](0x5915e.c) | `GalMutex::~GalMutex` | 析构 GalMutex 对象。 | 已注释 | — |
| [0x59178](0x59178.c) | `GalMutex::lock` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x59190](0x59190.c) | `GalMutex::unlock` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x591a8](0x591a8.c) | `Autolock::Autolock` | 构造 Autolock 对象。 | 已注释 | — |
| [0x591c8](0x591c8.c) | `Autolock::~Autolock` | 析构 Autolock 对象。 | 已注释 | — |
| [0x591e4](0x591e4.c) | `OALThread::callback` | 实现 callback：处理相关业务逻辑；调用 OALThread::callback，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59206](0x59206.c) | `OALThread::~OALThread` | 析构 OALThread 对象。 | 已注释 | — |
| [0x59234](0x59234.c) | `OALThread::~OALThread` | 析构 OALThread 对象。 | 已注释 | — |
| [0x59252](0x59252.c) | `OALThread::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 OALThread::start、pthread\_attr\_init、sched\_get\_priority\_min、sched\_get\_priority\_max、pthread\_attr\_setschedparam，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x592e8](0x592e8.c) | `OALThread::join` | 实现 join：处理相关业务逻辑；调用 OALThread::join、pthread\_join，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5932c](0x5932c.c) | `OALThread::id` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x59344](0x59344.c) | `OALThread::yield` | 将调用转交给 sched\_yield，不传入参数。 | 已注释 | — |
| [0x59358](0x59358.c) | `OALThread::setPriority` | OALThread：设置 Priority。 | 已注释 | — |
| [0x5939e](0x5939e.c) | `OALThread::setName` | OALThread：设置 名称。 | 已注释 | — |
| [0x593e4](0x593e4.c) | `OALAutoPrint::OALAutoPrint` | 构造 OALAutoPrint 对象。 | 已注释 | — |
| [0x5943a](0x5943a.c) | `OALAutoPrint::~OALAutoPrint` | 析构 OALAutoPrint 对象。 | 已注释 | — |
| [0x5945e](0x5945e.c) | `OALAutoPrintCallTime::OALAutoPrintCallTime` | 构造 OALAutoPrintCallTime 对象。 | 已注释 | — |
| [0x594b0](0x594b0.c) | `OALAutoPrintCallTime::~OALAutoPrintCallTime` | 析构 OALAutoPrintCallTime 对象。 | 已注释 | — |
| [0x59518](0x59518.c) | `OALAudioSink::OALAudioSink` | 构造 OALAudioSink 对象。 | 已注释 | — |
| [0x5969c](0x5969c.c) | `OALAudioSink::~OALAudioSink` | 析构 OALAudioSink 对象。 | 已注释 | — |
| [0x5970c](0x5970c.c) | `OALAudioSink::~OALAudioSink` | 析构 OALAudioSink 对象。 | 已注释 | — |
| [0x5972a](0x5972a.c) | `OALAudioSink::init` | 直接返回常量 1。 | 已注释 | — |
| [0x59740](0x59740.c) | `OALAudioSink::start` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x59794](0x59794.c) | `OALAudioSink::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 OALAudioSink::shutdown、OALWorkQueue::shutdown、Autolock::Autolock、get、shared\_ptr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59846](0x59846.c) | `OALAudioSink::internalEvent` | 实现 internalEvent：处理相关业务逻辑；调用 OALAudioSink::internalEvent、Autolock::Autolock、get、shared\_ptr、fwrite，使用字符串 "audio player is NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x599a0](0x599a0.c) | `OALAudioSink::externalEvent` | 直接返回常量 3。 | 已注释 | — |
| [0x599b8](0x599b8.c) | `MediaAudioSinkCallbacks::onPhoneAudioStart` | MediaAudioSinkCallbacks：处理 PhoneAudioStart 事件。 | 已注释 | — |
| [0x59a36](0x59a36.c) | `MediaAudioSinkCallbacks::onPhoneAudioStop` | MediaAudioSinkCallbacks：处理 PhoneAudioStop 事件。 | 已注释 | — |
| [0x59a94](0x59a94.c) | `MediaAudioSinkCallbacks::onPhoneAudioData` | MediaAudioSinkCallbacks：处理 PhoneAudioData 事件。 | 已注释 | — |
| [0x59b48](0x59b48.c) | `MediaAudioSinkCallbacks::onPhoneAudioSetVolume` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x59b60](0x59b60.c) | `NavAudioSinkCallbacks::onPhoneAudioStart` | NavAudioSinkCallbacks：处理 PhoneAudioStart 事件。 | 已注释 | — |
| [0x59bd6](0x59bd6.c) | `NavAudioSinkCallbacks::onPhoneAudioStop` | NavAudioSinkCallbacks：处理 PhoneAudioStop 事件。 | 已注释 | — |
| [0x59c34](0x59c34.c) | `NavAudioSinkCallbacks::onPhoneAudioData` | NavAudioSinkCallbacks：处理 PhoneAudioData 事件。 | 已注释 | — |
| [0x59ce8](0x59ce8.c) | `NavAudioSinkCallbacks::onPhoneAudioSetVolume` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x59d00](0x59d00.c) | `AudioSessionStartWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 AudioSessionStartWorkItem::run、operator\_new、AudioSessionECReport::AudioSessionECReport、std::shared\_ptr&lt;ECReportEvent&gt;::shared\_ptr&lt;AudioSessionECReport,void&gt;、OALEventCenter::sendEvent，使用字符串 "create audio player fail"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59ecc](0x59ecc.c) | `AudioSessionStopWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 AudioSessionStopWorkItem::run、Autolock::Autolock、get、shared\_ptr、fwrite，使用字符串 "audio player is NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a00c](0x5a00c.c) | `AudioSessionDataAvailableWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 AudioSessionDataAvailableWorkItem::run、Autolock::Autolock、get、fwrite、fputc，使用字符串 "audio player is NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a0bc](0x5a0bc.c) | `IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks` | 析构 IMediaAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a0ec](0x5a0ec.c) | `IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks` | 析构 IMediaAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a10c](0x5a10c.c) | `INavAudioSinkCallbacks::~INavAudioSinkCallbacks` | 析构 INavAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a13c](0x5a13c.c) | `INavAudioSinkCallbacks::~INavAudioSinkCallbacks` | 析构 INavAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a15c](0x5a15c.c) | `AudioSessionECReport::AudioSessionECReport` | 构造 AudioSessionECReport 对象。 | 已注释 | — |
| [0x5a1a0](0x5a1a0.c) | `AudioSessionECReport::name[abi:cxx11]` | 实现 name\[abi:cxx11\]：处理相关业务逻辑；调用 AudioSessionECReport::name\_abi\_cxx11\_、classname\_abi\_cxx11\_，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a1bc](0x5a1bc.c) | `AudioSessionECReport::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 AudioSessionECReport::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "AudioSessionECReport"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a208](0x5a208.c) | `AudioSessionStartWorkItem::AudioSessionStartWorkItem` | 构造 AudioSessionStartWorkItem 对象。 | 已注释 | — |
| [0x5a258](0x5a258.c) | `AudioSessionStopWorkItem::AudioSessionStopWorkItem` | 构造 AudioSessionStopWorkItem 对象。 | 已注释 | — |
| [0x5a294](0x5a294.c) | `IMediaAudioSinkCallbacks::IMediaAudioSinkCallbacks` | 构造 IMediaAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a2c4](0x5a2c4.c) | `MediaAudioSinkCallbacks::MediaAudioSinkCallbacks` | 构造 MediaAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a300](0x5a300.c) | `INavAudioSinkCallbacks::INavAudioSinkCallbacks` | 构造 INavAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a330](0x5a330.c) | `NavAudioSinkCallbacks::NavAudioSinkCallbacks` | 构造 NavAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5a36c](0x5a36c.c) | `OALAudioSink::getServiceType` | OALAudioSink：读取 ServiceType。 | 已注释 | — |
| [0x5a384](0x5a384.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a3a0](0x5a3a0.c) | `std::shared_ptr<IAudioPlayer>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5a3ba](0x5a3ba.c) | `std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a3d6](0x5a3d6.c) | `std::shared_ptr<MediaAudioSinkCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5a3f0](0x5a3f0.c) | `std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a40c](0x5a40c.c) | `std::shared_ptr<NavAudioSinkCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5a426](0x5a426.c) | `std::shared_ptr<IAudioPlayer>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5a440](0x5a440.c) | `std::make_shared<MediaAudioSinkCallbacks,OALAudioSink*>` | 创建对象并返回管理该对象的共享指针。 | 已注释 | — |
| [0x5a48c](0x5a48c.c) | `std::shared_ptr<IMediaAudioSinkCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5a4b2](0x5a4b2.c) | `std::make_shared<NavAudioSinkCallbacks,OALAudioSink*>` | 创建对象并返回管理该对象的共享指针。 | 已注释 | — |
| [0x5a4fe](0x5a4fe.c) | `std::shared_ptr<INavAudioSinkCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5a524](0x5a524.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x5a53c](0x5a53c.c) | `std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x5a554](0x5a554.c) | `std::shared_ptr<IAudioPlayer>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5a56e](0x5a56e.c) | `std::shared_ptr<IAudioPlayer>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5a594](0x5a594.c) | `std::shared_ptr<ECReportEvent>::shared_ptr<AudioSessionECReport,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5a5b2](0x5a5b2.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<AudioSessionStartWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5a5d0](0x5a5d0.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<AudioSessionStopWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5a5ee](0x5a5ee.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a610](0x5a610.c) | `std::allocator<MediaAudioSinkCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5a628](0x5a628.c) | `std::allocator<MediaAudioSinkCallbacks>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x5a640](0x5a640.c) | `std::forward<OALAudioSink*>` | 按模板参数保留实参的值类别并转发。 | 已注释 | — |
| [0x5a656](0x5a656.c) | `std::allocate_shared<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 实现 allocate\_shared&lt;MediaAudioSinkCallbacks,std::allocator&lt;MediaAudioSinkCallbacks&gt;,OALAudioSink\*&gt;：初始化、分配或创建对象并建立所需关联；调用 std::allocator&lt;MediaAudioSinkCallbacks&gt;, OALAudioSink\*&gt;、std::allocator&lt;MediaAudioSinkCallbacks&gt;,OALAudioSink\*&gt;、shared\_ptr&lt;std::allocator&lt;… | 已确认（静态）、重点复核 | — |
| [0x5a67e](0x5a67e.c) | `std::move<std::shared_ptr<MediaAudioSinkCallbacks>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5a694](0x5a694.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5a6d2](0x5a6d2.c) | `std::allocator<NavAudioSinkCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5a6ea](0x5a6ea.c) | `std::allocator<NavAudioSinkCallbacks>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x5a702](0x5a702.c) | `std::allocate_shared<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 实现 allocate\_shared&lt;NavAudioSinkCallbacks,std::allocator&lt;NavAudioSinkCallbacks&gt;,OALAudioSink\*&gt;：初始化、分配或创建对象并建立所需关联；调用 std::allocator&lt;NavAudioSinkCallbacks&gt;, OALAudioSink\*&gt;、std::allocator&lt;NavAudioSinkCallbacks&gt;,OALAudioSink\*&gt;、shared\_ptr&lt;std::allocator&lt;NavAudio… | 已确认（静态）、重点复核 | — |
| [0x5a72a](0x5a72a.c) | `std::move<std::shared_ptr<NavAudioSinkCallbacks>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5a740](0x5a740.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5a77e](0x5a77e.c) | `std::__shared_ptr_access<IAudioPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5a796](0x5a796.c) | `std::move<std::shared_ptr<IAudioPlayer>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5a7ac](0x5a7ac.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5a7ea](0x5a7ea.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioSessionECReport,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a81a](0x5a81a.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioSessionStartWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a84a](0x5a84a.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioSessionStopWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a87a](0x5a87a.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5a890](0x5a890.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x5a8a6](0x5a8a6.c) | `std::shared_ptr<MediaAudioSinkCallbacks>::shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5a8d0](0x5a8d0.c) | `std::move<std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5a8e6](0x5a8e6.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<MediaAudioSinkCallbacks,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a922](0x5a922.c) | `std::__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x5a950](0x5a950.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5a966](0x5a966.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x5a97c](0x5a97c.c) | `std::shared_ptr<NavAudioSinkCallbacks>::shared_ptr<std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5a9a6](0x5a9a6.c) | `std::move<std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5a9bc](0x5a9bc.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<NavAudioSinkCallbacks,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5a9f8](0x5a9f8.c) | `std::__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x5aa26](0x5aa26.c) | `std::move<std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5aa3c](0x5aa3c.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5aa78](0x5aa78.c) | `std::__shared_ptr<IAudioPlayer,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x5aaa6](0x5aaa6.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5aac4](0x5aac4.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioSessionECReport,AudioSessionECReport>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5aada](0x5aada.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStartWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5aaf8](0x5aaf8.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioSessionStartWorkItem,AudioSessionStartWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5ab0e](0x5ab0e.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStopWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5ab2c](0x5ab2c.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioSessionStopWorkItem,AudioSessionStopWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5ab42](0x5ab42.c) | `std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5ab82](0x5ab82.c) | `std::move<IMediaAudioSinkCallbacks*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5ab98](0x5ab98.c) | `std::swap<IMediaAudioSinkCallbacks*>` | 交换两个值。 | 已注释 | — |
| [0x5abd6](0x5abd6.c) | `std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5ac16](0x5ac16.c) | `std::move<INavAudioSinkCallbacks*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5ac2c](0x5ac2c.c) | `std::swap<INavAudioSinkCallbacks*>` | 交换两个值。 | 已注释 | — |
| [0x5ac6a](0x5ac6a.c) | `std::move<IAudioPlayer*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5ac80](0x5ac80.c) | `std::swap<IAudioPlayer*>` | 交换两个值。 | 已注释 | — |
| [0x5acc0](0x5acc0.c) | `AudioSessionECReport::~AudioSessionECReport` | 析构 AudioSessionECReport 对象。 | 已注释 | — |
| [0x5acf4](0x5acf4.c) | `AudioSessionECReport::~AudioSessionECReport` | 析构 AudioSessionECReport 对象。 | 已注释 | — |
| [0x5ad12](0x5ad12.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionECReport*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5ad68](0x5ad68.c) | `AudioSessionStartWorkItem::~AudioSessionStartWorkItem` | 析构 AudioSessionStartWorkItem 对象。 | 已注释 | — |
| [0x5ad9c](0x5ad9c.c) | `AudioSessionStartWorkItem::~AudioSessionStartWorkItem` | 析构 AudioSessionStartWorkItem 对象。 | 已注释 | — |
| [0x5adba](0x5adba.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStartWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5ae10](0x5ae10.c) | `AudioSessionStopWorkItem::~AudioSessionStopWorkItem` | 析构 AudioSessionStopWorkItem 对象。 | 已注释 | — |
| [0x5ae44](0x5ae44.c) | `AudioSessionStopWorkItem::~AudioSessionStopWorkItem` | 析构 AudioSessionStopWorkItem 对象。 | 已注释 | — |
| [0x5ae62](0x5ae62.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStopWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5aeb8](0x5aeb8.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,OALAudioSink*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5af9a](0x5af9a.c) | `std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5afb0](0x5afb0.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,OALAudioSink*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5b092](0x5b092.c) | `std::__shared_ptr<NavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<NavAudioSinkCallbacks,NavAudioSinkCallbacks>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5b0a8](0x5b0a8.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b0e4](0x5b0e4.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b120](0x5b120.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b15c](0x5b15c.c) | `std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<MediaAudioSinkCallbacks>` | 构造 allocator 对象。 | 已注释 | — |
| [0x5b176](0x5b176.c) | `std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x5b18e](0x5b18e.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 实现 \_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;MediaAudioSinkCallbacks,std::alloc…：初始化、分配或创建对象并建立所需关联；调用 allocate、\_\_allocated\_ptr。 | 已确认（静态）、重点复核 | — |
| [0x5b1b4](0x5b1b4.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x5b1de](0x5b1de.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x5b1fa](0x5b1fa.c) | `std::allocator<MediaAudioSinkCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5b216](0x5b216.c) | `std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::~_Sp_ebo_helper` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x5b22e](0x5b22e.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x5b248](0x5b248.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSink*>` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5b2d8](0x5b2d8.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5b2f6](0x5b2f6.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x5b312](0x5b312.c) | `std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<NavAudioSinkCallbacks>` | 构造 allocator 对象。 | 已注释 | — |
| [0x5b32c](0x5b32c.c) | `std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x5b344](0x5b344.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 实现 \_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;NavAudioSinkCallbacks,std::allocat…：初始化、分配或创建对象并建立所需关联；调用 allocate、\_\_allocated\_ptr。 | 已确认（静态）、重点复核 | — |
| [0x5b36a](0x5b36a.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x5b394](0x5b394.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x5b3b0](0x5b3b0.c) | `std::allocator<NavAudioSinkCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5b3cc](0x5b3cc.c) | `std::_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true>::~_Sp_ebo_helper` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x5b3e4](0x5b3e4.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x5b3fc](0x5b3fc.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSink*>` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5b48c](0x5b48c.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5b4aa](0x5b4aa.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x5b4c6](0x5b4c6.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5b4dc](0x5b4dc.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x5b4f2](0x5b4f2.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x5b510](0x5b510.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x5b538](0x5b538.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x5b556](0x5b556.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5b56c](0x5b56c.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5b584](0x5b584.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x5b5a0](0x5b5a0.c) | `std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::construct<MediaAudioSinkCallbacks,OALAudioSink*>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x5b5c6](0x5b5c6.c) | `__gnu_cxx::__aligned_buffer<MediaAudioSinkCallbacks>::_M_ptr` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x5b5de](0x5b5de.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5b5f4](0x5b5f4.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x5b60a](0x5b60a.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x5b628](0x5b628.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x5b650](0x5b650.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x5b66e](0x5b66e.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5b684](0x5b684.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5b69c](0x5b69c.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x5b6b8](0x5b6b8.c) | `std::allocator_traits<std::allocator<NavAudioSinkCallbacks>>::construct<NavAudioSinkCallbacks,OALAudioSink*>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x5b6de](0x5b6de.c) | `__gnu_cxx::__aligned_buffer<NavAudioSinkCallbacks>::_M_ptr` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x5b6f6](0x5b6f6.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x5b736](0x5b736.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 取得对象地址。 | 已注释 | — |
| [0x5b74c](0x5b74c.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x5b766](0x5b766.c) | `std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::_Sp_ebo_helper` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x5b782](0x5b782.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::construct<MediaAudioSinkCallbacks,OALAudioSink*>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x5b7b4](0x5b7b4.c) | `__gnu_cxx::__aligned_buffer<MediaAudioSinkCallbacks>::_M_addr` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x5b7ca](0x5b7ca.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x5b80a](0x5b80a.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 取得对象地址。 | 已注释 | — |
| [0x5b820](0x5b820.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x5b83a](0x5b83a.c) | `std::_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true>::_Sp_ebo_helper` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x5b856](0x5b856.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::construct<NavAudioSinkCallbacks,OALAudioSink*>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x5b888](0x5b888.c) | `__gnu_cxx::__aligned_buffer<NavAudioSinkCallbacks>::_M_addr` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x5b89e](0x5b89e.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x5b8ba](0x5b8ba.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x5b8d8](0x5b8d8.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b90c](0x5b90c.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b92c](0x5b92c.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b960](0x5b960.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b980](0x5b980.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b9b4](0x5b9b4.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5b9d4](0x5b9d4.c) | `NavAudioSinkCallbacks::~NavAudioSinkCallbacks` | 析构 NavAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5ba08](0x5ba08.c) | `NavAudioSinkCallbacks::~NavAudioSinkCallbacks` | 析构 NavAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5ba28](0x5ba28.c) | `MediaAudioSinkCallbacks::~MediaAudioSinkCallbacks` | 析构 MediaAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5ba5c](0x5ba5c.c) | `MediaAudioSinkCallbacks::~MediaAudioSinkCallbacks` | 析构 MediaAudioSinkCallbacks 对象。 | 已注释 | — |
| [0x5ba7c](0x5ba7c.c) | `AudioSessionDataAvailableWorkItem::~AudioSessionDataAvailableWorkItem` | 析构 AudioSessionDataAvailableWorkItem 对象。 | 已注释 | — |
| [0x5bab0](0x5bab0.c) | `AudioSessionDataAvailableWorkItem::~AudioSessionDataAvailableWorkItem` | 析构 AudioSessionDataAvailableWorkItem 对象。 | 已注释 | — |
| [0x5bad0](0x5bad0.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5bb0c](0x5bb0c.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5bb2a](0x5bb2a.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x5bb56](0x5bb56.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5bba8](0x5bba8.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x5bbfc](0x5bbfc.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5bc38](0x5bc38.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5bc56](0x5bc56.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x5bc82](0x5bc82.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5bcd4](0x5bcd4.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x5bd28](0x5bd28.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5bd4a](0x5bd4a.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5bd66](0x5bd66.c) | `std::_Sp_counted_ptr<AudioSessionStopWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5bd7e](0x5bd7e.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5bda0](0x5bda0.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5bdbc](0x5bdbc.c) | `std::_Sp_counted_ptr<AudioSessionStartWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5bdd4](0x5bdd4.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5bdf6](0x5bdf6.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5be12](0x5be12.c) | `std::_Sp_counted_ptr<AudioSessionECReport*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5be2a](0x5be2a.c) | `std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 实现 \_M\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_Impl::\_M\_alloc、\_S\_get。 | 已确认（静态）、重点复核 | — |
| [0x5be42](0x5be42.c) | `std::allocator_traits<std::allocator<NavAudioSinkCallbacks>>::destroy<NavAudioSinkCallbacks>` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x5be5c](0x5be5c.c) | `std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 实现 \_M\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_Impl::\_M\_alloc、\_S\_get。 | 已确认（静态）、重点复核 | — |
| [0x5be74](0x5be74.c) | `std::allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::destroy<MediaAudioSinkCallbacks>` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x5be8e](0x5be8e.c) | `std::_Sp_ebo_helper<0,std::allocator<NavAudioSinkCallbacks>,true>::_S_get` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5bea4](0x5bea4.c) | `__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::destroy<NavAudioSinkCallbacks>` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x5bec0](0x5bec0.c) | `std::_Sp_ebo_helper<0,std::allocator<MediaAudioSinkCallbacks>,true>::_S_get` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5bed6](0x5bed6.c) | `__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::destroy<MediaAudioSinkCallbacks>` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x5bef4](0x5bef4.c) | `OALInputSource::OALInputSource` | 构造 OALInputSource 对象。 | 已注释 | — |
| [0x5bf5c](0x5bf5c.c) | `OALInputSource::~OALInputSource` | 析构 OALInputSource 对象。 | 已注释 | — |
| [0x5bf90](0x5bf90.c) | `OALInputSource::~OALInputSource` | 析构 OALInputSource 对象。 | 已注释 | — |
| [0x5bfae](0x5bfae.c) | `OALInputSource::init` | 直接返回常量 1。 | 已注释 | — |
| [0x5bfc4](0x5bfc4.c) | `OALInputSource::start` | 直接返回常量 1。 | 已注释 | — |
| [0x5bfda](0x5bfda.c) | `OALInputSource::shutdown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5bfee](0x5bfee.c) | `OALInputSource::internalEvent` | 直接返回常量 0。 | 已注释 | — |
| [0x5c006](0x5c006.c) | `OALInputSource::externalEvent` | 实现 externalEvent：处理相关业务逻辑；调用 OALInputSource::externalEvent、TouchECEvent::classname\_abi\_cxx11\_、std::\_\_cxx11::string::\~string、SystemKeyECEvent::classname\_abi\_cxx11\_、BtnKeyECEvent::classname\_abi\_cxx11\_，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c230](0x5c230.c) | `SystemKeyECEvent::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 SystemKeyECEvent::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "SystemKeyECEvent"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c27c](0x5c27c.c) | `BtnKeyECEvent::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 BtnKeyECEvent::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "BtnKeyECEvent"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c2c8](0x5c2c8.c) | `OpenPageKeyECEvent::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 OpenPageKeyECEvent::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "OpenPageKeyECEvent"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c314](0x5c314.c) | `TouchECEvent::classname[abi:cxx11]` | 实现 classname\[abi:cxx11\]：处理相关业务逻辑；调用 TouchECEvent::classname\_abi\_cxx11\_、allocator、std::\_\_cxx11::string::string，使用字符串 "TouchECEvent"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c360](0x5c360.c) | `OALInputSource::getServiceType` | OALInputSource：读取 ServiceType。 | 已注释 | — |
| [0x5c378](0x5c378.c) | `FUN_0005c378` | 直接返回常量 1。 | 已注释 | — |
| [0x5c3a4](0x5c3a4.c) | `OALAudioSource::OALAudioSource` | 构造 OALAudioSource 对象。 | 已注释 | — |
| [0x5c4f4](0x5c4f4.c) | `OALAudioSource::~OALAudioSource` | 析构 OALAudioSource 对象。 | 已注释 | — |
| [0x5c558](0x5c558.c) | `OALAudioSource::~OALAudioSource` | 析构 OALAudioSource 对象。 | 已注释 | — |
| [0x5c576](0x5c576.c) | `OALAudioSource::init` | 返回表达式 \*(int \*)(this + 8) != 0 的值。 | 已注释 | — |
| [0x5c598](0x5c598.c) | `OALAudioSource::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 OALAudioSource::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "EC-AudSr"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c5c8](0x5c5c8.c) | `OALAudioSource::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 OALAudioSource::shutdown、get、RecordWorkItem::stop、OALWorkQueue::shutdown，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c60e](0x5c60e.c) | `OALAudioSource::internalEvent` | 直接返回常量 0。 | 已注释 | — |
| [0x5c626](0x5c626.c) | `OALAudioSource::externalEvent` | 直接返回常量 3。 | 已注释 | — |
| [0x5c63e](0x5c63e.c) | `AudioRecordCallbacks::onPhoneAudioStop` | AudioRecordCallbacks：处理 PhoneAudioStop 事件。 | 已注释 | — |
| [0x5c668](0x5c668.c) | `AudioRecordCallbacks::onStartCarMicRecord` | AudioRecordCallbacks：处理 StartCarMicRecord 事件。 | 已注释 | — |
| [0x5c710](0x5c710.c) | `AudioRecordCallbacks::onStopCarMicRecord` | AudioRecordCallbacks：处理 StopCarMicRecord 事件。 | 已注释 | — |
| [0x5c750](0x5c750.c) | `RecordWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 RecordWorkItem::run、std::mutex::lock、std::mutex::unlock、IoBuffer::raw、IoBuffer::size，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c8b0](0x5c8b0.c) | `FUN_0005c8b0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0005c378、pthread\_mutex\_lock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c8e0](0x5c8e0.c) | `FUN_0005c8e0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0005c378、pthread\_mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c910](0x5c910.c) | `std::mutex::lock` | 实现 lock：执行同步、等待或加解锁操作；调用 std::mutex::lock、FUN\_0005c8b0、std::\_\_throw\_system\_error，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c936](0x5c936.c) | `std::mutex::unlock` | 将调用转交给 FUN\_0005c8e0。 | 已注释 | — |
| [0x5c950](0x5c950.c) | `IAudioRecordCallbacks::~IAudioRecordCallbacks` | 析构 IAudioRecordCallbacks 对象。 | 已注释 | — |
| [0x5c980](0x5c980.c) | `IAudioRecordCallbacks::~IAudioRecordCallbacks` | 析构 IAudioRecordCallbacks 对象。 | 已注释 | — |
| [0x5c99e](0x5c99e.c) | `IoBuffer::IoBuffer` | 构造 IoBuffer 对象。 | 已注释 | — |
| [0x5c9d2](0x5c9d2.c) | `IoBuffer::~IoBuffer` | 析构 IoBuffer 对象。 | 已注释 | — |
| [0x5ca06](0x5ca06.c) | `IoBuffer::raw` | 返回表达式 \*(int \*)(this + 8) + \*(int \*)this 的值。 | 已注释 | — |
| [0x5ca24](0x5ca24.c) | `IoBuffer::size` | 返回表达式 \*(int \*)(this + 0xc) - \*(int \*)(this + 8) 的值。 | 已注释 | — |
| [0x5ca44](0x5ca44.c) | `IAudioRecordCallbacks::IAudioRecordCallbacks` | 构造 IAudioRecordCallbacks 对象。 | 已注释 | — |
| [0x5ca74](0x5ca74.c) | `AudioRecordCallbacks::AudioRecordCallbacks` | 构造 AudioRecordCallbacks 对象。 | 已注释 | — |
| [0x5cab0](0x5cab0.c) | `std::__mutex_base::__mutex_base` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x5cad4](0x5cad4.c) | `std::mutex::mutex` | 构造 mutex 对象。 | 已注释 | — |
| [0x5caf0](0x5caf0.c) | `RecordWorkItem::RecordWorkItem` | 构造 RecordWorkItem 对象。 | 已注释 | — |
| [0x5cb34](0x5cb34.c) | `RecordWorkItem::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 RecordWorkItem::stop、std::mutex::lock、std::mutex::unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5cb60](0x5cb60.c) | `OALAudioSource::getServiceType` | OALAudioSource：读取 ServiceType。 | 已注释 | — |
| [0x5cb76](0x5cb76.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5cb92](0x5cb92.c) | `std::shared_ptr<IoBuffer>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5cbac](0x5cbac.c) | `std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5cbc8](0x5cbc8.c) | `std::shared_ptr<AudioRecordCallbacks>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5cbe2](0x5cbe2.c) | `std::__shared_ptr<IAudioRecord,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5cbfe](0x5cbfe.c) | `std::shared_ptr<IAudioRecord>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5cc18](0x5cc18.c) | `std::shared_ptr<IoBuffer>::shared_ptr<IoBuffer,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5cc36](0x5cc36.c) | `std::make_shared<AudioRecordCallbacks,OALAudioSource*>` | 创建对象并返回管理该对象的共享指针。 | 已注释 | — |
| [0x5cc82](0x5cc82.c) | `std::shared_ptr<IAudioRecordCallbacks>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5cca8](0x5cca8.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<RecordWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5ccc6](0x5ccc6.c) | `std::shared_ptr<OALWorkItem>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5ccec](0x5ccec.c) | `std::__shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x5cd04](0x5cd04.c) | `std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x5cd1c](0x5cd1c.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<IoBuffer,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5cd4c](0x5cd4c.c) | `std::allocator<AudioRecordCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5cd64](0x5cd64.c) | `std::allocator<AudioRecordCallbacks>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x5cd7c](0x5cd7c.c) | `std::forward<OALAudioSource*>` | 按模板参数保留实参的值类别并转发。 | 已注释 | — |
| [0x5cd92](0x5cd92.c) | `std::allocate_shared<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 实现 allocate\_shared&lt;AudioRecordCallbacks,std::allocator&lt;AudioRecordCallbacks&gt;,OALAudioSource\*&gt;：初始化、分配或创建对象并建立所需关联；调用 std::allocator&lt;AudioRecordCallbacks&gt;, OALAudioSource\*&gt;、std::allocator&lt;AudioRecordCallbacks&gt;,OALAudioSource\*&gt;、shared\_ptr&lt;std::allocator&lt;AudioR… | 已确认（静态）、重点复核 | — |
| [0x5cdba](0x5cdba.c) | `std::move<std::shared_ptr<AudioRecordCallbacks>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5cdd0](0x5cdd0.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5ce0e](0x5ce0e.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<RecordWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5ce3e](0x5ce3e.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5ce7c](0x5ce7c.c) | `std::__shared_ptr_access<IAudioRecord,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5ce94](0x5ce94.c) | `std::__shared_ptr_access<IoBuffer,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5ceac](0x5ceac.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<IoBuffer*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5ceca](0x5ceca.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<IoBuffer,IoBuffer>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5cee0](0x5cee0.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5cef6](0x5cef6.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x5cf0c](0x5cf0c.c) | `std::shared_ptr<AudioRecordCallbacks>::shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5cf36](0x5cf36.c) | `std::move<std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5cf4c](0x5cf4c.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioRecordCallbacks,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5cf88](0x5cf88.c) | `std::__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x5cfb6](0x5cfb6.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RecordWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5cfd4](0x5cfd4.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<RecordWorkItem,RecordWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5cfea](0x5cfea.c) | `std::move<std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5d000](0x5d000.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x5d02e](0x5d02e.c) | `std::__shared_ptr<IAudioRecord,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x5d046](0x5d046.c) | `std::__shared_ptr<IoBuffer,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x5d05e](0x5d05e.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<IoBuffer*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5d0b6](0x5d0b6.c) | `std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5d0f6](0x5d0f6.c) | `std::move<IAudioRecordCallbacks*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5d10c](0x5d10c.c) | `std::swap<IAudioRecordCallbacks*>` | 交换两个值。 | 已注释 | — |
| [0x5d14c](0x5d14c.c) | `RecordWorkItem::~RecordWorkItem` | 析构 RecordWorkItem 对象。 | 已注释 | — |
| [0x5d180](0x5d180.c) | `RecordWorkItem::~RecordWorkItem` | 析构 RecordWorkItem 对象。 | 已注释 | — |
| [0x5d19e](0x5d19e.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RecordWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5d1f4](0x5d1f4.c) | `std::move<OALWorkItem*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5d20a](0x5d20a.c) | `std::swap<OALWorkItem*>` | 交换两个值。 | 已注释 | — |
| [0x5d248](0x5d248.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5d284](0x5d284.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5d366](0x5d366.c) | `std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioRecordCallbacks,AudioRecordCallbacks>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5d37c](0x5d37c.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5d3b8](0x5d3b8.c) | `std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocator<AudioRecordCallbacks>` | 构造 allocator 对象。 | 已注释 | — |
| [0x5d3d2](0x5d3d2.c) | `std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~allocator` | 析构 allocator 对象。 | 已注释 | — |
| [0x5d3ea](0x5d3ea.c) | `std::__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 实现 \_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;AudioRecordCallbacks,std::allocato…：初始化、分配或创建对象并建立所需关联；调用 allocate、\_\_allocated\_ptr。 | 已确认（静态）、重点复核 | — |
| [0x5d410](0x5d410.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::~__allocated_ptr` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x5d43a](0x5d43a.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::get` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x5d456](0x5d456.c) | `std::allocator<AudioRecordCallbacks>::allocator` | 构造 allocator 对象。 | 已注释 | — |
| [0x5d472](0x5d472.c) | `std::_Sp_ebo_helper<0,std::allocator<AudioRecordCallbacks>,true>::~_Sp_ebo_helper` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x5d48a](0x5d48a.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x5d4a4](0x5d4a4.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSource*>` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5d534](0x5d534.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::operator=` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5d552](0x5d552.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_ptr` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x5d56e](0x5d56e.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5d584](0x5d584.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::~new_allocator` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x5d59a](0x5d59a.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::allocate` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x5d5b8](0x5d5b8.c) | `std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::__allocated_ptr` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x5d5e0](0x5d5e0.c) | `std::allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>::deallocate` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x5d5fe](0x5d5fe.c) | `std::__to_address<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5d614](0x5d614.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::new_allocator` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x5d62c](0x5d62c.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_Impl` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x5d648](0x5d648.c) | `std::allocator_traits<std::allocator<AudioRecordCallbacks>>::construct<AudioRecordCallbacks,OALAudioSource*>` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x5d66e](0x5d66e.c) | `__gnu_cxx::__aligned_buffer<AudioRecordCallbacks>::_M_ptr` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x5d686](0x5d686.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::allocate` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x5d6c6](0x5d6c6.c) | `std::__addressof<std::allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>>` | 取得对象地址。 | 已注释 | — |
| [0x5d6dc](0x5d6dc.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::deallocate` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x5d6f6](0x5d6f6.c) | `std::_Sp_ebo_helper<0,std::allocator<AudioRecordCallbacks>,true>::_Sp_ebo_helper` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x5d712](0x5d712.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::construct<AudioRecordCallbacks,OALAudioSource*>` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x5d744](0x5d744.c) | `__gnu_cxx::__aligned_buffer<AudioRecordCallbacks>::_M_addr` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x5d75a](0x5d75a.c) | `__gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>>::max_size` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x5d778](0x5d778.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5d7ac](0x5d7ac.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5d7cc](0x5d7cc.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5d800](0x5d800.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5d820](0x5d820.c) | `AudioRecordCallbacks::~AudioRecordCallbacks` | 析构 AudioRecordCallbacks 对象。 | 已注释 | — |
| [0x5d854](0x5d854.c) | `AudioRecordCallbacks::~AudioRecordCallbacks` | 析构 AudioRecordCallbacks 对象。 | 已注释 | — |
| [0x5d874](0x5d874.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5d8b0](0x5d8b0.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x5d8ce](0x5d8ce.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x5d8fa](0x5d8fa.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5d94c](0x5d94c.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x5d9a0](0x5d9a0.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5d9c2](0x5d9c2.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5d9de](0x5d9de.c) | `std::_Sp_counted_ptr<RecordWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5d9f6](0x5d9f6.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5da1a](0x5da1a.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5da36](0x5da36.c) | `std::_Sp_counted_ptr<IoBuffer*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5da4e](0x5da4e.c) | `std::_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc` | 实现 \_M\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_Impl::\_M\_alloc、\_S\_get。 | 已确认（静态）、重点复核 | — |
| [0x5da66](0x5da66.c) | `std::allocator_traits<std::allocator<AudioRecordCallbacks>>::destroy<AudioRecordCallbacks>` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x5da80](0x5da80.c) | `std::_Sp_ebo_helper<0,std::allocator<AudioRecordCallbacks>,true>::_S_get` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x5da96](0x5da96.c) | `__gnu_cxx::new_allocator<AudioRecordCallbacks>::destroy<AudioRecordCallbacks>` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x5dab2](0x5dab2.c) | `ECSink::ECSink` | 构造 ECSink 对象。 | 已注释 | — |
| [0x5daf2](0x5daf2.c) | `ECSink::~ECSink` | 析构 ECSink 对象。 | 已注释 | — |
| [0x5db18](0x5db18.c) | `ECSink::start` | 调用 ECIntegration::start 并返回其结果。 | 已注释 | — |
| [0x5db34](0x5db34.c) | `ECSink::stop` | 调用 ECIntegration::stop 并返回其结果。 | 已注释 | — |
| [0x5db50](0x5db50.c) | `ECSink::openWifiEcService` | ECSink：打开 WifiEcService。 | 已注释 | — |
| [0x5db6c](0x5db6c.c) | `ECSink::closeWifiEcService` | ECSink：关闭 WifiEcService。 | 已注释 | — |
| [0x5db86](0x5db86.c) | `ECSink::registerCarCmds` | ECSink：注册 CarCmds。 | 已注释 | — |
| [0x5dbb4](0x5dbb4.c) | `ECSink::registerSimilarSoundingWords` | ECSink：注册 SimilarSoundingWords。 | 已注释 | — |
| [0x5dbd8](0x5dbd8.c) | `ECSink::enableDownloadPhoneAppAudio` | ECSink：启用 DownloadPhoneAppAudio。 | 已注释 | — |
| [0x5dc14](0x5dc14.c) | `ECSink::disableDownloadPhoneAppAudio` | ECSink：禁用 DownloadPhoneAppAudio。 | 已注释 | — |
| [0x5dc2e](0x5dc2e.c) | `ECSink::enableDownloadSystemAudio` | ECSink：启用 DownloadSystemAudio。 | 已注释 | — |
| [0x5dc4a](0x5dc4a.c) | `ECSink::disableDownloadSystemAudio` | ECSink：禁用 DownloadSystemAudio。 | 已注释 | — |
| [0x5dc64](0x5dc64.c) | `ECSink::playCarTTS` | 调用 ECIntegration::playCarTTS 并返回其结果。 | 已注释 | — |
| [0x5dc88](0x5dc88.c) | `ECSink::queryVRTips` | ECSink：查询 VRTips。 | 已注释 | — |
| [0x5dca4](0x5dca4.c) | `ECSink::configSEParam` | 调用 ECIntegration::configSEParam 并返回其结果。 | 已注释 | — |
| [0x5dcc8](0x5dcc8.c) | `ECSink::getQRCodeUrlRequest` | 实现 getQRCodeUrlRequest：查询、读取或获取所需数据；调用 ECSink::getQRCodeUrlRequest、ECIntegration::getQRCodeUrlRequest，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dcf8](0x5dcf8.c) | `ECSink::realseEC_sdk` | 调用 ECIntegration::realseEC\_sdk 并返回其结果。 | 已注释 | — |
| [0x5dd14](0x5dd14.c) | `ECSink::sendEvent` | ECSink：发送 Event。 | 已注释 | — |
| [0x5dd34](0x5dd34.c) | `ECSink::getMajorVersion` | ECSink：读取 MajorVersion。 | 已注释 | — |
| [0x5dd4a](0x5dd4a.c) | `ECSink::getMinorVersion` | ECSink：读取 MinorVersion。 | 已注释 | — |
| [0x5dd60](0x5dd60.c) | `ECSink::getReleaseVersion` | ECSink：读取 ReleaseVersion。 | 已注释 | — |
| [0x5dda4](0x5dda4.c) | `OALEventCenter::OALEventCenter` | 构造 OALEventCenter 对象。 | 已注释 | — |
| [0x5ddfc](0x5ddfc.c) | `OALEventCenter::~OALEventCenter` | 析构 OALEventCenter 对象。 | 已注释 | — |
| [0x5de22](0x5de22.c) | `OALEventCenter::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 OALEventCenter::start、ReportEventQueue::start、InternalEventQueue::start，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5de48](0x5de48.c) | `OALEventCenter::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 OALEventCenter::shutdown、ReportEventQueue::shutdown、InternalEventQueue::shutdown，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5de6e](0x5de6e.c) | `OALEventCenter::sendEvent` | OALEventCenter：发送 Event。 | 已注释 | — |
| [0x5de8e](0x5de8e.c) | `OALEventCenter::sendEvent` | OALEventCenter：发送 Event。 | 已注释 | — |
| [0x5deae](0x5deae.c) | `OALEventCenter::sendEvent` | OALEventCenter：发送 Event。 | 已注释 | — |
| [0x5deca](0x5deca.c) | `OALEventCenter::sendEventNonBlock` | OALEventCenter：发送 EventNonBlock。 | 已注释 | — |
| [0x5deea](0x5deea.c) | `OALEventCenter::sendEventNonBlock` | OALEventCenter：发送 EventNonBlock。 | 已注释 | — |
| [0x5df0a](0x5df0a.c) | `OALEventCenter::process` | 实现 process：解析输入并执行相应处理流程；调用 OALEventCenter::process、fwrite、fputc、ECIntegration::internalEventProcess、begin，使用字符串 "InternalEvent error, unknown event type"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5e118](0x5e118.c) | `OALEventCenter::process` | 实现 process：解析输入并执行相应处理流程；调用 OALEventCenter::process、ECIntegration::externalEventProcess、begin、end、shared\_ptr，使用字符串 "ECEvent error, no service handle"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5e230](0x5e230.c) | `OALInternalEventProcess::onInternalEventProcess` | OALInternalEventProcess：处理 InternalEventProcess 事件。 | 已注释 | — |
| [0x5e260](0x5e260.c) | `InternalEventProcess::~InternalEventProcess` | 析构 InternalEventProcess 对象。 | 已注释 | — |
| [0x5e290](0x5e290.c) | `InternalEventProcess::~InternalEventProcess` | 析构 InternalEventProcess 对象。 | 已注释 | — |
| [0x5e2b0](0x5e2b0.c) | `InternalEventProcess::InternalEventProcess` | 构造 InternalEventProcess 对象。 | 已注释 | — |
| [0x5e2e0](0x5e2e0.c) | `OALInternalEventProcess::OALInternalEventProcess` | 构造 OALInternalEventProcess 对象。 | 已注释 | — |
| [0x5e31c](0x5e31c.c) | `OALInternalEventProcess::~OALInternalEventProcess` | 析构 OALInternalEventProcess 对象。 | 已注释 | — |
| [0x5e350](0x5e350.c) | `OALInternalEventProcess::~OALInternalEventProcess` | 析构 OALInternalEventProcess 对象。 | 已注释 | — |
| [0x5e39c](0x5e39c.c) | `InternalEventQueue::InternalEventQueue` | 构造 InternalEventQueue 对象。 | 已注释 | — |
| [0x5e422](0x5e422.c) | `InternalEventQueue::~InternalEventQueue` | 析构 InternalEventQueue 对象。 | 已注释 | — |
| [0x5e450](0x5e450.c) | `InternalEventWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 InternalEventWorkItem::run，返回处理结果，反编译提示：通过 \*piVar1 + 8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x5e47a](0x5e47a.c) | `InternalEventQueue::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 InternalEventQueue::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "AA-IntrEQ"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e4a8](0x5e4a8.c) | `InternalEventQueue::sendInternalEvent` | InternalEventQueue：发送 InternalEvent。 | 已注释 | — |
| [0x5e4fc](0x5e4fc.c) | `InternalEventQueue::sendInternalEventNonBlock` | InternalEventQueue：发送 InternalEventNonBlock。 | 已注释 | — |
| [0x5e558](0x5e558.c) | `InternalEventQueue::shutdown` | 将调用转交给 OALWorkQueue::shutdown。 | 已注释 | — |
| [0x5e570](0x5e570.c) | `std::__shared_ptr<InternalEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5e59c](0x5e59c.c) | `std::shared_ptr<InternalEvent>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5e5bc](0x5e5bc.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5e5e8](0x5e5e8.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5e604](0x5e604.c) | `std::shared_ptr<InternalEventProcess>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5e624](0x5e624.c) | `std::shared_ptr<InternalEventProcess>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5e640](0x5e640.c) | `InternalEventWorkItem::InternalEventWorkItem` | 构造 InternalEventWorkItem 对象。 | 已注释 | — |
| [0x5e690](0x5e690.c) | `std::shared_ptr<InternalEventProcess>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5e6aa](0x5e6aa.c) | `std::shared_ptr<InternalEventProcess>::shared_ptr<InternalEventProcess,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5e6c8](0x5e6c8.c) | `std::shared_ptr<InternalEventProcess>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5e6ee](0x5e6ee.c) | `std::__shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x5e706](0x5e706.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<InternalEventWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5e724](0x5e724.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5e746](0x5e746.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalEventProcess,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5e776](0x5e776.c) | `std::move<std::shared_ptr<InternalEventProcess>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5e78c](0x5e78c.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x5e7ca](0x5e7ca.c) | `std::__shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5e7e2](0x5e7e2.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<InternalEventWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5e812](0x5e812.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventProcess*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5e830](0x5e830.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<InternalEventProcess,InternalEventProcess>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5e846](0x5e846.c) | `std::move<std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5e85c](0x5e85c.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5e898](0x5e898.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::swap` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x5e8c6](0x5e8c6.c) | `std::__shared_ptr<InternalEventProcess,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x5e8de](0x5e8de.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5e8fc](0x5e8fc.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<InternalEventWorkItem,InternalEventWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5e912](0x5e912.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventProcess*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5e968](0x5e968.c) | `std::move<InternalEventProcess*&>` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x5e97e](0x5e97e.c) | `std::swap<InternalEventProcess*>` | 交换两个值。 | 已注释 | — |
| [0x5e9bc](0x5e9bc.c) | `InternalEventWorkItem::~InternalEventWorkItem` | 析构 InternalEventWorkItem 对象。 | 已注释 | — |
| [0x5ea04](0x5ea04.c) | `InternalEventWorkItem::~InternalEventWorkItem` | 析构 InternalEventWorkItem 对象。 | 已注释 | — |
| [0x5ea22](0x5ea22.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5ea78](0x5ea78.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5eab4](0x5eab4.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5eaf0](0x5eaf0.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5eb24](0x5eb24.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5eb44](0x5eb44.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5eb78](0x5eb78.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5eb96](0x5eb96.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5ebb8](0x5ebb8.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5ebd4](0x5ebd4.c) | `std::_Sp_counted_ptr<InternalEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5ebec](0x5ebec.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5ec0e](0x5ec0e.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5ec2a](0x5ec2a.c) | `std::_Sp_counted_ptr<InternalEventProcess*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5ec70](0x5ec70.c) | `ReportEventQueue::ReportEventQueue` | 构造 ReportEventQueue 对象。 | 已注释 | — |
| [0x5ecc4](0x5ecc4.c) | `ReportEventQueue::~ReportEventQueue` | 析构 ReportEventQueue 对象。 | 已注释 | — |
| [0x5ecf2](0x5ecf2.c) | `ReportEventWorkItem::run` | 实现 run：解析输入并执行相应处理流程；调用 ReportEventWorkItem::run、get，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ed26](0x5ed26.c) | `ReportEventQueue::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 ReportEventQueue::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "EC-RpEQ"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ed54](0x5ed54.c) | `ReportEventQueue::sendReportEvent` | ReportEventQueue：发送 ReportEvent。 | 已注释 | — |
| [0x5edb2](0x5edb2.c) | `ReportEventQueue::sendReportEventNonBlock` | ReportEventQueue：发送 ReportEventNonBlock。 | 已注释 | — |
| [0x5ee0e](0x5ee0e.c) | `ReportEventQueue::shutdown` | 将调用转交给 OALWorkQueue::shutdown。 | 已注释 | — |
| [0x5ee28](0x5ee28.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5ee54](0x5ee54.c) | `std::shared_ptr<ECReportEvent>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5ee74](0x5ee74.c) | `std::__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::__shared_ptr` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5eea0](0x5eea0.c) | `std::__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5eebc](0x5eebc.c) | `std::shared_ptr<ECReportProcess>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5eedc](0x5eedc.c) | `std::shared_ptr<ECReportProcess>::~shared_ptr` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x5eef8](0x5eef8.c) | `ReportEventWorkItem::ReportEventWorkItem` | 构造 ReportEventWorkItem 对象。 | 已注释 | — |
| [0x5ef48](0x5ef48.c) | `std::__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>::operator->` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x5ef60](0x5ef60.c) | `std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x5ef78](0x5ef78.c) | `std::shared_ptr<OALWorkItem>::shared_ptr<ReportEventWorkItem,void>` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x5ef96](0x5ef96.c) | `std::__shared_ptr_access<ECReportProcess,(__gnu_cxx::_Lock_policy)2,false,false>::_M_get` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x5efae](0x5efae.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<ReportEventWorkItem,void>` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x5efde](0x5efde.c) | `std::__shared_ptr<ECReportProcess,(__gnu_cxx::_Lock_policy)2>::get` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x5eff6](0x5eff6.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ReportEventWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5f014](0x5f014.c) | `std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<ReportEventWorkItem,ReportEventWorkItem>` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x5f02c](0x5f02c.c) | `ReportEventWorkItem::~ReportEventWorkItem` | 析构 ReportEventWorkItem 对象。 | 已注释 | — |
| [0x5f074](0x5f074.c) | `ReportEventWorkItem::~ReportEventWorkItem` | 析构 ReportEventWorkItem 对象。 | 已注释 | — |
| [0x5f092](0x5f092.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ReportEventWorkItem*>` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x5f0e8](0x5f0e8.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr` | 构造 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5f124](0x5f124.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5f158](0x5f158.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x5f176](0x5f176.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x5f198](0x5f198.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x5f1b4](0x5f1b4.c) | `std::_Sp_counted_ptr<ReportEventWorkItem*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x5f1cc](0x5f1cc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
